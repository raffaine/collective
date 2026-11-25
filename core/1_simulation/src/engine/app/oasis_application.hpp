#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <memory>
#include <queue>
#include <sstream>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <SDL2/SDL.h>
#include <flecs.h>
#ifndef GLM_FORCE_DEPTH_ZERO_TO_ONE
#define GLM_FORCE_DEPTH_ZERO_TO_ONE
#endif
#include <glm/glm.hpp>
#include <spdlog/spdlog.h>

#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif

#include "../../core/chill_loop.hpp"
#include "../../core/chunk_manager.hpp"
#include "../../core/electrical_sor_solver.hpp"
#include "../../core/frame_budget_profiler.hpp"
#include "../../core/macro_infrastructure_reclamation.hpp"
#include "../../core/memory_partition_budget.hpp"
#include "../../core/simulation_trace_recorder.hpp"
#include "../../core/spatial_designator.hpp"
#include "../../core/spatial_federation_and_bounding.hpp"
#include "../../core/stochastic_boundary.hpp"
#include "../../uhai/uhai_ring_buffer.hpp"
#include "../ai/cognitive_psychology.hpp"
#include "../ai/utility_autonomy.hpp"
#include "../clock/simulation_clock.hpp"
#include "../content/content_registry.hpp"
#include "../domains/soil_physics.hpp"
#include "../domains/thermal_vessel.hpp"
#include "../ecs/affordance_system.hpp"
#include "../l2_bridge/unmodeled_step_adapter.hpp"
#include "../l2_bridge/virtual_pin_bus.hpp"
#include "../logistics/hauling_physics.hpp"
#include "../world/map_provider.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "../ai/socratic_action_engine.hpp"
#include "../render/webgpu_renderer.hpp"

namespace oasis::engine::app {

// Physical hauling tool voxel material IDs rendered by raymarch.wgsl SDFs (70u..72u)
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
}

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

struct alignas(8) ScenarioZeroRackState {
    uint64_t total_electrical_draw_uj{0ULL};
    uint64_t hydronic_heat_recovered_uj{0ULL};
    uint64_t room_heat_rejected_uj{0ULL};
    uint32_t rack_power_mw{120'000u};          // 120,000 mW idle -> 850,000 mW active CI (425,000 mW throttled)
    uint32_t hydronic_recovery_bp{8'200u};     // >= 8,000 bp recovered into arch.warm_shower_stall
    uint32_t shower_preheat_temp_mk{293'150u}; // 293,150 mK .. 328,150 mK
    uint32_t office_ambient_temp_mk{294'150u}; // Starts 294,150 mK; warms with 1,800 bp room heat & cools toward 293,150 mK
    uint32_t wear_accum_bp{0u};                // Servicing wear without self-compilation [0..10,000 bp]
    bool     active_ci_batch_running{false};
    bool     thermal_throttled{false};         // True when office_ambient_temp_mk > 305,150 mK during active CI
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(ScenarioZeroRackState) == 48u, "ScenarioZeroRackState must be 48 bytes.");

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
    std::string                   l4_task_id{};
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

namespace detail {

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
           mat == 23u ||  // Bed mattress
           mat == 120u || // Office desk chair space
           mat == kVoxelMatWheelbarrow ||
           mat == kVoxelMatLiquidVessel ||
           mat == kVoxelMatHandDolly;
}

[[nodiscard]] inline bool IsWorkflowGovernedAffordance(std::string_view aff_id) noexcept {
    return aff_id == "aff.mill_raised_bed_frame" ||
           aff_id == "aff.assemble_compost_and_kiln" ||
           aff_id == "aff.build_poultry_coop" ||
           aff_id == "aff.fulfill_l7_woodwork" ||
           aff_id == "aff.plow_and_amend_bed" ||
           aff_id == "aff.erect_pea_trellis" ||
           aff_id == "aff.inoculate_and_sow_peas" ||
           aff_id == "aff.water_garden_manual" ||
           aff_id == "aff.remediate_garden_issue" ||
           aff_id == "aff.harvest_peas_and_roots" ||
           aff_id == "aff.shell_dry_and_turn_bed" ||
           aff_id == "aff.pyrolyze_and_quench_biochar" ||
           aff_id == "aff.turn_and_harvest_compost" ||
           aff_id == "aff.tend_hens_and_collect_eggs" ||
           aff_id == "aff.gather_soup_inputs" ||
           aff_id == "aff.simmer_bone_broth" ||
           aff_id == "aff.cook_pea_soup" ||
           aff_id == "aff.pack_and_deliver_tiffins";
}

inline void ApplyStagePreconditionsToCatalog(ContentRegistry& reg) {
    auto gate_prop = [&](std::string_view aff_id, std::string_view key, int64_t min_v, int64_t max_v) {
        const AffordanceDef* existing = reg.FindAffordance(aff_id);
        if (existing == nullptr) {
            return;
        }
        AffordanceDef copy         = *existing;
        copy.required_property_key = std::string(key);
        copy.min_property_val      = min_v;
        copy.max_property_val      = max_v;
        reg.RegisterAffordance(std::move(copy));
    };

    gate_prop("aff.plow_and_amend_bed", "bed_stage", 0, 0);
    gate_prop("aff.erect_pea_trellis", "bed_stage", 1, 1);
    gate_prop("aff.inoculate_and_sow_peas", "bed_stage", 2, 2);
    gate_prop("aff.water_garden_manual", "bed_stage", 3, 4);
    gate_prop("aff.remediate_garden_issue", "bed_stage", 3, 4);
    gate_prop("aff.harvest_peas_and_roots", "bed_stage", 4, 4);
    gate_prop("aff.shell_dry_and_turn_bed", "bed_stage", 5, 5);
    gate_prop("aff.install_l2_soil_probe", "l2_probe_installed", 0, 0);
    gate_prop("aff.install_l2_drip_valve", "l2_valve_installed", 0, 0);

    gate_prop("aff.gather_soup_inputs", "hearth_stage", 0, 0);
    gate_prop("aff.simmer_bone_broth", "hearth_stage", 1, 1);
    gate_prop("aff.cook_pea_soup", "hearth_stage", 2, 2);
    gate_prop("aff.pack_and_deliver_tiffins", "hearth_stage", 3, 3);
    gate_prop("aff.attach_l2_culinary_controller", "l2_culinary_installed", 0, 0);
}

// Seeds complete core_catalog.json definitions inline so WASM builds (without embedded FS) have 100% parity.
inline void SeedHomesteadCoreCatalog(ContentRegistry& reg) {
    // Items from core_catalog.json
    reg.RegisterItem(ItemDef{50000ULL, "item.potable_water", "Potable & Cistern Water", 1000u, 1000u, 0u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{1800000ULL, "item.bone_broth", "24-Hour Collagen Bone Broth", 515u, 500u, 210u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{2700000ULL, "item.pea_soup", "Communal Split-Pea & Mirepoix Soup", 540u, 500u, 650u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{950000ULL, "item.rhizobium_slurry", "Rhizobium Seed Inoculant Slurry", 260u, 250u, 0u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{300000ULL, "item.compost_tea", "Aerated Humic Compost Tea", 1005u, 1000u, 0u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{10000ULL, "item.topsoil_loam", "Native Sandy-Loam Topsoil", 1000u, 770u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{10000ULL, "item.clay_subsoil", "Excavated Clay Subsoil", 1000u, 625u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{15000ULL, "item.crushed_gravel", "Compacted Crushed Drainage Gravel", 1000u, 590u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{450000ULL, "item.thermophilic_compost", "EPA 503 Class-A Thermophilic Compost", 1000u, 1400u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{1200000ULL, "item.pyrolysis_biochar", "Quenched Smokeless TLUD Pyrolysis Biochar", 1000u, 2500u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{7100000ULL, "item.split_peas_dry", "Dried Shelled Green Split Peas", 500u, 620u, 1700u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{1400000ULL, "item.pea_seeds_heirloom", "Heirloom Climbing Pea & Mirepoix Seed Packet", 100u, 125u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{250000ULL, "item.bone_ash_calcium_grit", "Calcined Bone-Ash Calcium Grit", 500u, 420u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{180000ULL, "item.bsfl_organic_scraps", "Vegetable Trimmings & BSFL Grubs", 1000u, 1250u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{1700000ULL, "item.fresh_pea_pods", "Unhulled Harvested Pea Pods", 500u, 900u, 410u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{1700000ULL, "item.mirepoix_roots", "Fresh Mirepoix Roots", 1000u, 1300u, 410u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{325000ULL, "item.pasture_egg", "Golden-Yolked Heritage Pasture Egg", 60u, 58u, 78u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{600000ULL, "item.poultry_bones_raw", "Collagen-Rich Pasture Poultry Frame", 850u, 1100u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{1500000ULL, "item.cedar_plank", "Seasoned Aromatic Cedar Plank (2.4 m)", 4200u, 8400u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{2200000ULL, "item.trellis_aframe_kit", "Cedar & Mesh A-Frame Pea Trellis", 18500u, 32000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{3200000ULL, "item.raised_bed_frame_kit", "Mortised Cedar Raised Bed Frame Assembly", 32000u, 55000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{6800000ULL, "item.tlud_biochar_kiln_assembly", "Smokeless Concentric-Draft TLUD Pyrolysis Kiln", 68000u, 110000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{7400000ULL, "item.thermophilic_compost_drum_assembly", "Insulated Rotating Thermophilic Compost Drum", 74000u, 220000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{11500000ULL, "item.poultry_coop_module", "Predator-Proof Elevated Poultry Coop & BSFL Hopper", 115000u, 480000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{4800000ULL, "item.custom_joinery_commission", "Finished Hardwood Joinery Commission", 48000u, 95000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{500000ULL, "item.l2_soil_probe", "FDR Capacitive Soil Moisture & NPK/Temp Probe", 320u, 240u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{600000ULL, "item.l2_irrigation_valve", "24V Latching Drip-Line Solenoid Valve", 480u, 350u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{700000ULL, "item.l2_culinary_rtd_controller", "PT100 RTD Probe & Induction PID Controller", 410u, 310u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{25000ULL, "item.urbanite_block", "Reclaimed Urbanite Masonry Block (25 kg)", 25000u, 38000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{3000ULL, "item.scrap_rebar_steel", "Reclaimed Scrap Rebar Steel (3 kg)", 3000u, 1500u, 0u, MatterPhase::DISCRETE_SOLID});

    // Ensure bucket supports both LIQUID (15L) and GRANULAR (20kg) and wheelbarrow supports 140kg matching core_catalog.json
    reg.RegisterHaulingTool(HaulingToolDef{"bucket", "15L Galvanized Homestead Bucket", 20000u, 15000u, 20000u, 9200u, HaulingToolClass::GRANULAR_BUCKET_OR_SACK, false});
    reg.RegisterHaulingTool(HaulingToolDef{"watering_can", "10L Galvanized Rose-Spout Watering Can", 11000u, 10000u, 0u, 9500u, HaulingToolClass::LIQUID_VESSEL, false});
    reg.RegisterHaulingTool(HaulingToolDef{"tiffin_carrier", "4-Tier 304-Stainless Tiffin Carrier", 6000u, 4000u, 0u, 9800u, HaulingToolClass::LIQUID_VESSEL, false});
    reg.RegisterHaulingTool(HaulingToolDef{"wheelbarrow", "Pneumatic Steel Contractor Wheelbarrow", 140000u, 0u, 140000u, 8500u, HaulingToolClass::WHEELBARROW, false});
    reg.RegisterHaulingTool(HaulingToolDef{"hand_dolly", "Heavy-Duty Steel Hand Dolly", 200000u, 0u, 0u, 8200u, HaulingToolClass::HAND_DOLLY, true});

    auto reg_aff = [&](
        std::string_view id,
        std::string_view label,
        uint32_t         dur_s,
        std::string_view in_item  = "",
        uint32_t         in_qty   = 0u,
        std::string_view out_item = "",
        uint32_t         out_qty  = 0u,
        std::string_view drive    = "",
        int32_t          drive_bp = 0
    ) {
        AffordanceDef a{};
        a.affordance_id   = std::string(id);
        a.label           = std::string(label);
        a.duration_sim_s  = dur_s;
        a.input_item_id   = std::string(in_item);
        a.input_qty       = in_qty;
        a.output_item_id  = std::string(out_item);
        a.output_qty      = out_qty;
        a.drive_satisfied = std::string(drive);
        a.drive_delta_bp  = drive_bp;
        reg.RegisterAffordance(std::move(a));
    };

    reg_aff("aff.look", "Look", 0u);
    reg_aff("aff.inspect", "Inspect Closely", 30u);
    reg_aff("aff.pickup_hauling_tool", "Acquire Hauling Tool", 12u);
    reg_aff("aff.draw_potable_water", "Fill Vessel with Potable Water (5 L)", 45u, "", 0u, "item.potable_water", 5u);
    reg_aff("aff.mill_raised_bed_frame", "Mill Cedar Raised Bed & Place in Yard", 900u, "item.cedar_plank", 4u, "item.raised_bed_frame_kit", 1u);
    reg_aff("aff.assemble_compost_and_kiln", "Assemble & Wheelbarrow-Haul Compost Drum + TLUD Kiln (74 kg)", 1200u, "item.cedar_plank", 3u, "item.thermophilic_compost_drum_assembly", 1u);
    reg_aff("aff.build_poultry_coop", "Build & Haul 115 kg Elevated Poultry Coop", 1500u, "item.cedar_plank", 6u, "item.poultry_coop_module", 1u);
    reg_aff("aff.fulfill_l7_woodwork", "Mill & Dolly-Haul Custom Joinery Order (48 kg)", 1200u, "item.cedar_plank", 4u, "item.custom_joinery_commission", 1u);
    reg_aff("aff.plow_and_amend_bed", "Broadfork & Amend Soil with Compost/Biochar (15 kg)", 600u, "item.thermophilic_compost", 15u);
    reg_aff("aff.erect_pea_trellis", "Erect A-Frame Climbing Pea Trellis", 420u);
    reg_aff("aff.inoculate_and_sow_peas", "Inoculate (Rhizobium) & Sow Split Peas + Mirepoix", 540u, "item.pea_seeds_heirloom", 1u);
    reg_aff("aff.water_garden_manual", "Irrigate & Hand-Weed Bed (5 L Watering Can)", 360u, "item.potable_water", 5u);
    reg_aff("aff.remediate_garden_issue", "Remediate Garden Stress (Weed / Pest Wash / Biochar Mulch / Nutrient Tea)", 420u);
    reg_aff("aff.install_l2_soil_probe", "Install L2 FDR Soil Probe (soil_probe_v1)", 180u);
    reg_aff("aff.install_l2_drip_valve", "Plumb L2 24V Drip Solenoid Valve (irrigation_valve_v1)", 240u);
    reg_aff("aff.harvest_peas_and_roots", "Harvest Mature Pea Pods & Mirepoix Roots", 480u, "", 0u, "item.fresh_pea_pods", 4u);
    reg_aff("aff.shell_dry_and_turn_bed", "Shell Dry Peas (<14% MC) & Cut-In Root Nodules", 540u, "", 0u, "item.split_peas_dry", 3u);
    reg_aff("aff.pyrolyze_and_quench_biochar", "Run Smokeless TLUD Pyrolysis & Quench Biochar (8 kg)", 720u, "", 0u, "item.pyrolysis_biochar", 8u);
    reg_aff("aff.turn_and_harvest_compost", "Aerate & Screen Thermophilic Humus Compost (25 kg)", 480u, "", 0u, "item.thermophilic_compost", 25u);
    reg_aff("aff.tend_hens_and_collect_eggs", "Feed BSFL Grubs, Refresh Litter & Gather Eggs", 360u, "", 0u, "item.pasture_egg", 4u, "mood", 900);
    reg_aff("aff.gather_soup_inputs", "Gather & Rinse Split Peas, Mirepoix & Broth Bones", 300u, "", 0u, "", 0u, "introspection", 600);
    reg_aff("aff.attach_l2_culinary_controller", "Clip PT100 Probe & L2 Controller to Cauldron", 180u);
    reg_aff("aff.simmer_bone_broth", "Start 24-Hour Collagen Bone Broth", 900u, "", 0u, "item.bone_broth", 4u, "hunger", 1600);
    reg_aff("aff.cook_pea_soup", "Prep Mirepoix & Simmer Communal Split-Pea Soup (>= 74 C)", 900u, "", 0u, "item.pea_soup", 6u, "hunger", 2800);
    reg_aff("aff.pack_and_deliver_tiffins", "Fill Stainless Tiffin Carrier & Share Hot Pea Soup (2 L)", 420u, "item.pea_soup", 4u, "", 0u, "social", 2200);
    reg_aff("aff.eat_nourished_meal", "Sit & Eat Warm Homestead Meal", 480u, "", 0u, "", 0u, "hunger", 3200);
    reg_aff("aff.take_warm_shower", "Take Warm Hydronic Shower", 360u, "", 0u, "", 0u, "leisure", 1400);
    reg_aff("aff.decompress_living_room", "Unwind with Music & Reading on Couch", 1200u, "", 0u, "", 0u, "leisure", 2600);
    reg_aff("aff.study_at_workstation", "Review L6 Needs, Governance & Workflow Plans", 900u, "", 0u, "", 0u, "introspection", 2200);
    reg_aff("aff.study_agronomy_field_guide", "Study Agronomy & Soil Diagnostics Field Guide (Unlock Tier-2 Inspection)", 480u, "", 0u, "", 0u, "introspection", 2600);
    reg_aff("aff.sleep_in_bed", "Sleep Circadian Rest", 3600u, "", 0u, "", 0u, "energy", 4500);
    reg_aff("aff.excavate_earthwork_tile", "Excavate Subsurface Earthwork Horizon (110 kg Spoil)", 600u, "", 0u, "item.topsoil_loam", 110u);
    reg_aff("aff.craft_masterwork_artifact", "Craft Sovereign Masterwork Artifact", 180u, "", 0u, "", 0u, "introspection", 3000);

    ApplyStagePreconditionsToCatalog(reg);

    auto reg_arch = [&](
        std::string_view              id,
        std::string_view              name,
        std::string_view              look,
        uint16_t                      mat,
        bool                          passable,
        std::initializer_list<const char*> affs
    ) {
        EntityArchetypeDef d{};
        d.archetype_id      = std::string(id);
        d.display_name      = std::string(name);
        d.look_description  = std::string(look);
        d.voxel_material_id = mat;
        d.is_passable       = passable;
        for (const char* a : affs) {
            d.affordance_ids.emplace_back(a);
        }
        reg.RegisterArchetype(std::move(d));
    };

    reg_arch("arch.induction_hearth_stove", "Magnetic Induction Hearth & 40L Stockpot",
             "A high-efficiency magnetic induction range topped with a heavy 304-stainless communal soup stockpot.",
             41u, false, {"aff.simmer_bone_broth", "aff.cook_pea_soup", "aff.attach_l2_culinary_controller"});
    reg_arch("arch.kitchen_prep_sink_cabinet", "Stainless Prep Sink & Tiffin Counter",
             "A deep stainless washbasin and butcher-block prep counter for rinsing split peas, scrubbing roots, and filling tiffins.",
             42u, false, {"aff.draw_potable_water", "aff.gather_soup_inputs", "aff.pack_and_deliver_tiffins"});
    reg_arch("arch.refrigerator_larder", "Insulated Homestead Larder & Cold Box",
             "An insulated refrigerator-larder storing chilled bone broth jars, mirepoix roots, pasture eggs, and dry split-pea canisters.",
             40u, false, {"aff.eat_nourished_meal"});
    reg_arch("arch.dining_table_set", "Oak Dining Table & Chairs",
             "A solid oak table set for quiet meals or sharing hot bowls of split-pea soup.",
             43u, false, {"aff.eat_nourished_meal"});
    reg_arch("arch.woodshop_joinery_workbench", "Scenario Alpha Joinery Workbench & Mortising Vise",
             "A heavy laminated maple workbench fitted with a twin-screw joinery vise, hand planes, and mortising chisels.",
             54u, false, {"aff.mill_raised_bed_frame", "aff.assemble_compost_and_kiln", "aff.build_poultry_coop", "aff.fulfill_l7_woodwork"});
    reg_arch("arch.hand_tool_pegboard", "Garage Agronomic & Carpentry Tool Wall",
             "An organized pegboard holding a broadfork, dibber, spirit level, pruning shears, and chisels.",
             55u, false, {});
    reg_arch("arch.garage_lumber_and_seed_rack", "Garage Cedar Lumber, Seed & L2 Hardware Rack",
             "Stickered racks of seasoned aromatic cedar planks alongside sealed jars of heirloom pea seeds and boxed L2 probes.",
             56u, false, {});
    reg_arch("arch.raised_garden_bed", "Mortised Cedar Raised Garden Bed & Pea Trellis",
             "A 2.4 m mortised cedar raised bed filled with dark loam soil beneath an A-frame climbing pea trellis.",
             19u, false, {
                 "aff.plow_and_amend_bed", "aff.erect_pea_trellis", "aff.inoculate_and_sow_peas",
                 "aff.water_garden_manual", "aff.remediate_garden_issue", "aff.harvest_peas_and_roots", "aff.shell_dry_and_turn_bed",
                 "aff.install_l2_soil_probe", "aff.install_l2_drip_valve"
             });
    reg_arch("arch.thermophilic_compost_drum", "Insulated Rotating Thermophilic Compost Drum",
             "An insulated dual-chamber tumbling compost drum digesting kitchen peelings, spent pea vines, and biochar into black humus.",
             kVoxelMatCompostDrum, false, {"aff.turn_and_harvest_compost"});
    reg_arch("arch.tlud_biochar_kiln", "Smokeless Concentric-Draft TLUD Biochar Kiln",
             "A double-walled stainless Top-Lit Updraft pyrolysis kiln that burns woodgas cleanly with zero visible smoke.",
             kVoxelMatBiocharKiln, false, {"aff.pyrolyze_and_quench_biochar"});
    reg_arch("arch.poultry_coop", "Elevated Heritage Poultry Coop & BSFL Hopper",
             "An elevated timber hen house with predator-proof hardware cloth, biochar deep litter, and a self-harvesting BSFL grub ramp.",
             kVoxelMatPoultryCoop, false, {"aff.tend_hens_and_collect_eggs"});
    reg_arch("arch.exterior_water_spigot", "Backyard Brass Hose Bibb & Rainwater Manifold",
             "A frost-free red-brass garden spigot with an atmospheric RPZ backflow air-gap.",
             0u, true, {"aff.draw_potable_water"});
    reg_arch("arch.homelab_cad_workstation", "Sovereign L6 Workstation & CAD Desk",
             "A dual-monitor Linux workstation connected directly to Node 0's local col-gatewayd socket.",
             120u, true, {"aff.study_at_workstation"});
    reg_arch("arch.reference_archive_shelf", "Agronomy, Joinery & Permaculture Reference Shelf",
             "Shelves lined with soil microbiology manuals, timber joinery plates, and Sovereign Stack specifications.",
             44u, false, {"aff.study_agronomy_field_guide"});
    reg_arch("arch.sovereign_node_rack", "Node 0 Deterministic Daemon & LiFePO4 Microgrid Rack",
             "A whisper-quiet convection-cooled server and 48V LiFePO4 battery cabinet running col-telemetryd through col-commonsd.",
             30u, false, {});
    reg_arch("arch.warm_shower_stall", "Hydronic Warm Shower",
             "A tiled shower stall supplied with domestic hot water pre-warmed by the Node 0 hydronic heat-recovery loop.",
             45u, false, {"aff.take_warm_shower"});
    reg_arch("arch.sanitation_toilet", "Low-Flow Sanitation Fixture", "A clean ceramic bathroom toilet.", 46u, false, {});
    reg_arch("arch.bathroom_vanity_sink", "Bathroom Washbasin & Vanity", "A porcelain washbasin stocked with castile soap and linen towels.", 47u, false, {});
    reg_arch("arch.living_room_couch", "Linen Living Room Couch", "A deep three-seat couch facing the warm acoustic hi-fi system.", 48u, false, {"aff.decompress_living_room"});
    reg_arch("arch.media_display_console", "Living Room Media Display", "A low timber console with an OLED screen for evening films and local co-op games.", 49u, false, {"aff.decompress_living_room"});
    reg_arch("arch.acoustic_sound_system", "Bookshelf Hi-Fi Speaker Tower", "Warm birch-ply acoustic speakers calibrated within quiet-hours limits.", 50u, false, {"aff.decompress_living_room"});
    reg_arch("arch.insulated_bed_mattress", "Timber Frame Bed & Wool Mattress", "A sturdy mortised bed frame dressed with breathable organic cotton and wool blankets.", 23u, true, {"aff.sleep_in_bed"});
    reg_arch("arch.bedside_nightstand", "Cedar Bedside Nightstand", "A small nightstand with a warm reading lamp and carafe of water.", 51u, false, {});
    reg_arch("arch.timber_wardrobe", "Cedar Clothing Wardrobe", "A tall wardrobe storing canvas work aprons, rain gear, and clean clothes.", 52u, false, {});
    reg_arch("arch.standing_mirror", "Full-Length Bedroom Mirror", "A simple timber-framed standing mirror reflecting natural window light.", 53u, false, {});
    reg_arch("arch.hauling_tool_bucket", "15L Galvanized Homestead Bucket", "A riveted 15-liter galvanized steel bucket with a wooden bail grip.", kVoxelMatLiquidVessel, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_watering_can", "10L Galvanized Rose-Spout Watering Can", "A balanced 10-liter galvanized watering can with a removable fine-spray brass rose.", kVoxelMatLiquidVessel, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_tiffin_carrier", "4-Tier 304-Stainless Insulated Tiffin Carrier", "A gleaming 4-tier 304-stainless latching tiffin carrier tagged with an NFC return manifest.", kVoxelMatLiquidVessel, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_wheelbarrow", "Pneumatic Steel Contractor Wheelbarrow", "A deep-tray steel wheelbarrow on a knobby pneumatic tire built for 140 kg loads.", kVoxelMatWheelbarrow, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_hand_dolly", "Heavy-Duty Steel Hand Dolly", "An upright welded-steel appliance and joinery hand dolly rated to 200 kg.", kVoxelMatHandDolly, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.yard_earthwork_plot", "Unimproved Backyard Lawn & Topsoil Plot",
             "Open backyard grass overlying sandy-loam topsoil and deep clay subsoil horizons. Mill a raised bed frame at the garage workbench first.",
             MAT_SURFACE_LAWN_OR_FLOOR, true, {});

    reg.RegisterThoughtRule(ThoughtRuleDef{"thought.day1_clean_backyard_horizon", "introspection", "introspection",
        "Clean morning air over open backyard grass — ready to mill our first cedar raised bed whenever we choose.", 4000, 10000, 150, 900u});
    reg.RegisterThoughtRule(ThoughtRuleDef{"thought.reading_quiet", "leisure", "reading",
        "Settling in with soil microbiology notes and timber joinery drawings while the house stays quiet.", 0, 10000, 200, 900u});
    reg.RegisterThoughtRule(ThoughtRuleDef{"thought.gaming_music", "leisure", "gaming",
        "Warm hi-fi acoustics in the living room — taking an unhurried half-hour break.", 0, 10000, 220, 900u});
}

} // namespace detail

class alignas(8) OasisApplication {
public:
    explicit OasisApplication(OasisAppConfig config = {})
        : config_(std::move(config)),
          clock_(default_sim_seconds_per_real_second),
          renderer_(std::make_unique<render::WebGpuRenderer>()),
          telemetry_channel_(std::make_unique<oasis::uhai::UhaiTelemetryChannel>(
              oasis::uhai::UhaiTelemetryChannel::ChannelMode::Producer
          )),
          spatial_intent_channel_(std::make_unique<oasis::uhai::UhaiSpatialIntentChannel>(
              config_.headless_ci
                  ? oasis::uhai::UhaiSpatialIntentChannel::ChannelMode::VirtualInMemory
                  : oasis::uhai::UhaiSpatialIntentChannel::ChannelMode::Producer
          )),
          world_grid_(
              render::kChunkOriginX,
              render::kChunkOriginX + static_cast<int32_t>(render::kChunkSizeX) - 1,
              render::kChunkOriginZ,
              render::kChunkOriginZ + static_cast<int32_t>(render::kChunkSizeZ) - 1
          ),
          steward_psychology_(std::make_unique<cognition::UnifiedPsychologyBundle>()),
          frame_budget_profiler_(std::make_unique<oasis::core::profiling::FrameBudgetProfiler>()),
          electrical_solver_(std::make_unique<oasis::core::electrical::ElectricalSorSolver>()),
          active_chunk_window_(std::make_unique<oasis::ActiveSectorChunkWindow>()),
          trace_recorder_(std::make_unique<oasis::core::SimulationFailureTraceRecorder>()),
          procedural_mode_active_(config_.procedural_map) {}

    bool Initialize() {
        spdlog::info(
            "[Oasis Engine] Initializing modular Phase 3B engine (headless_ci={}, procedural_map={})",
            config_.headless_ci,
            procedural_mode_active_
        );

        // 1. Register Flecs ECS components
        ecs_.component<EntitySpatialMetaComponent>();
        ecs_.component<InventoryComponent>();
        ecs_.component<PropertyBagComponent>();
        ecs_.component<SensorAttachmentComponent>();
        ecs_.component<SoilCellRegisters>();
        ecs_.component<GardenBedHealthState>();
        ecs_.component<ThermalVesselRegisters>();
        ecs_.component<AgentDrivesComponent>();
        ecs_.component<AutonomyStateComponent>();
        ecs_.component<AgentCapabilitiesComponent>();
        ecs_.component<EquippedHaulingToolComponent>();
        cognition::RegisterCognitivePsychologyComponents(ecs_);
        if (!steward_psychology_) {
            steward_psychology_ = std::make_unique<cognition::UnifiedPsychologyBundle>();
        }
        if (!frame_budget_profiler_) {
            frame_budget_profiler_ = std::make_unique<oasis::core::profiling::FrameBudgetProfiler>();
        }
        if (!electrical_solver_) {
            electrical_solver_ = std::make_unique<oasis::core::electrical::ElectricalSorSolver>();
        }
        if (!active_chunk_window_) {
            active_chunk_window_ = std::make_unique<oasis::ActiveSectorChunkWindow>();
        }
        if (!trace_recorder_) {
            trace_recorder_ = std::make_unique<oasis::core::SimulationFailureTraceRecorder>();
        }
        trace_recorder_->Clear();
        frame_budget_profiler_->Reset();
        electrical_solver_->Reset(0u);
        peripheral_step_cap_           = oasis::core::profiling::kDefaultPeripheralStepCap;
        dom_input_focused_              = false;
        boundary_stock_override_active_ = false;
        boundary_interface_             = oasis::boundary::BoundaryInterfaceComponent{};
        transformer_bridge_.Reset();
        water_fiber_state_              = oasis::core::reclamation::WaterAndFiberReclamationState{};
        urbanite_quarry_state_          = oasis::core::reclamation::UrbaniteQuarryingState{};
        last_distance_bounding_         = oasis::core::federation::DistanceBoundingResult{};
        federation_consolidation_       = oasis::core::federation::FederationConsolidationResult{};
        active_biome_profile_           = BiomeProfileKind::SUBURBAN_SPRAWL;
        (void)active_chunk_window_->InitializePool(0, 0);
        cognition::InitializeDefaultFounderPsychology(*steward_psychology_, 1ULL);
        steward_psychology_->psych.focus_bp = static_cast<uint16_t>(epic2_runtime_.focus_bp);
        steward_personality_ = cognition::ToSocraticPersonalityWeights(steward_psychology_->psych.facets);
        psych_elapsed_sim_s_ = clock_.TotalSimSeconds();
        strange_mood_state_.last_daily_check_day = clock_.CurrentCalendar().day;

        // 2. Bootstrap moddable ContentRegistry (inline baseline + core_catalog.json + --mod bundles)
        registry_.BootstrapCoreCatalog();
        detail::SeedHomesteadCoreCatalog(registry_);
        LoadCatalogAndModsFromDisk();
        detail::ApplyStagePreconditionsToCatalog(registry_);

        // 3. Grant Steward full homestead craft & domestic capabilities (starts at Novice Agronomy Tier 1)
        for (const std::string_view cap : {
                 "WOODSHOP_JOINERY", "GARAGE_ASSEMBLY", "POTABLE_WATER_TAP",
                 "SOIL_CULTIVATION_BED", "COMPOST_AND_PYROLYSIS_PAD", "POULTRY_PASTURE_RUN",
                 "CULINARY_HEAT_SOURCE", "KITCHEN_PREP_SINK", "COMMONS_TIFFIN_HANDOFF", "DINING_SEATING",
                 "COLD_LARDER_STORAGE", "HYGIENE_SHOWER", "COGNITIVE_DECOMPRESSION",
                 "L6_WORKSTATION", "KNOWLEDGE_ARCHIVE", "SLEEP_RECOVERY", "cap.soil_amendment"}) {
            steward_caps_.GrantCapability(cap);
        }

        // 4. Register additional modeled domain URI prefixes for col-gatewayd L4 workflows
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/garden/", "soil_physics", "arch.raised_garden_bed");
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/soup/", "thermal_vessel", "arch.induction_hearth_stove");
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/fab/", "hauling_physics", "arch.woodshop_joinery_workbench");
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/mu/", "soil_physics", "arch.thermophilic_compost_drum");

        // 5. Initialize Renderer (SDL2 + 3-binding WebGPU pipeline)
        if (!renderer_->Initialize(config_.width, config_.height, config_.headless_ci)) {
            return false;
        }

        // 6. Populate WorldGrid & Flecs ECS entities from IMapProvider and upload WorldChunkGpuBuffer (@binding 2)
        RebuildWorldFromMapProvider(procedural_mode_active_);

        ReserveSteadyStateBuffers();
        (void)EvaluateLiveBoundaryAttenuation();
        inner_thought_.assign("Morning light across Lot 402 — open backyard turf, stocked woodshop in the garage, and calm hours ahead.");
        running_ = true;
        return true;
    }

    void ReserveSteadyStateBuffers() {
        const size_t sx = static_cast<size_t>((world_grid_.MaxX() - world_grid_.MinX()) + 1);
        const size_t sz = static_cast<size_t>((world_grid_.MaxZ() - world_grid_.MinZ()) + 1);
        const size_t grid_cells = std::max<size_t>(1u, sx * sz);

        inner_thought_.reserve(512u);
        step_thought_scratch_.reserve(512u);
        last_completed_l4_task_id_.reserve(128u);
        active_task_.affordance_id.reserve(64u);
        active_task_.label.reserve(96u);
        active_task_.target_entity_id.reserve(64u);
        active_task_.required_tool_entity_id.reserve(64u);
        active_task_.required_tool_id.reserve(64u);
        active_task_.l4_task_id.reserve(64u);
        bfs_parent_buf_.reserve(grid_cells);
        bfs_visited_buf_.reserve(grid_cells);
        bfs_queue_buf_.reserve(grid_cells);
        autonomy_walk_path_.reserve(grid_cells);
        active_task_.current_path.reserve(grid_cells);
        hens_.reserve(8u);
        hen_personalities_.reserve(8u);
        steward_inventory_.stacks.reserve(16u);
        pin_bus_.ReserveCapacity(map_entities_.size() + 16u);
    }

    // Executes one 60 Hz frame: input + JS queue -> SimulationClock -> Domains & Autonomy -> WebGPU render -> L1b/UHAI telemetry.
    bool TickFrame() {
        if (!running_) {
            return false;
        }
        using Clock = std::chrono::steady_clock;
        const auto t_frame_start = Clock::now();

        if (!config_.headless_ci) {
            ProcessSdlInputEvents();
        }
        if (!running_) {
            return false;
        }

#ifdef __EMSCRIPTEN__
        PollBrowserCommandQueue();
#endif

        // Advance calmly paced SimulationClock (12 sim-s / real-s at 1x -> ~200 sim_ms per 60 Hz frame at 1x)
        const uint32_t sim_dt_ms = clock_.AdvanceClampedFrameDelta(16u);
        StepSimulationSubsystems(sim_dt_ms);

        // Advance Flecs world frame
        (void)ecs_.progress(1.0f / 60.0f);

        // Sync dynamic voxels (roaming heritage pasture hens 59u once coop exists) & avatar state to WebGPU
        SyncDynamicVoxelsAndAvatarToRenderer();
        const auto t_render_prep_end = Clock::now();

        oasis::core::profiling::FramePhaseTimingsUs timings{};
        renderer_->RenderFrame(1.0f / 60.0f, &timings);
        if (frame_budget_profiler_) {
            const uint32_t outer_prep_us = static_cast<uint32_t>(
                std::chrono::duration_cast<std::chrono::microseconds>(t_render_prep_end - t_frame_start).count()
            );
            timings.prep_us  = std::max<uint32_t>(timings.prep_us, outer_prep_us);
            timings.total_us = std::max<uint32_t>(
                1u,
                timings.prep_us + timings.dda_us + timings.pbr_us + timings.overlays_us
            );
            frame_budget_profiler_->RecordFrame(timings);
            peripheral_step_cap_ = frame_budget_profiler_->CurrentPeripheralStepCap();
        }

        // Emit UHAI ring buffer sample & browser L1b + L2 VirtualPinBus frame snapshot
        PushUhaiTelemetrySample();
#ifdef __EMSCRIPTEN__
        PushBrowserFrameSnapshot();
#endif

        ++tick_count_;
        if (config_.headless_ci && tick_count_ >= config_.max_ticks) {
            running_ = false;
            return false;
        }
        return running_;
    }

    int RunMainLoop() {
        while (TickFrame()) {
        }
        return 0;
    }

    static void EmscriptenMainLoopCallback(void* user_data) {
        auto* app = static_cast<OasisApplication*>(user_data);
        if (app != nullptr) {
            (void)app->TickFrame();
        }
    }

    [[nodiscard]] bool IsRunning() const noexcept { return running_; }
    [[nodiscard]] uint64_t TickCount() const noexcept { return tick_count_; }

    struct QualitativeReadinessCue {
        std::string_view label{};
        std::string_view tone{};
        std::string_view bottleneck{};
    };

    [[nodiscard]] const ai::SocraticResolutionOutcome& LastSocraticOutcome() const noexcept {
        return last_socratic_outcome_;
    }
    [[nodiscard]] const ai::SocraticResolutionOutcome& LastHenSocraticOutcome() const noexcept {
        return last_hen_socratic_outcome_;
    }
    [[nodiscard]] const ai::AgentMonotonyRing& StewardMonotonyRing() const noexcept {
        return steward_monotony_ring_;
    }
    [[nodiscard]] uint32_t StewardStressBp() const noexcept { return steward_stress_bp_; }
    void SetStewardStressBpForTest(uint32_t bp) noexcept {
        const uint32_t clamped = std::min(ai::kBpScale, bp);
        steward_stress_bp_ = clamped;
        if (steward_psychology_) {
            cognition::SetAbsoluteStressBp(steward_psychology_->psych, clamped);
        }
    }
    [[nodiscard]] uint32_t StewardSprainRemainingSimS() const noexcept {
        return steward_minor_sprain_remaining_sim_s_;
    }
    [[nodiscard]] uint32_t StewardSkillXpBp() const noexcept { return steward_skill_xp_bp_; }
    [[nodiscard]] uint32_t HomesteadErgonomicDropCounter() const noexcept {
        return homestead_ergonomic_drop_counter_;
    }
    [[nodiscard]] bool SigmaDrudgeryQuestTriggered() const noexcept {
        return sigma_drudgery_quest_triggered_;
    }
    [[nodiscard]] uint8_t SocraticInfraFlagsState() const noexcept {
        return socratic_infra_flags_;
    }
    void SetSocraticInfraFlagsForTest(uint8_t flags) noexcept {
        socratic_infra_flags_ = flags;
    }
    void SetPasturePredatorHazardBpForTest(uint16_t hazard_bp) noexcept {
        pasture_predator_hazard_bp_ = hazard_bp;
    }
    void SetEnvironmentalHazardBpForTest(uint16_t hazard_bp) noexcept {
        environmental_hazard_bp_ = hazard_bp;
    }
    void SetQuietHoursOverrideForTest(bool active) noexcept {
        quiet_hours_override_for_test_ = active;
    }
    [[nodiscard]] const std::vector<PastureHenAgent>& PastureHens() const noexcept {
        return hens_;
    }
    [[nodiscard]] std::vector<PastureHenAgent>& MutablePastureHensForTest() noexcept {
        return hens_;
    }
    [[nodiscard]] std::vector<ai::SocraticPersonalityWeights>& MutableHenPersonalitiesForTest() noexcept {
        return hen_personalities_;
    }
    void SpawnHeritagePastureFlockForTest(int32_t coop_x, int32_t coop_z) {
        SpawnHeritagePastureFlock(coop_x, coop_z);
    }
    void StepPastureChickensForTest(uint32_t sim_dt_ms) {
        StepPastureChickens(sim_dt_ms);
    }
    void RecordHomesteadDrudgeryDrop(ai::AgentArchetypeKind kind, uint16_t override_flags) noexcept {
        if (ai::ShouldIncrementHomesteadDrudgeryCounter(kind, override_flags)) {
            ++homestead_ergonomic_drop_counter_;
            if (homestead_ergonomic_drop_counter_ >= 3u) {
                sigma_drudgery_quest_triggered_ = true;
                if (trace_recorder_) {
                    trace_recorder_->RecordChoreRotationCollapse(
                        tick_count_,
                        clock_.TotalSimSeconds(),
                        homestead_ergonomic_drop_counter_,
                        3u,
                        1u
                    );
                }
            }
        }
    }
    [[nodiscard]] const oasis::core::SimulationFailureTraceRecorder* FailureTraceRecorder() const noexcept {
        return trace_recorder_.get();
    }
    void RecordFailureTraceEvent(const oasis::core::FailureTraceEvent& ev) noexcept {
        if (trace_recorder_) {
            trace_recorder_->RecordFailure(ev);
        }
    }
    [[nodiscard]] std::string ExportFailureTraceJson() const {
        if (!trace_recorder_) {
            return "{}";
        }
        return trace_recorder_->ExportTraceJson();
    }
    [[nodiscard]] bool IsPlayerTaskLocked() const noexcept { return steward_autonomy_.player_task_locked; }
    [[nodiscard]] AgentDrivesComponent& MutableStewardDrivesForTest() noexcept { return steward_drives_; }
    [[nodiscard]] InventoryComponent& MutableStewardInventoryForTest() noexcept { return steward_inventory_; }
    [[nodiscard]] std::string_view InnerThought() const noexcept { return inner_thought_; }

    // EPIC-2 (STORY-2.2, STORY-2.3, STORY-2.5) zero-float / zero-alloc state accessors & controls
    [[nodiscard]] uint32_t CurrentAmbientTempMilliKelvin() const noexcept {
        return (epic2_runtime_.ambient_temp_override_mk > 0u)
            ? epic2_runtime_.ambient_temp_override_mk
            : clock_.AmbientTempMilliKelvin();
    }
    void SetAmbientTempOverrideMkForTest(uint32_t temp_mk) noexcept {
        epic2_runtime_.ambient_temp_override_mk = temp_mk;
    }
    [[nodiscard]] uint32_t StewardFocusBp() const noexcept { return epic2_runtime_.focus_bp; }
    void SetStewardFocusBpForTest(uint32_t bp) noexcept {
        const uint32_t clamped = std::min(ai::kBpScale, bp);
        epic2_runtime_.focus_bp = clamped;
        if (steward_psychology_) {
            steward_psychology_->psych.focus_bp = static_cast<uint16_t>(clamped);
        }
    }

    // EPIC-1 (STORY-1.1 .. STORY-1.5) Cognitive Psychology, Lyapunov Stress, Breakdown Tiers & Strange Mood accessors
    [[nodiscard]] const cognition::UnifiedPsychologyBundle& StewardPsychology() const noexcept {
        return *steward_psychology_;
    }
    [[nodiscard]] cognition::UnifiedPsychologyBundle& MutableStewardPsychologyForTest() noexcept {
        return *steward_psychology_;
    }
    [[nodiscard]] const cognition::StrangeMoodState& StewardStrangeMood() const noexcept {
        return strange_mood_state_;
    }
    [[nodiscard]] cognition::StrangeMoodState& MutableStrangeMoodForTest() noexcept {
        return strange_mood_state_;
    }
    void TriggerPeerNursingForTest() noexcept {
        if (steward_psychology_) {
            cognition::TriggerNursingImpulse(steward_psychology_->psych);
        }
    }
    void SetPeerMutualAidBpForTest(uint32_t bp) noexcept {
        peer_mutual_aid_bp_for_test_ = std::min(bp, ai::kBpScale);
    }
    void EnableStrangeMoodBaselineForTest(bool enable = true) noexcept {
        if (!steward_psychology_) {
            return;
        }
        if (enable) {
            steward_psychology_->psych.facets.artistic_drive = 85u;
            steward_psychology_->psych.values.v[static_cast<size_t>(cognition::CoreValueId::AUTONOMY)] = 55;
            SetStewardFocusBpForTest(8500u);
        } else {
            steward_psychology_->psych.facets.artistic_drive = 50u;
            steward_psychology_->psych.values.v[static_cast<size_t>(cognition::CoreValueId::AUTONOMY)] = 25;
        }
    }
    [[nodiscard]] bool TryTriggerStrangeMood(bool force_roll = false) noexcept {
        if (!steward_psychology_) {
            return false;
        }
        auto& psych = steward_psychology_->psych;
        if (strange_mood_state_.phase != cognition::StrangeMoodPhase::DORMANT ||
            strange_mood_state_.cooldown_remaining_ms > 0u) {
            return false;
        }
        if (psych.facets.artistic_drive < 70u ||
            psych.values.v[static_cast<size_t>(cognition::CoreValueId::AUTONOMY)] < 40 ||
            epic2_runtime_.focus_bp < 7000u ||
            psych.breakdown_tier != cognition::BreakdownTier::STABLE) {
            return false;
        }
        const uint64_t roll = ai::NextSplitMix64(psych.rng_state);
        if (!force_roll && (roll % 100ULL) >= 35ULL) {
            return false;
        }
        AffordanceDescriptor bench_desc{};
        const int32_t sx_mm = static_cast<int32_t>(std::lround(steward_pos_.x * 1000.0f));
        const int32_t sy_mm = static_cast<int32_t>(std::lround(steward_pos_.y * 1000.0f));
        const int32_t sz_mm = static_cast<int32_t>(std::lround(steward_pos_.z * 1000.0f));
        if (!spatial_affordance_grid_.FindNearestByCategoryMask(
                sx_mm, sy_mm, sz_mm, AffordanceCategoryMask::FABRICATION_BENCH, bench_desc)) {
            return false;
        }

        strange_mood_state_.claimed_bench_entity_uid = bench_desc.entity_uid;
        strange_mood_state_.claimed_bench_voxel_x    = bench_desc.transform.x_mm / 1000;
        strange_mood_state_.claimed_bench_voxel_y    = bench_desc.transform.y_mm / 1000;
        strange_mood_state_.claimed_bench_voxel_z    = bench_desc.transform.z_mm / 1000;
        strange_mood_state_.claimed_bench_stand_x    = bench_desc.transform.stand_voxel_x;
        strange_mood_state_.claimed_bench_stand_y    = bench_desc.transform.stand_voxel_y;
        strange_mood_state_.claimed_bench_stand_z    = bench_desc.transform.stand_voxel_z;
        strange_mood_state_.remaining_countdown_ms   = cognition::kStrangeMoodCountdownMs;
        strange_mood_state_.demand_check_accum_ms    = 0u;
        strange_mood_state_.craft_duration_ms        = 180'000u;
        strange_mood_state_.craft_dispatched         = 0u;
        strange_mood_state_.consumed_items           = 0u;
        strange_mood_state_.phase                    = cognition::StrangeMoodPhase::GATHERING;

        const uint64_t r2 = ai::NextSplitMix64(psych.rng_state);
        strange_mood_state_.demand_count = static_cast<uint8_t>(3u + (r2 & 1ULL));
        const uint8_t start_idx = static_cast<uint8_t>((r2 >> 8u) % cognition::kStrangeMoodMaterialIds.size());
        for (uint8_t k = 0u; k < 4u; ++k) {
            strange_mood_state_.demand_indices[k]   = static_cast<uint8_t>((start_idx + k) % cognition::kStrangeMoodMaterialIds.size());
            strange_mood_state_.demand_satisfied[k] = 0u;
        }
        psych.flags |= cognition::AgentPsychFlags::STRANGE_MOOD_ACTIVE;
        inner_thought_.assign(cognition::kThoughtStrangeMoodStart);
        return true;
    }
    [[nodiscard]] bool RecordTraumaMemoryForTest(
        uint32_t timestamp_s,
        uint16_t event_type,
        uint16_t subject_entity_id,
        int16_t  valence_bp,
        uint16_t salience,
        uint16_t voxel_dm_x,
        uint16_t voxel_dm_y,
        uint16_t voxel_dm_z
    ) noexcept {
        if (!steward_psychology_) {
            return false;
        }
        return cognition::RecordSpatialEpisodicMemory(
            steward_psychology_->memory_ring,
            timestamp_s,
            event_type,
            subject_entity_id,
            valence_bp,
            salience,
            voxel_dm_x,
            voxel_dm_y,
            voxel_dm_z
        );
    }
    [[nodiscard]] uint32_t MasterworkCount() const noexcept {
        return strange_mood_state_.completed_masterwork_count;
    }
    [[nodiscard]] bool HasMasterworkArtifact() const noexcept {
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<cognition::MasterworkArtifactComponent>()) {
                return true;
            }
        }
        return false;
    }
    void SetWhimGenerationEnabledForTest(bool enabled) noexcept {
        epic2_runtime_.whim_generation_enabled = enabled ? 1u : 0u;
    }
    [[nodiscard]] bool ColdWarmthSeekTriggered() const noexcept {
        return epic2_runtime_.cold_seek_triggered != 0u;
    }
    [[nodiscard]] const AdvisoryIntentionQueue& StewardAdvisoryQueue() const noexcept {
        return advisory_intention_queue_;
    }
    [[nodiscard]] AdvisoryIntentionQueue& MutableAdvisoryQueueForTest() noexcept {
        return advisory_intention_queue_;
    }
    [[nodiscard]] const AffordanceSpatialHashGrid& SpatialAffordanceGrid() const noexcept {
        return spatial_affordance_grid_;
    }
    [[nodiscard]] AffordanceSpatialHashGrid& MutableSpatialAffordanceGridForTest() noexcept {
        return spatial_affordance_grid_;
    }
    [[nodiscard]] const TaskProgressWatchdog& StewardTaskWatchdog() const noexcept {
        return task_watchdog_;
    }
    [[nodiscard]] TaskProgressWatchdog& MutableTaskWatchdogForTest() noexcept {
        return task_watchdog_;
    }
    [[nodiscard]] WorldGrid& MutableWorldGridForTest() noexcept {
        return world_grid_;
    }
    [[nodiscard]] const HumanAutonomyMetrics& StewardAutonomyMetrics() const noexcept {
        return steward_autonomy_metrics_;
    }
    [[nodiscard]] const ActiveStewardTask& StewardActiveTask() const noexcept {
        return active_task_;
    }
    [[nodiscard]] TaskStage StewardTaskStage() const noexcept {
        return active_task_.stage;
    }
    [[nodiscard]] glm::vec3 StewardPos() const noexcept { return steward_pos_; }
    void SetStewardPosForTest(int32_t x, int32_t y, int32_t z) noexcept {
        steward_pos_ = glm::vec3(static_cast<float>(x), static_cast<float>(y), static_cast<float>(z));
    }

    // =========================================================================
    // Sprint 32 Track B (STORY-6.2, 6.5, 3.2, 3.6, 4.2): Engine Core, Physics & Boundary Hooks
    // =========================================================================
    [[nodiscard]] uint32_t PeripheralStepCap() const noexcept {
        return peripheral_step_cap_;
    }
    [[nodiscard]] const oasis::core::profiling::FrameBudgetProfiler& FrameProfiler() const noexcept {
        return *frame_budget_profiler_;
    }
    [[nodiscard]] oasis::core::profiling::FrameBudgetMetrics FrameBudgetMetrics() const noexcept {
        return frame_budget_profiler_ ? frame_budget_profiler_->ComputeMetrics()
                                      : oasis::core::profiling::FrameBudgetMetrics{};
    }
    [[nodiscard]] oasis::core::profiling::FramePhaseTimingsUs RecordFrameBudgetSampleForTest(
        uint32_t prep_us,
        uint32_t dda_us,
        uint32_t pbr_us,
        uint32_t overlays_us
    ) noexcept {
        oasis::core::profiling::FramePhaseTimingsUs t{};
        t.prep_us     = prep_us;
        t.dda_us      = dda_us;
        t.pbr_us      = pbr_us;
        t.overlays_us = overlays_us;
        t.total_us    = prep_us + dda_us + pbr_us + overlays_us;
        if (frame_budget_profiler_) {
            frame_budget_profiler_->RecordFrame(t);
            peripheral_step_cap_ = frame_budget_profiler_->CurrentPeripheralStepCap();
            return frame_budget_profiler_->LatestSample();
        }
        return t;
    }
    [[nodiscard]] oasis::core::profiling::FrameBudgetMetrics ProfileHeadlessFramesForTest(uint32_t frame_count = 1'000u) {
        if (!frame_budget_profiler_) {
            return oasis::core::profiling::FrameBudgetMetrics{};
        }
        for (uint32_t i = 0u; i < frame_count; ++i) {
            oasis::core::profiling::FramePhaseTimingsUs timings{};
            renderer_->RenderFrame(1.0f / 60.0f, &timings);
            frame_budget_profiler_->RecordFrame(timings);
            peripheral_step_cap_ = frame_budget_profiler_->CurrentPeripheralStepCap();
        }
        return frame_budget_profiler_->ComputeMetrics();
    }

    // STORY-6.5 Cadastral Camera Mode, Vector Overlay & DOM/SDL2 Focus Isolation
    [[nodiscard]] uint32_t CameraProjectionMode() const noexcept {
        return renderer_->CameraProjectionMode();
    }
    [[nodiscard]] uint32_t TargetCameraProjectionMode() const noexcept {
        return renderer_->TargetCameraProjectionMode();
    }
    [[nodiscard]] bool IsCameraTransitioning() const noexcept {
        return renderer_->IsCameraTransitioning();
    }
    void SetCameraProjectionModeForTest(uint32_t mode) noexcept {
        renderer_->SetCameraProjectionMode(mode);
        renderer_->UpdateCameraMatrices(0.45f);
    }
    void AdvanceRendererCameraForTest(float dt_sec) noexcept {
        renderer_->UpdateCameraMatrices(dt_sec);
    }
    void SetDomInputFocusedForTest(bool focused) noexcept {
        dom_input_focused_ = focused;
    }
    [[nodiscard]] bool DomInputFocused() const noexcept {
        return dom_input_focused_;
    }
    void DispatchUiCommandJsonForTest(std::string_view cmd_json) {
        DispatchBrowserCommandJson(cmd_json);
    }
    template <size_t MaxSegments>
    [[nodiscard]] uint32_t BuildCadastralOverlaySegments(
        std::array<render::CadastralOverlaySegment, MaxSegments>& out_segments
    ) const noexcept {
        return renderer_->BuildCadastralOverlaySegments(world_grid_, out_segments);
    }

    // STORY-3.2 Electrical SOR Nodal Admittance Solver
    [[nodiscard]] oasis::core::electrical::ElectricalSorSolver& MutableElectricalSolverForTest() noexcept {
        return *electrical_solver_;
    }
    [[nodiscard]] const oasis::core::electrical::ElectricalSorSolver& ElectricalSolver() const noexcept {
        return *electrical_solver_;
    }
    [[nodiscard]] const oasis::core::electrical::SorSolveResult& LastElectricalSolveResult() const noexcept {
        return last_electrical_solve_;
    }
    [[nodiscard]] oasis::core::electrical::SorSolveResult EvaluateHomesteadMicrogrid(double solar_bus_v = 48.0) noexcept {
        if (!electrical_solver_) {
            return oasis::core::electrical::SorSolveResult{};
        }
        electrical_solver_->Reset(6u);
        (void)electrical_solver_->AddNortonSource(0u, solar_bus_v, 200.0); // Main solar/inverter DC bus
        (void)electrical_solver_->AddConductanceEdge(0u, 1u, 200.0);       // Copper feeder to Node 0 rack
        (void)electrical_solver_->AddConductanceEdge(0u, 2u, 200.0);       // Copper feeder to Kitchen hearth
        (void)electrical_solver_->AddConductanceEdge(0u, 3u, 0.125);       // LiFePO4 battery bank 1 internal drop
        (void)electrical_solver_->AddConductanceEdge(0u, 4u, 0.125);       // LiFePO4 battery bank 2 internal drop
        (void)electrical_solver_->AddConductanceEdge(1u, 5u, 200.0);       // Garage sub-bus feeder
        const double rack_draw_a = static_cast<double>(scenario_zero_rack_.rack_power_mw) / (solar_bus_v * 1000.0);
        (void)electrical_solver_->AddShuntToGround(1u, std::max(0.05, rack_draw_a / solar_bus_v));
        (void)electrical_solver_->AddShuntToGround(2u, 0.5);
        (void)electrical_solver_->AddShuntToGround(3u, 0.125);
        (void)electrical_solver_->AddShuntToGround(4u, 0.125);
        (void)electrical_solver_->AddShuntToGround(5u, 0.25);
        last_electrical_solve_ = electrical_solver_->Solve();
        return last_electrical_solve_;
    }

    // STORY-3.6 Active 128-Chunk Sector Visibility Window (16.38 MiB Pool, 0 Tick Allocations)
    [[nodiscard]] const oasis::ActiveSectorChunkWindow& ChunkWindow() const noexcept {
        return *active_chunk_window_;
    }
    [[nodiscard]] oasis::ActiveSectorChunkWindow& MutableChunkWindowForTest() noexcept {
        return *active_chunk_window_;
    }
    void UpdateChunkWindowFocusForTest(int32_t cx, int32_t cz) noexcept {
        if (active_chunk_window_) {
            active_chunk_window_->UpdateWindowAroundFounder(cx, cz);
        }
    }

    // STORY-4.2 Live Parcel Boundary Attenuation & Genesis Epsilon Guard Coupling
    [[nodiscard]] oasis::boundary::ParcelBoundaryStocks GatherLiveParcelBoundaryStocks() const noexcept {
        oasis::boundary::ParcelBoundaryStocks stocks{};
        if (boundary_stock_override_active_) {
            stocks = boundary_stock_overrides_;
        }

        uint32_t lot_tiles      = 0u;
        uint32_t depaved_tiles  = 0u;
        uint32_t solar_voxels   = 0u;
        uint32_t rain_voxels    = 0u;

        for (int32_t z = world_grid_.MinZ(); z <= world_grid_.MaxZ(); ++z) {
            for (int32_t x = world_grid_.MinX(); x <= world_grid_.MaxX(); ++x) {
                const uint16_t surf = world_grid_.GetVoxel(x, 0, z);
                const uint16_t v1   = world_grid_.GetVoxel(x, 1, z);
                if (x >= 4) {
                    ++lot_tiles;
                    if (surf == MAT_SURFACE_LAWN_OR_FLOOR ||
                        surf == STRATA_TOPSOIL_LOAM ||
                        surf == MAT_TILLED_GARDEN_SOIL) {
                        ++depaved_tiles;
                    }
                }
                if (v1 == 11u || surf == 11u) {
                    ++solar_voxels;
                }
                if (v1 == 12u || surf == 12u) {
                    ++rain_voxels;
                }
            }
        }

        if (!boundary_stock_override_active_) {
            stocks.regime              = boundary_interface_.regime;
            stocks.total_lot_area_sqm  = static_cast<double>(std::max<uint32_t>(1u, lot_tiles));
            stocks.depaved_area_sqm    = static_cast<double>(depaved_tiles);
            stocks.solar_stored_kwh    = static_cast<double>(solar_voxels) * 5.0;
            stocks.energy_consumed_kwh = static_cast<double>(scenario_zero_rack_.total_electrical_draw_uj) / 3.6e12;
            stocks.energy_legacy_kwh   = 0.0;
            stocks.rain_stored_liters  = static_cast<double>(rain_voxels) * 250.0;
            stocks.water_consumed_liters = 0.0;
            stocks.social_trust_hours_sum =
                (static_cast<double>(peer_mutual_aid_bp_for_test_) * 0.25) +
                (hens_.empty() ? 0.0 : 120.0);
            stocks.peer_mesh_raw_sum =
                (static_cast<double>(peer_mutual_aid_bp_for_test_) / 200.0);
            stocks.peer_mesh_max_capacity = 5.0;
        }
        return stocks;
    }
    void SetParcelBoundaryStockOverridesForTest(const oasis::boundary::ParcelBoundaryStocks& stocks) noexcept {
        boundary_stock_overrides_      = stocks;
        boundary_stock_override_active_ = true;
        boundary_interface_.regime      = stocks.regime;
    }
    void ClearParcelBoundaryStockOverridesForTest() noexcept {
        boundary_stock_overrides_      = oasis::boundary::ParcelBoundaryStocks{};
        boundary_stock_override_active_ = false;
    }
    [[nodiscard]] oasis::boundary::BoundaryAttenuationSnapshot EvaluateLiveBoundaryAttenuation() noexcept {
        const oasis::boundary::ParcelBoundaryStocks stocks = GatherLiveParcelBoundaryStocks();
        last_boundary_attenuation_                          = oasis::boundary::EvaluateLiveParcelAttenuation(
            stocks,
            boundary_interface_.alpha,
            boundary_interface_.beta,
            boundary_interface_.gamma,
            boundary_interface_.delta
        );
        boundary_interface_.psi    = last_boundary_attenuation_.psi;
        boundary_interface_.lambda = last_boundary_attenuation_.lambda_attenuated;
        return last_boundary_attenuation_;
    }
    [[nodiscard]] const oasis::boundary::BoundaryAttenuationSnapshot& LastBoundaryAttenuation() const noexcept {
        return last_boundary_attenuation_;
    }
    [[nodiscard]] const oasis::boundary::BoundaryInterfaceComponent& BoundaryInterface() const noexcept {
        return boundary_interface_;
    }

    // EPIC-3 (STORY-3.1, 3.3, 3.4, 3.5) & EPIC-4 (STORY-4.4, 4.5) Macro-Infrastructure, Biomes & Federation
    [[nodiscard]] BiomeProfileKind ActiveBiomeProfile() const noexcept { return active_biome_profile_; }
    [[nodiscard]] BiomeProfileSpec ActiveBiomeSpec() const noexcept {
        return GetBiomeProfileSpec(active_biome_profile_);
    }
    void SwitchBiomeProfile(BiomeProfileKind kind, bool seed_entities = true) {
        RebuildWorldForBiomeProfile(kind, procedural_mode_active_, seed_entities);
        if (!boundary_stock_override_active_) {
            (void)EvaluateLiveBoundaryAttenuation();
        }
    }

    // STORY-3.1: Transformer Reclamation Thermal Bridge & DES Escalation
    [[nodiscard]] oasis::core::reclamation::BridgeConnectOutcome ConnectTransformerBridgeForTest(
        bool upstream_disconnect_verified,
        bool equipment_grounded,
        bool wet_environment
    ) noexcept {
        const auto outcome = transformer_bridge_.ConnectOrBridgeLugs(
            upstream_disconnect_verified, equipment_grounded, wet_environment
        );
        if (outcome.electrical_fault_triggered) {
            steward_stress_bp_ = std::min<uint32_t>(10'000u, steward_stress_bp_ + 2'500u);
            if (outcome.wet_ungrounded_shock) {
                steward_drives_.energy_bp = (steward_drives_.energy_bp > 1'800u)
                    ? (steward_drives_.energy_bp - 1'800u)
                    : 0u;
                inner_thought_.assign(
                    "Wet ungrounded transformer lugs sparked an electrical shock hazard — verify upstream disconnect and ground clamp first."
                );
            } else {
                inner_thought_.assign(
                    "Live transformer lugs are hot without verified upstream disconnect — aborting bridge work."
                );
            }
        }
        return outcome;
    }
    void StepTransformerThermalForTest(uint32_t draw_ma, uint32_t sim_dt_s) noexcept {
        transformer_bridge_.StepThermalLoad(draw_ma, sim_dt_s);
    }
    [[nodiscard]] const oasis::core::reclamation::TransformerReclamationState& TransformerState() const noexcept {
        return transformer_bridge_.State();
    }

    // STORY-3.3: Municipal Water Main, Biochar Stormwater Swale & Dark Fiber UHAI Splicing
    [[nodiscard]] bool ExcavateWaterMainTrenchForTest(int32_t x, int32_t z) {
        if (!oasis::core::reclamation::WaterAndDarkFiberReclamation::ExcavateTrenchForWaterMain(
                water_fiber_state_, world_grid_, x, z)) {
            return false;
        }
        if (renderer_) {
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
        }
        return true;
    }
    [[nodiscard]] bool InstallWaterSaddleValveForTest(uint32_t regulated_psi, uint32_t flow_lpm) noexcept {
        return oasis::core::reclamation::WaterAndDarkFiberReclamation::InstallPressureRegulatedSaddleValve(
            water_fiber_state_, regulated_psi, flow_lpm
        );
    }
    void InstallBiocharSwaleForTest(bool enabled = true) noexcept {
        oasis::core::reclamation::WaterAndDarkFiberReclamation::InstallBiocharReedSwale(water_fiber_state_, enabled);
    }
    [[nodiscard]] oasis::core::reclamation::WaterMainHydraulicsOutcome StepWaterMainAndStormwaterForTest(
        uint32_t requested_flow_lpm,
        uint32_t sim_dt_s,
        uint32_t stormwater_runoff_ml = 0u
    ) noexcept {
        const auto out = oasis::core::reclamation::WaterAndDarkFiberReclamation::StepHydraulicsAndStormwater(
            water_fiber_state_, requested_flow_lpm, sim_dt_s, stormwater_runoff_ml
        );
        if (out.soil_contaminated) {
            for (flecs::entity e : map_entities_) {
                if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                    continue;
                }
                if (e.get<EntitySpatialMetaComponent>().archetype_id == "arch.raised_garden_bed") {
                    if (e.has<SoilCellRegisters>()) {
                        auto& soil = e.get_mut<SoilCellRegisters>();
                        soil.organic_carbon_bp = (soil.organic_carbon_bp > out.contamination_added_bp)
                            ? (soil.organic_carbon_bp - out.contamination_added_bp)
                            : 0u;
                        soil.ph_centi = std::min<uint32_t>(880u, soil.ph_centi + 25u);
                    }
                    if (e.has<GardenBedHealthState>()) {
                        auto& health = e.get_mut<GardenBedHealthState>();
                        health.crop_health_bp = (health.crop_health_bp > out.contamination_added_bp)
                            ? (health.crop_health_bp - out.contamination_added_bp)
                            : 0u;
                        health.true_issue = GardenIssueCode::SOIL_INSULATION_FLOW;
                    }
                }
            }
        }
        return out;
    }
    [[nodiscard]] oasis::core::reclamation::DarkFiberSpliceTelemetry SpliceDarkFiberForTest(
        uint32_t measured_otdr_loss_mb,
        uint32_t optical_rtt_us
    ) noexcept {
        const auto tel = oasis::core::reclamation::WaterAndDarkFiberReclamation::SpliceDarkFiberAndEmitUhai(
            water_fiber_state_, measured_otdr_loss_mb, optical_rtt_us
        );
        if (tel.otdr_compliant && tel.sub_millisecond && telemetry_channel_ && telemetry_channel_->IsValid()) {
            oasis::uhai::TelemetrySample sample{};
            sample.frame_count           = renderer_ ? renderer_->FrameCount() : tick_count_;
            sample.timestamp_ns          = clock_.TotalSimSeconds() * 1'000'000'000ULL;
            sample.sample_rate_mhz       = 60'000LL;
            sample.homeostatic_strain_bp = static_cast<int64_t>(steward_stress_bp_);
            sample.memory_slot_count     = water_fiber_state_.optical_telemetry_packets;
            sample.biome_id              = static_cast<uint8_t>(active_biome_profile_);
            sample.quality_flags         = static_cast<uint8_t>(tel.uhai_quality_flag);
            (void)telemetry_channel_->Push(sample);
        }
        return tel;
    }
    [[nodiscard]] const oasis::core::reclamation::WaterAndFiberReclamationState& WaterAndFiberState() const noexcept {
        return water_fiber_state_;
    }
    [[nodiscard]] const oasis::uhai::UhaiTelemetryChannel* TelemetryChannelForTest() const noexcept {
        return telemetry_channel_.get();
    }
    [[nodiscard]] bool PopTelemetrySampleForTest(oasis::uhai::TelemetrySample& out) noexcept {
        return telemetry_channel_ && telemetry_channel_->Pop(out);
    }
    [[nodiscard]] bool SpawnRaisedGardenBedForTest(int32_t x, int32_t z) {
        if (!world_grid_.InBounds(x, 1, z)) {
            return false;
        }
        (void)world_grid_.SetVoxel(x, 1, z, MAT_TILLED_GARDEN_SOIL);
        const std::string bed_id = "entity.garden_bed_test_" + std::to_string(++built_bed_count_);
        SpawnSingleEntity(PlacedEntitySeed{
            bed_id, "arch.raised_garden_bed", "zone.fenced_backyard", "", x, 1, z, 0u, MAT_TILLED_GARDEN_SOIL, false
        });
        return true;
    }
    [[nodiscard]] GardenBedHealthState PrimaryGardenBedHealthForTest() const noexcept {
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>() &&
                e.get<EntitySpatialMetaComponent>().archetype_id == "arch.raised_garden_bed" &&
                e.has<GardenBedHealthState>()) {
                return e.get<GardenBedHealthState>();
            }
        }
        return GardenBedHealthState{};
    }

    // STORY-3.4: Urbanite Concrete & Asphalt Quarrying
    [[nodiscard]] oasis::core::reclamation::UrbaniteQuarryResult QuarryUrbaniteVoxelForTest(
        int32_t x,
        int32_t y,
        int32_t z,
        bool    wearing_dust_mask
    ) {
        const auto res = oasis::core::reclamation::UrbaniteQuarryingSystem::QuarryBlock(
            urbanite_quarry_state_, world_grid_, x, y, z, wearing_dust_mask
        );
        if (res.quarried) {
            steward_inventory_.AddItem("item.urbanite_block", res.urbanite_qty);
            if (res.rebar_qty > 0u) {
                steward_inventory_.AddItem("item.scrap_rebar_steel", res.rebar_qty);
            }
            steward_drives_.energy_bp = (steward_drives_.energy_bp > res.fatigue_delta_bp)
                ? (steward_drives_.energy_bp - res.fatigue_delta_bp)
                : 0u;
            inner_thought_.assign(
                res.unmasked_silica_triggered
                    ? oasis::core::reclamation::kThoughtUnmaskedSilicaDust
                    : oasis::core::reclamation::kThoughtMaskedUrbaniteQuarry
            );
            if (renderer_) {
                renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
            }
        }
        return res;
    }
    [[nodiscard]] bool PlaceUrbaniteVoxelForTest(
        int32_t x,
        int32_t y,
        int32_t z,
        oasis::core::reclamation::UrbaniteStructureKind kind
    ) {
        if (!steward_inventory_.RemoveItem("item.urbanite_block", 1u)) {
            return false;
        }
        if (!oasis::core::reclamation::UrbaniteQuarryingSystem::PlaceUrbaniteStructure(
                urbanite_quarry_state_, world_grid_, x, y, z, kind)) {
            steward_inventory_.AddItem("item.urbanite_block", 1u);
            return false;
        }
        inner_thought_.assign(oasis::core::reclamation::kThoughtUrbanitePlaced);
        if (renderer_) {
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
        }
        return true;
    }
    [[nodiscard]] const oasis::core::reclamation::UrbaniteQuarryingState& UrbaniteQuarryState() const noexcept {
        return urbanite_quarry_state_;
    }

    // STORY-4.4: Cryptographic Speed-of-Light Distance Bounding
    [[nodiscard]] oasis::core::federation::DistanceBoundingResult VerifyPeerDistanceBoundForTest(
        uint64_t rtt_ns,
        uint64_t processing_delay_ns = oasis::core::federation::kMaxHardwareDelayNs
    ) noexcept {
        last_distance_bounding_ = oasis::core::federation::DistanceBoundingVerifier::VerifySpeedOfLightBound(
            rtt_ns, processing_delay_ns
        );
        return last_distance_bounding_;
    }
    [[nodiscard]] const oasis::core::federation::DistanceBoundingResult& LastDistanceBoundingResult() const noexcept {
        return last_distance_bounding_;
    }

    // STORY-4.5: Isoperimetric Federation Consolidation & Commons Corridor
    [[nodiscard]] oasis::core::federation::FederationConsolidationResult RatifyMutualAidFederationForTest(
        double   parcel_area_sqm,
        uint32_t federated_citizens,
        int32_t  border_x = 25,
        int32_t  z_min    = 2,
        int32_t  z_max    = 14
    ) {
        federation_consolidation_ = oasis::core::federation::IsoperimetricFederationSolver::ConsolidateAdjacentParcels(
            world_grid_, parcel_area_sqm, federated_citizens, border_x, z_min, z_max
        );
        peer_mutual_aid_bp_for_test_ = std::max<uint64_t>(
            peer_mutual_aid_bp_for_test_,
            static_cast<uint64_t>(federated_citizens) * 100ULL
        );
        if (!boundary_stock_override_active_) {
            (void)EvaluateLiveBoundaryAttenuation();
        }
        if (renderer_) {
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
        }
        return federation_consolidation_;
    }
    [[nodiscard]] const oasis::core::federation::FederationConsolidationResult& FederationConsolidation() const noexcept {
        return federation_consolidation_;
    }

    [[nodiscard]] const std::vector<GridCoord>& AutonomyWalkPath() const noexcept {
        return autonomy_walk_path_;
    }

    bool RegisterSpatialThermalEmitter(
        uint64_t entity_uid,
        int32_t  x_mm,
        int32_t  y_mm,
        int32_t  z_mm,
        int32_t  stand_x,
        int32_t  stand_y,
        int32_t  stand_z,
        uint32_t warmth_emission_mk = kDefaultThermalHeaterMk
    ) noexcept {
        AffordanceDescriptor desc{};
        desc.affordance_hash         = ai::HashAffordanceId("aff.seek_warmth");
        desc.entity_uid              = entity_uid;
        desc.exergy_cost_uj          = 0LL;
        desc.caloric_cost_uj         = 120'000LL;
        desc.transform               = AffordanceSpatialTransformMm{x_mm, y_mm, z_mm, stand_x, stand_y, stand_z};
        desc.required_skill_k_bp     = 0u;
        desc.focus_drain_bp          = 0u;
        desc.valence_bp              = 2200;
        desc.warmth_emission_mk      = warmth_emission_mk;
        desc.utility_base_bp         = 9200u;
        desc.category_mask           = AffordanceCategoryMask::THERMAL_WARMTH | AffordanceCategoryMask::RESTORATIVE;
        desc.requires_tool           = 0u;
        desc.occupied                = 1u;
        return spatial_affordance_grid_.InsertOrUpdate(desc);
    }

    bool EnqueuePlayerAdvisoryChore(
        std::string_view aff_id,
        std::string_view label,
        std::string_view target_entity_id,
        int32_t          tx,
        int32_t          ty,
        int32_t          tz,
        uint32_t         utility_bp = 6000u,
        uint32_t         nudge_bp = ai::kDefaultPlayerNudgeBp
    ) noexcept {
        return advisory_intention_queue_.EnqueueAdvisory(
            aff_id, label, target_entity_id, tx, ty, tz, nudge_bp, utility_bp
        );
    }

    bool DispatchNextAdvisoryOrWhimIfIdle() noexcept {
        if (active_task_.stage != TaskStage::IDLE || advisory_intention_queue_.Empty()) {
            return false;
        }
        AdvisoryIntentionSlot slot{};
        if (!advisory_intention_queue_.PopFront(slot)) {
            return false;
        }
        return DispatchIntentionSlotZeroAlloc(slot);
    }

    [[nodiscard]] static QualitativeReadinessCue FormatQualitativeReadinessCue(
        const ai::SocraticActionContext& ctx
    ) noexcept {
        if ((ctx.context_flags & ai::SocraticContextFlags::EXEMPT_OBSERVE) != 0u) {
            return QualitativeReadinessCue{"", "ready", "NONE"};
        }
        if (ctx.pillars.ability_bp == 0u) {
            return QualitativeReadinessCue{"Cannot Do (Missing Setup)", "blocked", "ABILITY"};
        }
        if ((ctx.context_flags & ai::SocraticContextFlags::LETHAL_MORTALITY_THREAT) != 0u &&
            ctx.pillars.judgment_bp < 3500u) {
            return QualitativeReadinessCue{"Lethal Danger", "danger", "JUDGMENT"};
        }
        if (ctx.pillars.ability_bp < 3000u) {
            return QualitativeReadinessCue{"Straining · Sprain Risk", "warn", "ABILITY"};
        }
        if (ctx.pillars.skill_bp < 2000u) {
            return QualitativeReadinessCue{"Unfamiliar · Ruin Risk", "warn", "SKILL"};
        }
        if (ctx.pillars.skill_bp < 3500u) {
            return QualitativeReadinessCue{"Still Learning", "info", "SKILL"};
        }
        if ((ctx.context_flags & ai::SocraticContextFlags::BURNED_OUT) != 0u ||
            ctx.monotony_penalty_bp >= 4000u ||
            ctx.pillars.will_bp <= (ctx.monotony_penalty_bp + 2500u)) {
            return QualitativeReadinessCue{"Drained / Monotonous", "warn", "WILL"};
        }
        if ((ctx.context_flags & ai::SocraticContextFlags::QUIET_SHIELD_ACTIVE) != 0u &&
            ctx.pillars.judgment_bp < 3500u) {
            return QualitativeReadinessCue{"Quiet Hours", "warn", "JUDGMENT"};
        }
        return QualitativeReadinessCue{"Ready", "ready", "NONE"};
    }

    [[nodiscard]] static constexpr std::string_view FormatDiegeticSocraticThoughtView(
        const ai::SocraticResolutionOutcome& out
    ) noexcept {
        switch (out.reason_code) {
            case ai::SocraticReasonCode::BLOCKED_ABILITY_ZERO:
                return "I don't have the right tools or physical setup for this yet.";
            case ai::SocraticReasonCode::HESITATED_PARTIAL_ABILITY:
                return "My body is too strained right now to push through this.";
            case ai::SocraticReasonCode::HESITATED_LOW_SKILL:
                return "I don't know the technique well enough yet — maybe inspect or read the field guide first.";
            case ai::SocraticReasonCode::HESITATED_LOW_WILL:
                return "Honestly, I can't bring myself to repeat that again right now — maybe something varied or assistive would help.";
            case ai::SocraticReasonCode::HESITATED_LOW_JUDGMENT:
                return "Something tells me that isn't the wise call right now.";
            case ai::SocraticReasonCode::ACTED_WITH_ABILITY_STRAIN:
                return "Pushing through fatigue to finish — taking it slow so I don't sprain anything.";
            case ai::SocraticReasonCode::ACTED_UNSKILLED_IMPROVISED:
                return "Improvising my way through — paying close attention so I learn the feel of it.";
            case ai::SocraticReasonCode::ACTED_RELUCTANT_RESENTMENT:
                return "Doing this anyway, even though the routine feels heavy.";
            case ai::SocraticReasonCode::ACTED_IMPULSIVE_JUDGMENT:
                return "Going ahead, though my gut says to tread carefully.";
            case ai::SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE:
                return "Under real pressure here — forcing this through despite fatigue, nerves, and thin know-how.";
            case ai::SocraticReasonCode::ACTED_CLEAN:
            default:
                return "Ready to work calmly on the next task.";
        }
    }

    [[nodiscard]] static std::string FormatDiegeticSocraticThought(
        const ai::SocraticResolutionOutcome& out,
        std::string_view action_label
    ) {
        const std::string label = action_label.empty() ? std::string("this") : std::string(action_label);
        switch (out.reason_code) {
            case ai::SocraticReasonCode::BLOCKED_ABILITY_ZERO:
                return "I don't have the right tools or physical setup for " + label + " yet.";
            case ai::SocraticReasonCode::HESITATED_PARTIAL_ABILITY:
                return "My body is too strained right now to push through " + label + ".";
            case ai::SocraticReasonCode::HESITATED_LOW_SKILL:
                return "I don't know the technique well enough for " + label + " yet — maybe inspect or read the field guide first.";
            case ai::SocraticReasonCode::HESITATED_LOW_WILL:
                return "Honestly, I can't bring myself to do " + label + " again right now — maybe something varied or assistive would help.";
            case ai::SocraticReasonCode::HESITATED_LOW_JUDGMENT:
                return "Something tells me " + label + " isn't the wise call right now.";
            case ai::SocraticReasonCode::ACTED_WITH_ABILITY_STRAIN:
                return "Pushing through fatigue to finish " + label + " — taking it slow so I don't sprain anything.";
            case ai::SocraticReasonCode::ACTED_UNSKILLED_IMPROVISED:
                return "Improvising my way through " + label + " — paying close attention so I learn the feel of it.";
            case ai::SocraticReasonCode::ACTED_RELUCTANT_RESENTMENT:
                return "Doing " + label + " anyway, even though the routine feels heavy.";
            case ai::SocraticReasonCode::ACTED_IMPULSIVE_JUDGMENT:
                return "Going ahead with " + label + ", though my gut says to tread carefully.";
            case ai::SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE:
                return "Under real pressure here — forcing " + label + " through despite fatigue, nerves, and thin know-how.";
            case ai::SocraticReasonCode::ACTED_CLEAN:
            default:
                return "Ready to work calmly on " + label + ".";
        }
    }

    [[nodiscard]] const ContentRegistry& Registry() const noexcept { return registry_; }
    void StepSimulationForTest(uint32_t sim_dt_ms) { StepSimulationSubsystems(sim_dt_ms); }
    void ApplyCompletedAffordanceForTest() { ApplyCompletedAffordanceEffects(); }

    // STORY-8.3 & STORY-9.1 runtime + headless controls
    void ToggleOverlayKey(uint32_t mode) noexcept {
        if (mode == 0u || mode > 4u) {
            renderer_->SetOverlayMode(0u);
            return;
        }
        renderer_->SetOverlayMode(renderer_->OverlayMode() == mode ? 0u : mode);
    }

    void SetOverlayModeForTest(uint32_t mode) noexcept {
        renderer_->SetOverlayMode(std::min(mode, 4u));
    }

    [[nodiscard]] uint32_t OverlayMode() const noexcept {
        return renderer_->OverlayMode();
    }

    void SetDesignatorPaintMode(bool active, uint16_t action_id = 0u) noexcept {
        designator_paint_mode_ = active;
        if (action_id != 0u) {
            selected_designator_action_id_ = action_id;
        } else if (selected_designator_action_id_ == 0u) {
            selected_designator_action_id_ = static_cast<uint16_t>(designator::DesignatorActionId::DIG_SWALE);
        }
        if (!active) {
            dragging_designation_ = false;
            renderer_->SetCursorHighlight(0, 0, 0, false);
        }
    }

    [[nodiscard]] bool DesignatorPaintModeActive() const noexcept {
        return designator_paint_mode_;
    }

    void HandleKeyDownEvent(SDL_Keycode sym) noexcept {
        if (dom_input_focused_) {
            return;
        }
        if (sym == SDLK_TAB) {
            renderer_->ToggleCameraProjectionMode();
        } else if (sym == SDLK_LSHIFT || sym == SDLK_RSHIFT) {
            shift_down_ = true;
        } else if (sym == SDLK_PAGEUP) {
            renderer_->AdjustRoofCutaway(+1);
        } else if (sym == SDLK_PAGEDOWN) {
            renderer_->AdjustRoofCutaway(-1);
        } else if (sym == SDLK_PLUS || sym == SDLK_EQUALS || sym == SDLK_KP_PLUS) {
            renderer_->Zoom(2.0f);
        } else if (sym == SDLK_MINUS || sym == SDLK_KP_MINUS) {
            renderer_->Zoom(-2.0f);
        } else if (sym == SDLK_w || sym == SDLK_UP) {
            renderer_->PanByKey(0.0f, 1.0f);
        } else if (sym == SDLK_s || sym == SDLK_DOWN) {
            renderer_->PanByKey(0.0f, -1.0f);
        } else if (sym == SDLK_d || sym == SDLK_RIGHT) {
            renderer_->PanByKey(1.0f, 0.0f);
        } else if (sym == SDLK_a || sym == SDLK_LEFT) {
            renderer_->PanByKey(-1.0f, 0.0f);
        } else if (sym == SDLK_0) {
            clock_.SetWarpMultiplier(0u);
        } else if (sym == SDLK_1) {
            clock_.SetWarpMultiplier(1u);
        } else if (sym == SDLK_2) {
            clock_.SetWarpMultiplier(2u);
        } else if (sym == SDLK_3) {
            clock_.SetWarpMultiplier(5u);
        } else if (sym == SDLK_4) {
            clock_.SetWarpMultiplier(10u);
        } else if (sym == SDLK_F1) {
            ToggleOverlayKey(1u);
        } else if (sym == SDLK_F2) {
            ToggleOverlayKey(2u);
        } else if (sym == SDLK_F3) {
            ToggleOverlayKey(3u);
        } else if (sym == SDLK_F4) {
            ToggleOverlayKey(4u);
        } else if (sym == SDLK_b) {
            SetDesignatorPaintMode(!designator_paint_mode_, selected_designator_action_id_);
        } else if (sym == SDLK_ESCAPE) {
            if (dragging_designation_) {
                dragging_designation_ = false;
                renderer_->SetCursorHighlight(0, 0, 0, false);
            } else if (designator_paint_mode_) {
                SetDesignatorPaintMode(false, selected_designator_action_id_);
            } else if (renderer_->OverlayMode() != 0u) {
                renderer_->SetOverlayMode(0u);
            }
        }
    }

    void HandleKeyDownForTest(SDL_Keycode sym) noexcept {
        HandleKeyDownEvent(sym);
    }

    bool CommitDesignationDrag(glm::ivec3 start_voxel, glm::ivec3 end_voxel) {
        const designator::DesignationVolume vol =
            designator::ComputeDesignationVolume(start_voxel, end_voxel);
        if (vol.exceeds_cap || !vol.is_valid) {
            if (vol.exceeds_cap) {
                inner_thought_ = "That designation exceeds the 256-voxel parcel limit — shrink the drag box before staking.";
            }
            return false;
        }

        const uint16_t action_id = (selected_designator_action_id_ != 0u)
            ? selected_designator_action_id_
            : static_cast<uint16_t>(designator::DesignatorActionId::DIG_SWALE);
        const auto spec = designator::GetDesignatorToolSpecById(action_id);
        const uint64_t ts_ns = static_cast<uint64_t>(
            std::chrono::duration_cast<std::chrono::nanoseconds>(
                std::chrono::steady_clock::now().time_since_epoch()
            ).count()
        );
        const oasis::uhai::SpatialIntentPayload payload = designator::BuildSpatialIntentPayload(
            action_id, vol.min_bound, vol.extents, ts_ns
        );
        if (!spatial_intent_channel_ || !spatial_intent_channel_->IsValid()) {
            return false;
        }
        if (!spatial_intent_channel_->Push(payload)) {
            return false;
        }
        last_dispatched_spatial_intent_ = payload;
        ++dispatched_spatial_intent_count_;
        inner_thought_ = "Staked " + spec.name + " across " +
                         std::to_string(vol.total_voxels) + " voxels for the homestead workflow.";
        return true;
    }

    [[nodiscard]] bool CommitDesignationVolumeForTest(glm::ivec3 start, glm::ivec3 end) {
        return CommitDesignationDrag(start, end);
    }

    [[nodiscard]] const oasis::uhai::SpatialIntentPayload& LastDispatchedSpatialIntent() const noexcept {
        return last_dispatched_spatial_intent_;
    }

    [[nodiscard]] uint32_t DispatchedSpatialIntentCount() const noexcept {
        return dispatched_spatial_intent_count_;
    }

    [[nodiscard]] bool PopDispatchedSpatialIntentForTest(oasis::uhai::SpatialIntentPayload& out) {
        return spatial_intent_channel_ && spatial_intent_channel_->Pop(out);
    }

    // Scenario Zero (Sprint 25 Phase 1B): Mild L1/L2 Server Rack Thermal-Hydronic Loop & Test Hooks
    static constexpr uint32_t kRackIdlePowerMw        = 120'000u;
    static constexpr uint32_t kRackActiveCiPowerMw    = 850'000u;
    static constexpr uint32_t kRackThrottledCiPowerMw = 425'000u;
    static constexpr uint32_t kShowerBaselineTempMk   = 293'150u;
    static constexpr uint32_t kShowerMaxTempMk        = 328'150u;
    static constexpr uint32_t kOfficeBaselineTempMk   = 293'150u;
    static constexpr uint32_t kOfficeThrottleTempMk   = 305'150u;
    static constexpr uint32_t kOfficeMaxTempMk        = 330'000u;
    static constexpr int64_t  kShowerCapUjPerMk       = 125'000'000LL;
    static constexpr int64_t  kOfficeCapUjPerMk       = 2'500'000LL;
    static constexpr int64_t  kThermalLossMwPerMk     = 10LL;
    static constexpr uint64_t kRackWearUjPerBp        = 500'000'000ULL;

    void RefreshScenarioZeroRackPowerState() noexcept {
        scenario_zero_rack_.thermal_throttled =
            scenario_zero_rack_.active_ci_batch_running &&
            (scenario_zero_rack_.office_ambient_temp_mk > kOfficeThrottleTempMk);
        if (!scenario_zero_rack_.active_ci_batch_running) {
            scenario_zero_rack_.rack_power_mw = kRackIdlePowerMw;
        } else if (scenario_zero_rack_.thermal_throttled) {
            scenario_zero_rack_.rack_power_mw = kRackThrottledCiPowerMw;
        } else {
            scenario_zero_rack_.rack_power_mw = kRackActiveCiPowerMw;
        }
    }

    void StepScenarioZeroRackThermalLoop(uint32_t sim_dt_ms) noexcept {
        if (sim_dt_ms == 0u) {
            RefreshScenarioZeroRackPowerState();
            return;
        }

        uint32_t rem_ms = sim_dt_ms;
        while (rem_ms > 0u) {
            const uint32_t step_ms = std::min(rem_ms, 1'000u);
            rem_ms -= step_ms;

            RefreshScenarioZeroRackPowerState();

            const uint64_t step_draw_uj =
                static_cast<uint64_t>(scenario_zero_rack_.rack_power_mw) * static_cast<uint64_t>(step_ms);
            const uint32_t eff_recovery_bp =
                std::clamp<uint32_t>(scenario_zero_rack_.hydronic_recovery_bp, 8'000u, 10'000u);
            scenario_zero_rack_.hydronic_recovery_bp = eff_recovery_bp;

            const uint64_t step_hydronic_uj = (step_draw_uj * static_cast<uint64_t>(eff_recovery_bp)) / 10'000ULL;
            const uint64_t step_room_uj     = step_draw_uj - step_hydronic_uj;

            scenario_zero_rack_.total_electrical_draw_uj   += step_draw_uj;
            scenario_zero_rack_.hydronic_heat_recovered_uj += step_hydronic_uj;
            scenario_zero_rack_.room_heat_rejected_uj      += step_room_uj;

            const int64_t shower_excess_mk =
                static_cast<int64_t>(scenario_zero_rack_.shower_preheat_temp_mk) - static_cast<int64_t>(kShowerBaselineTempMk);
            const int64_t shower_loss_uj =
                (shower_excess_mk > 0LL) ? (shower_excess_mk * kThermalLossMwPerMk * static_cast<int64_t>(step_ms)) : 0LL;
            scenario_zero_shower_energy_rem_uj_ += static_cast<int64_t>(step_hydronic_uj) - shower_loss_uj;
            const int64_t d_shower_mk = scenario_zero_shower_energy_rem_uj_ / kShowerCapUjPerMk;
            if (d_shower_mk != 0LL) {
                scenario_zero_shower_energy_rem_uj_ -= d_shower_mk * kShowerCapUjPerMk;
                const int64_t next_shower_mk = std::clamp<int64_t>(
                    static_cast<int64_t>(scenario_zero_rack_.shower_preheat_temp_mk) + d_shower_mk,
                    static_cast<int64_t>(kShowerBaselineTempMk),
                    static_cast<int64_t>(kShowerMaxTempMk)
                );
                scenario_zero_rack_.shower_preheat_temp_mk = static_cast<uint32_t>(next_shower_mk);
                if (next_shower_mk == static_cast<int64_t>(kShowerMaxTempMk) && scenario_zero_shower_energy_rem_uj_ > 0LL) {
                    scenario_zero_shower_energy_rem_uj_ = 0LL;
                }
            }

            const int64_t office_excess_mk =
                static_cast<int64_t>(scenario_zero_rack_.office_ambient_temp_mk) - static_cast<int64_t>(kOfficeBaselineTempMk);
            const int64_t office_loss_uj =
                (office_excess_mk > 0LL) ? (office_excess_mk * kThermalLossMwPerMk * static_cast<int64_t>(step_ms)) : 0LL;
            scenario_zero_office_energy_rem_uj_ += static_cast<int64_t>(step_room_uj) - office_loss_uj;
            const int64_t d_office_mk = scenario_zero_office_energy_rem_uj_ / kOfficeCapUjPerMk;
            if (d_office_mk != 0LL) {
                scenario_zero_office_energy_rem_uj_ -= d_office_mk * kOfficeCapUjPerMk;
                const int64_t next_office_mk = std::clamp<int64_t>(
                    static_cast<int64_t>(scenario_zero_rack_.office_ambient_temp_mk) + d_office_mk,
                    static_cast<int64_t>(kOfficeBaselineTempMk),
                    static_cast<int64_t>(kOfficeMaxTempMk)
                );
                scenario_zero_rack_.office_ambient_temp_mk = static_cast<uint32_t>(next_office_mk);
            }

            scenario_zero_wear_rem_uj_ += step_draw_uj;
            const uint64_t d_wear_bp = scenario_zero_wear_rem_uj_ / kRackWearUjPerBp;
            if (d_wear_bp > 0ULL) {
                scenario_zero_wear_rem_uj_ %= kRackWearUjPerBp;
                const uint64_t next_wear = static_cast<uint64_t>(scenario_zero_rack_.wear_accum_bp) + d_wear_bp;
                scenario_zero_rack_.wear_accum_bp = static_cast<uint32_t>(std::min<uint64_t>(next_wear, 10'000ULL));
            }

            RefreshScenarioZeroRackPowerState();
        }
    }

    void SetScenarioZeroCiBatchActiveForTest(bool active) noexcept {
        scenario_zero_rack_.active_ci_batch_running = active;
        RefreshScenarioZeroRackPowerState();
    }

    void SetScenarioZeroOfficeTempMkForTest(uint32_t temp_mk) noexcept {
        scenario_zero_rack_.office_ambient_temp_mk = std::clamp<uint32_t>(temp_mk, kOfficeBaselineTempMk, kOfficeMaxTempMk);
        scenario_zero_office_energy_rem_uj_        = 0LL;
        RefreshScenarioZeroRackPowerState();
    }

    void StepScenarioZeroRackForTest(uint32_t sim_dt_ms) noexcept {
        StepScenarioZeroRackThermalLoop(sim_dt_ms);
    }

    [[nodiscard]] const ScenarioZeroRackState& ScenarioZeroRackTelemetry() const noexcept {
        return scenario_zero_rack_;
    }

private:
    [[nodiscard]] bool TryLoadModBundleFile(std::string_view file_path) {
        std::ifstream ifs{std::string(file_path), std::ios::in | std::ios::binary};
        if (!ifs.is_open()) {
            return false;
        }
        std::ostringstream oss;
        oss << ifs.rdbuf();
        const std::string json_text = oss.str();
        return !json_text.empty() && registry_.LoadModBundleFromJson(json_text);
    }

    void LoadCatalogAndModsFromDisk() {
        const std::array<const char*, 5> catalog_candidates = {
            "data/content/core_catalog.json",
            "../data/content/core_catalog.json",
            "../../data/content/core_catalog.json",
            "../../../core/1_simulation/data/content/core_catalog.json",
            "core/1_simulation/data/content/core_catalog.json"
        };
        for (const char* path : catalog_candidates) {
            if (TryLoadModBundleFile(path)) {
                // Re-apply fast gameplay durations / direct input-output mappings where JSON omits flat keys
                EnsureAffordanceItemMappings();
                spdlog::info("[Oasis ContentRegistry] Loaded core catalog from '{}'.", path);
                break;
            }
        }
        for (const std::string& mod_path : config_.mod_paths) {
            if (TryLoadModBundleFile(mod_path)) {
                spdlog::info("[Oasis ContentRegistry] Loaded mod bundle '{}'.", mod_path);
            } else {
                spdlog::warn("[Oasis ContentRegistry] Could not open mod bundle '{}'.", mod_path);
            }
        }
    }

    // Enriches JSON-loaded affordances with explicit item mass/phase links so HaulingPhysics evaluates every haul accurately.
    void EnsureAffordanceItemMappings() {
        auto bind_io = [&](std::string_view aff_id, std::string_view in_id, uint32_t in_q, std::string_view out_id, uint32_t out_q) {
            const AffordanceDef* existing = registry_.FindAffordance(aff_id);
            if (existing == nullptr) {
                return;
            }
            AffordanceDef copy = *existing;
            if (copy.input_item_id.empty() && !in_id.empty()) {
                copy.input_item_id = std::string(in_id);
                copy.input_qty     = in_q;
            }
            if (copy.output_item_id.empty() && !out_id.empty()) {
                copy.output_item_id = std::string(out_id);
                copy.output_qty     = out_q;
            }
            registry_.RegisterAffordance(std::move(copy));
        };

        bind_io("aff.draw_potable_water", "", 0u, "item.potable_water", 5u);
        bind_io("aff.water_garden_manual", "item.potable_water", 5u, "", 0u);
        bind_io("aff.mill_raised_bed_frame", "item.cedar_plank", 4u, "item.raised_bed_frame_kit", 1u);
        bind_io("aff.assemble_compost_and_kiln", "item.cedar_plank", 3u, "item.thermophilic_compost_drum_assembly", 1u);
        bind_io("aff.build_poultry_coop", "item.cedar_plank", 6u, "item.poultry_coop_module", 1u);
        bind_io("aff.fulfill_l7_woodwork", "item.cedar_plank", 4u, "item.custom_joinery_commission", 1u);
        bind_io("aff.plow_and_amend_bed", "item.thermophilic_compost", 15u, "", 0u);
        bind_io("aff.inoculate_and_sow_peas", "item.pea_seeds_heirloom", 1u, "", 0u);
        bind_io("aff.pyrolyze_and_quench_biochar", "", 0u, "item.pyrolysis_biochar", 8u);
        bind_io("aff.turn_and_harvest_compost", "", 0u, "item.thermophilic_compost", 25u);
        bind_io("aff.pack_and_deliver_tiffins", "item.pea_soup", 4u, "", 0u);
        detail::ApplyStagePreconditionsToCatalog(registry_);
    }

    void RebuildWorldFromMapProvider(bool use_procedural) {
        RebuildWorldForBiomeProfile(active_biome_profile_, use_procedural, true);
    }

    void RebuildWorldForBiomeProfile(BiomeProfileKind kind, bool use_procedural, bool seed_entities) {
        active_biome_profile_   = kind;
        procedural_mode_active_ = use_procedural;

        // Destroy previous map entities cleanly before re-seeding
        for (flecs::entity e : map_entities_) {
            if (e.is_alive()) {
                e.destruct();
            }
        }
        map_entities_.clear();
        hens_.clear();
        pin_bus_               = VirtualPinBus{};
        active_task_           = ActiveStewardTask{};
        steward_equipped_tool_ = EquippedHaulingToolComponent{};
        steward_autonomy_.player_task_locked = false;
        steward_monotony_ring_ = ai::AgentMonotonyRing{};
        last_socratic_outcome_ = ai::SocraticResolutionOutcome{};
        steward_minor_sprain_remaining_sim_s_ = 0u;

        std::vector<PlacedEntitySeed> seeds;
        if (kind == BiomeProfileKind::DENSE_URBAN_BLOCK) {
            ProceduralDenseUrbanGenerator urban_gen(1);
            (void)urban_gen.PopulateWorld(world_grid_, seeds);
            spdlog::info("[Oasis MapProvider] Generated Dense Urban Block biome profile (64x64x64 dm).");
        } else if (kind == BiomeProfileKind::PERMACULTURE_ECO_VILLAGE) {
            ProceduralPermacultureEcoVillageGenerator eco_gen(1);
            (void)eco_gen.PopulateWorld(world_grid_, seeds);
            spdlog::info("[Oasis MapProvider] Generated Permaculture Eco-Village biome profile (96x96x32 dm).");
        } else {
            bool loaded_static_json = false;

            if (!use_procedural) {
                std::vector<std::string> map_candidates;
                if (!config_.map_path.empty()) {
                    map_candidates.push_back(config_.map_path);
                }
                map_candidates.emplace_back("data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("../data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("../../data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("../../../core/1_simulation/data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("core/1_simulation/data/environments/suburban_lot_402.json");

                for (const std::string& candidate : map_candidates) {
                    StaticJsonMapProvider static_provider(candidate);
                    if (static_provider.PopulateWorld(world_grid_, seeds)) {
                        loaded_static_json = true;
                        spdlog::info("[Oasis MapProvider] Loaded static JSON map from '{}'.", candidate);
                        break;
                    }
                }
            }

            if (!loaded_static_json) {
                ProceduralSuburbanEarthworksGenerator proc_gen(402);
                (void)proc_gen.PopulateWorld(world_grid_, seeds);
                if (!use_procedural) {
                    // Static Lot 402 fallback in WASM (without embedded FS): finished lawn/floor surface (4u) over full subsurface strata
                    ConvertProceduralGradeToFinishedStaticLot402();
                    spdlog::info("[Oasis MapProvider] Populated Static Lot 402 layout (WASM memory bootstrap).");
                } else {
                    spdlog::info("[Oasis MapProvider] Generated Procedural Suburban Earthworks parcel.");
                }
            }

            EnsureContinuousChunkApronAndCompleteHomestead(seeds, use_procedural);
        }

        boundary_interface_.regime =
            static_cast<oasis::boundary::LegacyRegime>(GetBiomeProfileSpec(kind).default_regime_code);

        spatial_affordance_grid_.Clear();
        if (seed_entities) {
            SpawnEntitiesFromSeeds(seeds);
        }
        RefreshVirtualPinBusEndpoints();
        if (renderer_) {
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
        }

        steward_pos_ = glm::vec3(12.0f, 1.0f, 6.0f);
    }

    void ConvertProceduralGradeToFinishedStaticLot402() {
        for (int32_t z = world_grid_.MinZ(); z <= world_grid_.MaxZ(); ++z) {
            for (int32_t x = world_grid_.MinX(); x <= world_grid_.MaxX(); ++x) {
                const uint16_t surf = world_grid_.GetVoxel(x, 0, z);
                if (surf == STRATA_TOPSOIL_LOAM || surf == STRATA_CONCRETE_FOOTING_SLAB) {
                    (void)world_grid_.SetVoxel(x, 0, z, MAT_SURFACE_LAWN_OR_FLOOR);
                }
            }
        }
        // Interior room partition walls with open doorways matching suburban_lot_402.json
        world_grid_.FillBox(12, 1, 3, 12, 3, 4, MAT_CLAPBOARD_WALL);
        world_grid_.FillBox(14, 1, 3, 14, 3, 4, MAT_CLAPBOARD_WALL);
        world_grid_.FillBox(13, 1, 7, 13, 3, 8, MAT_CLAPBOARD_WALL);
        (void)world_grid_.SetVoxel(11, 2, 2, MAT_WINDOW_GLASS);
        (void)world_grid_.SetVoxel(15, 2, 2, MAT_WINDOW_GLASS);
        (void)world_grid_.SetVoxel(15, 2, 10, MAT_WINDOW_GLASS);
        (void)world_grid_.SetVoxel(8, 4, 10, MAT_SHINGLE_ROOF);
    }

    // Ensures seamless subsurface/street apron across all 64x16x32 chunk cells plus all 6-room furniture,
    // trees/shrubs/mailbox, and physical garage hauling tool voxels (70u, 71u, 72u).
    void EnsureContinuousChunkApronAndCompleteHomestead(
        std::vector<PlacedEntitySeed>& seeds,
        bool                           use_procedural
    ) {
        const uint16_t yard_surface_mat = use_procedural ? STRATA_TOPSOIL_LOAM : MAT_SURFACE_LAWN_OR_FLOOR;

        for (int32_t z = world_grid_.MinZ(); z <= world_grid_.MaxZ(); ++z) {
            for (int32_t x = world_grid_.MinX(); x <= world_grid_.MaxX(); ++x) {
                if (world_grid_.GetVoxel(x, -2, z) == MAT_VOXEL_AIR) {
                    (void)world_grid_.SetVoxel(x, -2, z, STRATA_CLAY_SUBSOIL);
                }
                if (world_grid_.GetVoxel(x, -1, z) == MAT_VOXEL_AIR) {
                    const uint16_t sub_mat = (std::abs(x) <= 5) ? STRATA_COMPACTED_GRAVEL_PAD : STRATA_TOPSOIL_LOAM;
                    (void)world_grid_.SetVoxel(x, -1, z, sub_mat);
                }
                if (world_grid_.GetVoxel(x, 0, z) == MAT_VOXEL_AIR) {
                    if (x >= -3 && x <= 3) {
                        const bool cl = (x == 0) && (((z % 4) + 4) % 4 >= 2);
                        (void)world_grid_.SetVoxel(x, 0, z, cl ? MAT_ROAD_CENTERLINE : MAT_ASPHALT_ROAD);
                    } else if (std::abs(x) == 4 || std::abs(x) == 5) {
                        (void)world_grid_.SetVoxel(x, 0, z, MAT_CONCRETE_PAVEMENT);
                    } else {
                        (void)world_grid_.SetVoxel(x, 0, z, yard_surface_mat);
                    }
                }
            }
        }

        // Landscaping props: mailbox (37u), front shrubs (38u), and cedar shade trees (35u trunk, 36u crown)
        (void)world_grid_.SetVoxel(6, 1, 4, 37u);
        (void)world_grid_.SetVoxel(8, 1, 4, 38u);
        (void)world_grid_.SetVoxel(8, 1, 8, 38u);
        for (const GridCoord tree_base : {GridCoord{7, 1, 14}, GridCoord{23, 1, 3}, GridCoord{23, 1, 13}}) {
            (void)world_grid_.SetVoxel(tree_base.x, 1, tree_base.z, 35u);
            (void)world_grid_.SetVoxel(tree_base.x, 2, tree_base.z, 36u);
            (void)world_grid_.SetVoxel(tree_base.x, 3, tree_base.z, 36u);
        }

        // Multi-voxel furniture secondary cells (couch & bed)
        (void)world_grid_.SetVoxel(11, 1, 7, 48u);
        (void)world_grid_.SetVoxel(16, 1, 9, 23u);

        auto upsert_seed = [&](PlacedEntitySeed desired, bool force_override_coords = false) {
            for (auto& existing : seeds) {
                if (existing.entity_id == desired.entity_id) {
                    if (force_override_coords) {
                        existing.x = desired.x;
                        existing.y = desired.y;
                        existing.z = desired.z;
                    }
                    if (existing.voxel_material_id == 0u || force_override_coords) {
                        existing.voxel_material_id = desired.voxel_material_id;
                    }
                    if (existing.initial_item_id.empty() && !desired.initial_item_id.empty()) {
                        existing.initial_item_id  = desired.initial_item_id;
                        existing.initial_item_qty = desired.initial_item_qty;
                    }
                    return;
                }
            }
            seeds.push_back(std::move(desired));
        };

        // Ensure complete 6-room furniture set (23u, 40u..56u, 120u) across both Static and Procedural maps
        upsert_seed(PlacedEntitySeed{"entity.kitchen_fridge", "arch.refrigerator_larder", "room.kitchen_dining", "item.potable_water", 10, 1, 3, 12u, 40u, false});
        upsert_seed(PlacedEntitySeed{"entity.kitchen_induction_hearth", "arch.induction_hearth_stove", "room.kitchen_dining", "", 11, 1, 3, 0u, 41u, false});
        upsert_seed(PlacedEntitySeed{"entity.kitchen_sink_cabinet", "arch.kitchen_prep_sink_cabinet", "room.kitchen_dining", "", 12, 1, 3, 0u, 42u, false});
        upsert_seed(PlacedEntitySeed{"entity.dining_table", "arch.dining_table_set", "room.kitchen_dining", "", 10, 1, 5, 0u, 43u, false});
        upsert_seed(PlacedEntitySeed{"entity.office_workstation", "arch.homelab_cad_workstation", "room.office_homelab", "", 13, 1, 3, 0u, 120u, false});
        upsert_seed(PlacedEntitySeed{"entity.office_bookshelf", "arch.reference_archive_shelf", "room.office_homelab", "", 14, 1, 3, 0u, 44u, false});
        upsert_seed(PlacedEntitySeed{"entity.node0_server_rack", "arch.sovereign_node_rack", "zone.interior_hallways", "", 12, 1, 6, 0u, 0u, false});
        upsert_seed(PlacedEntitySeed{"entity.bathroom_shower", "arch.warm_shower_stall", "room.bathroom", "", 16, 1, 3, 0u, 45u, false});
        upsert_seed(PlacedEntitySeed{"entity.bathroom_toilet", "arch.sanitation_toilet", "room.bathroom", "", 16, 1, 4, 0u, 46u, false});
        upsert_seed(PlacedEntitySeed{"entity.bathroom_sink", "arch.bathroom_vanity_sink", "room.bathroom", "", 15, 1, 3, 0u, 47u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_couch", "arch.living_room_couch", "room.living_space", "", 10, 1, 7, 0u, 48u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_hifi_left", "arch.acoustic_sound_system", "room.living_space", "", 11, 1, 9, 0u, 50u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_media_tv", "arch.media_display_console", "room.living_space", "", 12, 1, 9, 0u, 49u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_hifi_right", "arch.acoustic_sound_system", "room.living_space", "", 13, 1, 9, 0u, 50u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_bed", "arch.insulated_bed_mattress", "room.bedroom", "", 15, 1, 9, 0u, 23u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_nightstand", "arch.bedside_nightstand", "room.bedroom", "", 16, 1, 8, 0u, 51u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_wardrobe", "arch.timber_wardrobe", "room.bedroom", "", 14, 1, 9, 0u, 52u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_mirror", "arch.standing_mirror", "room.bedroom", "", 14, 1, 8, 0u, 53u, false});
        upsert_seed(PlacedEntitySeed{"entity.garage_workbench", "arch.woodshop_joinery_workbench", "room.attached_garage", "", 9, 1, 13, 0u, 54u, false});
        upsert_seed(PlacedEntitySeed{"entity.garage_tool_wall", "arch.hand_tool_pegboard", "room.attached_garage", "", 10, 1, 13, 0u, 55u, false});
        upsert_seed(PlacedEntitySeed{"entity.garage_material_rack", "arch.garage_lumber_and_seed_rack", "room.attached_garage", "item.cedar_plank", 11, 1, 13, 14u, 56u, false});
        upsert_seed(PlacedEntitySeed{"entity.exterior_hose_spigot", "arch.exterior_water_spigot", "zone.fenced_backyard", "", 18, 1, 5, 0u, 0u, false});
        upsert_seed(PlacedEntitySeed{"tool.tiffin_carrier", "arch.hauling_tool_tiffin_carrier", "room.kitchen_dining", "tiffin_carrier", 12, 1, 4, 1u, 0u, false});

        // Physical garage hauling tools placed as 3D SDF voxels inside the garage floor bay:
        // 70u Wheelbarrow at (11, 1, 11), 71u Bucket & Watering Can at (9, 1, 12) / (10, 1, 12), 72u Hand Dolly at (11, 1, 12)
        upsert_seed(PlacedEntitySeed{"tool.wheelbarrow", "arch.hauling_tool_wheelbarrow", "room.attached_garage", "wheelbarrow", 11, 1, 11, 1u, kVoxelMatWheelbarrow, false}, true);
        upsert_seed(PlacedEntitySeed{"tool.galvanized_bucket", "arch.hauling_tool_bucket", "room.attached_garage", "bucket", 9, 1, 12, 1u, kVoxelMatLiquidVessel, false}, true);
        upsert_seed(PlacedEntitySeed{"tool.watering_can", "arch.hauling_tool_watering_can", "room.attached_garage", "watering_can", 10, 1, 12, 1u, kVoxelMatLiquidVessel, false}, true);
        upsert_seed(PlacedEntitySeed{"tool.hand_dolly", "arch.hauling_tool_hand_dolly", "room.attached_garage", "hand_dolly", 11, 1, 12, 1u, kVoxelMatHandDolly, false}, true);

        for (const auto& s : seeds) {
            if (s.voxel_material_id != 0u) {
                (void)world_grid_.SetVoxel(s.x, s.y, s.z, s.voxel_material_id);
            }
        }
    }

    void SpawnEntitiesFromSeeds(const std::vector<PlacedEntitySeed>& seeds) {
        for (const auto& seed : seeds) {
            SpawnSingleEntity(seed);
        }
    }

    flecs::entity SpawnSingleEntity(const PlacedEntitySeed& seed) {
        flecs::entity e = ecs_.entity();
        const uint64_t uid = ++next_entity_uid_;

        EntitySpatialMetaComponent meta{};
        meta.entity_id          = seed.entity_id;
        meta.archetype_id       = seed.archetype_id;
        meta.room_tag           = seed.room_tag;
        meta.entity_uid         = uid;
        meta.x                  = seed.x;
        meta.y                  = seed.y;
        meta.z                  = seed.z;
        meta.parked_material_id = seed.voxel_material_id;
        meta.is_parked_in_world = true;

        if (seed.archetype_id == "arch.hauling_tool_wheelbarrow") {
            meta.hauling_tool_id = "wheelbarrow";
        } else if (seed.archetype_id == "arch.hauling_tool_bucket") {
            meta.hauling_tool_id = "bucket";
        } else if (seed.archetype_id == "arch.hauling_tool_watering_can") {
            meta.hauling_tool_id = "watering_can";
        } else if (seed.archetype_id == "arch.hauling_tool_hand_dolly") {
            meta.hauling_tool_id = "hand_dolly";
        } else if (seed.archetype_id == "arch.hauling_tool_tiffin_carrier") {
            meta.hauling_tool_id = "tiffin_carrier";
        }

        const GridCoord stand = FindBestAdjacentStandTile(seed.x, seed.y, seed.z);
        meta.stand_x = stand.x;
        meta.stand_y = stand.y;
        meta.stand_z = stand.z;

        InventoryComponent inv{};
        if (!seed.initial_item_id.empty() && seed.initial_item_qty > 0u && meta.hauling_tool_id.empty()) {
            inv.AddItem(seed.initial_item_id, seed.initial_item_qty);
        }
        if (seed.entity_id == "entity.kitchen_fridge") {
            if (!inv.HasItem("item.potable_water")) inv.AddItem("item.potable_water", 12u);
            inv.AddItem("item.mirepoix_roots", 2u);
            inv.AddItem("item.split_peas_dry", 2u);
        } else if (seed.entity_id == "entity.garage_material_rack") {
            if (!inv.HasItem("item.cedar_plank")) inv.AddItem("item.cedar_plank", 14u);
            inv.AddItem("item.pea_seeds_heirloom", 4u);
            inv.AddItem("item.l2_soil_probe", 1u);
            inv.AddItem("item.l2_irrigation_valve", 1u);
            inv.AddItem("item.l2_culinary_rtd_controller", 1u);
        }

        PropertyBagComponent props{};
        props.Set("voxel_x", seed.x, "m");
        props.Set("voxel_y", seed.y, "m");
        props.Set("voxel_z", seed.z, "m");
        if (seed.archetype_id == "arch.raised_garden_bed") {
            props.Set("bed_stage", 0, "stage");
            props.Set("l2_probe_installed", 0, "flag");
            props.Set("l2_valve_installed", 0, "flag");
        } else if (seed.archetype_id == "arch.induction_hearth_stove" ||
                   seed.archetype_id == "arch.kitchen_prep_sink_cabinet") {
            props.Set("hearth_stage", 0, "stage");
            props.Set("l2_culinary_installed", 0, "flag");
        }

        SensorAttachmentComponent sensor{};
        sensor.sensor_node_id      = static_cast<uint32_t>(uid);
        sensor.poll_interval_sim_s = 10u;
        sensor.has_l2_sensor       = seed.has_l2_sensor; // Strictly false on Day-1 clean slate!
        sensor.actuator_enabled    = true;

        e.set<EntitySpatialMetaComponent>(std::move(meta));
        e.set<InventoryComponent>(std::move(inv));
        e.set<PropertyBagComponent>(std::move(props));
        e.set<SensorAttachmentComponent>(sensor);

        if (seed.archetype_id == "arch.induction_hearth_stove") {
            ThermalVesselRegisters vessel{};
            vessel.core_temp_mk          = clock_.AmbientTempMilliKelvin();
            vessel.target_cutoff_temp_mk = 368150u; // 95 C gentle simmer cutoff
            e.set<ThermalVesselRegisters>(vessel);
        }
        if (seed.archetype_id == "arch.raised_garden_bed" || seed.archetype_id == "arch.thermophilic_compost_drum") {
            SoilCellRegisters soil = (seed.archetype_id == "arch.raised_garden_bed")
                                         ? MakeDegradedSuburbanSoilBaseline(clock_.AmbientTempMilliKelvin())
                                         : SoilCellRegisters{};
            if (seed.archetype_id == "arch.thermophilic_compost_drum") {
                soil.moisture_vwc_bp   = 2600u;
                soil.soil_temp_mk      = clock_.AmbientTempMilliKelvin();
                soil.nitrogen_ppm      = 38u;
                soil.phosphorus_ppm    = 24u;
                soil.potassium_ppm     = 125u;
                soil.organic_carbon_bp = 1200u;
                soil.ph_centi          = 655u;
                soil.crop_planted      = 0u;
            }
            e.set<SoilCellRegisters>(soil);
            if (seed.archetype_id == "arch.raised_garden_bed") {
                GardenBedHealthState health{};
                health.skill_tier = steward_agronomy_skill_tier_;
                e.set<GardenBedHealthState>(health);
            }
        }

        map_entities_.push_back(e);

        // Register pure-integer spatial affordance descriptors into 8x8x8 dm AffordanceSpatialHashGrid (STORY-2.3)
        if (const EntityArchetypeDef* arch_def = registry_.FindArchetype(seed.archetype_id)) {
            for (const std::string& aid : arch_def->affordance_ids) {
                const AffordanceDef* a_def = registry_.FindAffordance(aid);
                AffordanceDescriptor desc{};
                desc.affordance_hash = ai::HashAffordanceId(aid);
                desc.entity_uid      = uid;
                desc.transform       = AffordanceSpatialTransformMm{
                    seed.x * 1000,
                    seed.y * 1000,
                    seed.z * 1000,
                    meta.stand_x,
                    meta.stand_y,
                    meta.stand_z
                };
                if (a_def != nullptr) {
                    desc.exergy_cost_uj  = static_cast<int64_t>(a_def->duration_sim_s) * 1'000LL;
                    desc.caloric_cost_uj = static_cast<int64_t>(a_def->duration_sim_s) * 250LL;
                    desc.requires_tool   = (!a_def->input_item_id.empty() || !a_def->output_item_id.empty()) ? 1u : 0u;
                    desc.valence_bp      = static_cast<int32_t>(a_def->drive_delta_bp);
                    if (a_def->drive_satisfied == "hunger" || a_def->drive_satisfied == "leisure" ||
                        a_def->drive_satisfied == "energy" || a_def->drive_satisfied == "introspection") {
                        desc.category_mask |= AffordanceCategoryMask::RESTORATIVE;
                    } else if (desc.requires_tool != 0u) {
                        desc.category_mask |= AffordanceCategoryMask::HAULING_WORK;
                    }
                }
                desc.occupied = 1u;
                (void)spatial_affordance_grid_.InsertOrUpdate(desc);
            }
        }
        if (seed.archetype_id == "arch.induction_hearth_stove") {
            (void)RegisterSpatialThermalEmitter(
                uid,
                seed.x * 1000,
                seed.y * 1000,
                seed.z * 1000,
                meta.stand_x,
                meta.stand_y,
                meta.stand_z,
                313'150u
            );
        } else if (seed.archetype_id == "arch.woodshop_joinery_workbench") {
            AffordanceDescriptor bench_desc{};
            bench_desc.affordance_hash = ai::HashAffordanceId("aff.craft_masterwork_artifact");
            bench_desc.entity_uid      = uid;
            bench_desc.transform       = AffordanceSpatialTransformMm{
                seed.x * 1000,
                seed.y * 1000,
                seed.z * 1000,
                meta.stand_x,
                meta.stand_y,
                meta.stand_z
            };
            bench_desc.category_mask   = AffordanceCategoryMask::FABRICATION_BENCH;
            bench_desc.utility_base_bp = 7000u;
            bench_desc.occupied        = 1u;
            (void)spatial_affordance_grid_.InsertOrUpdate(bench_desc);
        }
        return e;
    }

    void SetKitchenHearthStage(int64_t stage) {
        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() || !e.has<PropertyBagComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (m.archetype_id == "arch.induction_hearth_stove" ||
                m.archetype_id == "arch.kitchen_prep_sink_cabinet") {
                e.get_mut<PropertyBagComponent>().Set("hearth_stage", stage, "stage");
            }
        }
    }

    [[nodiscard]] std::string FindActiveBpmnTaskForAffordance(std::string_view aff_id) const {
        for (const auto& [mapped_aff, l4_task_id] : active_bpmn_affordance_to_task_) {
            if (mapped_aff == aff_id) {
                return l4_task_id;
            }
        }
        return {};
    }

    // Re-binds live Flecs component addresses into VirtualPinBus so table reallocations never leave stale pointers.
    void RefreshVirtualPinBusEndpoints() {
        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() || !e.has<SensorAttachmentComponent>()) {
                continue;
            }
            const auto& meta   = e.get<EntitySpatialMetaComponent>();
            const auto* sensor = &e.get<SensorAttachmentComponent>();
            if (e.has<SoilCellRegisters>()) {
                uint8_t c_code = kCultivarCodeUnset;
                if (meta.archetype_id == "arch.raised_garden_bed") {
                    c_code = active_cultivar_code_;
                    if (e.has<PropertyBagComponent>()) {
                        const int64_t stored = e.get<PropertyBagComponent>().Get(
                            "cultivar_code",
                            static_cast<int64_t>(active_cultivar_code_)
                        );
                        if (stored >= 0 && stored <= 3) {
                            c_code = static_cast<uint8_t>(stored);
                        }
                    }
                }
                pin_bus_.BindSoilEntity(
                    meta.entity_uid,
                    sensor,
                    &e.get_mut<SoilCellRegisters>(),
                    kDefaultIrrigationFlowMlPerSec,
                    c_code
                );
            }
            if (e.has<ThermalVesselRegisters>()) {
                pin_bus_.BindThermalEntity(meta.entity_uid, sensor, &e.get_mut<ThermalVesselRegisters>());
            }
        }
    }

    [[nodiscard]] GridCoord FindBestAdjacentStandTile(int32_t vx, int32_t vy, int32_t vz) const noexcept {
        if (detail::IsVoxelPassableForAgent(world_grid_.GetVoxel(vx, vy, vz))) {
            return GridCoord{vx, vy, vz};
        }
        constexpr std::array<std::pair<int32_t, int32_t>, 4> kDirs = {
            std::pair<int32_t, int32_t>{0, 1},
            std::pair<int32_t, int32_t>{0, -1},
            std::pair<int32_t, int32_t>{-1, 0},
            std::pair<int32_t, int32_t>{1, 0}
        };
        for (const auto [dx, dz] : kDirs) {
            const int32_t nx = vx + dx;
            const int32_t nz = vz + dz;
            if (world_grid_.InBounds(nx, vy, nz) &&
                detail::IsVoxelPassableForAgent(world_grid_.GetVoxel(nx, vy, nz)) &&
                world_grid_.GetVoxel(nx, 0, nz) != MAT_VOXEL_AIR) {
                return GridCoord{nx, vy, nz};
            }
        }
        return GridCoord{vx, vy, vz};
    }

    // Map-agnostic 2D/ground-floor BFS pathfinder over WorldGrid using pre-reserved scratch buffers (zero steady-state alloc).
    void ComputePathIntoBuffer(GridCoord start, GridCoord goal, std::vector<GridCoord>& path) const {
        path.clear();
        start.y = 1;
        goal.y  = 1;
        if (!world_grid_.InBounds(goal.x, 1, goal.z)) {
            return;
        }
        if (!detail::IsVoxelPassableForAgent(world_grid_.GetVoxel(goal.x, 1, goal.z))) {
            goal = FindBestAdjacentStandTile(goal.x, 1, goal.z);
        }
        if (start == goal) {
            path.push_back(goal);
            return;
        }

        const int32_t min_x = world_grid_.MinX();
        const int32_t min_z = world_grid_.MinZ();
        const int32_t sx    = (world_grid_.MaxX() - min_x) + 1;
        const int32_t sz    = (world_grid_.MaxZ() - min_z) + 1;
        const auto    idx_of = [&](int32_t x, int32_t z) -> size_t {
            return static_cast<size_t>((z - min_z) * sx + (x - min_x));
        };

        const size_t total = static_cast<size_t>(sx * sz);
        bfs_parent_buf_.assign(total, -1);
        bfs_visited_buf_.assign(total, 0u);
        bfs_queue_buf_.clear();

        if (!world_grid_.InBounds(start.x, 1, start.z)) {
            path.push_back(goal);
            return;
        }
        const size_t start_idx = idx_of(start.x, start.z);
        bfs_visited_buf_[start_idx] = 1u;
        bfs_queue_buf_.push_back(start);

        constexpr std::array<std::pair<int32_t, int32_t>, 4> kNeighbors = {
            std::pair<int32_t, int32_t>{1, 0},
            std::pair<int32_t, int32_t>{-1, 0},
            std::pair<int32_t, int32_t>{0, 1},
            std::pair<int32_t, int32_t>{0, -1}
        };

        bool   found  = false;
        size_t q_head = 0u;
        while (q_head < bfs_queue_buf_.size()) {
            const GridCoord cur = bfs_queue_buf_[q_head++];
            if (cur.x == goal.x && cur.z == goal.z) {
                found = true;
                break;
            }
            const int32_t cur_flat = static_cast<int32_t>(idx_of(cur.x, cur.z));
            for (const auto [dx, dz] : kNeighbors) {
                const int32_t nx = cur.x + dx;
                const int32_t nz = cur.z + dz;
                if (!world_grid_.InBounds(nx, 1, nz)) {
                    continue;
                }
                const size_t n_idx = idx_of(nx, nz);
                if (bfs_visited_buf_[n_idx] != 0u) {
                    continue;
                }
                if (world_grid_.GetVoxel(nx, 0, nz) == MAT_VOXEL_AIR) {
                    continue;
                }
                if (!detail::IsVoxelPassableForAgent(world_grid_.GetVoxel(nx, 1, nz))) {
                    continue;
                }
                bfs_visited_buf_[n_idx] = 1u;
                bfs_parent_buf_[n_idx]  = cur_flat;
                bfs_queue_buf_.push_back(GridCoord{nx, 1, nz});
            }
        }

        if (!found) {
            path.push_back(goal);
            return;
        }

        int32_t trace = static_cast<int32_t>(idx_of(goal.x, goal.z));
        while (trace >= 0 && static_cast<size_t>(trace) != start_idx) {
            const int32_t tx = min_x + (trace % sx);
            const int32_t tz = min_z + (trace / sx);
            path.push_back(GridCoord{tx, 1, tz});
            trace = bfs_parent_buf_[static_cast<size_t>(trace)];
        }
        std::reverse(path.begin(), path.end());
    }

    [[nodiscard]] std::vector<GridCoord> ComputePathOnWorldGrid(GridCoord start, GridCoord goal) const {
        std::vector<GridCoord> path;
        ComputePathIntoBuffer(start, goal, path);
        return path;
    }

    [[nodiscard]] flecs::entity FindEntityById(std::string_view entity_id) const {
        if (entity_id.empty()) {
            return flecs::entity::null();
        }
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>()) {
                if (e.get<EntitySpatialMetaComponent>().entity_id == entity_id) {
                    return e;
                }
            }
        }
        return flecs::entity::null();
    }

    [[nodiscard]] flecs::entity FindEntityByArchetype(std::string_view archetype_id) const {
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>()) {
                if (e.get<EntitySpatialMetaComponent>().archetype_id == archetype_id) {
                    return e;
                }
            }
        }
        return flecs::entity::null();
    }

    [[nodiscard]] flecs::entity FindEntityAtVoxel(int32_t vx, int32_t vy, int32_t vz) const {
        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (!m.is_parked_in_world) {
                continue;
            }
            if (m.x == vx && m.y == vy && m.z == vz) {
                return e;
            }
            // Multi-voxel couch/bed/coop secondary cell resolution
            if (m.archetype_id == "arch.living_room_couch" && vx == m.x + 1 && vy == m.y && vz == m.z) {
                return e;
            }
            if (m.archetype_id == "arch.insulated_bed_mattress" && vx == m.x + 1 && vy == m.y && vz == m.z) {
                return e;
            }
            if (m.archetype_id == "arch.poultry_coop" && vx == m.x && vy == m.y && vz == m.z + 1) {
                return e;
            }
        }
        return flecs::entity::null();
    }

    // Dynamically discovers an open unpaved yard plot in WorldGrid (no hardcoded build coordinates).
    [[nodiscard]] GridCoord FindOpenBackyardPlot(int32_t prefer_z_min = 4, int32_t prefer_z_max = 12) const noexcept {
        for (int32_t x = 19; x <= 23; ++x) {
            for (int32_t z = prefer_z_min; z <= prefer_z_max; ++z) {
                if (!world_grid_.InBounds(x, 1, z)) {
                    continue;
                }
                const uint16_t ground = world_grid_.GetVoxel(x, 0, z);
                const uint16_t above  = world_grid_.GetVoxel(x, 1, z);
                if ((ground == MAT_SURFACE_LAWN_OR_FLOOR || ground == STRATA_TOPSOIL_LOAM) &&
                    above == MAT_VOXEL_AIR) {
                    return GridCoord{x, 1, z};
                }
            }
        }
        return GridCoord{20, 1, 6};
    }

public:
    // Consults HaulingPhysics::EvaluateHaulPlan to determine if an affordance requires a garage hauling tool.
    struct ResolvedHaulRequirement {
        std::string              tool_entity_id{};
        std::string              tool_id{};
        std::string              ui_note{};
        uint32_t                 effective_speed_bp{kNominalWalkSpeedBp};
        bool                     needs_tool_fetch{false};
        [[maybe_unused]] uint8_t pad_[3]{0u, 0u, 0u};
    };

    [[nodiscard]] const AffordanceDef* FindAffordanceNoAlloc(std::string_view aff_id) const noexcept {
        for (const AffordanceDef& a : registry_.Affordances()) {
            if (a.affordance_id == aff_id) {
                return &a;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const ItemDef* FindItemNoAlloc(std::string_view item_id) const noexcept {
        for (const ItemDef& it : registry_.Items()) {
            if (it.item_id == item_id) {
                return &it;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const HaulingToolDef* FindHaulingToolNoAlloc(std::string_view tool_id) const noexcept {
        for (const HaulingToolDef& t : registry_.HaulingTools()) {
            if (t.tool_id == tool_id) {
                return &t;
            }
        }
        return nullptr;
    }

    [[nodiscard]] ResolvedHaulRequirement EvaluateAffordanceHaulRequirement(
        const AffordanceDef& aff,
        int32_t              target_x,
        int32_t              target_z,
        bool                 build_ui_note = true
    ) const {
        ResolvedHaulRequirement req{};
        const ItemDef*          governing_item = nullptr;
        uint32_t                governing_qty  = 0u;

        if (!aff.input_item_id.empty() && aff.input_qty > 0u) {
            governing_item = build_ui_note ? registry_.FindItem(aff.input_item_id) : FindItemNoAlloc(aff.input_item_id);
            governing_qty  = aff.input_qty;
        }
        if (!aff.output_item_id.empty() && aff.output_qty > 0u) {
            const ItemDef* out_item = build_ui_note ? registry_.FindItem(aff.output_item_id) : FindItemNoAlloc(aff.output_item_id);
            if (out_item != nullptr &&
                (governing_item == nullptr ||
                 out_item->matter_phase == MatterPhase::LIQUID ||
                 out_item->matter_phase == MatterPhase::GRANULAR_PARTICULATE ||
                 out_item->unit_mass_g > kBarehandMaxSolidLiftMassG)) {
                governing_item = out_item;
                governing_qty  = aff.output_qty;
            }
        }
        if (governing_item == nullptr || governing_qty == 0u) {
            return req;
        }

        const bool path_is_paved = world_grid_.IsPathPavedOrGraded(target_x, target_z);
        const HaulingToolDef* currently_equipped = steward_equipped_tool_.ResolveTool(registry_);
        const HaulEvaluation  cur_eval = EvaluateHaulPlan(*governing_item, governing_qty, currently_equipped, path_is_paved);

        if (currently_equipped != nullptr &&
            cur_eval.feasibility == HaulFeasibility::FEASIBLE) {
            req.effective_speed_bp = cur_eval.effective_speed_bp;
            req.tool_id            = currently_equipped->tool_id;
            if (build_ui_note) {
                req.ui_note = "Equipped " + currently_equipped->display_name;
            }
            return req;
        }

        const uint64_t total_mass_kg =
            (static_cast<uint64_t>(governing_item->unit_mass_g) * static_cast<uint64_t>(governing_qty)) / 1000ULL;

        const bool wants_tool =
            (governing_item->matter_phase == MatterPhase::LIQUID) ||
            (governing_item->matter_phase == MatterPhase::GRANULAR_PARTICULATE && total_mass_kg >= 5ULL) ||
            (governing_item->unit_mass_g > kBarehandMaxSolidLiftMassG);

        if (!wants_tool && IsHaulPossible(cur_eval.feasibility)) {
            req.effective_speed_bp = cur_eval.effective_speed_bp;
            return req;
        }

        // Search live parked hauling tool entities on the parcel for the best physical match
        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (m.hauling_tool_id.empty() || !m.is_parked_in_world) {
                continue;
            }
            const HaulingToolDef* cand_def = build_ui_note
                ? registry_.FindHaulingTool(m.hauling_tool_id)
                : FindHaulingToolNoAlloc(m.hauling_tool_id);
            if (cand_def == nullptr) {
                continue;
            }
            // Prefer watering_can for garden irrigation, tiffin_carrier for soup sharing, hand_dolly on paved slab, wheelbarrow on yard
            if (aff.affordance_id == "aff.water_garden_manual" && m.hauling_tool_id != "watering_can" && m.hauling_tool_id != "bucket") {
                continue;
            }
            if (aff.affordance_id == "aff.pack_and_deliver_tiffins" && m.hauling_tool_id != "tiffin_carrier") {
                continue;
            }
            const HaulEvaluation eval = EvaluateHaulPlan(*governing_item, governing_qty, cand_def, path_is_paved);
            if (eval.feasibility == HaulFeasibility::FEASIBLE) {
                req.tool_entity_id     = m.entity_id;
                req.tool_id            = m.hauling_tool_id;
                req.effective_speed_bp = eval.effective_speed_bp;
                req.needs_tool_fetch   = true;
                if (build_ui_note) {
                    if (governing_item->matter_phase == MatterPhase::LIQUID) {
                        req.ui_note = "Requires " + cand_def->display_name + " (Liquid)";
                    } else {
                        req.ui_note = "Uses " + cand_def->display_name + " (" + std::to_string(std::max<uint64_t>(1ULL, total_mass_kg)) + " kg)";
                    }
                }
                return req;
            }
        }
        return req;
    }

    [[nodiscard]] ai::SocraticActionContext BuildStewardSocraticContext(
        std::string_view affordance_id,
        const AffordanceDef& aff,
        const ResolvedHaulRequirement& haul_req,
        uint32_t player_nudge_bp = ai::kDefaultPlayerNudgeBp
    ) const noexcept {
        ai::SocraticActionContext ctx{};
        ctx.affordance_hash     = ai::HashAffordanceId(affordance_id);
        ctx.agent_kind          = ai::AgentArchetypeKind::FOUNDER_01;
        ctx.stress_bp           = steward_stress_bp_;
        ctx.player_nudge_bp     = player_nudge_bp;
        ctx.monotony_penalty_bp = steward_monotony_ring_.ComputeMonotonyPenaltyBp(ctx.affordance_hash);

        if (affordance_id == "aff.look" || affordance_id == kAffordanceLookId ||
            affordance_id == "aff.inspect" || affordance_id == kAffordanceInspectId) {
            ctx.context_flags |= ai::SocraticContextFlags::EXEMPT_OBSERVE;
            return ctx;
        }

        const bool is_restorative =
            (affordance_id == "aff.sleep_in_bed" ||
             affordance_id == "aff.eat_nourished_meal" ||
             affordance_id == "aff.take_warm_shower" ||
             affordance_id == "aff.decompress_living_room");
        const bool is_study_or_pickup =
            (affordance_id == "aff.study_at_workstation" ||
             affordance_id == "aff.study_agronomy_field_guide" ||
             affordance_id == "aff.pickup_hauling_tool");

        // Pillar 1: Ability ("Can you do this?")
        if ((affordance_id == "aff.mill_raised_bed_frame" && !plot_scope_defined_) ||
            (!aff.required_capability_tag.empty() && !steward_caps_.HasCapability(aff.required_capability_tag))) {
            ctx.pillars.ability_bp = 0u;
        } else {
            uint32_t ability = ai::kBpScale;
            if (!is_restorative && steward_drives_.energy_bp < 2500u) {
                ability = std::max(1000u, 1000u + steward_drives_.energy_bp);
            }
            const bool is_physical_task =
                haul_req.needs_tool_fetch ||
                detail::IsWorkflowGovernedAffordance(affordance_id) ||
                affordance_id == "aff.excavate_earthwork_tile";
            if (is_physical_task && steward_minor_sprain_remaining_sim_s_ > 0u) {
                ability = (ability > 4500u) ? (ability - 4500u) : 1000u;
                ability = std::max(1000u, ability);
            }
            if ((socratic_infra_flags_ & SocraticInfraFlags::TAU_ASSISTIVE_TOOLS) != 0u && ability > 0u) {
                ability = std::max(ability, 4500u);
            }
            ctx.pillars.ability_bp = ability;
        }

        // Pillar 2: Skill / Knowledge ("Do you know how to do this?")
        if (is_restorative || is_study_or_pickup) {
            ctx.pillars.skill_bp = ai::kBpScale;
        } else if (steward_agronomy_skill_tier_ == AgronomySkillTier::L2_AUTOMATED) {
            ctx.pillars.skill_bp = 9500u;
        } else if (steward_agronomy_skill_tier_ == AgronomySkillTier::EXPERIENCED) {
            ctx.pillars.skill_bp = 7800u;
        } else {
            uint32_t skill = std::min(3400u, 2200u + steward_skill_xp_bp_);
            if ((socratic_infra_flags_ & SocraticInfraFlags::ALPHA_EINK_CARDS) != 0u) {
                skill = std::min(ai::kBpScale, skill + 2500u);
            }
            ctx.pillars.skill_bp = skill;
        }

        // Pillar 3: Will ("Do you want to do this?")
        if (is_restorative) {
            uint32_t need_bp = 3000u;
            if (affordance_id == "aff.eat_nourished_meal") {
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, steward_drives_.hunger_bp);
            } else if (affordance_id == "aff.sleep_in_bed") {
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, steward_drives_.energy_bp);
            } else {
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, steward_drives_.leisure_bp);
            }
            ctx.pillars.will_bp = std::clamp(7500u + (need_bp / 4u), 7500u, ai::kBpScale);
        } else {
            ctx.pillars.will_bp = std::clamp(
                3500u + (steward_drives_.energy_bp / 3u) + (steward_drives_.leisure_bp / 4u),
                2500u,
                9000u
            );
        }

        if (steward_drives_.hunger_bp < 2000u) {
            ctx.context_flags |= ai::SocraticContextFlags::STARVATION_EMERGENCY;
        }
        if (steward_stress_bp_ >= 7000u || steward_drives_.energy_bp < 1500u) {
            ctx.context_flags |= ai::SocraticContextFlags::BURNED_OUT;
        }

        ctx.environmental_hazard_bp = environmental_hazard_bp_;
        if (environmental_hazard_bp_ >= 5000u ||
            (!is_restorative &&
             (steward_drives_.hydration_bp < 800u || CurrentAmbientTempMilliKelvin() <= 273150u))) {
            ctx.context_flags |= ai::SocraticContextFlags::LETHAL_MORTALITY_THREAT;
            if (ctx.environmental_hazard_bp < 5000u) {
                ctx.environmental_hazard_bp = 6000u;
            }
        }

        // Pillar 4: Judgment ("Is this the right thing to do?")
        uint32_t judgment = 8800u;
        const CalendarTimestamp cal = clock_.CurrentCalendar();
        const bool is_quiet_hours = (cal.hour >= 22u || cal.hour < 6u) || quiet_hours_override_for_test_;
        const bool is_loud_task =
            (affordance_id == "aff.mill_raised_bed_frame" ||
             affordance_id == "aff.assemble_compost_and_kiln" ||
             affordance_id == "aff.build_poultry_coop" ||
             affordance_id == "aff.fulfill_l7_woodwork" ||
             affordance_id == "aff.pyrolyze_and_quench_biochar");
        if (is_quiet_hours && is_loud_task) {
            ctx.context_flags |= ai::SocraticContextFlags::QUIET_SHIELD_ACTIVE;
            judgment = 1800u;
        }
        if ((socratic_infra_flags_ & SocraticInfraFlags::ZERO_CANARY_PREVIEW) != 0u) {
            judgment = std::min(ai::kBpScale, judgment + 1500u);
        }
        ctx.pillars.judgment_bp = judgment;

        return ctx;
    }

    [[nodiscard]] ai::SocraticResolutionOutcome EvaluatePlayerNudge(
        std::string_view affordance_id,
        const AffordanceDef& aff,
        const ResolvedHaulRequirement& haul_req,
        uint32_t nudge_bp = ai::kDefaultPlayerNudgeBp
    ) noexcept {
        const ai::SocraticActionContext ctx =
            BuildStewardSocraticContext(affordance_id, aff, haul_req, nudge_bp);
        last_socratic_outcome_ = ai::ResolveSocraticAction(ctx, steward_personality_, socratic_rng_state_);
        return last_socratic_outcome_;
    }

    bool StartAffordanceExecution(
        std::string_view affordance_id,
        std::string_view target_entity_id,
        int32_t          vx,
        int32_t          vy,
        int32_t          vz
    ) {
        if (affordance_id == "aff.look" || affordance_id == kAffordanceLookId) {
            AffordanceDef observe_aff{};
            observe_aff.affordance_id = std::string(affordance_id);
            observe_aff.label         = "Look";
            (void)EvaluatePlayerNudge(
                observe_aff.affordance_id, observe_aff, ResolvedHaulRequirement{}, ai::kDefaultPlayerNudgeBp
            );
            flecs::entity target = !target_entity_id.empty() ? FindEntityById(target_entity_id) : FindEntityAtVoxel(vx, vy, vz);
            if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
                const auto* arch = registry_.FindArchetype(target.get<EntitySpatialMetaComponent>().archetype_id);
                if (arch != nullptr) {
                    inner_thought_ = arch->look_description;
                }
            }
            return true;
        }

        const AffordanceDef* aff = registry_.FindAffordance(affordance_id);
        AffordanceDef        fallback_aff{};
        if (aff == nullptr) {
            fallback_aff.affordance_id  = std::string(affordance_id);
            fallback_aff.label          = std::string(affordance_id);
            fallback_aff.duration_sim_s = 240u;
            aff                         = &fallback_aff;
        }

        flecs::entity target = !target_entity_id.empty() ? FindEntityById(target_entity_id) : FindEntityAtVoxel(vx, vy, vz);
        int32_t       tx     = vx;
        int32_t       ty     = std::max<int32_t>(1, vy);
        int32_t       tz     = vz;
        std::string   resolved_target_id(target_entity_id);

        if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
            const auto& m      = target.get<EntitySpatialMetaComponent>();
            resolved_target_id = m.entity_id;
            tx                 = m.stand_x;
            ty                 = m.stand_y;
            tz                 = m.stand_z;
        } else {
            const GridCoord stand = FindBestAdjacentStandTile(vx, 1, vz);
            tx = stand.x;
            ty = stand.y;
            tz = stand.z;
        }

        // For backyard assemblies fabricated from garage workbench, evaluate haul terrain at the backyard destination!
        int32_t haul_check_x = tx;
        int32_t haul_check_z = tz;
        if (affordance_id == "aff.assemble_compost_and_kiln" || affordance_id == "aff.build_poultry_coop") {
            const GridCoord yard_plot = FindOpenBackyardPlot(8, 13);
            haul_check_x = yard_plot.x;
            haul_check_z = yard_plot.z;
        } else if (affordance_id == "aff.fulfill_l7_woodwork") {
            haul_check_x = 7; // Paved concrete driveway apron -> selects Hand Dolly (72u)!
            haul_check_z = 12;
        }

        const ResolvedHaulRequirement haul_req = EvaluateAffordanceHaulRequirement(*aff, haul_check_x, haul_check_z);

        uint64_t resolved_target_uid = 0ULL;
        if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
            resolved_target_uid = target.get<EntitySpatialMetaComponent>().entity_uid;
        }
        const uint64_t aff_hash = ai::HashAffordanceId(aff->affordance_id);
        if (task_watchdog_.IsInBackoff(aff_hash, resolved_target_uid)) {
            inner_thought_.assign("Still cooling down before retrying that blocked spot.");
            return false;
        }

        // Evaluate Four Socratic Pillars via Gentle Autonomy (D-2); retire unconditional task-locking.
        const ai::SocraticResolutionOutcome socratic_outcome =
            EvaluatePlayerNudge(aff->affordance_id, *aff, haul_req, ai::kDefaultPlayerNudgeBp);
        if (socratic_outcome.acted == 0u) {
            if (affordance_id == "aff.mill_raised_bed_frame" && !plot_scope_defined_) {
                inner_thought_ = "Before I can mill and set the raised garden bed, please designate where (X, Z) and how big (W x L m) the backyard plot should be — right-click a backyard grass tile or use the Plot Scope card!";
            } else {
                inner_thought_ = FormatDiegeticSocraticThought(socratic_outcome, aff->label);
            }
            RecordHomesteadDrudgeryDrop(
                ai::AgentArchetypeKind::FOUNDER_01,
                socratic_outcome.consequence.override_flags
            );
            steward_autonomy_.player_task_locked = false;
            return false;
        }

        const bool is_observe =
            (affordance_id == "aff.inspect" || affordance_id == kAffordanceInspectId ||
             affordance_id == "aff.look" || affordance_id == kAffordanceLookId);
        if (!is_observe) {
            steward_monotony_ring_.RecordAction(aff_hash);
        }

        const GridCoord cur_grid{
            static_cast<int32_t>(std::lround(steward_pos_.x)),
            1,
            static_cast<int32_t>(std::lround(steward_pos_.z))
        };

        // Reset active_task_ fields in-place to preserve pre-reserved heap capacities.
        active_task_.socratic_consequence = socratic_outcome.consequence;
        active_task_.socratic_reason      = socratic_outcome.reason_code;
        active_task_.affordance_id.assign(aff->affordance_id);
        active_task_.label.assign(aff->label);
        active_task_.target_entity_id.assign(resolved_target_id);
        active_task_.required_tool_entity_id.clear();
        active_task_.required_tool_id.clear();
        active_task_.l4_task_id.assign(FindActiveBpmnTaskForAffordance(aff->affordance_id));
        active_task_.current_path.clear();
        active_task_.path_cursor          = 0u;
        active_task_.target_x             = tx;
        active_task_.target_y             = ty;
        active_task_.target_z             = tz;
        active_task_.walk_speed_bp        = (haul_req.effective_speed_bp > 0u) ? haul_req.effective_speed_bp : kNominalWalkSpeedBp;
        active_task_.stage                = TaskStage::IDLE;
        active_task_.auto_park_tool_after = false;

        const uint32_t base_capped_s = std::clamp(aff->duration_sim_s, 15u, 900u);
        const uint32_t scaled_ms = ComputeMasterworkScaledDurationMs(aff->affordance_id, base_capped_s * kSimMsPerSecond);
        active_task_.work_timer.Start(scaled_ms);

        GridCoord first_goal{tx, 1, tz};
        if (haul_req.needs_tool_fetch && !haul_req.tool_entity_id.empty()) {
            flecs::entity tool_ent = FindEntityById(haul_req.tool_entity_id);
            if (tool_ent.is_alive() && tool_ent.has<EntitySpatialMetaComponent>()) {
                const auto& tm              = tool_ent.get<EntitySpatialMetaComponent>();
                active_task_.required_tool_entity_id.assign(tm.entity_id);
                active_task_.required_tool_id.assign(tm.hauling_tool_id);
                active_task_.auto_park_tool_after = true;
                active_task_.stage                = TaskStage::WALK_TO_FETCH_TOOL;
                first_goal                        = GridCoord{tm.stand_x, 1, tm.stand_z};
                ComputePathIntoBuffer(cur_grid, first_goal, active_task_.current_path);
                active_task_.path_cursor          = 0u;
                inner_thought_.assign("Heading to the garage bay to grab the ");
                inner_thought_.append(tm.hauling_tool_id);
                inner_thought_.append(" first.");
            }
        } else if (socratic_outcome.reason_code != ai::SocraticReasonCode::ACTED_CLEAN) {
            inner_thought_ = FormatDiegeticSocraticThought(socratic_outcome, aff->label);
        }

        if (active_task_.stage == TaskStage::IDLE) {
            active_task_.stage = TaskStage::WALK_TO_STATION;
            ComputePathIntoBuffer(cur_grid, first_goal, active_task_.current_path);
            active_task_.path_cursor = 0u;
        }

        const uint32_t manhattan_d = static_cast<uint32_t>(
            std::abs(first_goal.x - cur_grid.x) + std::abs(first_goal.z - cur_grid.z)
        );
        const int32_t sx_mm = static_cast<int32_t>(std::lround(steward_pos_.x * 1000.0f));
        const int32_t sz_mm = static_cast<int32_t>(std::lround(steward_pos_.z * 1000.0f));
        epic2_runtime_.active_target_entity_uid      = resolved_target_uid;
        epic2_runtime_.active_intention_kind         = IntentionKind::PLAYER_ADVISORY;
        epic2_runtime_.active_whim_focus_restore_bp  = 0u;
        epic2_runtime_.active_whim_stress_drain_bp   = 0u;
        task_watchdog_.BeginTask(
            aff_hash,
            resolved_target_uid,
            std::max<uint32_t>(manhattan_d, static_cast<uint32_t>(active_task_.current_path.size())),
            sx_mm,
            sz_mm,
            static_cast<uint8_t>(active_task_.stage)
        );

        steward_autonomy_.player_task_locked = true;
        return true;
    }

    // Zero-allocation dispatch for bounded AdvisoryIntentionQueue & Personal Whim items inside steady-state ticks.
    bool DispatchIntentionSlotZeroAlloc(const AdvisoryIntentionSlot& slot) noexcept {
        if (slot.active == 0u || active_task_.stage != TaskStage::IDLE) {
            return false;
        }
        const std::string_view aff_id = slot.AffordanceIdView();
        const AffordanceDef* aff = FindAffordanceNoAlloc(aff_id);
        const AffordanceDef empty_aff{};
        const AffordanceDef& eff_aff = (aff != nullptr) ? *aff : empty_aff;

        const std::string_view target_view = slot.TargetEntityIdView();
        flecs::entity target = !target_view.empty()
            ? FindEntityById(target_view)
            : FindEntityAtVoxel(slot.target_x, slot.target_y, slot.target_z);
        int32_t  tx = slot.target_x;
        int32_t  ty = std::max<int32_t>(1, slot.target_y);
        int32_t  tz = slot.target_z;
        uint64_t target_uid = 0ULL;

        active_task_.target_entity_id.clear();
        if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
            const auto& m = target.get<EntitySpatialMetaComponent>();
            target_uid    = m.entity_uid;
            tx            = m.stand_x;
            ty            = m.stand_y;
            tz            = m.stand_z;
            active_task_.target_entity_id.assign(m.entity_id);
        } else {
            const GridCoord stand = FindBestAdjacentStandTile(tx, 1, tz);
            tx = stand.x;
            ty = stand.y;
            tz = stand.z;
            active_task_.target_entity_id.assign(target_view);
        }

        const uint64_t aff_hash = (slot.affordance_hash != 0ULL) ? slot.affordance_hash : ai::HashAffordanceId(aff_id);
        if (task_watchdog_.IsInBackoff(aff_hash, target_uid)) {
            return false;
        }

        const ResolvedHaulRequirement haul_req =
            EvaluateAffordanceHaulRequirement(eff_aff, tx, tz, false);
        const ai::SocraticResolutionOutcome socratic_outcome =
            EvaluatePlayerNudge(aff_id, eff_aff, haul_req, slot.nudge_bp);
        if (slot.kind != IntentionKind::PERSONAL_WHIM &&
            slot.kind != IntentionKind::STRANGE_MOOD_CRAFT &&
            socratic_outcome.acted == 0u) {
            inner_thought_.assign(FormatDiegeticSocraticThoughtView(socratic_outcome));
            RecordHomesteadDrudgeryDrop(
                ai::AgentArchetypeKind::FOUNDER_01,
                socratic_outcome.consequence.override_flags
            );
            steward_autonomy_.player_task_locked = false;
            return false;
        }

        steward_monotony_ring_.RecordAction(aff_hash);

        const GridCoord cur_grid{
            static_cast<int32_t>(std::lround(steward_pos_.x)),
            1,
            static_cast<int32_t>(std::lround(steward_pos_.z))
        };

        active_task_.socratic_consequence = socratic_outcome.consequence;
        active_task_.socratic_reason      = socratic_outcome.reason_code;
        active_task_.affordance_id.assign(aff_id);
        active_task_.label.assign(slot.LabelView().empty() ? aff_id : slot.LabelView());
        active_task_.required_tool_entity_id.clear();
        active_task_.required_tool_id.clear();
        active_task_.l4_task_id.clear();
        active_task_.current_path.clear();
        active_task_.path_cursor          = 0u;
        active_task_.target_x             = tx;
        active_task_.target_y             = ty;
        active_task_.target_z             = tz;
        active_task_.walk_speed_bp        = (haul_req.effective_speed_bp > 0u) ? haul_req.effective_speed_bp : kNominalWalkSpeedBp;
        active_task_.auto_park_tool_after = false;

        const uint32_t base_dur_s   = (aff != nullptr) ? aff->duration_sim_s : 180u;
        const uint32_t capped_sim_s = (slot.kind == IntentionKind::PERSONAL_WHIM)
            ? std::clamp(base_dur_s, 15u, 300u)
            : std::clamp(base_dur_s, 15u, 900u);
        const uint32_t scaled_ms = ComputeMasterworkScaledDurationMs(aff_id, capped_sim_s * kSimMsPerSecond);
        active_task_.work_timer.Start(scaled_ms);

        GridCoord first_goal{tx, 1, tz};
        active_task_.stage = TaskStage::WALK_TO_STATION;
        if (haul_req.needs_tool_fetch && !haul_req.tool_entity_id.empty()) {
            flecs::entity tool_ent = FindEntityById(haul_req.tool_entity_id);
            if (tool_ent.is_alive() && tool_ent.has<EntitySpatialMetaComponent>()) {
                const auto& tm              = tool_ent.get<EntitySpatialMetaComponent>();
                active_task_.required_tool_entity_id.assign(tm.entity_id);
                active_task_.required_tool_id.assign(tm.hauling_tool_id);
                active_task_.auto_park_tool_after = true;
                active_task_.stage                = TaskStage::WALK_TO_FETCH_TOOL;
                first_goal                        = GridCoord{tm.stand_x, 1, tm.stand_z};
            }
        }
        ComputePathIntoBuffer(cur_grid, first_goal, active_task_.current_path);

        const uint32_t manhattan_d = static_cast<uint32_t>(
            std::abs(first_goal.x - cur_grid.x) + std::abs(first_goal.z - cur_grid.z)
        );
        const int32_t sx_mm = static_cast<int32_t>(std::lround(steward_pos_.x * 1000.0f));
        const int32_t sz_mm = static_cast<int32_t>(std::lround(steward_pos_.z * 1000.0f));
        epic2_runtime_.active_target_entity_uid     = target_uid;
        epic2_runtime_.active_intention_kind        = slot.kind;
        epic2_runtime_.active_whim_focus_restore_bp = slot.focus_restore_bp;
        epic2_runtime_.active_whim_stress_drain_bp  = slot.stress_reduction_bp;
        task_watchdog_.BeginTask(
            aff_hash,
            target_uid,
            std::max<uint32_t>(manhattan_d, static_cast<uint32_t>(active_task_.current_path.size())),
            sx_mm,
            sz_mm,
            static_cast<uint8_t>(active_task_.stage)
        );

        // Strange Mood never player-task-locks the Steward.
        steward_autonomy_.player_task_locked = (slot.kind != IntentionKind::STRANGE_MOOD_CRAFT);
        if (!slot.LabelView().empty()) {
            inner_thought_.assign(slot.LabelView());
        }
        return true;
    }

private:

    // Routes an incoming Layer 4 workflow task / col:// URI through UnmodeledStepAdapter + HaulingPhysics!
    void ExecuteL4TaskCommand(std::string_view task_id, std::string_view uri_override) {
        L4WorkflowStepSpec spec{};
        std::string        mapped_affordance;

        if (!uri_override.empty()) {
            spec.step_action_uri = std::string(uri_override);
        }

        // Map col-gatewayd task IDs & domain URIs cleanly onto physical domain URIs + data-driven affordances
        if (task_id.starts_with("task:fab_1") || spec.step_action_uri.find("mill_raised_bed") != std::string::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/fab/mill_raised_bed_frame";
            spec.preferred_station_archetype = "arch.woodshop_joinery_workbench";
            mapped_affordance                = "aff.mill_raised_bed_frame";
        } else if (task_id.starts_with("task:fab_2") || spec.step_action_uri.find("compost_and_kiln") != std::string::npos ||
                   task_id.find("compost_kiln") != std::string_view::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/logistics/assemble_compost_and_kiln";
            spec.preferred_station_archetype = "arch.woodshop_joinery_workbench";
            mapped_affordance                = "aff.assemble_compost_and_kiln";
        } else if (task_id.starts_with("task:fab_3") || spec.step_action_uri.find("poultry_coop") != std::string::npos ||
                   task_id.find("poultry_coop") != std::string_view::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/logistics/build_poultry_coop";
            spec.preferred_station_archetype = "arch.woodshop_joinery_workbench";
            mapped_affordance                = "aff.build_poultry_coop";
        } else if (task_id.starts_with("task:fab_4") || spec.step_action_uri.find("l7_woodwork") != std::string::npos ||
                   task_id.find("woodwork") != std::string_view::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/logistics/fulfill_l7_woodwork";
            spec.preferred_station_archetype = "arch.woodshop_joinery_workbench";
            mapped_affordance                = "aff.fulfill_l7_woodwork";
        } else if (task_id.starts_with("task:pea_1")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/plow_and_amend";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            spec.required_registers          = {"organic_carbon_bp", "nitrogen_ppm"};
            mapped_affordance                = "aff.plow_and_amend_bed";
        } else if (task_id.starts_with("task:pea_2")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/garden/erect_trellis";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            mapped_affordance                = "aff.erect_pea_trellis";
        } else if (task_id.starts_with("task:pea_3")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/inoculate_rhizobium";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            spec.required_registers          = {"is_legume_fixing_n", "inoculant_CFU_per_ml"};
            mapped_affordance                = "aff.inoculate_and_sow_peas";
        } else if (task_id.starts_with("task:pea_4r") || spec.step_action_uri.find("remediate") != std::string::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/remediate_stressor";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            spec.required_registers          = {"moisture_vwc_bp", "organic_carbon_bp", "nitrogen_ppm"};
            mapped_affordance                = "aff.remediate_garden_issue";
        } else if (task_id.starts_with("task:pea_4")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/irrigate_bed";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            spec.required_registers          = {"moisture_vwc_bp"};
            mapped_affordance                = "aff.water_garden_manual";
        } else if (task_id.starts_with("task:pea_5")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/harvest_pods";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            spec.required_registers          = {"crop_growth_bp"};
            mapped_affordance                = "aff.harvest_peas_and_roots";
        } else if (task_id.starts_with("task:pea_6")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/garden/shell_and_dry_peas";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            spec.required_registers          = {"pod_moisture_bp"};
            mapped_affordance                = "aff.shell_dry_and_turn_bed";
        } else if (task_id == "task:soup_1_gather_inputs") {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/soup/gather_inputs";
            spec.preferred_station_archetype = "arch.kitchen_prep_sink_cabinet";
            mapped_affordance                = "aff.gather_soup_inputs";
        } else if (task_id == "task:soup_1" || task_id.starts_with("task:soup_2")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/thermal/simmer_bone_broth";
            spec.preferred_station_archetype = "arch.induction_hearth_stove";
            spec.required_registers          = {"core_temp_mk", "pasteurization_hold_s"};
            mapped_affordance                = "aff.simmer_bone_broth";
        } else if (task_id.starts_with("task:soup_3")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/thermal/simmer_pea_soup";
            spec.preferred_station_archetype = "arch.induction_hearth_stove";
            spec.required_registers          = {"core_temp_mk", "pasteurization_hold_s"};
            mapped_affordance                = "aff.cook_pea_soup";
        } else if (task_id.starts_with("task:soup_4") || task_id.find("distribute") != std::string_view::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/logistics/pack_and_deliver_tiffins";
            spec.preferred_station_archetype = "arch.kitchen_prep_sink_cabinet";
            mapped_affordance                = "aff.pack_and_deliver_tiffins";
        } else if (task_id.find("feed_bsfl") != std::string_view::npos ||
                   task_id.find("collect_eggs") != std::string_view::npos ||
                   task_id.starts_with("task:mu_1")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/mu/tend_pasture_hens";
            spec.preferred_station_archetype = "arch.poultry_coop";
            mapped_affordance                = "aff.tend_hens_and_collect_eggs";
        } else if (task_id.find("compost") != std::string_view::npos || task_id.starts_with("task:mu_2")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/mu/turn_compost";
            spec.preferred_station_archetype = "arch.thermophilic_compost_drum";
            mapped_affordance                = "aff.turn_and_harvest_compost";
        } else if (task_id.find("biochar") != std::string_view::npos || task_id.starts_with("task:mu_3")) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/mu/pyrolyze_biochar";
            spec.preferred_station_archetype = "arch.tlud_biochar_kiln";
            mapped_affordance                = "aff.pyrolyze_and_quench_biochar";
        } else if (task_id == "task:infra_1_cistern_first_flush") {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/irrigate_bed";
            spec.preferred_station_archetype = "arch.exterior_water_spigot";
            mapped_affordance                = "aff.inspect";
        } else if (task_id.starts_with("task:infra_1") || task_id.find("soil_probe") != std::string_view::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/soil/install_l2_probe";
            spec.preferred_station_archetype = "arch.raised_garden_bed";
            mapped_affordance                = "aff.install_l2_soil_probe";
        } else if (task_id == "task:infra_2_solar_bus_balance") {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://workflow/infra/solar_bus_balance";
            spec.preferred_station_archetype = "arch.homelab_cad_workstation";
            mapped_affordance                = "aff.study_at_workstation";
        } else if (task_id.starts_with("task:infra_2") || task_id.find("culinary") != std::string_view::npos) {
            if (spec.step_action_uri.empty()) spec.step_action_uri = "col://domain/thermal/install_l2_controller";
            spec.preferred_station_archetype = "arch.induction_hearth_stove";
            mapped_affordance                = "aff.attach_l2_culinary_controller";
        } else {
            if (spec.step_action_uri.empty()) {
                spec.step_action_uri = "col://workflow/custom/" + std::string(task_id);
            }
            spec.preferred_station_archetype = "arch.homelab_cad_workstation";
            mapped_affordance                = "aff.study_at_workstation";
        }

        const StepAdapterResolution res = step_adapter_.ResolveWorkflowStep(spec);
        if (res.mode == ResolutionMode::PLAYER_OBSERVATION_PROMPT) {
            inner_thought_ = res.player_prompt_text;
            return;
        }

        flecs::entity station = FindEntityByArchetype(res.station_archetype_id);
        if (!station.is_alive()) {
            // If garden bed isn't milled yet, route Steward to woodshop workbench first!
            station = FindEntityByArchetype("arch.woodshop_joinery_workbench");
            if (res.station_archetype_id == "arch.raised_garden_bed") {
                mapped_affordance = "aff.mill_raised_bed_frame";
            } else if (res.station_archetype_id == "arch.poultry_coop") {
                mapped_affordance = "aff.build_poultry_coop";
            } else if (res.station_archetype_id == "arch.tlud_biochar_kiln" ||
                       res.station_archetype_id == "arch.thermophilic_compost_drum") {
                mapped_affordance = "aff.assemble_compost_and_kiln";
            }
        }

        if (station.is_alive() && station.has<EntitySpatialMetaComponent>()) {
            const auto& m = station.get<EntitySpatialMetaComponent>();
            if (StartAffordanceExecution(mapped_affordance, m.entity_id, m.x, m.y, m.z)) {
                active_task_.l4_task_id = std::string(task_id);
            }
        }
    }

    [[nodiscard]] uint32_t ComputeMasterworkScaledDurationMs(
        std::string_view aff_id,
        uint32_t         raw_duration_ms
    ) const noexcept {
        if (strange_mood_state_.completed_masterwork_count == 0u) {
            return raw_duration_ms;
        }
        const bool is_fab =
            (aff_id == "aff.mill_raised_bed_frame" ||
             aff_id == "aff.assemble_compost_and_kiln" ||
             aff_id == "aff.build_poultry_coop" ||
             aff_id == "aff.fulfill_l7_woodwork" ||
             aff_id == "aff.pyrolyze_and_quench_biochar" ||
             aff_id == "aff.turn_and_harvest_compost" ||
             aff_id == "aff.craft_masterwork_artifact");
        if (!is_fab) {
            return raw_duration_ms;
        }
        return static_cast<uint32_t>(
            (static_cast<uint64_t>(raw_duration_ms) * static_cast<uint64_t>(cognition::kMasterworkDurationScaleBp)) /
            10'000ULL
        );
    }

    [[nodiscard]] uint32_t CountParcelItemNoAlloc(std::string_view item_id) const noexcept {
        uint32_t total = steward_inventory_.CountItem(item_id);
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<InventoryComponent>()) {
                total += e.get<InventoryComponent>().CountItem(item_id);
            }
        }
        return total;
    }

    void ReleaseStrangeMoodOnInterrupt() noexcept {
        if (!steward_psychology_) {
            return;
        }
        if (strange_mood_state_.phase == cognition::StrangeMoodPhase::GATHERING ||
            strange_mood_state_.phase == cognition::StrangeMoodPhase::CRAFTING) {
            strange_mood_state_.claimed_bench_entity_uid = 0ULL;
            strange_mood_state_.craft_dispatched         = 0u;
            strange_mood_state_.phase                    = cognition::StrangeMoodPhase::DORMANT;
            steward_psychology_->psych.flags &= static_cast<uint8_t>(~cognition::AgentPsychFlags::STRANGE_MOOD_ACTIVE);
            if (epic2_runtime_.active_intention_kind == IntentionKind::STRANGE_MOOD_CRAFT) {
                task_watchdog_.StopWatchingCleanly();
                epic2_runtime_.active_target_entity_uid = 0ULL;
                epic2_runtime_.active_intention_kind    = IntentionKind::NONE;
                active_task_.work_timer.Reset();
                active_task_.affordance_id.clear();
                active_task_.label.clear();
                active_task_.target_entity_id.clear();
                active_task_.current_path.clear();
                active_task_.path_cursor          = 0u;
                active_task_.stage                = TaskStage::IDLE;
                steward_autonomy_.player_task_locked = false;
            }
        }
    }

    void SpawnMasterworkArtifactEntity() {
        flecs::entity art = ecs_.entity();
        cognition::MasterworkArtifactComponent comp{};
        comp.artifact_uid               = strange_mood_state_.masterwork_uid_seed++;
        comp.creator_uid                = 1ULL;
        comp.workbench_entity_uid       = strange_mood_state_.claimed_bench_entity_uid;
        comp.parcel_efficiency_bonus_bp = 2000u;
        comp.craftsmanship_quality_bp   = 10'000u;
        comp.created_sim_s              = static_cast<uint32_t>(psych_elapsed_sim_s_);
        art.set<cognition::MasterworkArtifactComponent>(comp);
        map_entities_.push_back(art);
    }

    void StepStrangeMood(uint32_t sim_dt_ms, uint32_t ambient_mk) noexcept {
        if (!steward_psychology_) {
            return;
        }
        auto& psych = steward_psychology_->psych;
        if (strange_mood_state_.cooldown_remaining_ms > 0u) {
            strange_mood_state_.cooldown_remaining_ms = (sim_dt_ms >= strange_mood_state_.cooldown_remaining_ms)
                ? 0u
                : (strange_mood_state_.cooldown_remaining_ms - sim_dt_ms);
            if (strange_mood_state_.cooldown_remaining_ms == 0u &&
                strange_mood_state_.phase == cognition::StrangeMoodPhase::EXHAUSTED) {
                strange_mood_state_.phase = cognition::StrangeMoodPhase::DORMANT;
            }
        }

        const uint32_t sim_day = static_cast<uint32_t>(
            std::max<uint64_t>(clock_.CurrentCalendar().day, 1ULL + (psych_elapsed_sim_s_ / 86'400ULL))
        );
        if (strange_mood_state_.phase == cognition::StrangeMoodPhase::DORMANT &&
            sim_day > strange_mood_state_.last_daily_check_day) {
            strange_mood_state_.last_daily_check_day = sim_day;
            (void)TryTriggerStrangeMood(false);
        }

        if (strange_mood_state_.phase != cognition::StrangeMoodPhase::GATHERING &&
            strange_mood_state_.phase != cognition::StrangeMoodPhase::CRAFTING) {
            return;
        }

        // Physiological & cold emergencies safely interrupt an ongoing Strange Mood
        const bool phys_or_cold_emergency =
            AffordanceSpatialHashGrid::IsColdThermalEmergency(ambient_mk) ||
            steward_drives_.hydration_bp < kEmergencyInterruptBp ||
            steward_drives_.hunger_bp < kEmergencyInterruptBp ||
            steward_drives_.energy_bp < 1000u ||
            psych.breakdown_tier >= cognition::BreakdownTier::MELANCHOLY;
        if (phys_or_cold_emergency) {
            ReleaseStrangeMoodOnInterrupt();
            return;
        }

        // 72-hour (259,200,000 ms) countdown
        if (sim_dt_ms >= strange_mood_state_.remaining_countdown_ms) {
            strange_mood_state_.remaining_countdown_ms   = 0u;
            strange_mood_state_.claimed_bench_entity_uid = 0ULL;
            strange_mood_state_.craft_dispatched         = 0u;
            strange_mood_state_.cooldown_remaining_ms    = cognition::kStrangeMoodCooldownMs;
            strange_mood_state_.phase                    = cognition::StrangeMoodPhase::EXHAUSTED;
            psych.flags &= static_cast<uint8_t>(~cognition::AgentPsychFlags::STRANGE_MOOD_ACTIVE);

            // +1,500 bp acute stress shock on exhaustion timeout
            const uint64_t next_acute = static_cast<uint64_t>(psych.acute_stress_ubp) +
                static_cast<uint64_t>(cognition::kStrangeMoodTimeoutShockBp) * static_cast<uint64_t>(cognition::kUbpPerBp);
            psych.acute_stress_ubp = static_cast<uint32_t>(
                std::min<uint64_t>(next_acute, static_cast<uint64_t>(cognition::kMaxStressUbp))
            );
            cognition::PublishStressBp(psych);
            steward_stress_bp_ = psych.stress_bp;

            if (epic2_runtime_.active_intention_kind == IntentionKind::STRANGE_MOOD_CRAFT) {
                task_watchdog_.StopWatchingCleanly();
                epic2_runtime_.active_target_entity_uid = 0ULL;
                epic2_runtime_.active_intention_kind    = IntentionKind::NONE;
                active_task_.work_timer.Reset();
                active_task_.affordance_id.clear();
                active_task_.label.clear();
                active_task_.target_entity_id.clear();
                active_task_.current_path.clear();
                active_task_.path_cursor = 0u;
                active_task_.stage       = TaskStage::IDLE;
            }
            steward_autonomy_.player_task_locked = false; // Never lock player
            inner_thought_.assign(cognition::kThoughtStrangeMoodTimeout);
            return;
        }
        strange_mood_state_.remaining_countdown_ms -= sim_dt_ms;

        if (strange_mood_state_.phase == cognition::StrangeMoodPhase::GATHERING) {
            strange_mood_state_.demand_check_accum_ms += sim_dt_ms;
            if (strange_mood_state_.demand_check_accum_ms >= kSimMsPerMinute) {
                strange_mood_state_.demand_check_accum_ms %= kSimMsPerMinute;
                bool all_ready = (strange_mood_state_.demand_count >= 3u);
                for (uint8_t k = 0u; k < strange_mood_state_.demand_count && k < 4u; ++k) {
                    const uint8_t idx = strange_mood_state_.demand_indices[k];
                    const std::string_view item_id = cognition::kStrangeMoodMaterialIds[
                        idx % cognition::kStrangeMoodMaterialIds.size()
                    ];
                    if (CountParcelItemNoAlloc(item_id) > 0u) {
                        strange_mood_state_.demand_satisfied[k] = 1u;
                    } else {
                        strange_mood_state_.demand_satisfied[k] = 0u;
                        all_ready = false;
                    }
                }
                if (all_ready) {
                    for (uint8_t k = 0u; k < strange_mood_state_.demand_count && k < 4u; ++k) {
                        const uint8_t idx = strange_mood_state_.demand_indices[k];
                        const std::string_view item_id = cognition::kStrangeMoodMaterialIds[
                            idx % cognition::kStrangeMoodMaterialIds.size()
                        ];
                        ConsumeItemFromParcel(item_id, 1u);
                    }
                    strange_mood_state_.consumed_items = 1u;
                    strange_mood_state_.phase          = cognition::StrangeMoodPhase::CRAFTING;
                }
            }
        }

        if (strange_mood_state_.phase == cognition::StrangeMoodPhase::CRAFTING &&
            strange_mood_state_.craft_dispatched == 0u &&
            active_task_.stage == TaskStage::IDLE) {
            AdvisoryIntentionSlot craft_slot{};
            craft_slot.kind            = IntentionKind::STRANGE_MOOD_CRAFT;
            craft_slot.affordance_hash = ai::HashAffordanceId("aff.craft_masterwork_artifact");
            craft_slot.target_x        = strange_mood_state_.claimed_bench_stand_x;
            craft_slot.target_y        = strange_mood_state_.claimed_bench_stand_y;
            craft_slot.target_z        = strange_mood_state_.claimed_bench_stand_z;
            craft_slot.nudge_bp        = ai::kBpScale;
            craft_slot.active          = 1u;
            CopyAsciiBounded(craft_slot.affordance_id, sizeof(craft_slot.affordance_id), "aff.craft_masterwork_artifact");
            CopyAsciiBounded(craft_slot.target_entity_id, sizeof(craft_slot.target_entity_id), "entity.garage_workbench");
            CopyAsciiBounded(craft_slot.label, sizeof(craft_slot.label), "Forge Masterwork Artifact");
            if (DispatchIntentionSlotZeroAlloc(craft_slot)) {
                strange_mood_state_.craft_dispatched = 1u;
                inner_thought_.assign(cognition::kThoughtStrangeMoodWork);
            }
        }
    }

    bool StepCognitivePsychologyAndDecay(uint32_t whole_sim_s) noexcept {
        if (!steward_psychology_ || whole_sim_s == 0u) {
            return false;
        }
        auto& psych = steward_psychology_->psych;
        const uint64_t prev_day = 1ULL + (psych_elapsed_sim_s_ / 86'400ULL);
        psych_elapsed_sim_s_ += static_cast<uint64_t>(whole_sim_s);
        const uint64_t cur_day  = 1ULL + (psych_elapsed_sim_s_ / 86'400ULL);

        // 1. Bidirectional stress & focus sync before Lyapunov ODE
        cognition::SyncExternalStressDelta(psych, steward_stress_bp_);
        psych.focus_bp = static_cast<uint16_t>(std::min<uint32_t>(epic2_runtime_.focus_bp, ai::kBpScale));

        const cognition::BreakdownTier prev_tier = psych.breakdown_tier;
        const uint32_t peer_aid = (!hens_.empty() && peer_mutual_aid_bp_for_test_ == 0ULL)
            ? 500u
            : static_cast<uint32_t>(peer_mutual_aid_bp_for_test_);
        cognition::StepLyapunovStress(psych, whole_sim_s, peer_aid);
        steward_stress_bp_ = psych.stress_bp;

        // 2. Diurnal Ebbinghaus decay across midnight boundary
        for (uint64_t d = prev_day; d < cur_day; ++d) {
            cognition::ApplyMidnightEbbinghausDecay(steward_psychology_->memory_ring);
        }

        bool protect_cognitive_thought = false;

        // 3. 4-dm spatial trauma flashback check
        const uint16_t dm_x = static_cast<uint16_t>(std::max<int32_t>(0, static_cast<int32_t>(std::lround(steward_pos_.x * 10.0f))));
        const uint16_t dm_y = static_cast<uint16_t>(std::max<int32_t>(0, static_cast<int32_t>(std::lround(steward_pos_.y * 10.0f))));
        const uint16_t dm_z = static_cast<uint16_t>(std::max<int32_t>(0, static_cast<int32_t>(std::lround(steward_pos_.z * 10.0f))));
        const uint32_t now_s = static_cast<uint32_t>(psych_elapsed_sim_s_);
        const cognition::FlashbackEvalResult fb = cognition::EvaluateSpatialTraumaFlashback(
            *steward_psychology_, now_s, dm_x, dm_y, dm_z
        );
        if (fb.triggered != 0u) {
            epic2_runtime_.focus_bp = (epic2_runtime_.focus_bp > fb.focus_drop_bp)
                ? (epic2_runtime_.focus_bp - fb.focus_drop_bp)
                : 0u;
            psych.focus_bp     = static_cast<uint16_t>(epic2_runtime_.focus_bp);
            steward_stress_bp_ = psych.stress_bp;
            inner_thought_.assign(cognition::kThoughtComplianceTrauma);
            protect_cognitive_thought = true;
        }

        // 4. Tier >= MELANCHOLY automatic control & lock release (WITHOUT RecordBlockAndArmBackoff)
        if (prev_tier < cognition::BreakdownTier::MELANCHOLY &&
            psych.breakdown_tier >= cognition::BreakdownTier::MELANCHOLY) {
            if (!steward_equipped_tool_.source_rack_entity_id.empty()) {
                ParkEquippedHaulingTool();
            }
            active_task_.l4_task_id.clear();
            task_watchdog_.StopWatchingCleanly();
            epic2_runtime_.active_target_entity_uid     = 0ULL;
            epic2_runtime_.active_intention_kind        = IntentionKind::NONE;
            epic2_runtime_.active_whim_focus_restore_bp = 0u;
            epic2_runtime_.active_whim_stress_drain_bp  = 0u;
            active_task_.work_timer.Reset();
            active_task_.affordance_id.clear();
            active_task_.label.clear();
            active_task_.target_entity_id.clear();
            active_task_.required_tool_entity_id.clear();
            active_task_.required_tool_id.clear();
            active_task_.current_path.clear();
            active_task_.path_cursor          = 0u;
            active_task_.stage                = TaskStage::IDLE;
            active_task_.auto_park_tool_after = false;
            steward_autonomy_.player_task_locked = false;

            if (psych.breakdown_tier == cognition::BreakdownTier::CATATONIA) {
                inner_thought_.assign(cognition::kThoughtCatatonicFreeze);
            } else if (psych.breakdown_tier == cognition::BreakdownTier::TANTRUM) {
                inner_thought_.assign(cognition::kThoughtTantrumRelease);
            } else {
                inner_thought_.assign(cognition::kThoughtMelancholyWithdraw);
            }
            protect_cognitive_thought = true;
        }
        return protect_cognitive_thought;
    }

    void StepSimulationSubsystems(uint32_t sim_dt_ms) {
        if (sim_dt_ms == 0u) {
            return;
        }

        // 1. Step SoilPhysics & ThermalVessel domains at 1-sim-second granularity via VirtualPinBus
        domain_sub_sec_ms_ += sim_dt_ms;
        const uint32_t whole_sim_s = domain_sub_sec_ms_ / kSimMsPerSecond;
        domain_sub_sec_ms_ %= kSimMsPerSecond;
        bool protect_cognitive_thought = false;

        if (whole_sim_s > 0u) {
            if (steward_minor_sprain_remaining_sim_s_ > 0u) {
                steward_minor_sprain_remaining_sim_s_ = (whole_sim_s >= steward_minor_sprain_remaining_sim_s_)
                    ? 0u
                    : (steward_minor_sprain_remaining_sim_s_ - whole_sim_s);
            }
            RefreshVirtualPinBusEndpoints();
            pin_bus_.StepBoundDomains(CurrentAmbientTempMilliKelvin(), whole_sim_s);

            for (flecs::entity e : map_entities_) {
                if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() ||
                    !e.has<SoilCellRegisters>() || !e.has<PropertyBagComponent>()) {
                    continue;
                }
                const auto& meta = e.get<EntitySpatialMetaComponent>();
                if (meta.archetype_id != "arch.raised_garden_bed") {
                    continue;
                }
                auto& soil  = e.get_mut<SoilCellRegisters>();
                auto& props = e.get_mut<PropertyBagComponent>();
                const uint8_t c_code = static_cast<uint8_t>(
                    std::clamp<int64_t>(props.Get("cultivar_code", static_cast<int64_t>(active_cultivar_code_)), 0, 3)
                );
                const CultivarPhysicsSpec spec = ResolveCultivarByCode(c_code);
                if (e.has<GardenBedHealthState>()) {
                    auto& health = e.get_mut<GardenBedHealthState>();
                    const bool has_l2 = e.has<SensorAttachmentComponent>() &&
                                        e.get<SensorAttachmentComponent>().has_l2_sensor;
                    health.skill_tier = has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_;
                    const uint32_t poly_crops = (built_bed_count_ > 1u || !hens_.empty()) ? 2u : 1u;
                    StepGardenBedHealthAndStressors(
                        soil,
                        health,
                        spec,
                        whole_sim_s,
                        poly_crops,
                        !hens_.empty()
                    );
                }
                if (soil.crop_planted != 0u && props.Get("bed_stage", 0) == 3) {
                    if (soil.crop_growth_bp >= spec.harvest_mature_bp) {
                        props.Set("bed_stage", 4, "stage");
                        inner_thought_.assign("The ");
                        inner_thought_.append(CultivarDisplayNameFromCode(c_code));
                        inner_thought_.append(" vines on the backyard trellis have reached full pod maturity — ready to harvest!");
                    }
                }
            }

            // Step pure-integer Cognitive Core: Lyapunov stress ODE, diurnal Ebbinghaus, flashbacks & breakdown release
            protect_cognitive_thought = StepCognitivePsychologyAndDecay(whole_sim_s);

            // Update live parcel boundary attenuation (STORY-4.2, zero heap allocation)
            (void)EvaluateLiveBoundaryAttenuation();
        }

        // Update 128-chunk active visibility window around Steward's current chunk (STORY-3.6, zero heap allocation)
        if (active_chunk_window_) {
            const int32_t steward_cx = static_cast<int32_t>(std::floor(steward_pos_.x / static_cast<float>(oasis::CHUNK_SIZE)));
            const int32_t steward_cz = static_cast<int32_t>(std::floor(steward_pos_.z / static_cast<float>(oasis::CHUNK_SIZE)));
            active_chunk_window_->UpdateWindowAroundFounder(steward_cx, steward_cz);
        }

        // 2. Step active Steward task, stall/lease watchdog, Strange Mood, & bounded advisory/whim queue (zero alloc)
        task_watchdog_.AdvanceCooldowns(sim_dt_ms);
        StepStewardActiveTask(sim_dt_ms);
        const uint32_t ambient_mk = CurrentAmbientTempMilliKelvin();
        StepStrangeMood(sim_dt_ms, ambient_mk);
        if (steward_psychology_ &&
            (steward_psychology_->psych.breakdown_tier >= cognition::BreakdownTier::MELANCHOLY ||
             strange_mood_state_.phase == cognition::StrangeMoodPhase::GATHERING ||
             strange_mood_state_.phase == cognition::StrangeMoodPhase::CRAFTING ||
             strange_mood_state_.phase == cognition::StrangeMoodPhase::EXHAUSTED)) {
            protect_cognitive_thought = true;
        }

        if (epic2_runtime_.whim_generation_enabled != 0u &&
            active_task_.stage != TaskStage::ACTION_BLOCKED &&
            (strange_mood_state_.phase != cognition::StrangeMoodPhase::GATHERING &&
             strange_mood_state_.phase != cognition::StrangeMoodPhase::CRAFTING) &&
            (!steward_psychology_ || steward_psychology_->psych.breakdown_tier < cognition::BreakdownTier::MELANCHOLY) &&
            !advisory_intention_queue_.Full()) {
            epic2_runtime_.whim_interval_accum_ms += sim_dt_ms;
            if (epic2_runtime_.whim_interval_accum_ms >= (5u * kSimMsPerMinute)) {
                epic2_runtime_.whim_interval_accum_ms = 0u;
                AdvisoryIntentionSlot whim{};
                if (UtilityAutonomySystem::TryGenerateSpontaneousWhim(
                        steward_drives_,
                        steward_personality_,
                        steward_monotony_ring_,
                        epic2_runtime_.focus_bp,
                        steward_stress_bp_,
                        socratic_rng_state_,
                        whim,
                        4500u)) {
                    (void)advisory_intention_queue_.InterleaveWhim(whim);
                }
            }
        }
        if (active_task_.stage == TaskStage::IDLE &&
            !advisory_intention_queue_.Empty() &&
            (!steward_psychology_ || steward_psychology_->psych.breakdown_tier < cognition::BreakdownTier::MELANCHOLY) &&
            !aff_cold_override_check_suppressed(ambient_mk)) {
            (void)DispatchNextAdvisoryOrWhimIfIdle();
        }

        // 3. Step Steward UtilityAutonomySystem (20-40 sim-min calm dwells, Socratic monotony & 25% hysteresis)
        step_thought_scratch_.clear();
        const AutonomousActivity prev_act = steward_autonomy_.current_activity;
        const AutonomousActivity cur_act  = UtilityAutonomySystem::StepHumanAutonomy(
            steward_drives_,
            steward_autonomy_,
            sim_dt_ms,
            &registry_,
            &step_thought_scratch_,
            &steward_monotony_ring_,
            &steward_personality_,
            &last_socratic_outcome_,
            ambient_mk,
            &steward_autonomy_metrics_
        );
        if (!protect_cognitive_thought && !step_thought_scratch_.empty()) {
            inner_thought_.assign(step_thought_scratch_);
        }
        if (!steward_autonomy_.player_task_locked && active_task_.stage == TaskStage::IDLE && cur_act != prev_act) {
            RouteStewardToAutonomousHabitStation(cur_act);
        }
        if (!steward_autonomy_.player_task_locked && active_task_.stage == TaskStage::IDLE && !autonomy_walk_path_.empty()) {
            AdvanceAgentAlongPath(steward_pos_, autonomy_walk_path_, autonomy_walk_cursor_, sim_dt_ms, kNominalWalkSpeedBp);
        }

        // 4. Step Scenario Zero L1/L2 server rack thermal-hydronic conservation loop (zero heap allocation)
        StepScenarioZeroRackThermalLoop(sim_dt_ms);

        // 5. Step autonomous heritage pasture chickens once a poultry coop entity exists
        // Respect STORY-6.2 watchdog peripheral step throttling (192 full, 128 half-rate, 96 quarter-rate)
        const bool skip_peripheral_hen_step =
            (peripheral_step_cap_ <= oasis::core::profiling::kCriticalPeripheralStepCap && (tick_count_ & 3ULL) != 0ULL) ||
            (peripheral_step_cap_ <= oasis::core::profiling::kThrottledPeripheralStepCap && (tick_count_ & 1ULL) != 0ULL);
        if (!skip_peripheral_hen_step) {
            StepPastureChickens(sim_dt_ms);
        }

        // 5. Emergency warp brake if physiological reserves drop critically while at >= 5x warp
        if (clock_.WarpMultiplier() >= 5u &&
            (steward_drives_.hunger_bp < kEmergencyInterruptBp ||
             steward_drives_.hydration_bp < kEmergencyInterruptBp ||
             steward_drives_.energy_bp < 1000u)) {
            clock_.EmergencyDownshiftTo1x();
            inner_thought_.assign("Slowing down to 1x — need water, food, and a breather.");
        }
    }

    [[nodiscard]] static constexpr bool aff_cold_override_check_suppressed(uint32_t ambient_mk) noexcept {
        return AffordanceSpatialHashGrid::IsColdThermalEmergency(ambient_mk);
    }

    void RouteStewardToAutonomousHabitStation(AutonomousActivity act) {
        if (act == AutonomousActivity::HUMAN_SEEK_WARMTH) {
            epic2_runtime_.cold_seek_triggered = 1u;
            const int32_t sx_mm = static_cast<int32_t>(std::lround(steward_pos_.x * 1000.0f));
            const int32_t sy_mm = static_cast<int32_t>(std::lround(steward_pos_.y * 1000.0f));
            const int32_t sz_mm = static_cast<int32_t>(std::lround(steward_pos_.z * 1000.0f));
            AffordanceDescriptor best_warmth{};
            if (spatial_affordance_grid_.FindNearestWarmthSource(sx_mm, sy_mm, sz_mm, 290'000u, best_warmth)) {
                const GridCoord cur{
                    static_cast<int32_t>(std::lround(steward_pos_.x)),
                    1,
                    static_cast<int32_t>(std::lround(steward_pos_.z))
                };
                ComputePathIntoBuffer(
                    cur,
                    GridCoord{best_warmth.transform.stand_voxel_x, 1, best_warmth.transform.stand_voxel_z},
                    autonomy_walk_path_
                );
                autonomy_walk_cursor_ = 0u;
                return;
            }
        }

        std::string_view target_arch = "arch.living_room_couch";
        switch (act) {
            case AutonomousActivity::HUMAN_SEEK_WARMTH:   target_arch = "arch.induction_hearth_stove"; break;
            case AutonomousActivity::HUMAN_READING:       target_arch = "arch.reference_archive_shelf"; break;
            case AutonomousActivity::HUMAN_GAMING_MEDIA:  target_arch = "arch.living_room_couch"; break;
            case AutonomousActivity::HUMAN_SOCIAL_CHAT:   target_arch = "arch.homelab_cad_workstation"; break;
            case AutonomousActivity::HUMAN_INTROSPECTION: target_arch = "arch.dining_table_set"; break;
            case AutonomousActivity::HUMAN_MEAL:          target_arch = "arch.dining_table_set"; break;
            case AutonomousActivity::HUMAN_HYDRATE:       target_arch = "arch.kitchen_prep_sink_cabinet"; break;
            case AutonomousActivity::HUMAN_SLEEP_REST:    target_arch = "arch.insulated_bed_mattress"; break;
            default:                                      return;
        }
        flecs::entity st = FindEntityByArchetype(target_arch);
        if (st.is_alive() && st.has<EntitySpatialMetaComponent>()) {
            const auto& m = st.get<EntitySpatialMetaComponent>();
            const GridCoord cur{
                static_cast<int32_t>(std::lround(steward_pos_.x)),
                1,
                static_cast<int32_t>(std::lround(steward_pos_.z))
            };
            ComputePathIntoBuffer(cur, GridCoord{m.stand_x, 1, m.stand_z}, autonomy_walk_path_);
            autonomy_walk_cursor_ = 0u;
        }
    }

    static bool AdvanceAgentAlongPath(
        glm::vec3&                    pos,
        const std::vector<GridCoord>& path,
        size_t&                       cursor,
        uint32_t                      sim_dt_ms,
        uint32_t                      speed_bp
    ) noexcept {
        if (speed_bp == 0u || sim_dt_ms == 0u) {
            return cursor >= path.size();
        }
        if (cursor >= path.size()) {
            return true;
        }
        // Calm, human walking speed (~1.35 m/s in simulated time, scaled smoothly for comfortable visual motion)
        const float base_m_per_sim_s = 0.55f * (static_cast<float>(speed_bp) / 10000.0f);
        float       budget_m         = std::clamp(base_m_per_sim_s * (static_cast<float>(sim_dt_ms) / 1000.0f), 0.02f, 0.85f);

        while (budget_m > 1e-4f && cursor < path.size()) {
            const glm::vec3 wp(
                static_cast<float>(path[cursor].x),
                1.0f,
                static_cast<float>(path[cursor].z)
            );
            const glm::vec3 delta = wp - pos;
            const float     dist  = glm::length(delta);
            if (dist <= budget_m) {
                pos = wp;
                budget_m -= dist;
                ++cursor;
            } else {
                pos += (delta / dist) * budget_m;
                budget_m = 0.0f;
            }
        }
        return cursor >= path.size();
    }

    [[nodiscard]] bool IsNextPathStepObstructed() const noexcept {
        if (active_task_.path_cursor >= active_task_.current_path.size()) {
            return false;
        }
        const GridCoord& wp = active_task_.current_path[active_task_.path_cursor];
        if (!world_grid_.InBounds(wp.x, 1, wp.z) ||
            world_grid_.GetVoxel(wp.x, 0, wp.z) == MAT_VOXEL_AIR ||
            !detail::IsVoxelPassableForAgent(world_grid_.GetVoxel(wp.x, 1, wp.z))) {
            return true;
        }
        // Detect unroutable BFS fallback jump (> 1 tile discontinuity when BFS failed)
        if (active_task_.current_path.size() == 1u) {
            const int32_t cx = static_cast<int32_t>(std::lround(steward_pos_.x));
            const int32_t cz = static_cast<int32_t>(std::lround(steward_pos_.z));
            const int32_t manhattan = std::abs(wp.x - cx) + std::abs(wp.z - cz);
            if (manhattan > 1) {
                return true;
            }
        }
        return false;
    }

    void TransitionActiveTaskToBlocked() noexcept {
        if (!steward_equipped_tool_.source_rack_entity_id.empty()) {
            ParkEquippedHaulingTool();
        }
        active_task_.current_path.clear();
        active_task_.path_cursor             = 0u;
        active_task_.stage                   = TaskStage::ACTION_BLOCKED;
        epic2_runtime_.active_intention_kind = IntentionKind::NONE;
        steward_autonomy_.player_task_locked = false;
        inner_thought_.assign("Blocked on the way — releasing task lock and waiting before retrying.");
    }

    void StepStewardActiveTask(uint32_t sim_dt_ms) {
        if (active_task_.stage == TaskStage::IDLE ||
            active_task_.stage == TaskStage::ACTION_BLOCKED) {
            return;
        }

        if (active_task_.stage == TaskStage::WALK_TO_FETCH_TOOL) {
            if (active_task_.walk_speed_bp > 0u && !IsNextPathStepObstructed() &&
                AdvanceAgentAlongPath(
                    steward_pos_,
                    active_task_.current_path,
                    active_task_.path_cursor,
                    sim_dt_ms,
                    kNominalWalkSpeedBp)) {
                EquipParkedHaulingTool(active_task_.required_tool_entity_id);
                const GridCoord cur{
                    static_cast<int32_t>(std::lround(steward_pos_.x)),
                    1,
                    static_cast<int32_t>(std::lround(steward_pos_.z))
                };
                ComputePathIntoBuffer(
                    cur,
                    GridCoord{active_task_.target_x, 1, active_task_.target_z},
                    active_task_.current_path
                );
                active_task_.path_cursor = 0u;
                active_task_.stage       = TaskStage::WALK_TO_STATION;
            }
        } else if (active_task_.stage == TaskStage::WALK_TO_STATION) {
            if (!IsNextPathStepObstructed() &&
                AdvanceAgentAlongPath(
                    steward_pos_,
                    active_task_.current_path,
                    active_task_.path_cursor,
                    sim_dt_ms,
                    active_task_.walk_speed_bp)) {
                active_task_.stage = TaskStage::PERFORM_WORK;
            }
        } else if (active_task_.stage == TaskStage::PERFORM_WORK) {
            if (active_task_.work_timer.Advance(sim_dt_ms)) {
                ApplyCompletedAffordanceEffects();
                if (active_task_.auto_park_tool_after && !steward_equipped_tool_.source_rack_entity_id.empty()) {
                    flecs::entity tool_ent = FindEntityById(steward_equipped_tool_.source_rack_entity_id);
                    if (tool_ent.is_alive() && tool_ent.has<EntitySpatialMetaComponent>()) {
                        const auto& tm = tool_ent.get<EntitySpatialMetaComponent>();
                        const GridCoord cur{
                            static_cast<int32_t>(std::lround(steward_pos_.x)),
                            1,
                            static_cast<int32_t>(std::lround(steward_pos_.z))
                        };
                        ComputePathIntoBuffer(
                            cur,
                            GridCoord{tm.stand_x, 1, tm.stand_z},
                            active_task_.current_path
                        );
                        active_task_.path_cursor = 0u;
                        active_task_.stage       = TaskStage::WALK_TO_PARK_TOOL;
                    } else {
                        FinishActiveTask();
                        return;
                    }
                } else {
                    FinishActiveTask();
                    return;
                }
            }
        } else if (active_task_.stage == TaskStage::WALK_TO_PARK_TOOL) {
            if (!IsNextPathStepObstructed() &&
                AdvanceAgentAlongPath(
                    steward_pos_,
                    active_task_.current_path,
                    active_task_.path_cursor,
                    sim_dt_ms,
                    kNominalWalkSpeedBp)) {
                ParkEquippedHaulingTool();
                FinishActiveTask();
                return;
            }
        }

        // Evaluate 30-tick progress watchdog & DistanceAdaptiveLease heartbeat
        const int32_t cur_x_mm = static_cast<int32_t>(std::lround(steward_pos_.x * 1000.0f));
        const int32_t cur_z_mm = static_cast<int32_t>(std::lround(steward_pos_.z * 1000.0f));
        const uint32_t rem_path_tiles = (active_task_.path_cursor < active_task_.current_path.size())
            ? static_cast<uint32_t>(active_task_.current_path.size() - active_task_.path_cursor)
            : 0u;
        if (!task_watchdog_.StepActiveTaskProgress(
                cur_x_mm,
                cur_z_mm,
                active_task_.work_timer.elapsed_sim_ms,
                static_cast<uint8_t>(active_task_.stage),
                rem_path_tiles)) {
            TransitionActiveTaskToBlocked();
        }
    }

    void EquipParkedHaulingTool(std::string_view tool_entity_id) {
        if (!steward_equipped_tool_.source_rack_entity_id.empty()) {
            ParkEquippedHaulingTool();
        }
        flecs::entity e = FindEntityById(tool_entity_id);
        if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
            return;
        }
        auto& m                                      = e.get_mut<EntitySpatialMetaComponent>();
        steward_equipped_tool_.tool_id               = m.hauling_tool_id;
        steward_equipped_tool_.source_rack_entity_id = m.entity_id;
        m.is_parked_in_world                         = false;
        if (m.parked_material_id != 0u && world_grid_.GetVoxel(m.x, m.y, m.z) == m.parked_material_id) {
            (void)world_grid_.SetVoxel(m.x, m.y, m.z, MAT_VOXEL_AIR);
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
        }
    }

    void ParkEquippedHaulingTool() {
        if (steward_equipped_tool_.source_rack_entity_id.empty()) {
            steward_equipped_tool_ = EquippedHaulingToolComponent{};
            return;
        }
        flecs::entity e = FindEntityById(steward_equipped_tool_.source_rack_entity_id);
        if (e.is_alive() && e.has<EntitySpatialMetaComponent>()) {
            auto& m              = e.get_mut<EntitySpatialMetaComponent>();
            m.is_parked_in_world = true;
            if (m.parked_material_id != 0u && world_grid_.GetVoxel(m.x, m.y, m.z) == MAT_VOXEL_AIR) {
                (void)world_grid_.SetVoxel(m.x, m.y, m.z, m.parked_material_id);
                renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
            }
        }
        steward_equipped_tool_ = EquippedHaulingToolComponent{};
    }

    void FinishActiveTask() noexcept {
        if (!active_task_.l4_task_id.empty()) {
            last_completed_l4_task_id_.assign(active_task_.l4_task_id);
        }
        const uint64_t completed_hash = ai::HashAffordanceId(active_task_.affordance_id);
        task_watchdog_.ClearBackoff(completed_hash, epic2_runtime_.active_target_entity_uid);
        task_watchdog_.StopWatchingCleanly();

        if (epic2_runtime_.active_intention_kind == IntentionKind::PERSONAL_WHIM) {
            AdvisoryIntentionSlot whim_reward{};
            whim_reward.kind                = IntentionKind::PERSONAL_WHIM;
            whim_reward.focus_restore_bp    = (epic2_runtime_.active_whim_focus_restore_bp > 0u)
                ? epic2_runtime_.active_whim_focus_restore_bp
                : kWhimFocusRestoreBp;
            whim_reward.stress_reduction_bp = (epic2_runtime_.active_whim_stress_drain_bp > 0u)
                ? epic2_runtime_.active_whim_stress_drain_bp
                : kWhimStressDrainBp;
            UtilityAutonomySystem::ApplyWhimCompletionEffects(
                epic2_runtime_.focus_bp,
                steward_stress_bp_,
                &steward_drives_,
                whim_reward
            );
            advisory_intention_queue_.MarkSlotCompleted(IntentionKind::PERSONAL_WHIM);
        } else if (epic2_runtime_.active_intention_kind == IntentionKind::PLAYER_ADVISORY) {
            advisory_intention_queue_.MarkSlotCompleted(IntentionKind::PLAYER_ADVISORY);
        } else if (epic2_runtime_.active_intention_kind == IntentionKind::STRANGE_MOOD_CRAFT) {
            strange_mood_state_.phase = cognition::StrangeMoodPhase::DONE;
            ++strange_mood_state_.completed_masterwork_count;
            strange_mood_state_.craft_dispatched = 0u;
            SpawnMasterworkArtifactEntity();
            if (steward_psychology_) {
                auto& psych = steward_psychology_->psych;
                psych.flags &= static_cast<uint8_t>(~cognition::AgentPsychFlags::STRANGE_MOOD_ACTIVE);
                const uint32_t next_stoic = std::min<uint32_t>(
                    100u,
                    static_cast<uint32_t>(psych.facets.stoicism) + static_cast<uint32_t>(cognition::kMasterworkStoicismBonus)
                );
                psych.facets.stoicism = static_cast<uint8_t>(next_stoic);
                steward_personality_  = cognition::ToSocraticPersonalityWeights(psych.facets);
                const uint32_t drop_ubp = cognition::kMasterworkStressReliefBp * cognition::kUbpPerBp;
                psych.baseline_stress_ubp = (psych.baseline_stress_ubp > drop_ubp)
                    ? (psych.baseline_stress_ubp - drop_ubp)
                    : 0u;
                cognition::PublishStressBp(psych);
                steward_stress_bp_ = psych.stress_bp;
            }
            advisory_intention_queue_.MarkSlotCompleted(IntentionKind::STRANGE_MOOD_CRAFT);
            inner_thought_.assign(cognition::kThoughtStrangeMoodDone);
        }

        epic2_runtime_.active_target_entity_uid     = 0ULL;
        epic2_runtime_.active_intention_kind        = IntentionKind::NONE;
        epic2_runtime_.active_whim_focus_restore_bp = 0u;
        epic2_runtime_.active_whim_stress_drain_bp  = 0u;

        active_task_.work_timer.Reset();
        active_task_.socratic_consequence = ai::ActionOverrideConsequence{};
        active_task_.affordance_id.clear();
        active_task_.label.clear();
        active_task_.target_entity_id.clear();
        active_task_.required_tool_entity_id.clear();
        active_task_.required_tool_id.clear();
        active_task_.l4_task_id.clear();
        active_task_.current_path.clear();
        active_task_.path_cursor          = 0u;
        active_task_.walk_speed_bp        = kNominalWalkSpeedBp;
        active_task_.stage                = TaskStage::IDLE;
        active_task_.auto_park_tool_after = false;
        active_task_.socratic_reason      = ai::SocraticReasonCode::ACTED_CLEAN;
        steward_autonomy_.player_task_locked = false;
    }

    void SyncAllGardenBedTilesFrom(flecs::entity primary_bed, uint16_t voxel_mat_override = 0u) {
        if (!primary_bed.is_alive()) {
            return;
        }
        const bool has_soil   = primary_bed.has<SoilCellRegisters>();
        const bool has_health = primary_bed.has<GardenBedHealthState>();
        const bool has_props  = primary_bed.has<PropertyBagComponent>();
        bool       sync_chunk = false;

        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (m.archetype_id != "arch.raised_garden_bed") {
                continue;
            }
            if (e != primary_bed) {
                if (has_soil && e.has<SoilCellRegisters>()) {
                    e.get_mut<SoilCellRegisters>() = primary_bed.get<SoilCellRegisters>();
                }
                if (has_health && e.has<GardenBedHealthState>()) {
                    e.get_mut<GardenBedHealthState>() = primary_bed.get<GardenBedHealthState>();
                }
                if (has_props && e.has<PropertyBagComponent>()) {
                    const auto& src_p = primary_bed.get<PropertyBagComponent>();
                    auto&       dst_p = e.get_mut<PropertyBagComponent>();
                    dst_p.Set("bed_stage", src_p.Get("bed_stage", 0), "stage");
                    dst_p.Set("cultivar_code", src_p.Get("cultivar_code", static_cast<int64_t>(active_cultivar_code_)), "code");
                }
            }
            if (voxel_mat_override != 0u) {
                (void)world_grid_.SetVoxel(m.x, m.y, m.z, voxel_mat_override);
                sync_chunk = true;
            }
        }
        if (sync_chunk) {
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
        }
    }

    void ApplyCompletedAffordanceEffects() {
        const ai::ActionOverrideConsequence cons = active_task_.socratic_consequence;
        const std::string_view completed_aff_id  = active_task_.affordance_id;
        ApplyCompletedAffordanceCore();
        ApplySocraticPostActionConsequences(completed_aff_id, cons);
    }

    void GrantStewardSkillXpBp(uint32_t xp_bp) {
        if (xp_bp == 0u) {
            return;
        }
        steward_skill_xp_bp_ = std::min(ai::kBpScale, steward_skill_xp_bp_ + xp_bp);
        if (steward_skill_xp_bp_ >= 1000u && steward_agronomy_skill_tier_ == AgronomySkillTier::NOVICE) {
            steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
            steward_caps_.GrantCapability("cap.agronomy_experienced");
        }
    }

    void ApplySocraticPostActionConsequences(
        std::string_view aff_id,
        const ai::ActionOverrideConsequence& cons
    ) {
        const auto sub_sat = [](uint32_t cur, uint32_t drop) noexcept -> uint32_t {
            return (drop >= cur) ? 0u : (cur - drop);
        };

        // 1. Restorative relief lowers accumulated cognitive stress (and Gamma montage clears monotony)
        if (aff_id == "aff.sleep_in_bed" ||
            aff_id == "aff.decompress_living_room" ||
            aff_id == "aff.take_warm_shower" ||
            aff_id == "aff.eat_nourished_meal") {
            steward_stress_bp_ = sub_sat(steward_stress_bp_, 1800u);
            if (steward_psychology_) {
                cognition::TriggerNursingImpulse(steward_psychology_->psych);
            }
        }
        if ((socratic_infra_flags_ & SocraticInfraFlags::GAMMA_MONTAGE_ACTIVE) != 0u &&
            (aff_id == "aff.simmer_bone_broth" ||
             aff_id == "aff.cook_pea_soup" ||
             aff_id == "aff.pack_and_deliver_tiffins" ||
             aff_id == "aff.eat_nourished_meal")) {
            steward_monotony_ring_ = ai::AgentMonotonyRing{};
        }

        // 2. Ability-strain extra physical fatigue
        if ((cons.override_flags & ai::OverrideFlags::ABILITY_STRAIN) != 0u && cons.extra_fatigue_bp > 0u) {
            steward_drives_.energy_bp = sub_sat(steward_drives_.energy_bp, cons.extra_fatigue_bp / 4u);
        }

        // 3. Rare acute sprain roll (D-3: <= 12% when 0 < A < 3000 -> 12-24 sim-hr minor sprain)
        if ((cons.override_flags & ai::OverrideFlags::ACUTE_SPRAIN_RISK) != 0u &&
            cons.acute_sprain_chance_bp > 0u &&
            (ai::NextSplitMix64(socratic_rng_state_) % ai::kBpScale) < cons.acute_sprain_chance_bp) {
            steward_minor_sprain_remaining_sim_s_ =
                43200u + static_cast<uint32_t>(ai::NextSplitMix64(socratic_rng_state_) % 43201ULL);
            inner_thought_ += " Strained my wrist pushing through fatigue — I should ease up until it recovers.";
        }

        // 4. Experiential Skill XP gain (D-3: always granted even if improvised batch fails)
        if ((cons.override_flags & ai::OverrideFlags::GRANTS_EXPERIENTIAL_XP) != 0u && cons.skill_xp_gain_bp > 0u) {
            GrantStewardSkillXpBp(cons.skill_xp_gain_bp);
        }

        // 5. Rare ruined batch roll (D-3: <= 15% when K < 2000; preserves XP awarded above)
        if ((cons.override_flags & ai::OverrideFlags::RUINED_BATCH_RISK) != 0u &&
            cons.ruined_batch_chance_bp > 0u &&
            (ai::NextSplitMix64(socratic_rng_state_) % ai::kBpScale) < cons.ruined_batch_chance_bp) {
            if (steward_inventory_.CountItem("item.pea_soup") > 0u) {
                (void)steward_inventory_.RemoveItem("item.pea_soup", 1u);
            } else if (steward_inventory_.CountItem("item.bone_broth") > 0u) {
                (void)steward_inventory_.RemoveItem("item.bone_broth", 1u);
            } else if (steward_inventory_.CountItem("item.fresh_pea_pods") > 0u) {
                (void)steward_inventory_.RemoveItem("item.fresh_pea_pods", 1u);
            }
            inner_thought_ += " The batch didn't quite come together — still, I picked up real technique for next time.";
        }

        // 6. Apply Will/Judgment override stress delta
        if (cons.stress_delta_bp != 0) {
            const int64_t next_stress = std::clamp<int64_t>(
                static_cast<int64_t>(steward_stress_bp_) + static_cast<int64_t>(cons.stress_delta_bp),
                0,
                static_cast<int64_t>(ai::kBpScale)
            );
            steward_stress_bp_ = static_cast<uint32_t>(next_stress);
        }

        // 7. Homestead-wide Sigma auto-quest drudgery attribution (D-5)
        RecordHomesteadDrudgeryDrop(ai::AgentArchetypeKind::FOUNDER_01, cons.override_flags);

        // 8. Starvation spoiled-consumable somatic illness hazard (D-4)
        if ((cons.override_flags & ai::OverrideFlags::FOOD_ILLNESS_HAZARD) != 0u) {
            steward_drives_.energy_bp = sub_sat(steward_drives_.energy_bp, 1200u);
            steward_stress_bp_        = std::min(ai::kBpScale, steward_stress_bp_ + 800u);
            inner_thought_ += " That spoiled food sat terribly on my stomach — I need clean water and rest.";
        }
    }

    void ApplyCompletedAffordanceCore() {
        const std::string& aff_id = active_task_.affordance_id;
        flecs::entity      target = FindEntityById(active_task_.target_entity_id);

        if (aff_id == "aff.pickup_hauling_tool") {
            EquipParkedHaulingTool(active_task_.target_entity_id);
            inner_thought_ = "Picked up the " + steward_equipped_tool_.tool_id + " — ready to haul.";
            return;
        }

        if (aff_id == "aff.inspect" || aff_id == kAffordanceInspectId) {
            if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
                const auto& m    = target.get<EntitySpatialMetaComponent>();
                const auto* arch = registry_.FindArchetype(m.archetype_id);
                if (arch != nullptr) {
                    uint8_t c_code = active_cultivar_code_;
                    if (target.has<PropertyBagComponent>()) {
                        c_code = static_cast<uint8_t>(
                            std::clamp<int64_t>(target.get<PropertyBagComponent>().Get("cultivar_code", static_cast<int64_t>(c_code)), 0, 3)
                        );
                    }
                    const CultivarPhysicsSpec c_spec = ResolveCultivarByCode(c_code);
                    if (m.archetype_id == "arch.raised_garden_bed" && target.has<GardenBedHealthState>()) {
                        auto& h_mut = target.get_mut<GardenBedHealthState>();
                        const bool has_l2 = target.has<SensorAttachmentComponent>() &&
                                            target.get<SensorAttachmentComponent>().has_l2_sensor;
                        h_mut.skill_tier = has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_;
                    }
                    const ManualInspectionReport rep = (m.archetype_id == "arch.raised_garden_bed" &&
                                                        target.has<SoilCellRegisters>() &&
                                                        target.has<GardenBedHealthState>())
                        ? InspectGardenBedEpistemic(
                              *arch,
                              target.get<SoilCellRegisters>(),
                              target.get<GardenBedHealthState>(),
                              c_spec,
                              target.has<SensorAttachmentComponent>() ? &target.get<SensorAttachmentComponent>() : nullptr
                          )
                        : InspectEntityManual(
                              *arch,
                              target.has<PropertyBagComponent>() ? &target.get<PropertyBagComponent>() : nullptr,
                              target.has<SoilCellRegisters>() ? &target.get<SoilCellRegisters>() : nullptr,
                              target.has<ThermalVesselRegisters>() ? &target.get<ThermalVesselRegisters>() : nullptr,
                              target.has<InventoryComponent>() ? &target.get<InventoryComponent>() : nullptr,
                              target.has<SensorAttachmentComponent>() ? &target.get<SensorAttachmentComponent>() : nullptr
                          );
                    inner_thought_ = "Inspected " + rep.headline + ": " + rep.look_description;
                    std::ostringstream ioss;
                    ioss << "{"
                         << "\"headline\":\"" << detail::JsonEscape(rep.headline) << "\","
                         << "\"look_description\":\"" << detail::JsonEscape(rep.look_description) << "\","
                         << "\"has_live_l2_telemetry\":" << (rep.has_live_l2_telemetry ? "true" : "false") << ","
                         << "\"revealed_properties\":[";
                    for (size_t i = 0u; i < rep.revealed_properties.size(); ++i) {
                        const auto& p = rep.revealed_properties[i];
                        if (i > 0u) ioss << ",";
                        ioss << "{\"key\":\"" << detail::JsonEscape(p.key) << "\","
                             << "\"value\":" << p.value << ","
                             << "\"unit_hint\":\"" << detail::JsonEscape(p.unit_hint) << "\"}";
                    }
                    ioss << "],\"revealed_inventory\":[";
                    for (size_t i = 0u; i < rep.revealed_inventory.size(); ++i) {
                        const auto& s = rep.revealed_inventory[i];
                        if (i > 0u) ioss << ",";
                        ioss << "{\"item_id\":\"" << detail::JsonEscape(s.item_id) << "\","
                             << "\"quantity\":" << s.quantity << "}";
                    }
                    ioss << "]}";
                    pending_inspection_report_json_ = ioss.str();
                }
            }
            GrantStewardSkillXpBp(250u);
            return;
        }

        if (aff_id == "aff.mill_raised_bed_frame") {
            const int32_t  w           = std::clamp(plot_scope_width_tiles_, 1, 4);
            const int32_t  l           = std::clamp(plot_scope_length_tiles_, 1, 4);
            const int32_t  ox          = std::clamp(plot_scope_origin_x_, 18, 25 - w);
            const int32_t  oz          = std::clamp(plot_scope_origin_z_, 2, 15 - l);
            const uint32_t scale_units = std::max<uint32_t>(1u, static_cast<uint32_t>((w * l + 1) / 2));
            ConsumeItemFromParcel("item.cedar_plank", 4u * scale_units);
            for (int32_t dz = 0; dz < l; ++dz) {
                for (int32_t dx = 0; dx < w; ++dx) {
                    const int32_t px = ox + dx;
                    const int32_t pz = oz + dz;
                    if (FindEntityAtVoxel(px, 1, pz).is_alive()) {
                        continue;
                    }
                    const std::string b_id = "entity.garden_bed_" + std::to_string(++built_bed_count_);
                    (void)world_grid_.SetVoxel(px, 1, pz, MAT_TILLED_GARDEN_SOIL);
                    SpawnSingleEntity(PlacedEntitySeed{
                        b_id, "arch.raised_garden_bed", "zone.fenced_backyard", "", px, 1, pz, 0u, MAT_TILLED_GARDEN_SOIL, false
                    });
                }
            }
            RefreshVirtualPinBusEndpoints();
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
            inner_thought_ = "Set a " + std::to_string(w) + "x" + std::to_string(l) + "m (" +
                             std::to_string(w * l) + " m2) mortised cedar raised bed plot at (" +
                             std::to_string(ox) + ", 1, " + std::to_string(oz) +
                             ") — ready for compost, biochar, and pea seeds.";
            return;
        }

        if (aff_id == "aff.assemble_compost_and_kiln") {
            ConsumeItemFromParcel("item.cedar_plank", 3u);
            if (!FindEntityByArchetype("arch.tlud_biochar_kiln").is_alive()) {
                const GridCoord p_kiln = FindOpenBackyardPlot(8, 10);
                (void)world_grid_.SetVoxel(p_kiln.x, 1, p_kiln.z, kVoxelMatBiocharKiln);
                SpawnSingleEntity(PlacedEntitySeed{
                    "entity.biochar_kiln", "arch.tlud_biochar_kiln", "zone.fenced_backyard", "", p_kiln.x, 1, p_kiln.z, 0u, kVoxelMatBiocharKiln, false
                });
            }
            if (!FindEntityByArchetype("arch.thermophilic_compost_drum").is_alive()) {
                const GridCoord p_drum = FindOpenBackyardPlot(8, 10);
                (void)world_grid_.SetVoxel(p_drum.x, 1, p_drum.z, kVoxelMatCompostDrum);
                SpawnSingleEntity(PlacedEntitySeed{
                    "entity.compost_drum", "arch.thermophilic_compost_drum", "zone.fenced_backyard", "", p_drum.x, 1, p_drum.z, 0u, kVoxelMatCompostDrum, false
                });
            }
            RefreshVirtualPinBusEndpoints();
            renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
            inner_thought_ = "Wheeled the smokeless TLUD kiln and insulated compost drum out to the backyard nutrient pad.";
            return;
        }

        if (aff_id == "aff.build_poultry_coop") {
            ConsumeItemFromParcel("item.cedar_plank", 6u);
            if (!FindEntityByArchetype("arch.poultry_coop").is_alive()) {
                GridCoord p_coop{22, 1, 11};
                if (world_grid_.GetVoxel(22, 1, 11) != MAT_VOXEL_AIR) {
                    p_coop = FindOpenBackyardPlot(10, 13);
                }
                (void)world_grid_.SetVoxel(p_coop.x, 1, p_coop.z, kVoxelMatPoultryCoop);
                if (world_grid_.InBounds(p_coop.x, 1, p_coop.z + 1) &&
                    world_grid_.GetVoxel(p_coop.x, 1, p_coop.z + 1) == MAT_VOXEL_AIR) {
                    (void)world_grid_.SetVoxel(p_coop.x, 1, p_coop.z + 1, kVoxelMatPoultryCoop);
                }
                SpawnSingleEntity(PlacedEntitySeed{
                    "entity.poultry_coop", "arch.poultry_coop", "zone.fenced_backyard", "", p_coop.x, 1, p_coop.z, 0u, kVoxelMatPoultryCoop, false
                });
                SpawnHeritagePastureFlock(p_coop.x, p_coop.z);
                renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
                inner_thought_ = "Hauled the 115 kg elevated poultry coop into the pasture run — three heritage hens are already foraging!";
            }
            return;
        }

        if (aff_id == "aff.plow_and_amend_bed" && target.is_alive() && target.has<SoilCellRegisters>()) {
            auto& soil = target.get_mut<SoilCellRegisters>();
            if (target.has<GardenBedHealthState>()) {
                auto& health = target.get_mut<GardenBedHealthState>();
                const bool has_l2 = target.has<SensorAttachmentComponent>() &&
                                    target.get<SensorAttachmentComponent>().has_l2_sensor;
                ApplySkillCalibratedSuburbanSoilAmendment(
                    soil,
                    health,
                    has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_
                );
            } else {
                AmendSoilWithCompost(soil, 8000u);
                AmendSoilWithBiochar(soil, 3000u);
            }
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("bed_stage", 1, "stage");
            }
            SyncAllGardenBedTilesFrom(target, MAT_TILLED_GARDEN_SOIL);
            inner_thought_ = "Worked cured compost and microporous biochar into the suburban clay-turf plot — ready for the A-frame trellis.";
            return;
        }

        if (aff_id == "aff.erect_pea_trellis" && target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("bed_stage", 2, "stage");
            }
            SyncAllGardenBedTilesFrom(target, 34u);
            inner_thought_ = "Anchored the A-frame cedar and galvanized twine trellis over the raised plot — ready to sow inoculated peas.";
            return;
        }

        if (aff_id == "aff.inoculate_and_sow_peas" && target.is_alive() && target.has<SoilCellRegisters>()) {
            ConsumeItemFromParcel("item.pea_seeds_heirloom", 1u);
            const CultivarPhysicsSpec spec = ResolveCultivarByCode(active_cultivar_code_);
            auto& soil              = target.get_mut<SoilCellRegisters>();
            soil.crop_planted       = 1u;
            soil.is_legume_fixing_n = spec.fixes_atmospheric_n2;
            soil.crop_growth_bp     = 200u; // Newly sown seed cohort (2.0% initial radicle emergence)
            soil.growth_sub_accum   = 0u;
            if (target.has<GardenBedHealthState>()) {
                auto& health                  = target.get_mut<GardenBedHealthState>();
                health.crop_health_bp         = 8800u;
                health.care_quality_score_bp  = 8000u;
                health.weed_pressure_bp       = 0u;
                health.pest_pressure_bp       = 0u;
                health.true_issue             = GardenIssueCode::NONE;
                health.diagnosed_issue        = GardenIssueCode::NONE;
                health.skill_tier             = steward_agronomy_skill_tier_;
                health.uncertainty_band_bp    = DiagnosticUncertaintyBpForSkill(steward_agronomy_skill_tier_);
            }
            if (target.has<PropertyBagComponent>()) {
                auto& props = target.get_mut<PropertyBagComponent>();
                props.Set("bed_stage", 3, "stage");
                props.Set("cultivar_code", static_cast<int64_t>(active_cultivar_code_), "code");
            }
            last_observed_garden_growth_bp_   = soil.crop_growth_bp;
            last_observed_garden_moisture_bp_ = soil.moisture_vwc_bp;
            SyncAllGardenBedTilesFrom(target, 34u);
            RefreshVirtualPinBusEndpoints();
            inner_thought_ = "Sowed " + std::string(CultivarDisplayNameFromCode(active_cultivar_code_)) +
                             " at " + std::to_string(spec.sowing_depth_mm) + " mm depth across the plot — timed growth & moisture checks begin now.";
            return;
        }

        if (aff_id == "aff.fulfill_l7_woodwork") {
            ConsumeItemFromParcel("item.cedar_plank", 4u);
            steward_drives_.introspection_bp = std::min(kDriveMaxBp, steward_drives_.introspection_bp + 1200u);
            inner_thought_ = "Wheeled the finished custom cedar joinery piece out to the driveway pickup on the hand dolly (+$180 toward zero-bill node offset).";
            return;
        }

        if (aff_id == "aff.water_garden_manual" && target.is_alive() && target.has<SoilCellRegisters>()) {
            uint8_t c_code = active_cultivar_code_;
            if (target.has<PropertyBagComponent>()) {
                c_code = static_cast<uint8_t>(
                    std::clamp<int64_t>(target.get<PropertyBagComponent>().Get("cultivar_code", static_cast<int64_t>(c_code)), 0, 3)
                );
            }
            const CultivarPhysicsSpec spec = ResolveCultivarByCode(c_code);
            auto& soil = target.get_mut<SoilCellRegisters>();
            const uint32_t dose_ml = (soil.moisture_vwc_bp < spec.target_max_vwc_bp) ? spec.irrigation_dose_ml : 1000u;
            StepCultivarSoilPhysics(soil, spec, clock_.AmbientTempMilliKelvin(), dose_ml, 1u);

            if (target.has<GardenBedHealthState>()) {
                auto& health = target.get_mut<GardenBedHealthState>();
                const bool has_l2 = target.has<SensorAttachmentComponent>() &&
                                    target.get<SensorAttachmentComponent>().has_l2_sensor;
                health.skill_tier            = has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_;
                health.uncertainty_band_bp   = DiagnosticUncertaintyBpForSkill(health.skill_tier);
                health.care_quality_score_bp = std::min<uint32_t>(10000u, health.care_quality_score_bp + 250u);
                health.weed_pressure_bp      = (health.weed_pressure_bp > 600u)
                                                   ? (health.weed_pressure_bp - 600u)
                                                   : 0u;
                health.true_issue            = EvaluateGardenBedTrueIssue(
                    soil, spec, health.crop_health_bp, health.weed_pressure_bp, health.pest_pressure_bp
                );
                health.diagnosed_issue       = FilterIssueByEpistemicSkill(
                    health.true_issue, health.skill_tier
                );
            }

            last_observed_garden_growth_bp_   = soil.crop_growth_bp;
            last_observed_garden_moisture_bp_ = soil.moisture_vwc_bp;

            const CropPhenologyStage stage = EvaluateCropPhenologyStage(
                soil.crop_growth_bp, soil.crop_planted, spec.harvest_mature_bp
            );
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set(
                    "bed_stage",
                    (soil.crop_growth_bp >= spec.harvest_mature_bp) ? 4 : 3,
                    "stage"
                );
            }
            SyncAllGardenBedTilesFrom(target);

            const std::string c_name(CultivarDisplayNameFromCode(c_code));
            const std::string s_name(PhenologyStageLabel(stage));
            inner_thought_ = "Verified " + c_name + " (" + std::to_string(soil.crop_growth_bp / 100u) + "% · " +
                             s_name + ") and watered root zone to " + std::to_string(soil.moisture_vwc_bp / 100u) + "% VWC.";

            if (target.has<EntitySpatialMetaComponent>() && target.has<GardenBedHealthState>()) {
                const auto* arch = registry_.FindArchetype(target.get<EntitySpatialMetaComponent>().archetype_id);
                if (arch != nullptr) {
                    const auto rep = InspectGardenBedEpistemic(
                        *arch,
                        soil,
                        target.get<GardenBedHealthState>(),
                        spec,
                        target.has<SensorAttachmentComponent>() ? &target.get<SensorAttachmentComponent>() : nullptr
                    );
                    std::ostringstream ioss;
                    ioss << "{"
                         << "\"headline\":\"" << detail::JsonEscape(rep.headline) << "\","
                         << "\"look_description\":\"" << detail::JsonEscape(rep.look_description) << "\","
                         << "\"has_live_l2_telemetry\":" << (rep.has_live_l2_telemetry ? "true" : "false") << ","
                         << "\"revealed_properties\":[";
                    for (size_t i = 0u; i < rep.revealed_properties.size(); ++i) {
                        const auto& p = rep.revealed_properties[i];
                        if (i > 0u) ioss << ",";
                        ioss << "{\"key\":\"" << detail::JsonEscape(p.key) << "\","
                             << "\"value\":" << p.value << ","
                             << "\"unit_hint\":\"" << detail::JsonEscape(p.unit_hint) << "\"}";
                    }
                    ioss << "],\"revealed_inventory\":[]}";
                    pending_inspection_report_json_ = ioss.str();
                }
            }
            return;
        }

        if (aff_id == "aff.remediate_garden_issue" && target.is_alive() &&
            target.has<SoilCellRegisters>() && target.has<GardenBedHealthState>()) {
            uint8_t c_code = active_cultivar_code_;
            if (target.has<PropertyBagComponent>()) {
                c_code = static_cast<uint8_t>(
                    std::clamp<int64_t>(target.get<PropertyBagComponent>().Get("cultivar_code", static_cast<int64_t>(c_code)), 0, 3)
                );
            }
            const CultivarPhysicsSpec spec   = ResolveCultivarByCode(c_code);
            auto&                     soil   = target.get_mut<SoilCellRegisters>();
            auto&                     health = target.get_mut<GardenBedHealthState>();
            const GardenIssueCode     issue  = (health.diagnosed_issue != GardenIssueCode::NONE)
                                                   ? health.diagnosed_issue
                                                   : health.true_issue;
            ApplyGardenRemediationAction(soil, health, spec, issue);
            if (issue == GardenIssueCode::CROP_FAILURE_BLIGHT && target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("bed_stage", 2, "stage");
                inner_thought_ = "Cleared blighted vines into thermophilic compost and re-tilled the raised bed — ready to re-sow.";
            } else {
                inner_thought_ = "Remediated " + std::string(GardenIssueDisplayName(issue)) +
                                 " — crop health restored to " + std::to_string(health.crop_health_bp / 100u) + "%.";
            }
            SyncAllGardenBedTilesFrom(target);
            return;
        }

        if (aff_id == "aff.install_l2_soil_probe" && target.is_alive() && target.has<SensorAttachmentComponent>()) {
            ConsumeItemFromParcel("item.l2_soil_probe", 1u);
            target.get_mut<SensorAttachmentComponent>().has_l2_sensor = true;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("l2_probe_installed", 1, "flag");
            }
            RefreshVirtualPinBusEndpoints();
            inner_thought_ = "Seated the FDR soil probe into the root zone — VirtualPinBus is now streaming live soil_probe_v1 telemetry.";
            return;
        }

        if (aff_id == "aff.install_l2_drip_valve" && target.is_alive() && target.has<SensorAttachmentComponent>()) {
            ConsumeItemFromParcel("item.l2_irrigation_valve", 1u);
            target.get_mut<SensorAttachmentComponent>().has_l2_sensor      = true;
            target.get_mut<EntitySpatialMetaComponent>().has_drip_valve_hardware = true;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("l2_valve_installed", 1, "flag");
            }
            RefreshVirtualPinBusEndpoints();
            inner_thought_ = "Plumbed the 24V latching drip solenoid valve — L2 automated moisture regulation is online.";
            return;
        }

        if (aff_id == "aff.harvest_peas_and_roots" && target.is_alive() && target.has<SoilCellRegisters>()) {
            uint8_t c_code = active_cultivar_code_;
            if (target.has<PropertyBagComponent>()) {
                c_code = static_cast<uint8_t>(
                    std::clamp<int64_t>(target.get<PropertyBagComponent>().Get("cultivar_code", static_cast<int64_t>(c_code)), 0, 3)
                );
            }
            const CultivarPhysicsSpec  spec = ResolveCultivarByCode(c_code);
            auto&                      soil = target.get_mut<SoilCellRegisters>();
            const GardenBedHealthState health =
                target.has<GardenBedHealthState>() ? target.get<GardenBedHealthState>() : GardenBedHealthState{};
            const HarvestOutcomeResult outcome = EvaluateVariableHarvestYield(
                spec, health.crop_health_bp, health.care_quality_score_bp, health.uncertainty_band_bp
            );

            if (outcome.outcome_tier == HarvestOutcomeTier::CROP_FAILURE) {
                soil.crop_planted   = 0u;
                soil.crop_growth_bp = 0u;
                if (target.has<PropertyBagComponent>()) {
                    target.get_mut<PropertyBagComponent>().Set("bed_stage", 2, "stage");
                }
                SyncAllGardenBedTilesFrom(target);
                inner_thought_ = "Crop failed due to unaddressed stress — cleared spent vines so we can re-sow.";
                return;
            }

            soil.crop_growth_bp = 1500u;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("bed_stage", 5, "stage");
            }
            SyncAllGardenBedTilesFrom(target);
            const uint32_t scale_units = std::max<uint32_t>(
                1u, static_cast<uint32_t>((plot_scope_width_tiles_ * plot_scope_length_tiles_ + 1) / 2)
            );
            steward_inventory_.AddItem("item.fresh_pea_pods", static_cast<uint32_t>(outcome.legume_batches) * 2u * scale_units);
            if (outcome.mirepoix_batches > 0u) {
                steward_inventory_.AddItem("item.mirepoix_roots", static_cast<uint32_t>(outcome.mirepoix_batches) * scale_units);
            }
            if (steward_agronomy_skill_tier_ == AgronomySkillTier::NOVICE) {
                steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
                steward_caps_.GrantCapability("cap.agronomy_experienced");
            }
            inner_thought_ = "Harvested " + std::to_string(outcome.legume_batches * scale_units) + " batches of " +
                             std::string(CultivarDisplayNameFromCode(c_code)) + " (" +
                             std::string(HarvestOutcomeTierLabel(outcome.outcome_tier)) + ").";
            return;
        }

        if (aff_id == "aff.shell_dry_and_turn_bed") {
            const uint32_t scale_units = std::max<uint32_t>(
                1u, static_cast<uint32_t>((plot_scope_width_tiles_ * plot_scope_length_tiles_ + 1) / 2)
            );
            steward_inventory_.AddItem("item.split_peas_dry", 3u * scale_units);
            if (target.is_alive()) {
                if (target.has<PropertyBagComponent>()) {
                    target.get_mut<PropertyBagComponent>().Set("bed_stage", 0, "stage");
                }
                if (target.has<SoilCellRegisters>()) {
                    auto& soil          = target.get_mut<SoilCellRegisters>();
                    soil.crop_planted   = 0u;
                    soil.crop_growth_bp = 0u;
                }
                SyncAllGardenBedTilesFrom(target, MAT_TILLED_GARDEN_SOIL);
            }
            inner_thought_ = "Shelled dry green split peas (< 14% moisture) and turned nitrogen-rich nodules back into the plot.";
            return;
        }

        if (aff_id == "aff.pyrolyze_and_quench_biochar") {
            steward_inventory_.AddItem("item.pyrolysis_biochar", 8u);
            inner_thought_ = "Quenched a clean batch of smokeless TLUD biochar — rings like glass in the bucket.";
            return;
        }

        if (aff_id == "aff.turn_and_harvest_compost") {
            steward_inventory_.AddItem("item.thermophilic_compost", 25u);
            inner_thought_ = "Screened dark, sweet-smelling thermophilic humus into the wheelbarrow.";
            return;
        }

        if (aff_id == "aff.tend_hens_and_collect_eggs") {
            uint32_t gathered = 4u;
            if (target.is_alive() && target.has<InventoryComponent>()) {
                auto& coop_inv      = target.get_mut<InventoryComponent>();
                const uint32_t laid = coop_inv.CountItem("item.pasture_egg");
                if (laid > 0u) {
                    (void)coop_inv.RemoveItem("item.pasture_egg", laid);
                    gathered = laid;
                }
            }
            steward_inventory_.AddItem("item.pasture_egg", gathered);
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 900u);
            inner_thought_             = "Fed BSFL grubs to the hens and gathered warm golden-yolked eggs from the nest box.";
            return;
        }

        if (aff_id == "aff.gather_soup_inputs") {
            SetKitchenHearthStage(1);
            inner_thought_ = "Rinsed split peas, scrubbed mirepoix roots, and staged broth bones at the kitchen prep sink.";
            return;
        }

        if (aff_id == "aff.attach_l2_culinary_controller" && target.is_alive() && target.has<SensorAttachmentComponent>()) {
            ConsumeItemFromParcel("item.l2_culinary_rtd_controller", 1u);
            target.get_mut<SensorAttachmentComponent>().has_l2_sensor = true;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("l2_culinary_installed", 1, "flag");
            }
            RefreshVirtualPinBusEndpoints();
            inner_thought_ = "Clipped the PT100 RTD probe onto the stockpot — culinary_vessel_v1 pasteurization telemetry is live.";
            return;
        }

        if ((aff_id == "aff.simmer_bone_broth" || aff_id == "aff.cook_pea_soup") &&
            target.is_alive() && target.has<ThermalVesselRegisters>()) {
            auto& vessel                 = target.get_mut<ThermalVesselRegisters>();
            vessel.liquid_volume_ml      = 6000u;
            vessel.heater_power_mw       = 1800000u; // 1.8 kW induction simmer
            vessel.lid_closed            = 1u;
            vessel.target_cutoff_temp_mk = 362150u; // 89 C gentle simmer above 74 C Bigelow threshold
            StepThermalVessel(vessel, clock_.AmbientTempMilliKelvin(), 480u);
            if (aff_id == "aff.simmer_bone_broth") {
                steward_inventory_.AddItem("item.bone_broth", 4u);
                SetKitchenHearthStage(2);
                inner_thought_ = "Rich 24-hour collagen bone broth is simmering gently on the induction hearth.";
            } else {
                steward_inventory_.AddItem("item.pea_soup", 6u);
                SetKitchenHearthStage(3);
                steward_drives_.hunger_bp = std::min(kDriveMaxBp, steward_drives_.hunger_bp + 2400u);
                inner_thought_            = "Simmered a fragrant pot of split-pea and mirepoix soup past 74 C pasteurization.";
            }
            return;
        }

        if (aff_id == "aff.pack_and_deliver_tiffins") {
            (void)steward_inventory_.RemoveItem("item.pea_soup", 2u);
            SetKitchenHearthStage(0);
            steward_drives_.social_bp = std::min(kDriveMaxBp, steward_drives_.social_bp + 2200u);
            inner_thought_            = "Latched four hot 304-stainless tiffin tiers of split-pea soup for our R0/R1 neighbors.";
            return;
        }

        if (aff_id == "aff.excavate_earthwork_tile") {
            ExcavationResult ex = world_grid_.ExcavateTile(active_task_.target_x, 0, active_task_.target_z);
            if (!ex.excavated) {
                ex = world_grid_.ExcavateTile(active_task_.target_x, -1, active_task_.target_z);
            }
            if (ex.excavated) {
                steward_inventory_.AddItem(ex.yielded_item_id, ex.quantity_units);
                renderer_->SyncWorldChunkFromGrid(world_grid_, 1u);
                inner_thought_ = "Excavated " + ex.strata_label + " into the wheelbarrow.";
            }
            return;
        }

        if (aff_id == "aff.eat_nourished_meal") {
            steward_drives_.hunger_bp    = std::min(kDriveMaxBp, steward_drives_.hunger_bp + 3200u);
            steward_drives_.hydration_bp = std::min(kDriveMaxBp, steward_drives_.hydration_bp + 1800u);
            inner_thought_               = "Shared a warm bowl at the oak table — feeling steady and restored.";
        } else if (aff_id == "aff.take_warm_shower") {
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 1500u);
            if (scenario_zero_rack_.shower_preheat_temp_mk > kShowerBaselineTempMk + 3'000u) {
                const uint32_t excess_mk = scenario_zero_rack_.shower_preheat_temp_mk - kShowerBaselineTempMk;
                scenario_zero_rack_.shower_preheat_temp_mk -= excess_mk / 3u;
                inner_thought_ = "Hot hydronic shower preheated by Node 0 compute heat washed off the woodshop sawdust.";
            } else {
                inner_thought_ = "Hot hydronic shower washed off the woodshop sawdust.";
            }
        } else if (aff_id == "aff.decompress_living_room") {
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 2800u);
            inner_thought_             = "Unwound on the linen couch listening to warm vinyl acoustics.";
        } else if (aff_id == "aff.study_at_workstation" || aff_id == "aff.study_agronomy_field_guide") {
            steward_drives_.introspection_bp = std::min(kDriveMaxBp, steward_drives_.introspection_bp + 2600u);
            if (aff_id == "aff.study_agronomy_field_guide") {
                steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
                steward_caps_.GrantCapability("cap.agronomy_experienced");
                inner_thought_ = "Studied the Agronomy & Soil Diagnostics Field Guide — can now identify foliar N-P-K chlorosis and 10 cm soil thermal insulation/flow tilth!";
            } else {
                inner_thought_ = "Reviewed Node 0 sovereign workflows and seasonal agronomy notes.";
            }
        } else if (aff_id == "aff.sleep_in_bed") {
            steward_drives_.energy_bp = kDriveMaxBp;
            inner_thought_            = "Woke rested after a deep sleep under wool blankets.";
        }
    }

    void ConsumeItemFromParcel(std::string_view item_id, uint32_t qty) noexcept {
        if (steward_inventory_.RemoveItem(item_id, qty)) {
            return;
        }
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<InventoryComponent>()) {
                if (e.get_mut<InventoryComponent>().RemoveItem(item_id, qty)) {
                    return;
                }
            }
        }
    }

    void SpawnHeritagePastureFlock(int32_t coop_x, int32_t coop_z) {
        if (!hens_.empty()) {
            return;
        }
        hen_personalities_.clear();
        for (int32_t i = 0; i < 3; ++i) {
            PastureHenAgent hen{};
            hen.drives.species    = AgentSpecies::CHICKEN;
            hen.drives.hunger_bp  = 7800u;
            hen.drives.hydration_bp = 8200u;
            hen.drives.energy_bp  = 8600u;
            hen.autonomy.rng_state = 0x517CC1B727220A95ULL ^ static_cast<uint64_t>(i * 997 + 17);
            hen.x = std::clamp(coop_x - 1 - (i % 2), 19, 24);
            hen.y = 1;
            hen.z = std::clamp(coop_z - 1 + i, 8, 14);
            hens_.push_back(hen);
            hen_personalities_.push_back(ai::SocraticPersonalityWeights{});
        }
    }

    void StepPastureChickens(uint32_t sim_dt_ms) {
        if (hens_.empty()) {
            return;
        }
        if (hen_personalities_.size() < hens_.size()) {
            hen_personalities_.resize(hens_.size(), ai::SocraticPersonalityWeights{});
        }
        flecs::entity coop = FindEntityByArchetype("arch.poultry_coop");
        if (!coop.is_alive() || !coop.has<InventoryComponent>()) {
            return;
        }
        auto& coop_inv = coop.get_mut<InventoryComponent>();
        const auto& coop_meta = coop.get<EntitySpatialMetaComponent>();

        for (size_t i = 0u; i < hens_.size(); ++i) {
            auto& hen = hens_[i];
            ai::SocraticResolutionOutcome hen_outcome{};
            const AutonomousActivity act = UtilityAutonomySystem::StepChickenAutonomy(
                hen.drives,
                hen.autonomy,
                coop_inv,
                sim_dt_ms,
                "item.pasture_egg",
                pasture_predator_hazard_bp_,
                &hen_personalities_[i],
                &hen_outcome
            );
            last_hen_socratic_outcome_ = hen_outcome;
            hen.roam_accum_sim_ms += sim_dt_ms;
            if (hen.roam_accum_sim_ms >= 45u * kSimMsPerSecond) {
                hen.roam_accum_sim_ms = 0u;
                if (act == AutonomousActivity::CHICKEN_ROOSTING || act == AutonomousActivity::CHICKEN_LAYING_EGG) {
                    hen.x = std::clamp(coop_meta.x - 1, 19, 24);
                    hen.z = coop_meta.z;
                } else {
                    const uint64_t r  = UtilityAutonomySystem::NextDeterministicU64(hen.autonomy.rng_state);
                    const int32_t  dx = static_cast<int32_t>(r % 3ULL) - 1;
                    const int32_t  dz = static_cast<int32_t>((r >> 8u) % 3ULL) - 1;
                    const int32_t  nx = std::clamp(hen.x + dx, 19, 24);
                    const int32_t  nz = std::clamp(hen.z + dz, 8, 14);
                    if (world_grid_.GetVoxel(nx, 1, nz) == MAT_VOXEL_AIR) {
                        hen.x = nx;
                        hen.z = nz;
                    }
                }
            }
        }
    }

    void SyncDynamicVoxelsAndAvatarToRenderer() {
        renderer_->ClearDynamicVoxels();
        for (const auto& hen : hens_) {
            renderer_->PushDynamicVoxel(hen.x, hen.y, hen.z, kVoxelMatPastureHen);
        }

        const bool  carrying = !steward_equipped_tool_.tool_id.empty();
        float       act_code = 0.0f;
        if (active_task_.stage == TaskStage::WALK_TO_FETCH_TOOL ||
            active_task_.stage == TaskStage::WALK_TO_STATION ||
            active_task_.stage == TaskStage::WALK_TO_PARK_TOOL) {
            act_code = 1.0f;
        } else if (active_task_.stage == TaskStage::PERFORM_WORK) {
            act_code = 2.0f;
        } else if (steward_psychology_) {
            const uint8_t pf = steward_psychology_->psych.flags;
            if ((pf & cognition::AgentPsychFlags::ANIM_CATATONIC_FREEZE) != 0u) {
                act_code = 5.0f;
            } else if ((pf & cognition::AgentPsychFlags::ANIM_AGITATED_PACE) != 0u) {
                act_code = 4.0f;
            } else if ((pf & cognition::AgentPsychFlags::ANIM_SLUMPED_POSTURE) != 0u) {
                act_code = 3.0f;
            }
        }

        const float stress_norm = steward_psychology_
            ? (static_cast<float>(steward_psychology_->psych.stress_bp) / 10000.0f)
            : (1.0f - (static_cast<float>(steward_drives_.leisure_bp) / 10000.0f));
        const float focus_norm  = static_cast<float>(epic2_runtime_.focus_bp) / 10000.0f;
        const float anim_sec    = static_cast<float>(tick_count_) / 60.0f;
        renderer_->SetAvatarState(steward_pos_, anim_sec, carrying, act_code, stress_norm, focus_norm);
    }

    [[nodiscard]] oasis::chill::BiologicalFeelTiers ComputeCurrentStewardFeelTiers() const noexcept {
        oasis::chill::SomaticVitalsComponent vitals{};
        vitals.caloric_stamina_kcal  = 2500.0f * (static_cast<float>(steward_drives_.hunger_bp) / 10000.0f);
        vitals.fatigue_factor        = 1.0f - (static_cast<float>(steward_drives_.energy_bp) / 10000.0f);
        vitals.hydration_pct         = static_cast<float>(steward_drives_.hydration_bp) / 10000.0f;
        vitals.focus_pool            = static_cast<float>(steward_drives_.introspection_bp) / 10000.0f;
        vitals.stress_accumulator    = 1.0f - (static_cast<float>(steward_drives_.leisure_bp) / 10000.0f);
        vitals.entertainment_comfort = static_cast<float>(steward_drives_.leisure_bp) / 10000.0f;
        vitals.social_comfort        = static_cast<float>(steward_drives_.social_bp) / 10000.0f;
        vitals.hygiene               = 0.90f;

        bool has_any_soil_sensor = false;
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<SoilCellRegisters>() && e.has<SensorAttachmentComponent>()) {
                if (e.get<SensorAttachmentComponent>().has_l2_sensor) {
                    has_any_soil_sensor = true;
                    break;
                }
            }
        }
        return oasis::chill::ComputeBiologicalFeelTiers(vitals, vitals.social_comfort, false, has_any_soil_sensor);
    }

    void PushUhaiTelemetrySample() {
        if (!telemetry_channel_ || !telemetry_channel_->IsValid()) {
            return;
        }
        oasis::uhai::TelemetrySample sample{};
        sample.frame_count = renderer_->FrameCount();
        sample.timestamp_ns = static_cast<uint64_t>(
            std::chrono::duration_cast<std::chrono::nanoseconds>(
                std::chrono::steady_clock::now().time_since_epoch()
            ).count()
        );
        const int64_t raw_leisure_bp = static_cast<int64_t>(steward_drives_.leisure_bp);
        const int64_t clamped_leisure_bp =
            (raw_leisure_bp < 0LL) ? 0LL : ((raw_leisure_bp > 10'000LL) ? 10'000LL : raw_leisure_bp);
        sample.sample_rate_mhz       = 60'000LL;
        sample.homeostatic_strain_bp = 10'000LL - clamped_leisure_bp;
        sample.memory_slot_count     = steward_autonomy_.transition_count;
        sample.biome_id              = static_cast<uint8_t>(active_biome_profile_);
        sample.quality_flags         = oasis::uhai::QUALITY_SIMULATED;
        (void)telemetry_channel_->Push(sample);
    }

    void ProcessSdlInputEvents() {
        SDL_Event ev{};
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_QUIT) {
                running_ = false;
                return;
            }
            if (ev.type == SDL_KEYDOWN) {
                HandleKeyDownEvent(ev.key.keysym.sym);
            } else if (ev.type == SDL_KEYUP) {
                if (ev.key.keysym.sym == SDLK_LSHIFT || ev.key.keysym.sym == SDLK_RSHIFT) {
                    shift_down_ = false;
                }
            } else if (ev.type == SDL_MOUSEWHEEL) {
                float wx = (ev.wheel.preciseX != 0.0f) ? ev.wheel.preciseX : static_cast<float>(ev.wheel.x);
                float wy = (ev.wheel.preciseY != 0.0f) ? ev.wheel.preciseY : static_cast<float>(ev.wheel.y);
                if (ev.wheel.direction == SDL_MOUSEWHEEL_FLIPPED) {
                    wx = -wx;
                    wy = -wy;
                }
                const SDL_Keymod mod = SDL_GetModState();
                const bool zoom_mod  = ((mod & (KMOD_SHIFT | KMOD_ALT | KMOD_CTRL | KMOD_GUI)) != 0) || shift_down_;
                if (zoom_mod) {
                    renderer_->Zoom(wy);
                } else {
                    renderer_->PanMouseOrWheel(wx, -wy, true);
                }
            } else if (ev.type == SDL_MOUSEMOTION) {
                if (orbiting_camera_) {
                    const float dx = static_cast<float>(ev.motion.x - last_mouse_x_);
                    const float dy = static_cast<float>(ev.motion.y - last_mouse_y_);
                    last_mouse_x_  = ev.motion.x;
                    last_mouse_y_  = ev.motion.y;
                    renderer_->Orbit(dx * 0.008f, dy * 0.008f);
                } else if (panning_camera_) {
                    const float dx = static_cast<float>(ev.motion.x - last_mouse_x_);
                    const float dy = static_cast<float>(ev.motion.y - last_mouse_y_);
                    last_mouse_x_  = ev.motion.x;
                    last_mouse_y_  = ev.motion.y;
                    renderer_->PanMouseOrWheel(dx, dy, false);
                    renderer_->SetCursorHighlight(0, 0, 0, false);
                } else if (dragging_designation_) {
                    const auto hit = renderer_->RaycastWorldGrid(ev.motion.x, ev.motion.y, world_grid_);
                    if (hit.hit) {
                        drag_end_voxel_ = glm::ivec3(hit.vx, hit.vy, hit.vz);
                    }
                    const auto vol = designator::ComputeDesignationVolume(drag_start_voxel_, drag_end_voxel_);
                    renderer_->SetCursorHighlight(
                        drag_end_voxel_.x,
                        drag_end_voxel_.y,
                        drag_end_voxel_.z,
                        true,
                        vol.is_valid ? 2.0f : 3.0f
                    );
                } else {
                    const auto hit = renderer_->RaycastWorldGrid(ev.motion.x, ev.motion.y, world_grid_);
                    renderer_->SetCursorHighlight(
                        hit.vx, hit.vy, hit.vz, hit.hit, designator_paint_mode_ ? 2.0f : 1.0f
                    );
                }
            } else if (ev.type == SDL_MOUSEBUTTONDOWN) {
                const SDL_Keymod mod      = SDL_GetModState();
                const bool       is_shift = ((mod & KMOD_SHIFT) != 0) || shift_down_;
                last_mouse_x_             = ev.button.x;
                last_mouse_y_             = ev.button.y;

                if (ev.button.button == SDL_BUTTON_RIGHT && is_shift) {
                    orbiting_camera_ = true;
                    const auto hit   = renderer_->RaycastWorldGrid(ev.button.x, ev.button.y, world_grid_);
                    if (hit.hit) {
                        renderer_->LockPoi(hit.vx, hit.vy, hit.vz);
                    }
                } else if (ev.button.button == SDL_BUTTON_LEFT && designator_paint_mode_ && !is_shift) {
                    const auto hit = renderer_->RaycastWorldGrid(ev.button.x, ev.button.y, world_grid_);
                    if (hit.hit) {
                        dragging_designation_ = true;
                        drag_start_voxel_     = glm::ivec3(hit.vx, hit.vy, hit.vz);
                        drag_end_voxel_       = drag_start_voxel_;
                        renderer_->SetCursorHighlight(hit.vx, hit.vy, hit.vz, true, 2.0f);
                    }
                } else if (ev.button.button == SDL_BUTTON_MIDDLE ||
                           (ev.button.button == SDL_BUTTON_LEFT && is_shift) ||
                           ev.button.button == SDL_BUTTON_LEFT) {
                    panning_camera_ = true;
                } else if (ev.button.button == SDL_BUTTON_RIGHT) {
                    const auto hit = renderer_->RaycastWorldGrid(ev.button.x, ev.button.y, world_grid_);
                    if (hit.hit) {
                        HandleRightClickVoxelContextMenu(ev.button.x, ev.button.y, hit);
                    }
                }
            } else if (ev.type == SDL_MOUSEBUTTONUP) {
                if (ev.button.button == SDL_BUTTON_LEFT) {
                    if (dragging_designation_) {
                        dragging_designation_ = false;
                        (void)CommitDesignationDrag(drag_start_voxel_, drag_end_voxel_);
                        renderer_->SetCursorHighlight(0, 0, 0, false);
                    }
                    panning_camera_ = false;
                } else if (ev.button.button == SDL_BUTTON_MIDDLE) {
                    panning_camera_ = false;
                } else if (ev.button.button == SDL_BUTTON_RIGHT) {
                    orbiting_camera_ = false;
                }
            }
        }
    }

    // Queries AffordanceSystem + subsurface strata (y = -1, -2) + HaulingPhysics notes on right-click hit!
    void HandleRightClickVoxelContextMenu(
        int32_t                        screen_x,
        int32_t                        screen_y,
        const render::WorldRaycastHit& hit
    ) {
        flecs::entity ent = FindEntityAtVoxel(hit.vx, hit.vy, hit.vz);
        if (!ent.is_alive() && hit.vy == 0) {
            ent = FindEntityAtVoxel(hit.vx, 1, hit.vz);
        }

        const EntityArchetypeDef* arch        = nullptr;
        std::string               entity_id   = "tile." + std::to_string(hit.vx) + "_" + std::to_string(hit.vy) + "_" + std::to_string(hit.vz);
        std::string               room_tag    = "parcel";
        const PropertyBagComponent*      props  = nullptr;
        const SoilCellRegisters*         soil   = nullptr;
        const ThermalVesselRegisters*    vessel = nullptr;
        const InventoryComponent*        inv    = nullptr;
        const SensorAttachmentComponent* sensor = nullptr;

        if (ent.is_alive() && ent.has<EntitySpatialMetaComponent>()) {
            const auto& m = ent.get<EntitySpatialMetaComponent>();
            entity_id     = m.entity_id;
            room_tag      = m.room_tag;
            arch          = registry_.FindArchetype(m.archetype_id);
            if (ent.has<PropertyBagComponent>()) props = &ent.get<PropertyBagComponent>();
            if (ent.has<SoilCellRegisters>()) soil = &ent.get<SoilCellRegisters>();
            if (ent.has<ThermalVesselRegisters>()) vessel = &ent.get<ThermalVesselRegisters>();
            if (ent.has<InventoryComponent>()) inv = &ent.get<InventoryComponent>();
            if (ent.has<SensorAttachmentComponent>()) sensor = &ent.get<SensorAttachmentComponent>();
        } else {
            const bool inside_house  = (hit.vx >= 9 && hit.vx <= 17 && hit.vz >= 2 && hit.vz <= 10);
            const bool inside_garage = (hit.vx >= 8 && hit.vx <= 12 && hit.vz >= 10 && hit.vz <= 14);
            if (!inside_house && !inside_garage &&
                (hit.material_id == MAT_SURFACE_LAWN_OR_FLOOR || hit.material_id == STRATA_TOPSOIL_LOAM)) {
                arch = registry_.FindArchetype("arch.yard_earthwork_plot");
            }
        }

        EntityArchetypeDef fallback_arch{};
        if (arch == nullptr) {
            fallback_arch.archetype_id      = "arch.structural_voxel";
            fallback_arch.display_name      = detail::StrataMaterialName(hit.material_id);
            fallback_arch.look_description  = "Parcel structure voxel at (" + std::to_string(hit.vx) + ", " +
                                              std::to_string(hit.vy) + ", " + std::to_string(hit.vz) + ").";
            fallback_arch.voxel_material_id = hit.material_id;
            arch                            = &fallback_arch;
        }

        const bool path_paved = world_grid_.IsPathPavedOrGraded(hit.vx, hit.vz);

        // 1. Query AffordanceSystem with current tool, then merge affordances enabled by parked garage hauling tools
        std::vector<AffordanceDef> filtered = QueryEntityAffordances(
            registry_, *arch, props, &steward_caps_, &steward_equipped_tool_, path_paved, soil, vessel, inv
        );

        for (flecs::entity te : map_entities_) {
            if (!te.is_alive() || !te.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& tm = te.get<EntitySpatialMetaComponent>();
            if (tm.hauling_tool_id.empty() || !tm.is_parked_in_world) {
                continue;
            }
            EquippedHaulingToolComponent cand_tool{tm.hauling_tool_id, tm.entity_id};
            for (const bool terrain_opt : {path_paved, true, false}) {
                const auto unlocked = QueryEntityAffordances(
                    registry_, *arch, props, &steward_caps_, &cand_tool, terrain_opt, soil, vessel, inv
                );
                for (const auto& u : unlocked) {
                    const bool already = std::any_of(filtered.begin(), filtered.end(), [&](const AffordanceDef& ex) {
                        return ex.affordance_id == u.affordance_id;
                    });
                    if (!already) {
                        filtered.push_back(u);
                    }
                }
            }
        }

        // 1b. When synced with col-gatewayd (:8090), gate workflow-governed production affordances on ACTIVE_TOKEN!
        uint32_t bpmn_blocked_count = 0u;
        if (bpmn_token_sync_active_) {
            std::vector<AffordanceDef> token_gated;
            token_gated.reserve(filtered.size());
            for (auto& aff : filtered) {
                if (detail::IsWorkflowGovernedAffordance(aff.affordance_id) &&
                    FindActiveBpmnTaskForAffordance(aff.affordance_id).empty()) {
                    ++bpmn_blocked_count;
                    continue;
                }
                token_gated.push_back(std::move(aff));
            }
            filtered = std::move(token_gated);
        }

        // 2. Inspect subsurface strata at y = -1 and y = -2 beneath clicked (vx, vz)
        const uint16_t    strata_y1      = world_grid_.GetVoxel(hit.vx, -1, hit.vz);
        const uint16_t    strata_y2      = world_grid_.GetVoxel(hit.vx, -2, hit.vz);
        const std::string strata_summary = "y=-1: " + std::string(detail::StrataMaterialName(strata_y1)) +
                                           " / y=-2: " + std::string(detail::StrataMaterialName(strata_y2));

        std::ostringstream oss;
        oss << "{"
            << "\"screen_x\":" << screen_x << ","
            << "\"screen_y\":" << screen_y << ","
            << "\"x\":" << hit.vx << ","
            << "\"y\":" << hit.vy << ","
            << "\"z\":" << hit.vz << ","
            << "\"coords\":{\"x\":" << hit.vx << ",\"y\":" << hit.vy << ",\"z\":" << hit.vz << "},"
            << "\"material_id\":" << hit.material_id << ","
            << "\"entity_id\":\"" << detail::JsonEscape(entity_id) << "\","
            << "\"archetype_id\":\"" << detail::JsonEscape(arch->archetype_id) << "\","
            << "\"display_name\":\"" << detail::JsonEscape(arch->display_name) << "\","
            << "\"entity_name\":\"" << detail::JsonEscape(arch->display_name) << "\","
            << "\"name\":\"" << detail::JsonEscape(arch->display_name) << "\","
            << "\"room_tag\":\"" << detail::JsonEscape(room_tag) << "\","
            << "\"has_l2_sensor\":" << ((sensor != nullptr && sensor->has_l2_sensor) ? "true" : "false") << ","
            << "\"bpmn_token_sync_active\":" << (bpmn_token_sync_active_ ? "true" : "false") << ","
            << "\"bpmn_blocked_count\":" << bpmn_blocked_count << ","
            << "\"look_description\":\"" << detail::JsonEscape(arch->look_description) << "\","
            << "\"look_text\":\"" << detail::JsonEscape(arch->look_description) << "\","
            << "\"strata_summary\":\"" << detail::JsonEscape(strata_summary) << "\","
            << "\"inspect_available\":true,"
            << "\"subsurface_strata\":["
            << "{\"y\":-1,\"material_id\":" << strata_y1
            << ",\"name\":\"" << detail::JsonEscape(detail::StrataMaterialName(strata_y1)) << "\""
            << ",\"excavatable\":" << (detail::IsStrataExcavatable(strata_y1) ? "true" : "false")
            << ",\"hauling_note\":\"Uses Wheelbarrow (110-140 kg Granular)\"},"
            << "{\"y\":-2,\"material_id\":" << strata_y2
            << ",\"name\":\"" << detail::JsonEscape(detail::StrataMaterialName(strata_y2)) << "\""
            << ",\"excavatable\":" << (detail::IsStrataExcavatable(strata_y2) ? "true" : "false")
            << ",\"hauling_note\":\"Uses Wheelbarrow (120 kg Clay Subsoil)\"}"
            << "],"
            << "\"affordances\":[";

        for (size_t i = 0u; i < filtered.size(); ++i) {
            const auto& aff = filtered[i];
            int32_t     hx  = hit.vx;
            int32_t     hz  = hit.vz;
            if (aff.affordance_id == "aff.fulfill_l7_woodwork") {
                hx = 7;
                hz = 12;
            } else if (aff.affordance_id == "aff.assemble_compost_and_kiln" || aff.affordance_id == "aff.build_poultry_coop") {
                hx = 21;
                hz = 10;
            }
            const auto        haul_note  = EvaluateAffordanceHaulRequirement(aff, hx, hz);
            const std::string l4_task_id = FindActiveBpmnTaskForAffordance(aff.affordance_id);
            const auto        s_ctx      = BuildStewardSocraticContext(
                aff.affordance_id, aff, haul_note, ai::kDefaultPlayerNudgeBp
            );
            const auto        s_cue      = FormatQualitativeReadinessCue(s_ctx);
            if (i > 0u) oss << ",";
            oss << "{"
                << "\"id\":\"" << detail::JsonEscape(aff.affordance_id) << "\","
                << "\"affordance_id\":\"" << detail::JsonEscape(aff.affordance_id) << "\","
                << "\"l4_task_id\":\"" << detail::JsonEscape(l4_task_id) << "\","
                << "\"label\":\"" << detail::JsonEscape(aff.label) << "\","
                << "\"duration_sim_s\":" << aff.duration_sim_s << ","
                << "\"required_capability_tag\":\"" << detail::JsonEscape(aff.required_capability_tag) << "\","
                << "\"hauling_badge\":\"" << detail::JsonEscape(haul_note.ui_note) << "\","
                << "\"hauling_note\":\"" << detail::JsonEscape(haul_note.ui_note) << "\","
                << "\"hauling_tool_id\":\"" << detail::JsonEscape(haul_note.tool_id) << "\","
                << "\"requires_tool\":\"" << detail::JsonEscape(haul_note.tool_id) << "\","
                << "\"socratic_readiness_label\":\"" << detail::JsonEscape(s_cue.label) << "\","
                << "\"socratic_readiness_tone\":\"" << detail::JsonEscape(s_cue.tone) << "\","
                << "\"socratic_bottleneck\":\"" << detail::JsonEscape(s_cue.bottleneck) << "\""
                << "}";
        }
        oss << "]}";

        const std::string payload = oss.str();
#ifdef __EMSCRIPTEN__
        EM_ASM({
            var jsonStr = UTF8ToString($0);
            if (typeof window !== 'undefined') {
                try { window._oasisLastContextMenu = JSON.parse(jsonStr); } catch (e) {}
                if (window.OasisUI && typeof window.OasisUI.onContextMenuData === 'function') {
                    window.OasisUI.onContextMenuData(jsonStr);
                }
            }
        }, payload.c_str());
#else
        (void)payload;
#endif
    }

#ifdef __EMSCRIPTEN__
    void PollBrowserCommandQueue() {
        for (int guard = 0; guard < 16; ++guard) {
            char* raw = reinterpret_cast<char*>(EM_ASM_PTR({
                if (typeof window === 'undefined' || !Array.isArray(window._oasisEngineCommandQueue) ||
                    window._oasisEngineCommandQueue.length === 0) {
                    return 0;
                }
                var item = window._oasisEngineCommandQueue.shift();
                var s = (typeof item === 'string') ? item : JSON.stringify(item);
                var len = lengthBytesUTF8(s) + 1;
                var buf = _malloc(len);
                stringToUTF8(s, buf, len);
                return buf;
            }));
            if (raw == nullptr) {
                break;
            }
            const std::string cmd_json(raw);
            std::free(raw);
            DispatchBrowserCommandJson(cmd_json);
        }
    }
#endif

    void DispatchBrowserCommandJson(std::string_view cmd_json) {
        std::string cmd_type;
        if (!json_util::ReadString(cmd_json, "type", cmd_type)) {
            if (!json_util::ReadString(cmd_json, "cmd", cmd_type)) {
                (void)json_util::ReadString(cmd_json, "action", cmd_type);
            }
        }

        if (cmd_type == "execute_affordance") {
            std::string aff_id;
            if (!json_util::ReadString(cmd_json, "affordance_id", aff_id)) {
                (void)json_util::ReadString(cmd_json, "id", aff_id);
            }
            std::string ent_id;
            (void)json_util::ReadString(cmd_json, "entity_id", ent_id);
            int64_t vx = 12;
            int64_t vy = 1;
            int64_t vz = 6;
            (void)json_util::ReadInt64(cmd_json, "x", vx);
            (void)json_util::ReadInt64(cmd_json, "y", vy);
            (void)json_util::ReadInt64(cmd_json, "z", vz);
            if (!aff_id.empty()) {
                (void)StartAffordanceExecution(
                    aff_id, ent_id, static_cast<int32_t>(vx), static_cast<int32_t>(vy), static_cast<int32_t>(vz)
                );
            }
        } else if (cmd_type == "execute_l4_task") {
            std::string task_id;
            (void)json_util::ReadString(cmd_json, "task_id", task_id);
            std::string step_uri;
            if (!json_util::ReadString(cmd_json, "step_action_uri", step_uri)) {
                (void)json_util::ReadString(cmd_json, "uri", step_uri);
            }
            ExecuteL4TaskCommand(task_id, step_uri);
        } else if (cmd_type == "set_time_warp") {
            int64_t mult = 1;
            if (!json_util::ReadInt64(cmd_json, "multiplier", mult)) {
                if (!json_util::ReadInt64(cmd_json, "warp", mult)) {
                    (void)json_util::ReadInt64(cmd_json, "speed", mult);
                }
            }
            clock_.SetWarpMultiplier(static_cast<uint32_t>(std::max<int64_t>(0, mult)));
        } else if (cmd_type == "toggle_roof_cutaway" || cmd_type == "toggle_roof") {
            int64_t explicit_z   = -1;
            bool    roof_cutaway = true;
            if (json_util::ReadInt64(cmd_json, "z_cutaway_level", explicit_z) && explicit_z >= 1) {
                renderer_->SetRoofCutawayLevel(static_cast<int32_t>(explicit_z));
            } else if (json_util::ReadBool(cmd_json, "roof_cutaway", roof_cutaway)) {
                renderer_->SetRoofCutawayLevel(roof_cutaway ? 3 : 16);
            } else {
                renderer_->ToggleRoofCutaway();
            }
        } else if (cmd_type == "apply_l2_actuators" || cmd_type == "l2_actuators" || cmd_type == "set_l2_actuators") {
            RefreshVirtualPinBusEndpoints();
            bool valve_open = false;
            if (json_util::ReadBool(cmd_json, "valve_open", valve_open) ||
                json_util::ReadBool(cmd_json, "irrigation_valve_open", valve_open)) {
                for (flecs::entity e : map_entities_) {
                    if (e.is_alive() && e.has<SoilCellRegisters>() && e.has<EntitySpatialMetaComponent>()) {
                        (void)pin_bus_.WriteEntityIrrigationValve(
                            e.get<EntitySpatialMetaComponent>().entity_uid, valve_open
                        );
                    }
                }
            }
            int64_t heater_mw = -1;
            if (json_util::ReadInt64(cmd_json, "heater_power_mw", heater_mw) && heater_mw >= 0) {
                for (flecs::entity e : map_entities_) {
                    if (e.is_alive() && e.has<ThermalVesselRegisters>() && e.has<EntitySpatialMetaComponent>()) {
                        (void)pin_bus_.WriteEntityHeaterPower(
                            e.get<EntitySpatialMetaComponent>().entity_uid, static_cast<uint32_t>(heater_mw)
                        );
                    }
                }
            }
        } else if (cmd_type == "switch_map_generator" || cmd_type == "set_map_mode") {
            std::string mode;
            if (json_util::ReadString(cmd_json, "mode", mode) ||
                json_util::ReadString(cmd_json, "generator", mode)) {
                const bool want_proc = (mode == "procedural" || mode == "earthworks");
                RebuildWorldFromMapProvider(want_proc);
            } else {
                RebuildWorldFromMapProvider(!procedural_mode_active_);
            }
        } else if (cmd_type == "set_cultivar") {
            std::string cultivar_id;
            if (!json_util::ReadString(cmd_json, "cultivar_id", cultivar_id)) {
                (void)json_util::ReadString(cmd_json, "id", cultivar_id);
            }
            if (!cultivar_id.empty()) {
                ApplyActiveCultivarSelection(cultivar_id);
            }
        } else if (cmd_type == "set_agronomy_skill_tier") {
            int64_t tier_val = 1;
            if (json_util::ReadInt64(cmd_json, "skill_tier", tier_val) ||
                json_util::ReadInt64(cmd_json, "tier", tier_val)) {
                if (tier_val >= 3) {
                    steward_agronomy_skill_tier_ = AgronomySkillTier::L2_AUTOMATED;
                } else if (tier_val == 2) {
                    steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
                    steward_caps_.GrantCapability("cap.agronomy_experienced");
                } else {
                    steward_agronomy_skill_tier_ = AgronomySkillTier::NOVICE;
                }
            }
        } else if (cmd_type == "set_garden_plot_scope") {
            int64_t ox = plot_scope_origin_x_;
            int64_t oz = plot_scope_origin_z_;
            int64_t wt = plot_scope_width_tiles_;
            int64_t lt = plot_scope_length_tiles_;
            (void)json_util::ReadInt64(cmd_json, "origin_x", ox);
            (void)json_util::ReadInt64(cmd_json, "origin_z", oz);
            (void)json_util::ReadInt64(cmd_json, "width_tiles", wt);
            (void)json_util::ReadInt64(cmd_json, "length_tiles", lt);
            plot_scope_width_tiles_  = static_cast<int32_t>(std::clamp<int64_t>(wt, 1, 4));
            plot_scope_length_tiles_ = static_cast<int32_t>(std::clamp<int64_t>(lt, 1, 4));
            plot_scope_origin_x_     = static_cast<int32_t>(std::clamp<int64_t>(ox, 18, 25 - plot_scope_width_tiles_));
            plot_scope_origin_z_     = static_cast<int32_t>(std::clamp<int64_t>(oz, 2, 15 - plot_scope_length_tiles_));
            const bool was_defined   = plot_scope_defined_;
            plot_scope_defined_      = true;
            if (!was_defined) {
                inner_thought_ = "Staked out physical garden plot at (" + std::to_string(plot_scope_origin_x_) +
                                 ", 1, " + std::to_string(plot_scope_origin_z_) + ") [" +
                                 std::to_string(plot_scope_width_tiles_) + "x" +
                                 std::to_string(plot_scope_length_tiles_) + "m = " +
                                 std::to_string(plot_scope_width_tiles_ * plot_scope_length_tiles_) +
                                 " m2] — Node 02 can now mill the cedar bed frames!";
            }
        } else if (cmd_type == "proactive_manual_water") {
            int64_t water_ml = 6000;
            (void)json_util::ReadInt64(cmd_json, "water_ml", water_ml);
            for (flecs::entity e : map_entities_) {
                if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() ||
                    !e.has<SoilCellRegisters>() || !e.has<GardenBedHealthState>()) {
                    continue;
                }
                if (e.get<EntitySpatialMetaComponent>().archetype_id != "arch.raised_garden_bed") {
                    continue;
                }
                auto& soil   = e.get_mut<SoilCellRegisters>();
                auto& health = e.get_mut<GardenBedHealthState>();
                const uint32_t added_bp = static_cast<uint32_t>(std::clamp<int64_t>((water_ml * 3) / 10, 600, 3200));
                soil.moisture_vwc_bp = std::min<uint32_t>(9500u, soil.moisture_vwc_bp + added_bp);
                if (soil.moisture_vwc_bp >= 5400u) {
                    health.crop_health_bp        = (health.crop_health_bp > 1100u) ? (health.crop_health_bp - 1100u) : 500u;
                    health.care_quality_score_bp = (health.care_quality_score_bp > 900u) ? (health.care_quality_score_bp - 900u) : 500u;
                    health.true_issue            = GardenIssueCode::OVERWATERED_ROOT_ROT;
                    inner_thought_               = "Watered the garden plot outside the scheduled L4 check — soil is waterlogged and root rot is threatening the pea vines!";
                } else {
                    inner_thought_ = "Added extra water to the garden plot manually (" + std::to_string(soil.moisture_vwc_bp / 100u) + "% VWC).";
                }
                const bool has_l2 = e.has<SensorAttachmentComponent>() &&
                                    e.get<SensorAttachmentComponent>().has_l2_sensor;
                health.skill_tier      = has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_;
                health.diagnosed_issue = FilterIssueByEpistemicSkill(health.true_issue, health.skill_tier);
            }
        } else if (cmd_type == "inject_garden_issue") {
            std::string issue_str;
            (void)json_util::ReadString(cmd_json, "issue", issue_str);
            for (flecs::entity e : map_entities_) {
                if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() ||
                    !e.has<SoilCellRegisters>() || !e.has<GardenBedHealthState>()) {
                    continue;
                }
                if (e.get<EntitySpatialMetaComponent>().archetype_id != "arch.raised_garden_bed") {
                    continue;
                }
                auto& soil   = e.get_mut<SoilCellRegisters>();
                auto& health = e.get_mut<GardenBedHealthState>();
                if (issue_str.find("WEED") != std::string::npos || issue_str == "2") {
                    health.weed_pressure_bp = 4200u;
                    health.true_issue       = GardenIssueCode::WEED_COMPETITION;
                } else if (issue_str.find("PEST") != std::string::npos || issue_str == "3") {
                    health.pest_pressure_bp = 4000u;
                    health.true_issue       = GardenIssueCode::PEST_APHID_BLIGHT;
                } else if (issue_str.find("DROUGHT") != std::string::npos || issue_str == "1") {
                    soil.moisture_vwc_bp = 1200u;
                    health.true_issue    = GardenIssueCode::DROUGHT_WILTING;
                } else if (issue_str.find("OVERWATER") != std::string::npos || issue_str == "7") {
                    soil.moisture_vwc_bp = 6200u;
                    health.true_issue    = GardenIssueCode::OVERWATERED_ROOT_ROT;
                } else if (issue_str.find("NUTRIENT") != std::string::npos || issue_str == "4") {
                    soil.nitrogen_ppm   = 12u;
                    soil.phosphorus_ppm = 10u;
                    health.true_issue   = GardenIssueCode::NUTRIENT_DEFICIENCY;
                } else if (issue_str.find("INSULATION") != std::string::npos || issue_str.find("SOIL") != std::string::npos || issue_str == "5") {
                    soil.organic_carbon_bp = 1100u;
                    health.true_issue      = GardenIssueCode::SOIL_INSULATION_FLOW;
                } else if (issue_str.find("FAIL") != std::string::npos || issue_str == "6") {
                    health.crop_health_bp = 1400u;
                    health.true_issue     = GardenIssueCode::CROP_FAILURE_BLIGHT;
                }
                const bool has_l2 = e.has<SensorAttachmentComponent>() &&
                                    e.get<SensorAttachmentComponent>().has_l2_sensor;
                health.skill_tier      = has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_;
                health.diagnosed_issue = FilterIssueByEpistemicSkill(health.true_issue, health.skill_tier);
            }
        } else if (cmd_type == "set_overlay_mode") {
            int64_t mode_val = 0;
            if (json_util::ReadInt64(cmd_json, "mode", mode_val)) {
                renderer_->SetOverlayMode(static_cast<uint32_t>(std::clamp<int64_t>(mode_val, 0, 4)));
            }
        } else if (cmd_type == "toggle_camera_projection") {
            renderer_->ToggleCameraProjectionMode();
        } else if (cmd_type == "set_camera_projection" || cmd_type == "set_cadastral_mode") {
            bool    cadastral_flag = false;
            int64_t mode_val       = 0;
            std::string mode_str;
            if (json_util::ReadBool(cmd_json, "cadastral", cadastral_flag) ||
                json_util::ReadBool(cmd_json, "enabled", cadastral_flag)) {
                renderer_->SetCameraProjectionMode(cadastral_flag ? 1u : 0u);
            } else if (json_util::ReadInt64(cmd_json, "mode", mode_val)) {
                renderer_->SetCameraProjectionMode(mode_val != 0 ? 1u : 0u);
            } else if (json_util::ReadString(cmd_json, "mode", mode_str)) {
                const bool want_iso = (mode_str == "cadastral" || mode_str == "isometric" || mode_str == "ortho");
                renderer_->SetCameraProjectionMode(want_iso ? 1u : 0u);
            } else {
                renderer_->ToggleCameraProjectionMode();
            }
        } else if (cmd_type == "set_dom_input_focus") {
            bool focused = false;
            if (!json_util::ReadBool(cmd_json, "focused", focused)) {
                (void)json_util::ReadBool(cmd_json, "active", focused);
            }
            dom_input_focused_ = focused;
        } else if (cmd_type == "set_designator_mode") {
            bool active_val = false;
            (void)json_util::ReadBool(cmd_json, "active", active_val);
            int64_t act_id = static_cast<int64_t>(selected_designator_action_id_);
            (void)json_util::ReadInt64(cmd_json, "action_id", act_id);
            SetDesignatorPaintMode(
                active_val,
                static_cast<uint16_t>(std::clamp<int64_t>(act_id, 0, 65535))
            );
        } else if (cmd_type == "set_scenario_zero_ci_batch") {
            bool active_val = false;
            if (!json_util::ReadBool(cmd_json, "active", active_val)) {
                (void)json_util::ReadBool(cmd_json, "running", active_val);
            }
            SetScenarioZeroCiBatchActiveForTest(active_val);
            inner_thought_ = scenario_zero_rack_.active_ci_batch_running
                ? "Node 0 rack started deterministic CI verification — routing 82% of waste heat to the bathroom shower buffer."
                : "Node 0 rack returned to calm 120 W ambient housekeeping.";
        } else if (cmd_type == "sync_bpmn_tokens") {
            std::string synced_cultivar_id;
            if (json_util::ReadString(cmd_json, "cultivar_id", synced_cultivar_id) ||
                json_util::ReadString(cmd_json, "selected_cultivar_id", synced_cultivar_id)) {
                if (!synced_cultivar_id.empty()) {
                    ApplyActiveCultivarSelection(synced_cultivar_id);
                }
            }
            int64_t synced_skill_tier = 0;
            if (json_util::ReadInt64(cmd_json, "agronomy_skill_tier", synced_skill_tier) && synced_skill_tier >= 1) {
                if (synced_skill_tier >= 3) {
                    steward_agronomy_skill_tier_ = AgronomySkillTier::L2_AUTOMATED;
                } else if (synced_skill_tier == 2) {
                    steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
                } else {
                    steward_agronomy_skill_tier_ = AgronomySkillTier::NOVICE;
                }
            }
            bool sync_active = false;
            (void)json_util::ReadBool(cmd_json, "active", sync_active);
            bpmn_token_sync_active_ = sync_active;
            active_bpmn_affordance_to_task_.clear();
            if (sync_active) {
                for (const std::string_view tok_obj : json_util::SplitObjectArray(cmd_json, "tokens")) {
                    std::string aff_id;
                    std::string task_id;
                    if (!json_util::ReadString(tok_obj, "mapped_affordance_id", aff_id)) {
                        (void)json_util::ReadString(tok_obj, "affordance_id", aff_id);
                    }
                    (void)json_util::ReadString(tok_obj, "task_id", task_id);
                    if (!aff_id.empty() && !task_id.empty()) {
                        active_bpmn_affordance_to_task_.emplace_back(std::move(aff_id), std::move(task_id));
                    }
                }
            }
        }
    }

    void ApplyActiveCultivarSelection(std::string_view cultivar_id) {
        const uint8_t next_code = ResolveCultivarCodeFromId(cultivar_id);
        active_cultivar_code_   = next_code;
        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() || !e.has<PropertyBagComponent>()) {
                continue;
            }
            if (e.get<EntitySpatialMetaComponent>().archetype_id != "arch.raised_garden_bed") {
                continue;
            }
            const bool already_sown = e.has<SoilCellRegisters>() && (e.get<SoilCellRegisters>().crop_planted != 0u);
            if (!already_sown) {
                e.get_mut<PropertyBagComponent>().Set("cultivar_code", static_cast<int64_t>(next_code), "code");
            }
        }
        RefreshVirtualPinBusEndpoints();
    }

#ifdef __EMSCRIPTEN__
    void PushBrowserFrameSnapshot() {
        RefreshVirtualPinBusEndpoints();
        const auto              tiers    = ComputeCurrentStewardFeelTiers();
        const CalendarTimestamp cal      = clock_.CurrentCalendar();
        const std::string       cal_text = clock_.FormatCalendar(false);

        uint32_t    progress_pct    = 0u;
        uint32_t    remaining_sim_s = 0u;
        std::string act_label       = "Calm Leisure / Observation";
        std::string stage_str       = "AUTONOMOUS";
        const bool  task_busy       = (active_task_.stage != TaskStage::IDLE);

        if (task_busy) {
            act_label = active_task_.label;
            if (active_task_.stage == TaskStage::WALK_TO_FETCH_TOOL) {
                stage_str       = "FETCHING_TOOL";
                progress_pct    = 10u;
                remaining_sim_s = active_task_.work_timer.RemainingSimMs() / kSimMsPerSecond;
            } else if (active_task_.stage == TaskStage::WALK_TO_STATION) {
                stage_str       = "WALKING_TO_STATION";
                progress_pct    = 20u;
                remaining_sim_s = active_task_.work_timer.RemainingSimMs() / kSimMsPerSecond;
            } else if (active_task_.stage == TaskStage::PERFORM_WORK) {
                stage_str       = "WORKING";
                progress_pct    = 20u + ((active_task_.work_timer.ProgressBasisPoints() * 75u) / 10000u);
                remaining_sim_s = active_task_.work_timer.RemainingSimMs() / kSimMsPerSecond;
            } else if (active_task_.stage == TaskStage::ACTION_BLOCKED) {
                stage_str    = "ACTION_BLOCKED";
                progress_pct = 0u;
            } else {
                stage_str    = "PARKING_TOOL";
                progress_pct = 97u;
            }
        } else {
            progress_pct    = steward_autonomy_.dwell_timer.ProgressBasisPoints() / 100u;
            remaining_sim_s = steward_autonomy_.dwell_timer.RemainingSimMs() / kSimMsPerSecond;
            switch (steward_autonomy_.current_activity) {
                case AutonomousActivity::HUMAN_READING:       act_label = "Reading Reference Manuals"; break;
                case AutonomousActivity::HUMAN_GAMING_MEDIA:  act_label = "Unwinding with Music & Media"; break;
                case AutonomousActivity::HUMAN_SOCIAL_CHAT:   act_label = "Checking Sovereign Mesh Notes"; break;
                case AutonomousActivity::HUMAN_INTROSPECTION: act_label = "Quiet Homestead Reflection"; break;
                case AutonomousActivity::HUMAN_MEAL:          act_label = "Eating Warm Homestead Meal"; break;
                case AutonomousActivity::HUMAN_HYDRATE:       act_label = "Drinking Cool Water"; break;
                case AutonomousActivity::HUMAN_SLEEP_REST:    act_label = "Resting in Bedroom"; break;
                default:                                      break;
            }
        }

        // Collect L2 virtual pin readings strictly through VirtualPinBus (epistemic privacy: only sensor-equipped entities emit!)
        bool                 has_soil_pin    = false;
        bool                 has_valve_pin   = false;
        bool                 has_thermal_pin = false;
        SoilPinReadResult    soil_pin{};
        ThermalPinReadResult thermal_pin{};

        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (!has_soil_pin && e.has<SoilCellRegisters>()) {
                const auto sr = pin_bus_.ReadSoilEntity(m.entity_uid);
                if (sr.status == PinAccessStatus::OK) {
                    has_soil_pin  = true;
                    soil_pin      = sr;
                    has_valve_pin = m.has_drip_valve_hardware;
                }
            }
            if (!has_thermal_pin && e.has<ThermalVesselRegisters>()) {
                const auto tr = pin_bus_.ReadThermalEntity(m.entity_uid);
                if (tr.status == PinAccessStatus::OK) {
                    has_thermal_pin = true;
                    thermal_pin     = tr;
                }
            }
        }

        uint32_t      coop_eggs = 0u;
        flecs::entity coop      = FindEntityByArchetype("arch.poultry_coop");
        if (coop.is_alive() && coop.has<InventoryComponent>()) {
            coop_eggs = coop.get<InventoryComponent>().CountItem("item.pasture_egg");
        }

        GardenBedHealthState snap_health{};
        snap_health.skill_tier = steward_agronomy_skill_tier_;
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>() && e.has<GardenBedHealthState>()) {
                if (e.get<EntitySpatialMetaComponent>().archetype_id == "arch.raised_garden_bed") {
                    snap_health = e.get<GardenBedHealthState>();
                    break;
                }
            }
        }

        const HaulingToolDef* equipped_def = steward_equipped_tool_.ResolveTool(registry_);
        const std::string_view equipped_label =
            (equipped_def != nullptr) ? std::string_view(equipped_def->display_name) : std::string_view{};
        const designator::DesignationVolume live_des = dragging_designation_
            ? designator::ComputeDesignationVolume(drag_start_voxel_, drag_end_voxel_)
            : designator::DesignationVolume{};

        std::ostringstream oss;
        oss << "{"
            << "\"tick\":" << tick_count_ << ","
            << "\"sim_clock_seconds\":" << clock_.TotalSimSeconds() << ","
            << "\"clock_label\":\"" << detail::JsonEscape(cal_text) << "\","
            << "\"sim_clock\":\"" << detail::JsonEscape(cal_text) << "\","
            << "\"calendar\":\"" << detail::JsonEscape(cal_text) << "\","
            << "\"day\":" << cal.day << ","
            << "\"hour\":" << static_cast<unsigned>(cal.hour) << ","
            << "\"minute\":" << static_cast<unsigned>(cal.minute) << ","
            << "\"warp_multiplier\":" << static_cast<unsigned>(clock_.WarpMultiplier()) << ","
            << "\"time_warp\":" << static_cast<unsigned>(clock_.WarpMultiplier()) << ","
            << "\"cutaway_z\":" << renderer_->CutawayLevel() << ","
            << "\"overlay_mode\":" << renderer_->OverlayMode() << ","
            << "\"camera_mode\":" << renderer_->TargetCameraProjectionMode() << ","
            << "\"cadastral_active\":" << (renderer_->TargetCameraProjectionMode() == 1u ? "true" : "false") << ","
            << "\"peripheral_step_cap\":" << peripheral_step_cap_ << ","
            << "\"designator\":{"
            << "\"active\":" << (designator_paint_mode_ ? "true" : "false") << ","
            << "\"painting\":" << (dragging_designation_ ? "true" : "false") << ","
            << "\"action_id\":" << static_cast<unsigned>(selected_designator_action_id_) << ","
            << "\"voxels\":" << live_des.total_voxels << ","
            << "\"count\":" << live_des.total_voxels << ","
            << "\"valid\":" << (live_des.is_valid ? "true" : "false") << ","
            << "\"exceeds_cap\":" << (live_des.exceeds_cap ? "true" : "false") << ","
            << "\"over_cap\":" << (live_des.exceeds_cap ? "true" : "false")
            << "},"
            << "\"map_generator\":\"" << (procedural_mode_active_ ? "procedural" : "static") << "\","
            << "\"active_cultivar_id\":\"" << detail::JsonEscape(CultivarIdFromCode(active_cultivar_code_)) << "\","
            << "\"active_cultivar_name\":\"" << detail::JsonEscape(CultivarDisplayNameFromCode(active_cultivar_code_)) << "\","
            << "\"steward_agronomy_skill_tier\":" << static_cast<unsigned>(steward_agronomy_skill_tier_) << ","
            << "\"observed_garden_growth_bp\":" << last_observed_garden_growth_bp_ << ","
            << "\"observed_garden_moisture_bp\":" << last_observed_garden_moisture_bp_ << ","
            << "\"garden_plot_scope\":{"
            << "\"origin_x\":" << plot_scope_origin_x_ << ","
            << "\"origin_z\":" << plot_scope_origin_z_ << ","
            << "\"width_tiles\":" << plot_scope_width_tiles_ << ","
            << "\"length_tiles\":" << plot_scope_length_tiles_ << ","
            << "\"area_m2\":" << (plot_scope_width_tiles_ * plot_scope_length_tiles_) << ","
            << "\"scope_defined\":" << (plot_scope_defined_ ? "true" : "false")
            << "},"
            << "\"garden_health\":{"
            << "\"crop_health_bp\":" << snap_health.crop_health_bp << ","
            << "\"care_quality_score_bp\":" << snap_health.care_quality_score_bp << ","
            << "\"uncertainty_bp\":" << DiagnosticUncertaintyBpForSkill(has_soil_pin ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_) << ","
            << "\"active_issue_code\":" << static_cast<unsigned>(snap_health.true_issue) << ","
            << "\"diagnosed_issue_code\":" << static_cast<unsigned>(snap_health.diagnosed_issue)
            << "},"
            << "\"feel\":{"
            << "\"hunger\":" << static_cast<unsigned>(tiers.hunger_tier) << ","
            << "\"energy\":" << static_cast<unsigned>(tiers.energy_tier) << ","
            << "\"focus\":" << static_cast<unsigned>(tiers.focus_tier) << ","
            << "\"mood\":" << static_cast<unsigned>(tiers.mood_tier) << ","
            << "\"social\":" << static_cast<unsigned>(tiers.social_tier)
            << "},"
            << "\"feel_tiers\":{"
            << "\"hunger\":" << static_cast<unsigned>(tiers.hunger_tier) << ","
            << "\"energy\":" << static_cast<unsigned>(tiers.energy_tier) << ","
            << "\"focus\":" << static_cast<unsigned>(tiers.focus_tier) << ","
            << "\"mood\":" << static_cast<unsigned>(tiers.mood_tier) << ","
            << "\"social\":" << static_cast<unsigned>(tiers.social_tier)
            << "},"
            << "\"thought\":\"" << detail::JsonEscape(inner_thought_) << "\","
            << "\"inner_thought\":\"" << detail::JsonEscape(inner_thought_) << "\","
            << "\"activity_label\":\"" << detail::JsonEscape(act_label) << "\","
            << "\"activity_progress\":" << progress_pct << ","
            << "\"remaining_sim_s\":" << remaining_sim_s << ","
            << "\"equipped_tool_id\":\"" << detail::JsonEscape(steward_equipped_tool_.tool_id) << "\","
            << "\"equipped_tool_label\":\"" << detail::JsonEscape(equipped_label) << "\","
            << "\"active_l4_task_id\":\"" << detail::JsonEscape(active_task_.l4_task_id) << "\","
            << "\"completed_l4_task_id\":\"" << detail::JsonEscape(last_completed_l4_task_id_) << "\","
            << "\"activity\":{"
            << "\"active\":" << (task_busy ? "true" : "false") << ","
            << "\"affordance_id\":\"" << detail::JsonEscape(active_task_.affordance_id) << "\","
            << "\"label\":\"" << detail::JsonEscape(act_label) << "\","
            << "\"stage\":\"" << stage_str << "\","
            << "\"progress_pct\":" << progress_pct << ","
            << "\"equipped_tool\":\"" << detail::JsonEscape(steward_equipped_tool_.tool_id) << "\""
            << "},"
            << "\"socratic_state\":{"
            << "\"reason\":\"" << detail::JsonEscape(ai::SocraticReasonLabel(last_socratic_outcome_.reason_code)) << "\","
            << "\"bottleneck\":\"" << detail::JsonEscape(ai::SocraticPillarLabel(last_socratic_outcome_.dominant_bottleneck)) << "\","
            << "\"sprain_active\":" << (steward_minor_sprain_remaining_sim_s_ > 0u ? "true" : "false") << ","
            << "\"suggest_learning_pivot\":" << (last_socratic_outcome_.suggest_learning_pivot != 0u ? "true" : "false") << ","
            << "\"drudgery_drops\":" << homestead_ergonomic_drop_counter_ << ","
            << "\"sigma_auto_quest_ready\":" << (sigma_drudgery_quest_triggered_ ? "true" : "false")
            << "},"
            << "\"flock\":{"
            << "\"coop_built\":" << (coop.is_alive() ? "true" : "false") << ","
            << "\"hen_count\":" << hens_.size() << ","
            << "\"eggs_in_nest\":" << coop_eggs
            << "},"
            << "\"scenario_zero_rack\":{"
            << "\"active_ci_batch_running\":" << (scenario_zero_rack_.active_ci_batch_running ? "true" : "false") << ","
            << "\"rack_power_mw\":" << scenario_zero_rack_.rack_power_mw << ","
            << "\"total_electrical_draw_uj\":" << scenario_zero_rack_.total_electrical_draw_uj << ","
            << "\"hydronic_heat_recovered_uj\":" << scenario_zero_rack_.hydronic_heat_recovered_uj << ","
            << "\"room_heat_rejected_uj\":" << scenario_zero_rack_.room_heat_rejected_uj << ","
            << "\"hydronic_recovery_bp\":" << scenario_zero_rack_.hydronic_recovery_bp << ","
            << "\"shower_preheat_temp_mk\":" << scenario_zero_rack_.shower_preheat_temp_mk << ","
            << "\"office_ambient_temp_mk\":" << scenario_zero_rack_.office_ambient_temp_mk << ","
            << "\"thermal_throttled\":" << (scenario_zero_rack_.thermal_throttled ? "true" : "false") << ","
            << "\"wear_accum_bp\":" << scenario_zero_rack_.wear_accum_bp
            << "}";

        if (!pending_inspection_report_json_.empty()) {
            oss << ",\"inspection_report\":" << pending_inspection_report_json_;
            pending_inspection_report_json_.clear();
        }
        last_completed_l4_task_id_.clear();

        oss << ",\"l2_pins\":{"
            << "\"sim_clock_seconds\":" << clock_.TotalSimSeconds() << ","
            << "\"has_active_pins\":" << ((has_soil_pin || has_thermal_pin) ? "true" : "false");

        if (has_soil_pin) {
            oss << ",\"soil_probe_v1\":{"
                << "\"is_online\":true,"
                << "\"moisture_bp\":" << soil_pin.registers.moisture_vwc_bp << ","
                << "\"temperature_mk\":" << soil_pin.registers.soil_temp_mk << ","
                << "\"nitrogen_ppm\":" << soil_pin.registers.nitrogen_ppm << ","
                << "\"phosphorus_ppm\":" << soil_pin.registers.phosphorus_ppm << ","
                << "\"potassium_ppm\":" << soil_pin.registers.potassium_ppm << ","
                << "\"organic_carbon_bp\":" << soil_pin.registers.organic_carbon_bp << ","
                << "\"ph_centi\":" << soil_pin.registers.ph_centi << ","
                << "\"crop_growth_bp\":" << soil_pin.registers.crop_growth_bp
                << "}";
        }
        if (has_valve_pin) {
            oss << ",\"irrigation_valve_v1\":{"
                << "\"is_online\":true,"
                << "\"actuator_level_bp\":" << (soil_pin.irrigation_valve_open ? 10000u : 0u)
                << "}";
        }
        if (has_thermal_pin) {
            oss << ",\"culinary_vessel_v1\":{"
                << "\"is_online\":true,"
                << "\"temperature_mk\":" << thermal_pin.registers.core_temp_mk << ","
                << "\"heater_power_mw\":" << thermal_pin.registers.heater_power_mw << ","
                << "\"liquid_volume_ml\":" << thermal_pin.registers.liquid_volume_ml << ","
                << "\"hold_duration_ms\":" << (thermal_pin.registers.pasteurization_hold_s * 1000u)
                << "}";
        }
        oss << "}}";

        const std::string frame_json = oss.str();
        EM_ASM({
            var jsonStr = UTF8ToString($0);
            if (typeof window !== 'undefined') {
                try { window._oasisLastEngineFrame = JSON.parse(jsonStr); } catch (e) {}
                if (window.OasisUI && typeof window.OasisUI.onEngineFrame === 'function') {
                    window.OasisUI.onEngineFrame(jsonStr);
                }
            }
        }, frame_json.c_str());
    }
#endif

    // 1. Strictly 8-byte aligned members first (each has sizeof % 8 == 0 on both 64-bit native and 32-bit wasm32!)
    OasisAppConfig                                       config_{};
    SimulationClock                                      clock_{};
    ContentRegistry                                      registry_{};
    AgentDrivesComponent                                 steward_drives_{};
    AutonomyStateComponent                               steward_autonomy_{};
    ActiveStewardTask                                    active_task_{};
    ai::SocraticPersonalityWeights                       steward_personality_{};
    ai::AgentMonotonyRing                                steward_monotony_ring_{};
    ai::SocraticResolutionOutcome                        last_socratic_outcome_{};
    ai::SocraticResolutionOutcome                        last_hen_socratic_outcome_{};
    oasis::uhai::SpatialIntentPayload                    last_dispatched_spatial_intent_{};
    ScenarioZeroRackState                                scenario_zero_rack_{};
    AffordanceSpatialHashGrid                            spatial_affordance_grid_{};
    AdvisoryIntentionQueue                               advisory_intention_queue_{};
    TaskProgressWatchdog                                 task_watchdog_{};
    Epic2StewardRuntimeState                             epic2_runtime_{};
    HumanAutonomyMetrics                                 steward_autonomy_metrics_{};
    cognition::StrangeMoodState                          strange_mood_state_{};
    oasis::boundary::BoundaryInterfaceComponent          boundary_interface_{};
    oasis::boundary::ParcelBoundaryStocks                boundary_stock_overrides_{};
    oasis::boundary::BoundaryAttenuationSnapshot         last_boundary_attenuation_{};
    oasis::core::electrical::SorSolveResult              last_electrical_solve_{};
    oasis::core::reclamation::TransformerReclamationBridge transformer_bridge_{};
    oasis::core::reclamation::WaterAndFiberReclamationState water_fiber_state_{};
    oasis::core::reclamation::UrbaniteQuarryingState      urbanite_quarry_state_{};
    oasis::core::federation::DistanceBoundingResult       last_distance_bounding_{};
    oasis::core::federation::FederationConsolidationResult federation_consolidation_{};
    uint64_t                                             psych_elapsed_sim_s_{0ULL};
    uint64_t                                             peer_mutual_aid_bp_for_test_{0ULL};
    int64_t                                              scenario_zero_shower_energy_rem_uj_{0LL};
    int64_t                                              scenario_zero_office_energy_rem_uj_{0LL};
    uint64_t                                             scenario_zero_wear_rem_uj_{0ULL};
    uint64_t                                             socratic_rng_state_{0x50C2A71C01D04021ULL};
    uint64_t                                             tick_count_{0ULL};
    uint64_t                                             next_entity_uid_{100ULL};

    // 2. Pointer / STL-container aligned members (alignof == 8 on 64-bit native, alignof == 4 on 32-bit wasm32)
    std::unique_ptr<render::WebGpuRenderer>              renderer_{};
    std::unique_ptr<oasis::uhai::UhaiTelemetryChannel>   telemetry_channel_{};
    std::unique_ptr<oasis::uhai::UhaiSpatialIntentChannel> spatial_intent_channel_{};
    flecs::world                                         ecs_{};
    WorldGrid                                            world_grid_;
    VirtualPinBus                                        pin_bus_{};
    UnmodeledStepAdapter                                 step_adapter_{};
    InventoryComponent                                   steward_inventory_{};
    AgentCapabilitiesComponent                           steward_caps_{};
    EquippedHaulingToolComponent                         steward_equipped_tool_{};
    std::vector<flecs::entity>                           map_entities_{};
    std::vector<PastureHenAgent>                         hens_{};
    std::vector<ai::SocraticPersonalityWeights>          hen_personalities_{};
    std::vector<GridCoord>                               autonomy_walk_path_{};
    mutable std::vector<int32_t>                         bfs_parent_buf_{};
    mutable std::vector<uint8_t>                         bfs_visited_buf_{};
    mutable std::vector<GridCoord>                       bfs_queue_buf_{};
    std::vector<std::pair<std::string, std::string>>     active_bpmn_affordance_to_task_{};
    size_t                                               autonomy_walk_cursor_{0u};
    std::string                                          inner_thought_{};
    std::string                                          step_thought_scratch_{};
    std::string                                          last_completed_l4_task_id_{};
    std::string                                          pending_inspection_report_json_{};
    std::unique_ptr<cognition::UnifiedPsychologyBundle>  steward_psychology_{}; // Allocated once on init; 0 mod 8 ABI parity on native & wasm32
    std::unique_ptr<oasis::core::profiling::FrameBudgetProfiler>  frame_budget_profiler_{};
    std::unique_ptr<oasis::core::electrical::ElectricalSorSolver> electrical_solver_{};
    std::unique_ptr<oasis::ActiveSectorChunkWindow>                  active_chunk_window_{};
    std::unique_ptr<oasis::core::SimulationFailureTraceRecorder>     trace_recorder_{};

    // 3. 4-byte aligned spatial & input fields + explicit tail padding
    glm::vec3                steward_pos_{12.0f, 1.0f, 6.0f};
    glm::ivec3               drag_start_voxel_{0};
    glm::ivec3               drag_end_voxel_{0};
    uint32_t                 domain_sub_sec_ms_{0u};
    uint32_t                 built_bed_count_{0u};
    uint32_t                 last_observed_garden_growth_bp_{0u};
    uint32_t                 last_observed_garden_moisture_bp_{0u};
    int32_t                  last_mouse_x_{0};
    int32_t                  last_mouse_y_{0};
    int32_t                  plot_scope_origin_x_{20};
    int32_t                  plot_scope_origin_z_{4};
    int32_t                  plot_scope_width_tiles_{1};
    int32_t                  plot_scope_length_tiles_{2};
    uint32_t                 steward_stress_bp_{1500u};
    uint32_t                 steward_minor_sprain_remaining_sim_s_{0u};
    uint32_t                 steward_skill_xp_bp_{0u};
    uint32_t                 homestead_ergonomic_drop_counter_{0u};
    uint32_t                 dispatched_spatial_intent_count_{0u};
    uint32_t                 peripheral_step_cap_{oasis::core::profiling::kDefaultPeripheralStepCap};
    uint16_t                 pasture_predator_hazard_bp_{0u};
    uint16_t                 environmental_hazard_bp_{0u};
    uint16_t                 selected_designator_action_id_{static_cast<uint16_t>(designator::DesignatorActionId::DIG_SWALE)};
    bool                     running_{false};
    bool                     procedural_mode_active_{false};
    bool                     shift_down_{false};
    bool                     orbiting_camera_{false};
    bool                     panning_camera_{false};
    bool                     bpmn_token_sync_active_{false};
    uint8_t                  active_cultivar_code_{kCultivarCodeChronoVirtualPea};
    AgronomySkillTier        steward_agronomy_skill_tier_{AgronomySkillTier::NOVICE};
    bool                     plot_scope_defined_{false};
    uint8_t                  socratic_infra_flags_{SocraticInfraFlags::NONE};
    bool                     sigma_drudgery_quest_triggered_{false};
    bool                     quiet_hours_override_for_test_{false};
    bool                     designator_paint_mode_{false};
    bool                     dragging_designation_{false};
    bool                     dom_input_focused_{false};
    bool                     boundary_stock_override_active_{false};
    BiomeProfileKind         active_biome_profile_{BiomeProfileKind::SUBURBAN_SPRAWL};
    [[maybe_unused]] uint8_t app_pad_[5]{};
};

} // namespace oasis::engine::app
