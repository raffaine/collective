#pragma once

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <memory>
#include <sstream>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <flecs.h>
#include <glm/glm.hpp>
#include "../ai/cognitive_psychology.hpp"
#include "../ai/socratic_action_engine.hpp"
#include "../ai/utility_autonomy.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/app/oasis_app_types.hpp"
#include "engine/domains/physical_plant_subsystem.hpp"
#include "engine/sitl/sitl_observation_subsystem.hpp"
#include "engine/world/world_streaming_subsystem.hpp"

namespace oasis::engine::app {

class alignas(8) ResidentAutonomySubsystem {
public:
    struct RosterAgentPathSlot {
        static constexpr size_t kMaxPathSteps = 64u;
        std::array<GridCoord, kMaxPathSteps> steps{};
        uint32_t length{0u};
        uint32_t cursor{0u};
        int32_t  cached_goal_vx{0};
        int32_t  cached_goal_vz{0};
        uint32_t wait_ms{0u};
        uint8_t  has_path{0u};
        uint8_t  pad_[3]{0u, 0u, 0u};
    };

    struct RosterPathCache {
        std::array<RosterAgentPathSlot, kMaxResidentsRoster>  resident_slots{};
        std::array<RosterAgentPathSlot, kMaxCompanionsRoster> companion_slots{};
        std::array<uint64_t, kMaxCompanionsRoster>            companion_rng{
            0xB4A3B1E0001ULL, 0xB4A3B1E0002ULL, 0xB4A3B1E0003ULL, 0xB4A3B1E0004ULL
        };
    };

    void Construct() {
        steward_psychology_ = std::make_unique<cognition::UnifiedPsychologyBundle>();
        roster_             = std::make_unique<MultiResidentRosterState>();
        roster_paths_       = std::make_unique<RosterPathCache>();
    }

    void Initialize(uint64_t initial_sim_s, uint32_t initial_day) {
        if (!steward_psychology_) {
            steward_psychology_ = std::make_unique<cognition::UnifiedPsychologyBundle>();
        }
        if (!roster_) {
            roster_ = std::make_unique<MultiResidentRosterState>();
        }
        if (!roster_paths_) {
            roster_paths_ = std::make_unique<RosterPathCache>();
        }
        cognition::InitializeDefaultFounderPsychology(*steward_psychology_, 1ULL);
        steward_psychology_->psych.focus_bp = static_cast<uint16_t>(epic2_runtime_.focus_bp);
        steward_personality_                = cognition::ToSocraticPersonalityWeights(steward_psychology_->psych.facets);
        psych_elapsed_sim_s_                = initial_sim_s;
        strange_mood_state_.last_daily_check_day = initial_day;
        inner_thought_.assign("Morning light across Lot 402 — open backyard turf, stocked woodshop in the garage, and calm hours ahead.");
    }

    void InitializeGameLoopMode(bool headless_ci) noexcept {
        game_loop_                = HomesteadGameLoopState{};
        game_loop_.is_headless_ci = headless_ci ? 1u : 0u;
    }

    [[nodiscard]] const HomesteadGameLoopState& GameLoop() const noexcept { return game_loop_; }
    [[nodiscard]] HomesteadGameLoopState& MutableGameLoop() noexcept { return game_loop_; }

    [[nodiscard]] float ResidentYawRad(size_t idx) const noexcept {
        return (idx < kMaxResidentsRoster) ? resident_yaw_rad_[idx] : 0.0f;
    }
    [[nodiscard]] float ResidentSpeedMps(size_t idx) const noexcept {
        return (idx < kMaxResidentsRoster) ? resident_speed_mps_[idx] : 0.0f;
    }
    [[nodiscard]] float CompanionYawRad(size_t idx) const noexcept {
        return (idx < kMaxCompanionsRoster) ? companion_yaw_rad_[idx] : 0.0f;
    }
    [[nodiscard]] float CompanionSpeedMps(size_t idx) const noexcept {
        return (idx < kMaxCompanionsRoster) ? companion_speed_mps_[idx] : 0.0f;
    }

    void PushWorldToast(
        std::string_view msg,
        int32_t          wx_mm,
        int32_t          wy_mm,
        int32_t          wz_mm,
        uint8_t          tone = 0u
    ) noexcept {
        detail::CopyAsciiBounded(game_loop_.toast_text.data(), game_loop_.toast_text.size(), msg);
        game_loop_.toast_world_x_mm = wx_mm;
        game_loop_.toast_world_y_mm = wy_mm;
        game_loop_.toast_world_z_mm = wz_mm;
        game_loop_.toast_tone       = tone;
        game_loop_.toast_age_ms     = 0u;
        ++game_loop_.last_toast_seq;
    }

    bool WalkStewardToVoxel(WorldStreamingSubsystem& world, int32_t tx, int32_t tz) noexcept {
        if (!world.Grid().InBounds(tx, 1, tz)) {
            return false;
        }
        const GridCoord dest = world.IsTilePassableForAgent(tx, tz)
            ? GridCoord{tx, 1, tz}
            : world.FindBestAdjacentStandTile(tx, 1, tz);
        if (!world.Grid().InBounds(dest.x, 1, dest.z) ||
            !world.IsTilePassableForAgent(dest.x, dest.z)) {
            return false;
        }
        const auto&     steward_pos = world.StewardPos();
        const GridCoord cur{
            static_cast<int32_t>(std::lround(steward_pos.x)),
            1,
            static_cast<int32_t>(std::lround(steward_pos.z))
        };
        active_task_.stage                 = TaskStage::IDLE;
        active_task_.current_path.clear();
        steward_autonomy_.player_task_locked = false;
        const bool reachable                 = world.ComputePathIntoBuffer(cur, dest, autonomy_walk_path_, false);
        autonomy_walk_cursor_                = 0u;
        if (!reachable) {
            autonomy_walk_path_.clear();
            manual_walk_active_ = 0u;
            if (game_loop_.is_headless_ci == 0u) {
                PushWorldToast("No clear path there", tx * 1000 + 500, 1800, tz * 1000 + 500, 1u);
            }
            return false;
        }
        manual_walk_active_ = 1u;
        return true;
    }

    void GrantDefaultCapabilities() {
        for (const std::string_view cap : {
                 "WOODSHOP_JOINERY", "GARAGE_ASSEMBLY", "POTABLE_WATER_TAP",
                 "SOIL_CULTIVATION_BED", "COMPOST_AND_PYROLYSIS_PAD", "POULTRY_PASTURE_RUN",
                 "CULINARY_HEAT_SOURCE", "KITCHEN_PREP_SINK", "COMMONS_TIFFIN_HANDOFF", "DINING_SEATING",
                 "COLD_LARDER_STORAGE", "HYGIENE_SHOWER", "COGNITIVE_DECOMPRESSION",
                 "L6_WORKSTATION", "KNOWLEDGE_ARCHIVE", "SLEEP_RECOVERY", "cap.soil_amendment"}) {
            steward_caps_.GrantCapability(cap);
        }
    }

    void ReserveBuffers(const WorldGrid& world_grid) {
        const size_t sx         = static_cast<size_t>((world_grid.MaxX() - world_grid.MinX()) + 1);
        const size_t sz         = static_cast<size_t>((world_grid.MaxZ() - world_grid.MinZ()) + 1);
        const size_t grid_cells = std::max<size_t>(1u, sx * sz);

        inner_thought_.reserve(512u);
        step_thought_scratch_.reserve(512u);
        last_completed_l4_task_id_.reserve(128u);
        pending_inspection_report_json_.reserve(512u);
        active_task_.affordance_id.reserve(64u);
        active_task_.label.reserve(96u);
        active_task_.target_entity_id.reserve(64u);
        active_task_.required_tool_entity_id.reserve(64u);
        active_task_.required_tool_id.reserve(64u);
        active_task_.l4_task_id.reserve(64u);
        active_task_.current_path.reserve(grid_cells);
        autonomy_walk_path_.reserve(grid_cells);
        hens_.reserve(8u);
        hen_personalities_.reserve(8u);
        steward_inventory_.stacks.reserve(16u);
    }

    void ResetOnWorldRebuild(
        WorldStreamingSubsystem& world,
        flecs::world&            ecs,
        const ContentRegistry&   registry,
        uint32_t                 ambient_temp_mk,
        uint8_t                  active_cultivar_code,
        bool                     seed_community_entities
    ) {
        hens_.clear();
        active_task_                          = ActiveStewardTask{};
        steward_equipped_tool_                = EquippedHaulingToolComponent{};
        steward_autonomy_.player_task_locked  = false;
        steward_monotony_ring_                = ai::AgentMonotonyRing{};
        last_socratic_outcome_                = ai::SocraticResolutionOutcome{};
        steward_minor_sprain_remaining_sim_s_ = 0u;
        SeedTrack0CommunityRoster(
            world, ecs, registry, ambient_temp_mk, active_cultivar_code, seed_community_entities
        );
    }

    // Seeds Track 0 fixed-point residents (Dr_Sofia, R0_GUEST newcomer, neighbor), companions, & corridor vehicle.
    void SeedTrack0CommunityRoster(
        WorldStreamingSubsystem& world,
        flecs::world&            ecs,
        const ContentRegistry&   registry,
        uint32_t                 ambient_temp_mk,
        uint8_t                  active_cultivar_code,
        bool                     spawn_flecs_entities
    ) {
        if (!roster_) {
            roster_ = std::make_unique<MultiResidentRosterState>();
        }
        *roster_ = MultiResidentRosterState{};
        if (!roster_paths_) {
            roster_paths_ = std::make_unique<RosterPathCache>();
        }
        *roster_paths_ = RosterPathCache{};

        // 0: Dr_Sofia (primary medical/commons Oak Ave neighbor, Ring 1)
        auto& sofia = roster_->residents[0];
        sofia.entity_uid       = 9001ULL;
        sofia.rng_state        = 0xD450F1A001ULL;
        sofia.is_dr_sofia      = 1u;
        sofia.trust_ring_tier  = 1u;
        sofia.endorsement_count = 3u;
        sofia.has_physical_brass_key = 1u;
        sofia.pos_x_mm         = -7500;
        sofia.pos_y_mm         = 1000;
        sofia.pos_z_mm         = 8500;
        sofia.goal_x_mm        = 5500;
        sofia.goal_z_mm        = 6500;
        sofia.skill_xp_bp      = 4200u;
        sofia.active           = 1u;
        detail::CopyAsciiBounded(sofia.display_name.data(), sofia.display_name.size(), "Dr_Sofia");
        cognition::InitializeDefaultFounderPsychology(sofia.psych_bundle, 2ULL);
        sofia.personality = cognition::ToSocraticPersonalityWeights(sofia.psych_bundle.psych.facets);

        // 1: R0_GUEST arrival (walking along Oak Ave — un-gated physical key / shared meal reception)
        auto& guest = roster_->residents[1];
        guest.entity_uid       = 9002ULL;
        guest.rng_state        = 0xE060E57002ULL;
        guest.is_r0_guest      = 1u;
        guest.trust_ring_tier  = 0u;
        guest.pos_x_mm         = -11500;
        guest.pos_y_mm         = 1000;
        guest.pos_z_mm         = 2500;
        guest.goal_x_mm        = 5500;
        guest.goal_z_mm        = 6500;
        guest.skill_xp_bp      = 800u;
        guest.active           = 1u;
        detail::CopyAsciiBounded(guest.display_name.data(), guest.display_name.size(), "R0_GUEST");
        cognition::InitializeDefaultFounderPsychology(guest.psych_bundle, 3ULL);
        guest.personality = cognition::ToSocraticPersonalityWeights(guest.psych_bundle.psych.facets);

        // 2: Oak Ave Peer Steward (Marco, Ring 3)
        auto& peer = roster_->residents[2];
        peer.entity_uid        = 9003ULL;
        peer.rng_state         = 0xB412C00003ULL;
        peer.trust_ring_tier   = 3u;
        peer.endorsement_count = 1u;
        peer.pos_x_mm          = -9500;
        peer.pos_y_mm          = 1000;
        peer.pos_z_mm          = -3500;
        peer.goal_x_mm         = -4500;
        peer.goal_z_mm         = 2500;
        peer.skill_xp_bp       = 2400u;
        peer.active            = 1u;
        detail::CopyAsciiBounded(peer.display_name.data(), peer.display_name.size(), "Marco");
        cognition::InitializeDefaultFounderPsychology(peer.psych_bundle, 4ULL);
        peer.personality = cognition::ToSocraticPersonalityWeights(peer.psych_bundle.psych.facets);
        roster_->active_resident_count = 3u;

        // Companion Slot 0: Dog (Bramble) inside Lot 402 living room / hearth
        auto& dog = roster_->companions[0];
        dog.entity_uid               = 9101ULL;
        dog.species                  = CompanionSpecies::DOG;
        dog.pos_x_mm                 = 11500;
        dog.pos_y_mm                 = 1000;
        dog.pos_z_mm                 = 8500;
        dog.goal_x_mm                = 12500;
        dog.goal_z_mm                = 6500;
        dog.hearth_bed_assigned      = 1u;
        dog.active                   = 1u;
        detail::CopyAsciiBounded(dog.name.data(), dog.name.size(), "Bramble");
        roster_->active_companion_count = 1u;

        // Corridor Vehicle Slot 0: Cargo E-Trike on driveway apron
        auto& trike = roster_->vehicles[0];
        trike.entity_uid  = 9201ULL;
        trike.entity_kind = 4u;
        trike.pos_x_mm    = 7000;
        trike.pos_z_mm    = 12000;
        trike.max_cargo_mg = 180'000'000u;
        trike.active      = 1u;
        detail::CopyAsciiBounded(trike.vehicle_id.data(), trike.vehicle_id.size(), "vehicle.cargo_etrike_0");
        roster_->active_vehicle_count = 1u;

        if (spawn_flecs_entities) {
            const PlacedEntitySeed extra_seeds[] = {
                {"entity.resident_dr_sofia", "arch.resident_human", "zone.oak_ave", "", -8, 1, 8, 0u, 0u, false},
                {"entity.resident_r0_guest", "arch.resident_human", "zone.oak_ave", "", -12, 1, 2, 0u, 0u, false},
                {"entity.companion_dog_bramble", "arch.companion_animal", "room.living_space", "", 11, 1, 8, 0u, 0u, false},
                {"vehicle.cargo_etrike_0", "arch.corridor_vehicle", "zone.driveway", "", 7, 1, 12, 0u, 0u, false}
            };
            for (const auto& s : extra_seeds) {
                (void)world.SpawnSingleEntity(
                    s, ecs, registry, ambient_temp_mk, active_cultivar_code,
                    steward_agronomy_skill_tier_, spatial_affordance_grid_
                );
            }
        }
    }

    void RecordHomesteadDrudgeryDrop(
        SitlObservationSubsystem& sitl,
        ai::AgentArchetypeKind    kind,
        uint16_t                  override_flags,
        uint64_t                  tick_count,
        uint64_t                  sim_time_s
    ) noexcept {
        if (sitl.RecordHomesteadDrudgeryDrop(kind, override_flags, tick_count, sim_time_s)) {
            if (roster_ && roster_->workbench_jig_unlocked == 0u) {
                roster_->workbench_jig_unlocked = 1u;
                inner_thought_.assign(
                    "Repeated physical fatigue highlights the woodshop workbench — an offline ergonomic jig can be crafted manually right now (0 L6 apps required)."
                );
            }
        }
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

    [[nodiscard]] const AffordanceDef* FindAffordanceNoAlloc(
        const ContentRegistry& reg,
        std::string_view       aff_id
    ) const noexcept {
        for (const AffordanceDef& a : reg.Affordances()) {
            if (a.affordance_id == aff_id) {
                return &a;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const ItemDef* FindItemNoAlloc(
        const ContentRegistry& reg,
        std::string_view       item_id
    ) const noexcept {
        for (const ItemDef& it : reg.Items()) {
            if (it.item_id == item_id) {
                return &it;
            }
        }
        return nullptr;
    }

    [[nodiscard]] const HaulingToolDef* FindHaulingToolNoAlloc(
        const ContentRegistry& reg,
        std::string_view       tool_id
    ) const noexcept {
        for (const HaulingToolDef& t : reg.HaulingTools()) {
            if (t.tool_id == tool_id) {
                return &t;
            }
        }
        return nullptr;
    }

    [[nodiscard]] ResolvedHaulRequirement EvaluateAffordanceHaulRequirement(
        const WorldStreamingSubsystem& world,
        const ContentRegistry&         reg,
        const AffordanceDef&           aff,
        int32_t                        target_x,
        int32_t                        target_z,
        bool                           build_ui_note = true
    ) const {
        ResolvedHaulRequirement req{};
        const ItemDef*          governing_item = nullptr;
        uint32_t                governing_qty  = 0u;

        if (!aff.input_item_id.empty() && aff.input_qty > 0u) {
            governing_item = build_ui_note ? reg.FindItem(aff.input_item_id) : FindItemNoAlloc(reg, aff.input_item_id);
            governing_qty  = aff.input_qty;
        }
        if (!aff.output_item_id.empty() && aff.output_qty > 0u) {
            const ItemDef* out_item = build_ui_note ? reg.FindItem(aff.output_item_id) : FindItemNoAlloc(reg, aff.output_item_id);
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

        const bool path_is_paved                 = world.Grid().IsPathPavedOrGraded(target_x, target_z);
        const HaulingToolDef* currently_equipped = steward_equipped_tool_.ResolveTool(reg);
        const HaulEvaluation  cur_eval           = EvaluateHaulPlan(*governing_item, governing_qty, currently_equipped, path_is_paved);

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

        for (flecs::entity e : world.Entities()) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (m.hauling_tool_id.empty() || !m.is_parked_in_world) {
                continue;
            }
            const HaulingToolDef* cand_def = build_ui_note
                ? reg.FindHaulingTool(m.hauling_tool_id)
                : FindHaulingToolNoAlloc(reg, m.hauling_tool_id);
            if (cand_def == nullptr) {
                continue;
            }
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
        const SimulationClock&         clock,
        const PhysicalPlantSubsystem&  plant,
        std::string_view               affordance_id,
        const AffordanceDef&           aff,
        const ResolvedHaulRequirement& haul_req,
        uint32_t                       player_nudge_bp = ai::kDefaultPlayerNudgeBp
    ) const noexcept {
        ai::SocraticActionContext ctx{};
        ctx.affordance_hash     = ai::HashAffordanceId(affordance_id);
        ctx.agent_kind          = ai::AgentArchetypeKind::FOUNDER_01;
        ctx.stress_bp           = steward_stress_bp_;
        ctx.player_nudge_bp     = player_nudge_bp;
        ctx.monotony_penalty_bp = steward_monotony_ring_.ComputeMonotonyPenaltyBp(ctx.affordance_hash);

        if (affordance_id == "aff.look" || affordance_id == kAffordanceLookId ||
            affordance_id == "aff.inspect" || affordance_id == kAffordanceInspectId ||
            affordance_id == "aff.check_dossier") {
            ctx.context_flags |= ai::SocraticContextFlags::EXEMPT_OBSERVE;
            return ctx;
        }

        const bool is_restorative =
            (affordance_id == "aff.sleep_in_bed" ||
             affordance_id == "aff.eat_nourished_meal" ||
             affordance_id == "aff.take_warm_shower" ||
             affordance_id == "aff.decompress_living_room" ||
             affordance_id == "aff.play_hearth_music" ||
             affordance_id == "aff.take_creek_excursion" ||
             affordance_id == "aff.pet_somatic_calm");
        const bool is_hospitality_or_switch =
            (affordance_id == "aff.offer_brass_key" ||
             affordance_id == "aff.vouch_neighbor" ||
             affordance_id == "aff.share_meal_or_tend" ||
             affordance_id == "aff.encourage_work_bee" ||
             affordance_id == "aff.feed_ration" ||
             affordance_id == "aff.call_or_rest" ||
             affordance_id == "aff.toggle_faraday_switch");
        const bool is_study_or_pickup =
            (affordance_id == "aff.study_at_workstation" ||
             affordance_id == "aff.study_agronomy_field_guide" ||
             affordance_id == "aff.pickup_hauling_tool");

        if ((affordance_id == "aff.mill_raised_bed_frame" && !plant.plot_scope_defined_) ||
            (!aff.required_capability_tag.empty() && !steward_caps_.HasCapability(aff.required_capability_tag))) {
            ctx.pillars.ability_bp = 0u;
        } else if (is_hospitality_or_switch) {
            ctx.pillars.ability_bp = ai::kBpScale;
        } else {
            uint32_t ability = ai::kBpScale;
            if (!is_restorative && steward_drives_.energy_bp < 2500u) {
                ability = std::max(1000u, 1000u + steward_drives_.energy_bp);
            }
            const bool is_physical_task =
                haul_req.needs_tool_fetch ||
                (affordance_id == "aff.excavate_earthwork_tile") ||
                (!is_restorative && !is_study_or_pickup);
            if (is_physical_task && steward_minor_sprain_remaining_sim_s_ > 0u) {
                ability = (ability > 4500u) ? (ability - 4500u) : 1000u;
                ability = std::max(1000u, ability);
            }
            if ((socratic_infra_flags_ & SocraticInfraFlags::TAU_ASSISTIVE_TOOLS) != 0u && ability > 0u) {
                ability = std::max(ability, 4500u);
            }
            ctx.pillars.ability_bp = ability;
        }

        if (is_restorative || is_study_or_pickup || is_hospitality_or_switch) {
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

        if (is_hospitality_or_switch) {
            ctx.pillars.will_bp = 9500u;
        } else if (is_restorative) {
            uint32_t need_bp = 3000u;
            if (affordance_id == "aff.eat_nourished_meal") {
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, steward_drives_.hunger_bp);
            } else if (affordance_id == "aff.sleep_in_bed") {
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, steward_drives_.energy_bp);
            } else {
                need_bp = kDriveMaxBp - std::min(kDriveMaxBp, steward_drives_.leisure_bp);
            }
            ctx.pillars.will_bp = std::clamp(7500u + (need_bp / 4u), 7500u, ai::kBpScale);
        } else if (affordance_id == "aff.improvise_hearth_dish") {
            ctx.pillars.will_bp = 7800u;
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

        const uint32_t ambient_mk = CurrentAmbientTempMilliKelvin(clock);
        ctx.environmental_hazard_bp = environmental_hazard_bp_;
        if (environmental_hazard_bp_ >= 5000u ||
            (!is_restorative &&
             (steward_drives_.hydration_bp < 800u || ambient_mk <= 273150u))) {
            ctx.context_flags |= ai::SocraticContextFlags::LETHAL_MORTALITY_THREAT;
            if (ctx.environmental_hazard_bp < 5000u) {
                ctx.environmental_hazard_bp = 6000u;
            }
        }

        uint32_t judgment = 8800u;
        const CalendarTimestamp cal = clock.CurrentCalendar();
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
        const SimulationClock&         clock,
        const PhysicalPlantSubsystem&  plant,
        std::string_view               affordance_id,
        const AffordanceDef&           aff,
        const ResolvedHaulRequirement& haul_req,
        uint32_t                       nudge_bp = ai::kDefaultPlayerNudgeBp
    ) noexcept {
        const ai::SocraticActionContext ctx =
            BuildStewardSocraticContext(clock, plant, affordance_id, aff, haul_req, nudge_bp);
        last_socratic_outcome_ = ai::ResolveSocraticAction(ctx, steward_personality_, socratic_rng_state_);
        return last_socratic_outcome_;
    }

    bool StartAffordanceExecution(
        WorldStreamingSubsystem&       world,
        const PhysicalPlantSubsystem&  plant,
        SitlObservationSubsystem&      sitl,
        const SimulationClock&         clock,
        const ContentRegistry&         reg,
        std::string_view               affordance_id,
        std::string_view               target_entity_id,
        int32_t                        vx,
        int32_t                        vy,
        int32_t                        vz,
        uint64_t                       tick_count,
        std::string_view               optional_l4_task_id = {}
    ) {
        if (affordance_id == "aff.look" || affordance_id == kAffordanceLookId) {
            AffordanceDef observe_aff{};
            observe_aff.affordance_id = std::string(affordance_id);
            observe_aff.label         = "Look";
            (void)EvaluatePlayerNudge(clock, plant, observe_aff.affordance_id, observe_aff, ResolvedHaulRequirement{}, ai::kDefaultPlayerNudgeBp);
            flecs::entity target = !target_entity_id.empty() ? world.FindEntityById(target_entity_id) : world.FindEntityAtVoxel(vx, vy, vz);
            if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
                const auto* arch = reg.FindArchetype(target.get<EntitySpatialMetaComponent>().archetype_id);
                if (arch != nullptr) {
                    inner_thought_ = arch->look_description;
                }
            }
            if (roster_) {
                ++roster_->manual_monitoring_trips;
            }
            return true;
        }

        const AffordanceDef* aff = reg.FindAffordance(affordance_id);
        AffordanceDef        fallback_aff{};
        if (aff == nullptr) {
            fallback_aff.affordance_id  = std::string(affordance_id);
            fallback_aff.label          = std::string(affordance_id);
            fallback_aff.duration_sim_s = 240u;
            aff                         = &fallback_aff;
        }
        manual_walk_active_ = 0u;

        flecs::entity target = !target_entity_id.empty() ? world.FindEntityById(target_entity_id) : world.FindEntityAtVoxel(vx, vy, vz);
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
            const GridCoord stand = world.FindBestAdjacentStandTile(vx, 1, vz);
            tx = stand.x;
            ty = stand.y;
            tz = stand.z;
        }

        int32_t haul_check_x = tx;
        int32_t haul_check_z = tz;
        if (affordance_id == "aff.assemble_compost_and_kiln" || affordance_id == "aff.build_poultry_coop") {
            const GridCoord yard_plot = world.FindOpenBackyardPlot(8, 13);
            haul_check_x = yard_plot.x;
            haul_check_z = yard_plot.z;
        } else if (affordance_id == "aff.fulfill_l7_woodwork") {
            haul_check_x = 7;
            haul_check_z = 12;
        }

        const ResolvedHaulRequirement haul_req = EvaluateAffordanceHaulRequirement(world, reg, *aff, haul_check_x, haul_check_z);

        uint64_t resolved_target_uid = 0ULL;
        if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
            resolved_target_uid = target.get<EntitySpatialMetaComponent>().entity_uid;
        }
        const uint64_t aff_hash = ai::HashAffordanceId(aff->affordance_id);
        if (task_watchdog_.IsInBackoff(aff_hash, resolved_target_uid)) {
            inner_thought_.assign("Still cooling down before retrying that blocked spot.");
            return false;
        }

        const ai::SocraticResolutionOutcome socratic_outcome =
            EvaluatePlayerNudge(clock, plant, aff->affordance_id, *aff, haul_req, ai::kDefaultPlayerNudgeBp);
        if (socratic_outcome.acted == 0u) {
            if (affordance_id == "aff.mill_raised_bed_frame" && !plant.plot_scope_defined_) {
                inner_thought_ = "Before I can mill and set the raised garden bed, please designate where (X, Z) and how big (W x L m) the backyard plot should be — right-click a backyard grass tile or use the Plot Scope card!";
            } else {
                inner_thought_ = FormatDiegeticSocraticThought(socratic_outcome, aff->label);
            }
            RecordHomesteadDrudgeryDrop(
                sitl, ai::AgentArchetypeKind::FOUNDER_01, socratic_outcome.consequence.override_flags,
                tick_count, clock.TotalSimSeconds()
            );
            steward_autonomy_.player_task_locked = false;
            return false;
        }

        const bool is_observe =
            (affordance_id == "aff.inspect" || affordance_id == kAffordanceInspectId ||
             affordance_id == "aff.look" || affordance_id == kAffordanceLookId ||
             affordance_id == "aff.check_dossier");
        if (!is_observe) {
            steward_monotony_ring_.RecordAction(aff_hash);
            if (roster_) {
                ++roster_->manual_chore_ticks;
            }
        } else if (roster_) {
            ++roster_->manual_monitoring_trips;
        }

        const auto&     steward_pos = world.StewardPos();
        const GridCoord cur_grid{
            static_cast<int32_t>(std::lround(steward_pos.x)),
            1,
            static_cast<int32_t>(std::lround(steward_pos.z))
        };

        active_task_.socratic_consequence = socratic_outcome.consequence;
        active_task_.socratic_reason      = socratic_outcome.reason_code;
        active_task_.affordance_id.assign(aff->affordance_id);
        active_task_.label.assign(aff->label);
        active_task_.target_entity_id.assign(resolved_target_id);
        active_task_.required_tool_entity_id.clear();
        active_task_.required_tool_id.clear();
        active_task_.l4_task_id.assign(optional_l4_task_id);
        active_task_.current_path.clear();
        active_task_.path_cursor          = 0u;
        active_task_.target_x             = tx;
        active_task_.target_y             = ty;
        active_task_.target_z             = tz;
        active_task_.walk_speed_bp        = (haul_req.effective_speed_bp > 0u) ? haul_req.effective_speed_bp : kNominalWalkSpeedBp;
        active_task_.stage                = TaskStage::IDLE;
        active_task_.auto_park_tool_after = false;

        const uint32_t base_capped_s = std::clamp(aff->duration_sim_s, 15u, 900u);
        const uint32_t scaled_ms     = ComputeMasterworkScaledDurationMs(aff->affordance_id, base_capped_s * kSimMsPerSecond);
        active_task_.work_timer.Start(scaled_ms);

        GridCoord first_goal{tx, 1, tz};
        if (haul_req.needs_tool_fetch && !haul_req.tool_entity_id.empty()) {
            flecs::entity tool_ent = world.FindEntityById(haul_req.tool_entity_id);
            if (tool_ent.is_alive() && tool_ent.has<EntitySpatialMetaComponent>()) {
                const auto& tm                    = tool_ent.get<EntitySpatialMetaComponent>();
                active_task_.required_tool_entity_id.assign(tm.entity_id);
                active_task_.required_tool_id.assign(tm.hauling_tool_id);
                active_task_.auto_park_tool_after = true;
                active_task_.stage                = TaskStage::WALK_TO_FETCH_TOOL;
                first_goal                        = GridCoord{tm.stand_x, 1, tm.stand_z};
                world.ComputePathIntoBuffer(cur_grid, first_goal, active_task_.current_path);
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
            world.ComputePathIntoBuffer(cur_grid, first_goal, active_task_.current_path);
            active_task_.path_cursor = 0u;
        }

        const uint32_t manhattan_d = static_cast<uint32_t>(
            std::abs(first_goal.x - cur_grid.x) + std::abs(first_goal.z - cur_grid.z)
        );
        const int32_t sx_mm = static_cast<int32_t>(std::lround(steward_pos.x * 1000.0f));
        const int32_t sz_mm = static_cast<int32_t>(std::lround(steward_pos.z * 1000.0f));
        epic2_runtime_.active_target_entity_uid     = resolved_target_uid;
        epic2_runtime_.active_intention_kind        = IntentionKind::PLAYER_ADVISORY;
        epic2_runtime_.active_whim_focus_restore_bp = 0u;
        epic2_runtime_.active_whim_stress_drain_bp  = 0u;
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

    bool DispatchIntentionSlotZeroAlloc(
        WorldStreamingSubsystem&      world,
        const PhysicalPlantSubsystem& plant,
        SitlObservationSubsystem&     sitl,
        const SimulationClock&        clock,
        const ContentRegistry&        reg,
        const AdvisoryIntentionSlot&  slot,
        uint64_t                      tick_count
    ) noexcept {
        if (slot.active == 0u || active_task_.stage != TaskStage::IDLE) {
            return false;
        }
        const std::string_view aff_id  = slot.AffordanceIdView();
        const AffordanceDef*   aff     = FindAffordanceNoAlloc(reg, aff_id);
        const AffordanceDef    empty_aff{};
        const AffordanceDef&   eff_aff = (aff != nullptr) ? *aff : empty_aff;

        const std::string_view target_view = slot.TargetEntityIdView();
        flecs::entity target = !target_view.empty()
            ? world.FindEntityById(target_view)
            : world.FindEntityAtVoxel(slot.target_x, slot.target_y, slot.target_z);
        int32_t  tx         = slot.target_x;
        int32_t  ty         = std::max<int32_t>(1, slot.target_y);
        int32_t  tz         = slot.target_z;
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
            const GridCoord stand = world.FindBestAdjacentStandTile(tx, 1, tz);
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
            EvaluateAffordanceHaulRequirement(world, reg, eff_aff, tx, tz, false);
        const ai::SocraticResolutionOutcome socratic_outcome =
            EvaluatePlayerNudge(clock, plant, aff_id, eff_aff, haul_req, slot.nudge_bp);
        if (slot.kind != IntentionKind::PERSONAL_WHIM &&
            slot.kind != IntentionKind::STRANGE_MOOD_CRAFT &&
            socratic_outcome.acted == 0u) {
            inner_thought_.assign(FormatDiegeticSocraticThoughtView(socratic_outcome));
            RecordHomesteadDrudgeryDrop(
                sitl, ai::AgentArchetypeKind::FOUNDER_01, socratic_outcome.consequence.override_flags,
                tick_count, clock.TotalSimSeconds()
            );
            steward_autonomy_.player_task_locked = false;
            return false;
        }

        steward_monotony_ring_.RecordAction(aff_hash);

        const auto&     steward_pos = world.StewardPos();
        const GridCoord cur_grid{
            static_cast<int32_t>(std::lround(steward_pos.x)),
            1,
            static_cast<int32_t>(std::lround(steward_pos.z))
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
            flecs::entity tool_ent = world.FindEntityById(haul_req.tool_entity_id);
            if (tool_ent.is_alive() && tool_ent.has<EntitySpatialMetaComponent>()) {
                const auto& tm                    = tool_ent.get<EntitySpatialMetaComponent>();
                active_task_.required_tool_entity_id.assign(tm.entity_id);
                active_task_.required_tool_id.assign(tm.hauling_tool_id);
                active_task_.auto_park_tool_after = true;
                active_task_.stage                = TaskStage::WALK_TO_FETCH_TOOL;
                first_goal                        = GridCoord{tm.stand_x, 1, tm.stand_z};
            }
        }
        world.ComputePathIntoBuffer(cur_grid, first_goal, active_task_.current_path);

        const uint32_t manhattan_d = static_cast<uint32_t>(
            std::abs(first_goal.x - cur_grid.x) + std::abs(first_goal.z - cur_grid.z)
        );
        const int32_t sx_mm = static_cast<int32_t>(std::lround(steward_pos.x * 1000.0f));
        const int32_t sz_mm = static_cast<int32_t>(std::lround(steward_pos.z * 1000.0f));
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

        steward_autonomy_.player_task_locked = (slot.kind != IntentionKind::STRANGE_MOOD_CRAFT);
        if (!slot.LabelView().empty()) {
            inner_thought_.assign(slot.LabelView());
        }
        return true;
    }

    void StepSubsystems(
        WorldStreamingSubsystem& world,
        PhysicalPlantSubsystem&  plant,
        SitlObservationSubsystem& sitl,
        SimulationClock&         clock,
        flecs::world&            ecs,
        const ContentRegistry&   reg,
        render::WebGpuRenderer*  renderer,
        uint64_t                 tick_count,
        uint32_t                 peripheral_step_cap,
        uint32_t                 sim_dt_ms
    ) {
        if (sim_dt_ms == 0u) {
            return;
        }

        domain_sub_sec_ms_ += sim_dt_ms;
        const uint32_t whole_sim_s = domain_sub_sec_ms_ / kSimMsPerSecond;
        domain_sub_sec_ms_ %= kSimMsPerSecond;
        bool protect_cognitive_thought = false;
        const uint32_t ambient_mk      = CurrentAmbientTempMilliKelvin(clock);

        if (whole_sim_s > 0u) {
            if (steward_minor_sprain_remaining_sim_s_ > 0u) {
                steward_minor_sprain_remaining_sim_s_ = (whole_sim_s >= steward_minor_sprain_remaining_sim_s_)
                    ? 0u
                    : (steward_minor_sprain_remaining_sim_s_ - whole_sim_s);
            }
            plant.StepGardenBedsAndPinBus(
                world, ambient_mk, whole_sim_s, steward_agronomy_skill_tier_, !hens_.empty(), inner_thought_
            );

            protect_cognitive_thought = StepCognitivePsychologyAndDecay(world, clock, whole_sim_s);
            (void)plant.EvaluateLiveBoundaryAttenuation(world.Grid(), !hens_.empty());
        }

        StepMultiResidentRoster(world, sim_dt_ms, whole_sim_s);
        world.UpdateChunkWindowFocusForFounder();

        task_watchdog_.AdvanceCooldowns(sim_dt_ms);
        StepStewardActiveTask(world, plant, sitl, clock, ecs, reg, renderer, tick_count, sim_dt_ms);
        StepStrangeMood(world, plant, sitl, clock, reg, tick_count, sim_dt_ms, ambient_mk);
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
            AdvisoryIntentionSlot slot{};
            if (advisory_intention_queue_.PopFront(slot)) {
                (void)DispatchIntentionSlotZeroAlloc(world, plant, sitl, clock, reg, slot, tick_count);
            }
        }

        step_thought_scratch_.clear();
        const AutonomousActivity prev_act = steward_autonomy_.current_activity;
        const AutonomousActivity cur_act  = UtilityAutonomySystem::StepHumanAutonomy(
            steward_drives_,
            steward_autonomy_,
            sim_dt_ms,
            &reg,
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
        world.MutableStewardSpeedMps() = 0.0f;
        if (!steward_autonomy_.player_task_locked && active_task_.stage == TaskStage::IDLE &&
            manual_walk_active_ == 0u && cur_act != prev_act) {
            RouteStewardToAutonomousHabitStation(world, cur_act);
        }
        if (active_task_.stage == TaskStage::IDLE && !autonomy_walk_path_.empty() &&
            (!steward_autonomy_.player_task_locked || manual_walk_active_ != 0u)) {
            if (IsPathBufferStepObstructed(world, autonomy_walk_path_, autonomy_walk_cursor_)) {
                autonomy_walk_path_.clear();
                autonomy_walk_cursor_ = 0u;
                manual_walk_active_   = 0u;
            } else if (AdvanceAgentAlongPath(
                    world.MutableStewardPos(),
                    autonomy_walk_path_,
                    autonomy_walk_cursor_,
                    sim_dt_ms,
                    kNominalWalkSpeedBp,
                    &world.MutableStewardYawRad(),
                    &world.MutableStewardSpeedMps())) {
                manual_walk_active_ = 0u;
            }
        }
        if (roster_ && active_task_.stage == TaskStage::IDLE && !steward_autonomy_.player_task_locked) {
            ++roster_->free_discretionary_ticks;
        }

        plant.SetDayHourHint(clock.CurrentCalendar().hour);
        plant.StepThermalComputePlantLoop(sim_dt_ms);

        const bool skip_peripheral_hen_step =
            (peripheral_step_cap <= oasis::core::profiling::kCriticalPeripheralStepCap && (tick_count & 3ULL) != 0ULL) ||
            (peripheral_step_cap <= oasis::core::profiling::kThrottledPeripheralStepCap && (tick_count & 1ULL) != 0ULL);
        if (!skip_peripheral_hen_step) {
            StepPastureChickens(world, sim_dt_ms);
        }

        StepGameLoop(world, plant, clock, tick_count, sim_dt_ms);

        if (clock.WarpMultiplier() >= 5u &&
            (steward_drives_.hunger_bp < kEmergencyInterruptBp ||
             steward_drives_.hydration_bp < kEmergencyInterruptBp ||
             steward_drives_.energy_bp < 1000u)) {
            clock.EmergencyDownshiftTo1x();
            inner_thought_.assign("Slowing down to 1x — need water, food, and a breather.");
        }
    }

    bool DispatchNextAdvisoryOrWhimIfIdle(
        WorldStreamingSubsystem&      world,
        const PhysicalPlantSubsystem& plant,
        SitlObservationSubsystem&     sitl,
        const SimulationClock&        clock,
        const ContentRegistry&        reg,
        uint64_t                      tick_count
    ) noexcept {
        if (active_task_.stage != TaskStage::IDLE || advisory_intention_queue_.Empty()) {
            return false;
        }
        AdvisoryIntentionSlot slot{};
        if (!advisory_intention_queue_.PopFront(slot)) {
            return false;
        }
        return DispatchIntentionSlotZeroAlloc(world, plant, sitl, clock, reg, slot, tick_count);
    }

    void ApplyCompletedAffordanceEffects(
        WorldStreamingSubsystem& world,
        PhysicalPlantSubsystem&  plant,
        SitlObservationSubsystem& sitl,
        const SimulationClock&   clock,
        flecs::world&            ecs,
        const ContentRegistry&   reg,
        render::WebGpuRenderer*  renderer,
        uint64_t                 tick_count
    ) {
        const ai::ActionOverrideConsequence cons  = active_task_.socratic_consequence;
        const std::string_view completed_aff_id   = active_task_.affordance_id;
        ApplyCompletedAffordanceCore(world, plant, clock, ecs, reg, renderer);
        ApplySocraticPostActionConsequences(sitl, clock, completed_aff_id, cons, tick_count);
    }

    void ApplyCompletedAffordanceEffectsNoTarget(
        WorldStreamingSubsystem& world,
        PhysicalPlantSubsystem&  plant,
        SitlObservationSubsystem& sitl,
        const SimulationClock&   clock,
        flecs::world&            ecs,
        const ContentRegistry&   reg,
        render::WebGpuRenderer*  renderer,
        uint64_t                 tick_count
    ) {
        ApplyCompletedAffordanceEffects(world, plant, sitl, clock, ecs, reg, renderer, tick_count);
    }

    [[nodiscard]] bool TryTriggerStrangeMood(const WorldStreamingSubsystem& world, bool force_roll = false) noexcept {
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
        const auto&          steward_pos = world.StewardPos();
        const int32_t        sx_mm       = static_cast<int32_t>(std::lround(steward_pos.x * 1000.0f));
        const int32_t        sy_mm       = static_cast<int32_t>(std::lround(steward_pos.y * 1000.0f));
        const int32_t        sz_mm       = static_cast<int32_t>(std::lround(steward_pos.z * 1000.0f));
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

        const uint64_t r2        = ai::NextSplitMix64(psych.rng_state);
        strange_mood_state_.demand_count = static_cast<uint8_t>(3u + (r2 & 1ULL));
        const uint8_t  start_idx = static_cast<uint8_t>((r2 >> 8u) % cognition::kStrangeMoodMaterialIds.size());
        for (uint8_t k = 0u; k < 4u; ++k) {
            strange_mood_state_.demand_indices[k]   = static_cast<uint8_t>((start_idx + k) % cognition::kStrangeMoodMaterialIds.size());
            strange_mood_state_.demand_satisfied[k] = 0u;
        }
        psych.flags |= cognition::AgentPsychFlags::STRANGE_MOOD_ACTIVE;
        inner_thought_.assign(cognition::kThoughtStrangeMoodStart);
        return true;
    }

    [[nodiscard]] bool HasMasterworkArtifact(const std::vector<flecs::entity>& map_entities) const noexcept {
        for (flecs::entity e : map_entities) {
            if (e.is_alive() && e.has<cognition::MasterworkArtifactComponent>()) {
                return true;
            }
        }
        return false;
    }

    [[nodiscard]] uint32_t CurrentAmbientTempMilliKelvin(const SimulationClock& clock) const noexcept {
        return (epic2_runtime_.ambient_temp_override_mk > 0u)
            ? epic2_runtime_.ambient_temp_override_mk
            : clock.AmbientTempMilliKelvin();
    }

    void SetStewardStressBpForTest(uint32_t bp) noexcept {
        const uint32_t clamped = std::min(ai::kBpScale, bp);
        steward_stress_bp_ = clamped;
        if (steward_psychology_) {
            cognition::SetAbsoluteStressBp(steward_psychology_->psych, clamped);
        }
    }

    void SetStewardFocusBpForTest(uint32_t bp) noexcept {
        const uint32_t clamped = std::min(ai::kBpScale, bp);
        epic2_runtime_.focus_bp = clamped;
        if (steward_psychology_) {
            steward_psychology_->psych.focus_bp = static_cast<uint16_t>(clamped);
        }
    }

    void TriggerPeerNursingForTest() noexcept {
        if (steward_psychology_) {
            cognition::TriggerNursingImpulse(steward_psychology_->psych);
        }
        if (roster_) {
            ++roster_->peer_nursing_events;
        }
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

    void SpawnHeritagePastureFlock(int32_t coop_x, int32_t coop_z) {
        if (!hens_.empty()) {
            return;
        }
        hen_personalities_.clear();
        for (int32_t i = 0; i < 3; ++i) {
            PastureHenAgent hen{};
            hen.drives.species      = AgentSpecies::CHICKEN;
            hen.drives.hunger_bp    = 7800u;
            hen.drives.hydration_bp = 8200u;
            hen.drives.energy_bp    = 8600u;
            hen.autonomy.rng_state  = 0x517CC1B727220A95ULL ^ static_cast<uint64_t>(i * 997 + 17);
            hen.x                   = std::clamp(coop_x - 1 - (i % 2), 19, 24);
            hen.y                   = 1;
            hen.z                   = std::clamp(coop_z - 1 + i, 8, 14);
            hens_.push_back(hen);
            hen_personalities_.push_back(ai::SocraticPersonalityWeights{});
        }
    }

    void StepPastureChickens(const WorldStreamingSubsystem& world, uint32_t sim_dt_ms) {
        if (hens_.empty()) {
            return;
        }
        if (hen_personalities_.size() < hens_.size()) {
            hen_personalities_.resize(hens_.size(), ai::SocraticPersonalityWeights{});
        }
        flecs::entity coop = world.FindEntityByArchetype("arch.poultry_coop");
        if (!coop.is_alive() || !coop.has<InventoryComponent>()) {
            return;
        }
        auto&       coop_inv  = coop.get_mut<InventoryComponent>();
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
                    if (world.IsTilePassableForAgent(nx, nz)) {
                        hen.x = nx;
                        hen.z = nz;
                    }
                }
            }
        }
    }

    void EquipParkedHaulingTool(WorldStreamingSubsystem& world, render::WebGpuRenderer* renderer, std::string_view tool_entity_id) {
        if (!steward_equipped_tool_.source_rack_entity_id.empty()) {
            ParkEquippedHaulingTool(world, renderer);
        }
        flecs::entity e = world.FindEntityById(tool_entity_id);
        if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
            return;
        }
        auto& m                                      = e.get_mut<EntitySpatialMetaComponent>();
        steward_equipped_tool_.tool_id               = m.hauling_tool_id;
        steward_equipped_tool_.source_rack_entity_id = m.entity_id;
        m.is_parked_in_world                         = false;
        if (m.parked_material_id != 0u && world.Grid().GetVoxel(m.x, m.y, m.z) == m.parked_material_id) {
            (void)world.MutableGrid().SetVoxel(m.x, m.y, m.z, MAT_VOXEL_AIR);
            if (renderer != nullptr) {
                renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
            }
        }
    }

    void ParkEquippedHaulingTool(WorldStreamingSubsystem& world, render::WebGpuRenderer* renderer) {
        if (steward_equipped_tool_.source_rack_entity_id.empty()) {
            steward_equipped_tool_ = EquippedHaulingToolComponent{};
            return;
        }
        flecs::entity e = world.FindEntityById(steward_equipped_tool_.source_rack_entity_id);
        if (e.is_alive() && e.has<EntitySpatialMetaComponent>()) {
            auto& m              = e.get_mut<EntitySpatialMetaComponent>();
            m.is_parked_in_world = true;
            if (m.parked_material_id != 0u && world.Grid().GetVoxel(m.x, m.y, m.z) == MAT_VOXEL_AIR) {
                (void)world.MutableGrid().SetVoxel(m.x, m.y, m.z, m.parked_material_id);
                if (renderer != nullptr) {
                    renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
                }
            }
        }
        steward_equipped_tool_ = EquippedHaulingToolComponent{};
    }

    void ParkEquippedHaulingToolSafe(WorldStreamingSubsystem* world, render::WebGpuRenderer* renderer) noexcept {
        if (world != nullptr) {
            ParkEquippedHaulingTool(*world, renderer);
        } else {
            steward_equipped_tool_ = EquippedHaulingToolComponent{};
        }
    }

    [[nodiscard]] const MultiResidentRosterState& Roster() const noexcept { return *roster_; }
    [[nodiscard]] MultiResidentRosterState& MutableRoster() noexcept { return *roster_; }

    static void ConfigureAssistiveGear(ResidentAgentRecord& r, uint32_t gear_flags) noexcept {
        r.assistive_gear.permanent_r0_title = 1u;
        r.assistive_gear.gear_flags |= gear_flags;
        if ((gear_flags & AssistiveGearFlags::WHEELCHAIR_OPEN) != 0u) {
            r.assistive_gear.wheelchair_active = 1u;
            r.assistive_gear.ramp_clearance_mm = std::max<uint16_t>(r.assistive_gear.ramp_clearance_mm, 900u);
        }
        if ((gear_flags & AssistiveGearFlags::BRAILLE_SLATE) != 0u) {
            r.assistive_gear.braille_emboss_ready = 1u;
        }
        if ((gear_flags & AssistiveGearFlags::EARMUFFS_300CB) != 0u) {
            r.assistive_gear.earmuffs_active         = 1u;
            r.assistive_gear.acoustic_attenuation_cb = std::max<uint16_t>(r.assistive_gear.acoustic_attenuation_cb, 250u);
        }
    }

    [[nodiscard]] int32_t SpawnStreetArrival(
        ArrivalPathwayKind pathway,
        std::string_view   display_name,
        int32_t            portal_x_mm,
        int32_t            portal_z_mm,
        int32_t            bed_x_mm,
        int32_t            bed_z_mm,
        uint32_t           assistive_gear_flags = 0u
    ) noexcept {
        if (!roster_ || pathway == ArrivalPathwayKind::NONE) {
            return -1;
        }
        for (size_t i = 0u; i < kMaxResidentsRoster; ++i) {
            auto& r = roster_->residents[i];
            if (r.active != 0u) {
                continue;
            }
            r = ResidentAgentRecord{};
            r.entity_uid       = 9010ULL + static_cast<uint64_t>(i);
            r.rng_state        = 0x7A0A441100ULL ^ static_cast<uint64_t>(i * 97ULL + 13ULL);
            r.arrival_pathway  = pathway;
            r.is_r0_guest      = (pathway == ArrivalPathwayKind::WALK_IN_SANCTUARY) ? 1u : 0u;
            r.trust_ring_tier  = (pathway == ArrivalPathwayKind::WALK_IN_SANCTUARY)
                ? 0u
                : ((pathway == ArrivalPathwayKind::NEIGHBOR_HELPER) ? 2u : 1u);
            r.pos_x_mm         = portal_x_mm;
            r.pos_y_mm         = 1000;
            r.pos_z_mm         = portal_z_mm;
            r.goal_x_mm        = bed_x_mm;
            r.goal_z_mm        = bed_z_mm;
            r.skill_xp_bp      = (pathway == ArrivalPathwayKind::VISITING_ARTISAN) ? 3500u : 1100u;
            r.active           = 1u;
            detail::CopyAsciiBounded(
                r.display_name.data(),
                r.display_name.size(),
                display_name.empty() ? "Arrival_Guest" : display_name
            );
            cognition::InitializeDefaultFounderPsychology(r.psych_bundle, static_cast<uint64_t>(i + 10u));
            r.personality = cognition::ToSocraticPersonalityWeights(r.psych_bundle.psych.facets);
            ConfigureAssistiveGear(r, assistive_gear_flags);
            if (roster_paths_) {
                roster_paths_->resident_slots[i] = RosterAgentPathSlot{};
            }
            ++roster_->active_resident_count;
            return static_cast<int32_t>(i);
        }
        return -1;
    }

    [[nodiscard]] bool GrantUnconditionalHospitality(
        size_t   resident_idx,
        uint64_t hospitality_latency_ms = 250ULL,
        bool     grant_porch_meal       = true
    ) noexcept {
        if (!roster_ || resident_idx >= kMaxResidentsRoster || hospitality_latency_ms >= 500ULL) {
            return false;
        }
        auto& r = roster_->residents[resident_idx];
        if (r.active == 0u) {
            return false;
        }
        const R0AssistiveGearComponent preserved_gear = r.assistive_gear;
        const uint8_t prev_key = r.has_physical_brass_key;
        r.has_physical_brass_key = 1u;
        r.sanctuary_sheltered    = 1u;
        if (grant_porch_meal) {
            r.has_porch_meal = 1u;
        }
        r.trust_ring_tier = std::max<uint8_t>(r.trust_ring_tier, 1u);
        r.assistive_gear  = preserved_gear;
        r.assistive_gear.permanent_r0_title = 1u;
        if (prev_key == 0u && r.is_r0_guest != 0u) {
            ++roster_->r0_guest_assisted_count;
        }
        return true;
    }

    [[nodiscard]] bool RegisterCompanionAnimal(
        size_t           slot_idx,
        CompanionSpecies species,
        std::string_view name,
        int32_t          bed_x_mm,
        int32_t          bed_z_mm
    ) noexcept {
        if (!roster_ || slot_idx >= kMaxCompanionsRoster) {
            return false;
        }
        auto& c     = roster_->companions[slot_idx];
        const bool was_active = (c.active != 0u);
        c.entity_uid          = 9101ULL + static_cast<uint64_t>(slot_idx);
        c.species             = species;
        c.pos_x_mm            = bed_x_mm;
        c.pos_y_mm            = 1000;
        c.pos_z_mm            = bed_z_mm;
        c.goal_x_mm           = bed_x_mm;
        c.goal_z_mm           = bed_z_mm;
        c.hearth_bed_assigned = 1u;
        c.active              = 1u;
        detail::CopyAsciiBounded(c.name.data(), c.name.size(), name.empty() ? "Companion" : name);
        if (!was_active) {
            ++roster_->active_companion_count;
        }
        if (roster_paths_) {
            roster_paths_->companion_slots[slot_idx] = RosterAgentPathSlot{};
        }
        return true;
    }

    [[nodiscard]] bool TriggerCompanionSomaticCalm(size_t companion_idx, size_t resident_idx = 0u) noexcept {
        if (!roster_ || companion_idx >= kMaxCompanionsRoster) {
            return false;
        }
        auto& c = roster_->companions[companion_idx];
        if (c.active == 0u) {
            return false;
        }
        c.calm_aura_remaining_sim_s = 1800u;
        steward_stress_bp_ = (steward_stress_bp_ > 1100u) ? (steward_stress_bp_ - 1100u) : 0u;
        if (resident_idx < kMaxResidentsRoster && roster_->residents[resident_idx].active != 0u) {
            auto& r = roster_->residents[resident_idx];
            r.stress_bp = (r.stress_bp > 1100u) ? (r.stress_bp - 1100u) : 0u;
        }
        return true;
    }

    [[nodiscard]] bool TriggerCompanionReliefCareWalk(
        size_t  companion_idx,
        int32_t target_x_mm,
        int32_t target_z_mm
    ) noexcept {
        if (!roster_ || companion_idx >= kMaxCompanionsRoster) {
            return false;
        }
        auto& c = roster_->companions[companion_idx];
        if (c.active == 0u) {
            return false;
        }
        c.relief_care_active = 1u;
        c.goal_x_mm          = target_x_mm;
        c.goal_z_mm          = target_z_mm;
        if (roster_paths_) {
            roster_paths_->companion_slots[companion_idx] = RosterAgentPathSlot{};
        }
        return true;
    }

    void UpdatePersonalSynthesisCue(
        uint64_t resident_uid,
        uint64_t dialect_hash,
        uint32_t sim_s,
        uint16_t qualitative_tone_code,
        bool     fog_cue_active
    ) noexcept {
        personal_synthesis_anchor_.resident_uid          = resident_uid;
        personal_synthesis_anchor_.active_dialect_hash   = dialect_hash;
        personal_synthesis_anchor_.qualitative_tone_code = qualitative_tone_code;
        personal_synthesis_anchor_.fog_cue_active        = fog_cue_active ? 1u : 0u;
        personal_synthesis_anchor_.read_only_projection  = 1u;
        personal_synthesis_anchor_.l1b_ram_only_lock     = 1u;
        if (fog_cue_active) {
            personal_synthesis_anchor_.last_fog_cue_sim_s = sim_s;
            ++personal_synthesis_anchor_.cue_count;
        }
    }

    [[nodiscard]] const PersonalSynthesisAnchorL1b& PersonalSynthesisAnchor() const noexcept {
        return personal_synthesis_anchor_;
    }

    AgentDrivesComponent                               steward_drives_{};
    AutonomyStateComponent                             steward_autonomy_{};
    ActiveStewardTask                                  active_task_{};
    ai::SocraticPersonalityWeights                     steward_personality_{};
    ai::AgentMonotonyRing                              steward_monotony_ring_{};
    ai::SocraticResolutionOutcome                      last_socratic_outcome_{};
    ai::SocraticResolutionOutcome                      last_hen_socratic_outcome_{};
    AffordanceSpatialHashGrid                          spatial_affordance_grid_{};
    AdvisoryIntentionQueue                             advisory_intention_queue_{};
    TaskProgressWatchdog                               task_watchdog_{};
    Epic2StewardRuntimeState                           epic2_runtime_{};
    HumanAutonomyMetrics                               steward_autonomy_metrics_{};
    cognition::StrangeMoodState                        strange_mood_state_{};
    uint64_t                                           psych_elapsed_sim_s_{0ULL};
    uint64_t                                           socratic_rng_state_{0x50C2A71C01D04021ULL};
    uint64_t                                           peer_mutual_aid_bp_local_{0ULL};
    InventoryComponent                                 steward_inventory_{};
    AgentCapabilitiesComponent                         steward_caps_{};
    EquippedHaulingToolComponent                       steward_equipped_tool_{};
    std::vector<PastureHenAgent>                       hens_{};
    std::vector<ai::SocraticPersonalityWeights>        hen_personalities_{};
    std::vector<GridCoord>                             autonomy_walk_path_{};
    size_t                                             autonomy_walk_cursor_{0u};
    std::string                                        inner_thought_{};
    std::string                                        step_thought_scratch_{};
    std::string                                        last_completed_l4_task_id_{};
    std::string                                        pending_inspection_report_json_{};
    std::unique_ptr<cognition::UnifiedPsychologyBundle> steward_psychology_{};
    std::unique_ptr<MultiResidentRosterState>          roster_{};
    PersonalSynthesisAnchorL1b                         personal_synthesis_anchor_{};
    uint32_t                                           domain_sub_sec_ms_{0u};
    uint32_t                                           steward_stress_bp_{1500u};
    uint32_t                                           steward_minor_sprain_remaining_sim_s_{0u};
    uint32_t                                           steward_skill_xp_bp_{0u};
    uint16_t                                           pasture_predator_hazard_bp_{0u};
    uint16_t                                           environmental_hazard_bp_{0u};
    AgronomySkillTier                                  steward_agronomy_skill_tier_{AgronomySkillTier::NOVICE};
    uint8_t                                            socratic_infra_flags_{SocraticInfraFlags::NONE};
    bool                                               quiet_hours_override_for_test_{false};
    uint8_t                                            manual_walk_active_{0u};
    HomesteadGameLoopState                             game_loop_{};
    std::array<float, kMaxResidentsRoster>             resident_yaw_rad_{};
    std::array<float, kMaxResidentsRoster>             resident_speed_mps_{};
    std::array<float, kMaxCompanionsRoster>            companion_yaw_rad_{};
    std::array<float, kMaxCompanionsRoster>            companion_speed_mps_{};
    std::unique_ptr<RosterPathCache>                   roster_paths_{};

private:
    [[nodiscard]] static constexpr bool aff_cold_override_check_suppressed(uint32_t ambient_mk) noexcept {
        return AffordanceSpatialHashGrid::IsColdThermalEmergency(ambient_mk);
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

    [[nodiscard]] uint32_t CountParcelItemNoAlloc(
        const WorldStreamingSubsystem& world,
        std::string_view               item_id
    ) const noexcept {
        uint32_t total = steward_inventory_.CountItem(item_id);
        for (flecs::entity e : world.Entities()) {
            if (e.is_alive() && e.has<InventoryComponent>()) {
                total += e.get<InventoryComponent>().CountItem(item_id);
            }
        }
        return total;
    }

    void ConsumeItemFromParcel(
        WorldStreamingSubsystem& world,
        std::string_view         item_id,
        uint32_t                 qty
    ) noexcept {
        if (steward_inventory_.RemoveItem(item_id, qty)) {
            return;
        }
        for (flecs::entity e : world.MutableEntities()) {
            if (e.is_alive() && e.has<InventoryComponent>()) {
                if (e.get_mut<InventoryComponent>().RemoveItem(item_id, qty)) {
                    return;
                }
            }
        }
    }

    [[nodiscard]] static constexpr int32_t FloorDiv1000(int32_t mm) noexcept {
        return (mm >= 0) ? (mm / 1000) : ((mm - 999) / 1000);
    }

    static void PickZoneRoamGoal(
        const WorldStreamingSubsystem& world,
        size_t                         resident_idx,
        const ResidentAgentRecord&     rec,
        int32_t                        cur_vx,
        int32_t                        cur_vz,
        uint64_t&                      rng_state,
        int32_t&                       out_goal_x_mm,
        int32_t&                       out_goal_z_mm
    ) noexcept {
        const bool may_enter_house =
            (resident_idx == 1u && rec.is_r0_guest != 0u && rec.has_physical_brass_key != 0u);
        for (int attempt = 0; attempt < 24; ++attempt) {
            const uint64_t roll = ai::NextSplitMix64(rng_state);
            int32_t        gx   = cur_vx;
            int32_t        gz   = cur_vz;
            if (may_enter_house) {
                gx = 6 + static_cast<int32_t>(roll % 11ULL);          // [6..16] front yard & interior rooms
                gz = 3 + static_cast<int32_t>((roll >> 12u) % 7ULL);  // [3..9]
            } else {
                gx = -12 + static_cast<int32_t>(roll % 20ULL);        // [-12..7] Oak Ave, sidewalk & front yard
                gz = -4 + static_cast<int32_t>((roll >> 12u) % 18ULL);// [-4..13]
                if ((gx >= 9 && gx <= 17 && gz >= 2 && gz <= 10) ||
                    (gx >= 8 && gx <= 12 && gz >= 10 && gz <= 14)) {
                    continue;
                }
            }
            if (gx == cur_vx && gz == cur_vz) {
                continue;
            }
            if (world.IsTilePassableForAgent(gx, gz)) {
                out_goal_x_mm = gx * 1000 + 500;
                out_goal_z_mm = gz * 1000 + 500;
                return;
            }
        }
        out_goal_x_mm = cur_vx * 1000 + 500;
        out_goal_z_mm = cur_vz * 1000 + 500;
    }

    static void PickCompanionRoamGoal(
        const WorldStreamingSubsystem& world,
        int32_t                        cur_vx,
        int32_t                        cur_vz,
        uint64_t&                      rng_state,
        int32_t&                       out_goal_x_mm,
        int32_t&                       out_goal_z_mm
    ) noexcept {
        const bool is_indoors = (cur_vx >= 9 && cur_vx <= 17 && cur_vz >= 2 && cur_vz <= 10);
        for (int attempt = 0; attempt < 24; ++attempt) {
            const uint64_t roll = ai::NextSplitMix64(rng_state);
            int32_t        gx   = cur_vx;
            int32_t        gz   = cur_vz;
            if (is_indoors) {
                gx = 10 + static_cast<int32_t>(roll % 7ULL);          // [10..16] living room / hall / kitchen / bedroom
                gz = 3 + static_cast<int32_t>((roll >> 12u) % 7ULL);  // [3..9]
            } else {
                gx = cur_vx + static_cast<int32_t>(roll % 7ULL) - 3;
                gz = cur_vz + static_cast<int32_t>((roll >> 12u) % 7ULL) - 3;
            }
            if (gx == cur_vx && gz == cur_vz) {
                continue;
            }
            if (world.Grid().InBounds(gx, 1, gz) && world.IsTilePassableForAgent(gx, gz)) {
                out_goal_x_mm = gx * 1000 + 500;
                out_goal_z_mm = gz * 1000 + 500;
                return;
            }
        }
        out_goal_x_mm = cur_vx * 1000 + 500;
        out_goal_z_mm = cur_vz * 1000 + 500;
    }

    static bool StepRosterEntityAlongBfsPath(
        const WorldStreamingSubsystem& world,
        int32_t&                       pos_x_mm,
        int32_t&                       pos_z_mm,
        int32_t&                       goal_x_mm,
        int32_t&                       goal_z_mm,
        RosterAgentPathSlot&           slot,
        uint32_t                       sim_dt_ms,
        int32_t                        speed_mm_per_s,
        float&                         out_yaw_rad,
        float&                         out_speed_mps
    ) noexcept {
        if (sim_dt_ms == 0u || speed_mm_per_s <= 0) {
            out_speed_mps = 0.0f;
            return false;
        }
        const int32_t cur_vx  = FloorDiv1000(pos_x_mm);
        const int32_t cur_vz  = FloorDiv1000(pos_z_mm);
        const int32_t goal_vx = FloorDiv1000(goal_x_mm);
        const int32_t goal_vz = FloorDiv1000(goal_z_mm);

        int32_t rem_mm = std::max<int32_t>(
            1,
            static_cast<int32_t>((static_cast<uint64_t>(sim_dt_ms) * static_cast<uint64_t>(speed_mm_per_s) + 500ULL) / 1000ULL)
        );

        // If an arrival is outside WorldGrid bounds, approach corridor cleanly with voxel collision guard
        if (!world.Grid().InBounds(cur_vx, 1, cur_vz) || !world.Grid().InBounds(goal_vx, 1, goal_vz)) {
            const int32_t prev_x = pos_x_mm;
            const int32_t prev_z = pos_z_mm;
            auto try_axis = [&](int32_t& pos_coord, int32_t target_coord, bool is_x) noexcept {
                const int32_t diff = target_coord - pos_coord;
                if (diff == 0) {
                    return;
                }
                const int32_t delta = (std::abs(diff) <= rem_mm) ? diff : ((diff > 0) ? rem_mm : -rem_mm);
                const int32_t cand_x = is_x ? (pos_x_mm + delta) : pos_x_mm;
                const int32_t cand_z = is_x ? pos_z_mm : (pos_z_mm + delta);
                const int32_t nvx = FloorDiv1000(cand_x);
                const int32_t nvz = FloorDiv1000(cand_z);
                if (world.IsTilePassableForAgent(nvx, nvz)) {
                    pos_coord += delta;
                }
            };
            try_axis(pos_x_mm, goal_x_mm, true);
            try_axis(pos_z_mm, goal_z_mm, false);
            const float dx = static_cast<float>(pos_x_mm - prev_x);
            const float dz = static_cast<float>(pos_z_mm - prev_z);
            if (std::abs(dx) > 0.5f || std::abs(dz) > 0.5f) {
                out_yaw_rad   = std::atan2(dx, dz);
                out_speed_mps = static_cast<float>(speed_mm_per_s) * 0.001f;
            } else {
                out_speed_mps = 0.0f;
            }
            return (pos_x_mm == goal_x_mm && pos_z_mm == goal_z_mm);
        }

        if (slot.has_path == 0u || slot.cursor >= slot.length ||
            slot.cached_goal_vx != goal_vx || slot.cached_goal_vz != goal_vz) {
            size_t out_len = 0u;
            if (cur_vx == goal_vx && cur_vz == goal_vz && world.IsTilePassableForAgent(goal_vx, goal_vz)) {
                slot.length         = 0u;
                slot.cursor         = 0u;
                slot.cached_goal_vx = goal_vx;
                slot.cached_goal_vz = goal_vz;
                slot.has_path       = 0u;
            } else if (world.ComputePathIntoFixedBuffer(
                           GridCoord{cur_vx, 1, cur_vz},
                           GridCoord{goal_vx, 1, goal_vz},
                           slot.steps.data(),
                           RosterAgentPathSlot::kMaxPathSteps,
                           out_len) && out_len > 0u) {
                slot.length         = static_cast<uint32_t>(out_len);
                slot.cursor         = 0u;
                slot.cached_goal_vx = goal_vx;
                slot.cached_goal_vz = goal_vz;
                slot.has_path       = 1u;
            } else {
                slot.length   = 0u;
                slot.cursor   = 0u;
                slot.has_path = 0u;
                if (world.IsTilePassableForAgent(cur_vx, cur_vz)) {
                    goal_x_mm = cur_vx * 1000 + 500;
                    goal_z_mm = cur_vz * 1000 + 500;
                } else {
                    goal_x_mm = pos_x_mm;
                    goal_z_mm = pos_z_mm;
                }
                out_speed_mps = 0.0f;
                return true;
            }
        }

        bool moved = false;
        while (rem_mm > 0 && slot.has_path != 0u && slot.cursor < slot.length) {
            const GridCoord& wp    = slot.steps[slot.cursor];
            const int32_t    at_vx = FloorDiv1000(pos_x_mm);
            const int32_t    at_vz = FloorDiv1000(pos_z_mm);
            if (!world.IsTilePassableForAgent(wp.x, wp.z) ||
                (std::abs(wp.x - at_vx) + std::abs(wp.z - at_vz)) > 1) {
                slot.has_path = 0u;
                break;
            }
            const bool    is_final = (slot.cursor + 1u == slot.length) && (wp.x == goal_vx && wp.z == goal_vz);
            const int32_t wx_mm    = is_final
                ? std::clamp(goal_x_mm, wp.x * 1000 + 250, wp.x * 1000 + 750)
                : (wp.x * 1000 + 500);
            const int32_t wz_mm    = is_final
                ? std::clamp(goal_z_mm, wp.z * 1000 + 250, wp.z * 1000 + 750)
                : (wp.z * 1000 + 500);

            const int32_t dx_mm = wx_mm - pos_x_mm;
            const int32_t dz_mm = wz_mm - pos_z_mm;
            const double  dist  = std::hypot(static_cast<double>(dx_mm), static_cast<double>(dz_mm));
            if (dist < 1.0) {
                pos_x_mm = wx_mm;
                pos_z_mm = wz_mm;
                ++slot.cursor;
                continue;
            }
            int32_t cand_x = wx_mm;
            int32_t cand_z = wz_mm;
            if (dist > static_cast<double>(rem_mm)) {
                const double scale = static_cast<double>(rem_mm) / dist;
                cand_x = pos_x_mm + static_cast<int32_t>(std::llround(static_cast<double>(dx_mm) * scale));
                cand_z = pos_z_mm + static_cast<int32_t>(std::llround(static_cast<double>(dz_mm) * scale));
                rem_mm = 0;
            } else {
                rem_mm -= static_cast<int32_t>(std::llround(dist));
            }
            const int32_t nvx = FloorDiv1000(cand_x);
            const int32_t nvz = FloorDiv1000(cand_z);
            const bool corner_ok = (nvx == at_vx || nvz == at_vz) ||
                (world.IsTilePassableForAgent(nvx, at_vz) && world.IsTilePassableForAgent(at_vx, nvz));
            if (!world.IsTilePassableForAgent(nvx, nvz) || !corner_ok) {
                slot.has_path = 0u;
                break;
            }
            if (cand_x != pos_x_mm || cand_z != pos_z_mm) {
                out_yaw_rad = std::atan2(
                    static_cast<float>(cand_x - pos_x_mm),
                    static_cast<float>(cand_z - pos_z_mm)
                );
                pos_x_mm = cand_x;
                pos_z_mm = cand_z;
                moved    = true;
            }
            if (pos_x_mm == wx_mm && pos_z_mm == wz_mm) {
                ++slot.cursor;
            }
        }

        if (rem_mm > 0 && slot.has_path == 0u &&
            FloorDiv1000(pos_x_mm) == goal_vx && FloorDiv1000(pos_z_mm) == goal_vz &&
            world.IsTilePassableForAgent(goal_vx, goal_vz)) {
            const int32_t wx_mm = std::clamp(goal_x_mm, goal_vx * 1000 + 250, goal_vx * 1000 + 750);
            const int32_t wz_mm = std::clamp(goal_z_mm, goal_vz * 1000 + 250, goal_vz * 1000 + 750);
            const int32_t dx_mm = wx_mm - pos_x_mm;
            const int32_t dz_mm = wz_mm - pos_z_mm;
            const double  dist  = std::hypot(static_cast<double>(dx_mm), static_cast<double>(dz_mm));
            if (dist >= 1.0) {
                int32_t cand_x = wx_mm;
                int32_t cand_z = wz_mm;
                if (dist > static_cast<double>(rem_mm)) {
                    const double scale = static_cast<double>(rem_mm) / dist;
                    cand_x = pos_x_mm + static_cast<int32_t>(std::llround(static_cast<double>(dx_mm) * scale));
                    cand_z = pos_z_mm + static_cast<int32_t>(std::llround(static_cast<double>(dz_mm) * scale));
                }
                if (FloorDiv1000(cand_x) == goal_vx && FloorDiv1000(cand_z) == goal_vz) {
                    out_yaw_rad = std::atan2(
                        static_cast<float>(cand_x - pos_x_mm),
                        static_cast<float>(cand_z - pos_z_mm)
                    );
                    pos_x_mm = cand_x;
                    pos_z_mm = cand_z;
                    moved    = true;
                }
            }
            if (pos_x_mm == wx_mm && pos_z_mm == wz_mm) {
                goal_x_mm = wx_mm;
                goal_z_mm = wz_mm;
            }
        }

        out_speed_mps = moved ? (static_cast<float>(speed_mm_per_s) * 0.001f) : 0.0f;
        return (slot.has_path == 0u || slot.cursor >= slot.length) &&
               FloorDiv1000(pos_x_mm) == goal_vx &&
               FloorDiv1000(pos_z_mm) == goal_vz &&
               std::abs(pos_x_mm - std::clamp(goal_x_mm, goal_vx * 1000 + 250, goal_vx * 1000 + 750)) <= 4 &&
               std::abs(pos_z_mm - std::clamp(goal_z_mm, goal_vz * 1000 + 250, goal_vz * 1000 + 750)) <= 4;
    }

    void StepMultiResidentRoster(
        const WorldStreamingSubsystem& world,
        uint32_t                       sim_dt_ms,
        uint32_t                       whole_sim_s
    ) noexcept {
        if (!roster_) {
            return;
        }
        if (whole_sim_s > 0u && roster_->scorch_smoke_remaining_s > 0u) {
            roster_->scorch_smoke_remaining_s = (whole_sim_s >= roster_->scorch_smoke_remaining_s)
                ? 0u
                : (roster_->scorch_smoke_remaining_s - whole_sim_s);
        }

        uint32_t assisted_r0 = 0u;
        uint32_t burnout_cnt = (steward_stress_bp_ >= 7000u) ? 1u : 0u;

        for (size_t i = 0u; i < kMaxResidentsRoster; ++i) {
            auto& r = roster_->residents[i];
            if (r.active == 0u) {
                continue;
            }
            if (whole_sim_s > 0u) {
                if (r.sprain_remaining_sim_s > 0u) {
                    r.sprain_remaining_sim_s = (whole_sim_s >= r.sprain_remaining_sim_s) ? 0u : (r.sprain_remaining_sim_s - whole_sim_s);
                }
                if (r.scorch_smoke_remaining_sim_s > 0u) {
                    r.scorch_smoke_remaining_sim_s = (whole_sim_s >= r.scorch_smoke_remaining_sim_s) ? 0u : (r.scorch_smoke_remaining_sim_s - whole_sim_s);
                }
                if (r.work_bee_remaining_sim_s > 0u) {
                    r.work_bee_remaining_sim_s = (whole_sim_s >= r.work_bee_remaining_sim_s) ? 0u : (r.work_bee_remaining_sim_s - whole_sim_s);
                }
            }

            RosterAgentPathSlot  dummy_slot{};
            RosterAgentPathSlot& slot = roster_paths_ ? roster_paths_->resident_slots[i] : dummy_slot;
            if (slot.wait_ms > 0u) {
                slot.wait_ms = (sim_dt_ms >= slot.wait_ms) ? 0u : (slot.wait_ms - sim_dt_ms);
                resident_speed_mps_[i] = 0.0f;
                r.posture = (r.sprain_remaining_sim_s > 0u)
                    ? ResidentPostureKind::LIMPING_SPRAIN
                    : ((r.work_bee_remaining_sim_s > 0u) ? ResidentPostureKind::WORKING : ResidentPostureKind::CALM_STANDING);
                if (slot.wait_ms == 0u) {
                    PickZoneRoamGoal(
                        world, i, r, FloorDiv1000(r.pos_x_mm), FloorDiv1000(r.pos_z_mm),
                        r.rng_state, r.goal_x_mm, r.goal_z_mm
                    );
                }
            } else {
                const bool arrived = StepRosterEntityAlongBfsPath(
                    world, r.pos_x_mm, r.pos_z_mm, r.goal_x_mm, r.goal_z_mm,
                    slot, sim_dt_ms, 520, resident_yaw_rad_[i], resident_speed_mps_[i]
                );
                if (arrived) {
                    slot.wait_ms = 3000u;
                    r.posture    = (r.sprain_remaining_sim_s > 0u)
                        ? ResidentPostureKind::LIMPING_SPRAIN
                        : ((r.work_bee_remaining_sim_s > 0u) ? ResidentPostureKind::WORKING : ResidentPostureKind::CALM_STANDING);
                    resident_speed_mps_[i] = 0.0f;
                } else {
                    r.posture = (r.sprain_remaining_sim_s > 0u)
                        ? ResidentPostureKind::LIMPING_SPRAIN
                        : ResidentPostureKind::WALKING;
                }
            }

            if (whole_sim_s > 0u) {
                // Fixed-point Lyapunov stress integration per resident (0 floats, 0 UHAI bleed)
                const uint32_t aid_bp = (r.work_bee_remaining_sim_s > 0u || roster_->work_bee_session_count > 0u) ? 450u : 150u;
                cognition::StepLyapunovStress(r.psych_bundle.psych, whole_sim_s, aid_bp);
                r.stress_bp = r.psych_bundle.psych.stress_bp;
                // Peer warm-soup nursing when Founder or guest is strained without any L6 prompts
                if (r.is_dr_sofia != 0u && steward_stress_bp_ >= 6500u && r.nursed_count < 3u) {
                    steward_stress_bp_ = (steward_stress_bp_ > 900u) ? (steward_stress_bp_ - 900u) : 0u;
                    ++r.nursed_count;
                    ++roster_->peer_nursing_events;
                }
            }
            if (r.stress_bp >= 7000u) {
                ++burnout_cnt;
            }
            if (r.is_r0_guest != 0u && r.has_physical_brass_key != 0u) {
                ++assisted_r0;
            }
        }

        for (size_t i = 0u; i < kMaxCompanionsRoster; ++i) {
            auto& c = roster_->companions[i];
            if (c.active == 0u) {
                continue;
            }
            RosterAgentPathSlot  dummy_slot{};
            RosterAgentPathSlot& slot = roster_paths_ ? roster_paths_->companion_slots[i] : dummy_slot;
            uint64_t             fallback_rng = 0xB4A3B1E0001ULL + static_cast<uint64_t>(i);
            uint64_t&            c_rng        = roster_paths_ ? roster_paths_->companion_rng[i] : fallback_rng;

            if (c.relief_care_active == 0u && slot.wait_ms > 0u) {
                slot.wait_ms            = (sim_dt_ms >= slot.wait_ms) ? 0u : (slot.wait_ms - sim_dt_ms);
                companion_speed_mps_[i] = 0.0f;
                if (slot.wait_ms == 0u) {
                    PickCompanionRoamGoal(
                        world, FloorDiv1000(c.pos_x_mm), FloorDiv1000(c.pos_z_mm),
                        c_rng, c.goal_x_mm, c.goal_z_mm
                    );
                }
            } else {
                const bool arrived = StepRosterEntityAlongBfsPath(
                    world, c.pos_x_mm, c.pos_z_mm, c.goal_x_mm, c.goal_z_mm,
                    slot, sim_dt_ms, 450, companion_yaw_rad_[i], companion_speed_mps_[i]
                );
                if (arrived && c.relief_care_active == 0u) {
                    slot.wait_ms            = 3000u;
                    companion_speed_mps_[i] = 0.0f;
                }
            }

            if (whole_sim_s > 0u) {
                if (c.calm_aura_remaining_sim_s > 0u) {
                    c.calm_aura_remaining_sim_s = (whole_sim_s >= c.calm_aura_remaining_sim_s)
                        ? 0u
                        : (c.calm_aura_remaining_sim_s - whole_sim_s);
                }
                if (c.relief_care_active != 0u && steward_stress_bp_ > 3500u) {
                    steward_stress_bp_ = (steward_stress_bp_ > 40u * whole_sim_s) ? (steward_stress_bp_ - 40u * whole_sim_s) : 0u;
                }
            }
        }

        roster_->r0_guest_assisted_count = assisted_r0;
        roster_->active_burnout_count    = burnout_cnt;
    }

    void StepGameLoop(
        WorldStreamingSubsystem& world,
        PhysicalPlantSubsystem&  plant,
        const SimulationClock&   clock,
        uint64_t                 tick_count,
        uint32_t                 sim_dt_ms
    ) noexcept {
        if (game_loop_.toast_age_ms < 60000u) {
            game_loop_.toast_age_ms = std::min<uint32_t>(60000u, game_loop_.toast_age_ms + sim_dt_ms);
        }
        game_loop_.breaker_tripped_live = plant.AnyElectricalBreakerTripped() ? 1u : 0u;
        game_loop_.ci_batch_active_live = plant.ThermalComputePlantTelemetry().active_ci_batch_running ? 1u : 0u;

        uint32_t sov = 2200u;
        if (game_loop_.ci_batch_active_live != 0u || game_loop_.milestone_compute_heat_done != 0u) {
            sov += 1400u;
        }
        if (game_loop_.milestone_breaker_reset_done != 0u && game_loop_.breaker_tripped_live == 0u) {
            sov += 1200u;
        }
        if (game_loop_.milestone_ct_clamp_done != 0u) {
            sov += 1800u;
        }
        if (game_loop_.milestone_bramble_calmed_done != 0u) {
            sov += 1000u;
        }
        if ((roster_ && roster_->r0_guest_assisted_count > 0u) || game_loop_.milestone_guest_welcomed_done != 0u) {
            sov += 1400u;
        }
        const uint32_t fog_r = plant.LegacyFog().RecededFogRadiusM();
        if (fog_r > 32u) {
            sov += std::min<uint32_t>(1000u, (fog_r - 32u) * 25u);
        }
        game_loop_.sovereignty_bp      = std::min<uint32_t>(10000u, sov);
        game_loop_.dependency_ratio_bp = 10000u - game_loop_.sovereignty_bp;
        game_loop_.daily_burn_cents    = std::max<uint32_t>(
            2000u,
            static_cast<uint32_t>((18000ULL * game_loop_.dependency_ratio_bp) / 10000ULL)
        );

        game_loop_.drain_accum_ms += sim_dt_ms;
        const uint32_t ms_per_cent = std::max<uint32_t>(
            100u,
            86400000u / std::max<uint32_t>(1u, game_loop_.daily_burn_cents)
        );
        if (game_loop_.drain_accum_ms >= ms_per_cent) {
            const uint32_t cents_due = game_loop_.drain_accum_ms / ms_per_cent;
            game_loop_.drain_accum_ms %= ms_per_cent;
            game_loop_.legacy_bank_cents = (game_loop_.legacy_bank_cents > cents_due)
                ? (game_loop_.legacy_bank_cents - cents_due)
                : 0ULL;
        }

        const uint32_t done_cnt =
            static_cast<uint32_t>(game_loop_.milestone_compute_heat_done != 0u) +
            static_cast<uint32_t>(game_loop_.milestone_breaker_reset_done != 0u) +
            static_cast<uint32_t>(game_loop_.milestone_ct_clamp_done != 0u) +
            static_cast<uint32_t>(game_loop_.milestone_bramble_calmed_done != 0u) +
            static_cast<uint32_t>(game_loop_.milestone_guest_welcomed_done != 0u);
        game_loop_.active_chapter_idx = 1u + std::min<uint32_t>(4u, done_cnt);

        if (game_loop_.is_headless_ci == 0u) {
            const auto& cal = clock.CurrentCalendar();
            if (game_loop_.beat_intro_warmth_shown == 0u && tick_count >= 45ULL) {
                game_loop_.beat_intro_warmth_shown = 1u;
                plant.SetScenarioZeroCiBatchActiveForTest(true);
                PushWorldToast(
                    "Node 0 is warming morning shower water from waste compute heat",
                    12000, 1800, 6000, 2u);
            } else if (game_loop_.beat_midday_breaker_fired == 0u &&
                       (cal.hour >= 12u || tick_count >= 1800ULL)) {
                game_loop_.beat_midday_breaker_fired = 1u;
                if (game_loop_.milestone_ct_clamp_done == 0u) {
                    (void)plant.MutableCircuitSolver().AddLoad(
                        0x8209ULL, 0x8102ULL, 10'800'000LL, 13'500'000LL, 1500u, true, false, true);
                    PushWorldToast(
                        "Midday surge tripped the garage breaker — reset panel or add L2 CT-Clamp",
                        9000, 1800, 10000, 1u);
                } else {
                    PushWorldToast(
                        "L2 CT-Clamp shed the midday pump surge smoothly — zero outage",
                        9000, 1800, 10000, 2u);
                }
            } else if (game_loop_.beat_guest_arrived_fired == 0u &&
                       (cal.hour >= 14u || tick_count >= 3600ULL)) {
                game_loop_.beat_guest_arrived_fired = 1u;
                if (roster_ && roster_->residents[1].active != 0u) {
                    auto& guest    = roster_->residents[1];
                    guest.pos_x_mm = 6500;
                    guest.pos_z_mm = 6500;
                    guest.goal_x_mm = 7500;
                    guest.goal_z_mm = 5500;
                    if (roster_paths_) {
                        roster_paths_->resident_slots[1] = RosterAgentPathSlot{};
                    }
                    PushWorldToast(
                        "A newcomer walked up the front stones — welcome them at the porch table",
                        6500, 1800, 6000, 0u);
                }
            }
        }
        (void)world;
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

    void SpawnMasterworkArtifactEntity(flecs::world& ecs, WorldStreamingSubsystem& world) {
        flecs::entity art = ecs.entity();
        cognition::MasterworkArtifactComponent comp{};
        comp.artifact_uid               = strange_mood_state_.masterwork_uid_seed++;
        comp.creator_uid                = 1ULL;
        comp.workbench_entity_uid       = strange_mood_state_.claimed_bench_entity_uid;
        comp.parcel_efficiency_bonus_bp = 2000u;
        comp.craftsmanship_quality_bp   = 10'000u;
        comp.created_sim_s              = static_cast<uint32_t>(psych_elapsed_sim_s_);
        art.set<cognition::MasterworkArtifactComponent>(comp);
        world.MutableEntities().push_back(art);
    }

    void StepStrangeMood(
        WorldStreamingSubsystem&      world,
        const PhysicalPlantSubsystem& plant,
        SitlObservationSubsystem&     sitl,
        const SimulationClock&        clock,
        const ContentRegistry&        reg,
        uint64_t                      tick_count,
        uint32_t                      sim_dt_ms,
        uint32_t                      ambient_mk
    ) noexcept {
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
            std::max<uint64_t>(clock.CurrentCalendar().day, 1ULL + (psych_elapsed_sim_s_ / 86'400ULL))
        );
        if (strange_mood_state_.phase == cognition::StrangeMoodPhase::DORMANT &&
            sim_day > strange_mood_state_.last_daily_check_day) {
            strange_mood_state_.last_daily_check_day = sim_day;
            (void)TryTriggerStrangeMood(world, false);
        }

        if (strange_mood_state_.phase != cognition::StrangeMoodPhase::GATHERING &&
            strange_mood_state_.phase != cognition::StrangeMoodPhase::CRAFTING) {
            return;
        }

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

        if (sim_dt_ms >= strange_mood_state_.remaining_countdown_ms) {
            strange_mood_state_.remaining_countdown_ms   = 0u;
            strange_mood_state_.claimed_bench_entity_uid = 0ULL;
            strange_mood_state_.craft_dispatched         = 0u;
            strange_mood_state_.cooldown_remaining_ms    = cognition::kStrangeMoodCooldownMs;
            strange_mood_state_.phase                    = cognition::StrangeMoodPhase::EXHAUSTED;
            psych.flags &= static_cast<uint8_t>(~cognition::AgentPsychFlags::STRANGE_MOOD_ACTIVE);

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
            steward_autonomy_.player_task_locked = false;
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
                    if (CountParcelItemNoAlloc(world, item_id) > 0u) {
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
                        ConsumeItemFromParcel(world, item_id, 1u);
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
            detail::CopyAsciiBounded(craft_slot.affordance_id, sizeof(craft_slot.affordance_id), "aff.craft_masterwork_artifact");
            detail::CopyAsciiBounded(craft_slot.target_entity_id, sizeof(craft_slot.target_entity_id), "entity.garage_workbench");
            detail::CopyAsciiBounded(craft_slot.label, sizeof(craft_slot.label), "Forge Masterwork Artifact");
            if (DispatchIntentionSlotZeroAlloc(world, plant, sitl, clock, reg, craft_slot, tick_count)) {
                strange_mood_state_.craft_dispatched = 1u;
                inner_thought_.assign(cognition::kThoughtStrangeMoodWork);
            }
        }
    }

    bool StepCognitivePsychologyAndDecay(
        WorldStreamingSubsystem& world,
        const SimulationClock&   clock,
        uint32_t                 whole_sim_s
    ) noexcept {
        if (!steward_psychology_ || whole_sim_s == 0u) {
            return false;
        }
        auto&          psych    = steward_psychology_->psych;
        const uint64_t prev_day = 1ULL + (psych_elapsed_sim_s_ / 86'400ULL);
        psych_elapsed_sim_s_ += static_cast<uint64_t>(whole_sim_s);
        const uint64_t cur_day  = 1ULL + (psych_elapsed_sim_s_ / 86'400ULL);

        cognition::SyncExternalStressDelta(psych, steward_stress_bp_);
        psych.focus_bp = static_cast<uint16_t>(std::min<uint32_t>(epic2_runtime_.focus_bp, ai::kBpScale));

        const cognition::BreakdownTier prev_tier = psych.breakdown_tier;
        const uint32_t peer_aid = (!hens_.empty() && peer_mutual_aid_bp_local_ == 0ULL)
            ? 500u
            : static_cast<uint32_t>(peer_mutual_aid_bp_local_);
        cognition::StepLyapunovStress(psych, whole_sim_s, peer_aid);
        steward_stress_bp_ = psych.stress_bp;
        (void)clock;

        for (uint64_t d = prev_day; d < cur_day; ++d) {
            cognition::ApplyMidnightEbbinghausDecay(steward_psychology_->memory_ring);
        }

        bool protect_cognitive_thought = false;

        const auto&    steward_pos = world.StewardPos();
        const uint16_t dm_x        = static_cast<uint16_t>(std::max<int32_t>(0, static_cast<int32_t>(std::lround(steward_pos.x * 10.0f))));
        const uint16_t dm_y        = static_cast<uint16_t>(std::max<int32_t>(0, static_cast<int32_t>(std::lround(steward_pos.y * 10.0f))));
        const uint16_t dm_z        = static_cast<uint16_t>(std::max<int32_t>(0, static_cast<int32_t>(std::lround(steward_pos.z * 10.0f))));
        const uint32_t now_s       = static_cast<uint32_t>(psych_elapsed_sim_s_);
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

        if (prev_tier < cognition::BreakdownTier::MELANCHOLY &&
            psych.breakdown_tier >= cognition::BreakdownTier::MELANCHOLY) {
            if (!steward_equipped_tool_.source_rack_entity_id.empty()) {
                ParkEquippedHaulingTool(world, nullptr);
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

    void RouteStewardToAutonomousHabitStation(WorldStreamingSubsystem& world, AutonomousActivity act) {
        if (act == AutonomousActivity::HUMAN_SEEK_WARMTH) {
            epic2_runtime_.cold_seek_triggered = 1u;
            const auto&   steward_pos = world.StewardPos();
            const int32_t sx_mm       = static_cast<int32_t>(std::lround(steward_pos.x * 1000.0f));
            const int32_t sy_mm       = static_cast<int32_t>(std::lround(steward_pos.y * 1000.0f));
            const int32_t sz_mm       = static_cast<int32_t>(std::lround(steward_pos.z * 1000.0f));
            AffordanceDescriptor best_warmth{};
            if (spatial_affordance_grid_.FindNearestByCategoryMask(
                    sx_mm, sy_mm, sz_mm, AffordanceCategoryMask::THERMAL_WARMTH, best_warmth)) {
                const GridCoord cur{
                    static_cast<int32_t>(std::lround(steward_pos.x)),
                    1,
                    static_cast<int32_t>(std::lround(steward_pos.z))
                };
                (void)world.ComputePathIntoBuffer(
                    cur,
                    GridCoord{best_warmth.transform.stand_voxel_x, 1, best_warmth.transform.stand_voxel_z},
                    autonomy_walk_path_,
                    false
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
        flecs::entity st = world.FindEntityByArchetype(target_arch);
        if (st.is_alive() && st.has<EntitySpatialMetaComponent>()) {
            const auto&     m           = st.get<EntitySpatialMetaComponent>();
            const auto&     steward_pos = world.StewardPos();
            const GridCoord cur{
                static_cast<int32_t>(std::lround(steward_pos.x)),
                1,
                static_cast<int32_t>(std::lround(steward_pos.z))
            };
            (void)world.ComputePathIntoBuffer(cur, GridCoord{m.stand_x, 1, m.stand_z}, autonomy_walk_path_, false);
            autonomy_walk_cursor_ = 0u;
        }
    }

    static bool AdvanceAgentAlongPath(
        glm::vec3&                    pos,
        const std::vector<GridCoord>& path,
        size_t&                       cursor,
        uint32_t                      sim_dt_ms,
        uint32_t                      speed_bp,
        float*                        out_yaw_rad   = nullptr,
        float*                        out_speed_mps = nullptr
    ) noexcept {
        if (speed_bp == 0u || sim_dt_ms == 0u || cursor >= path.size()) {
            if (out_speed_mps) {
                *out_speed_mps = 0.0f;
            }
            return cursor >= path.size();
        }
        const float base_m_per_sim_s = 0.55f * (static_cast<float>(speed_bp) / 10000.0f);
        float       budget_m         = std::clamp(base_m_per_sim_s * (static_cast<float>(sim_dt_ms) / 1000.0f), 0.02f, 0.85f);
        bool        moved            = false;
        float       last_yaw         = out_yaw_rad ? *out_yaw_rad : 0.0f;

        while (budget_m > 1e-4f && cursor < path.size()) {
            const glm::vec3 wp(
                static_cast<float>(path[cursor].x),
                1.0f,
                static_cast<float>(path[cursor].z)
            );
            const glm::vec3 delta = wp - pos;
            const float     dist  = glm::length(delta);
            if (dist > 1e-4f) {
                last_yaw = std::atan2(delta.x, delta.z);
                moved    = true;
            }
            if (dist <= budget_m) {
                pos = wp;
                budget_m -= dist;
                ++cursor;
            } else {
                pos += (delta / dist) * budget_m;
                budget_m = 0.0f;
            }
        }
        if (out_yaw_rad && moved) {
            *out_yaw_rad = last_yaw;
        }
        if (out_speed_mps) {
            *out_speed_mps = moved ? base_m_per_sim_s : 0.0f;
        }
        return cursor >= path.size();
    }

    [[nodiscard]] static bool IsPathBufferStepObstructed(
        const WorldStreamingSubsystem& world,
        const std::vector<GridCoord>&  path,
        size_t                         cursor
    ) noexcept {
        if (cursor >= path.size()) {
            return false;
        }
        const GridCoord& wp = path[cursor];
        if (!world.Grid().InBounds(wp.x, 1, wp.z) || !world.IsTilePassableForAgent(wp.x, wp.z)) {
            return true;
        }
        const auto&   steward_pos = world.StewardPos();
        const int32_t cx          = static_cast<int32_t>(std::lround(steward_pos.x));
        const int32_t cz          = static_cast<int32_t>(std::lround(steward_pos.z));
        if ((std::abs(wp.x - cx) + std::abs(wp.z - cz)) > 1) {
            return true;
        }
        return false;
    }

    [[nodiscard]] bool IsNextPathStepObstructed(const WorldStreamingSubsystem& world) const noexcept {
        return IsPathBufferStepObstructed(world, active_task_.current_path, active_task_.path_cursor);
    }

    void TransitionActiveTaskToBlocked(WorldStreamingSubsystem& world, render::WebGpuRenderer* renderer) noexcept {
        if (!steward_equipped_tool_.source_rack_entity_id.empty()) {
            ParkEquippedHaulingTool(world, renderer);
        }
        active_task_.current_path.clear();
        active_task_.path_cursor             = 0u;
        active_task_.stage                   = TaskStage::ACTION_BLOCKED;
        epic2_runtime_.active_intention_kind = IntentionKind::NONE;
        steward_autonomy_.player_task_locked = false;
        inner_thought_.assign("Blocked on the way — releasing task lock and waiting before retrying.");
    }

    void StepStewardActiveTask(
        WorldStreamingSubsystem& world,
        PhysicalPlantSubsystem&  plant,
        SitlObservationSubsystem& sitl,
        const SimulationClock&   clock,
        flecs::world&            ecs,
        const ContentRegistry&   reg,
        render::WebGpuRenderer*  renderer,
        uint64_t                 tick_count,
        uint32_t                 sim_dt_ms
    ) {
        if (active_task_.stage == TaskStage::IDLE ||
            active_task_.stage == TaskStage::ACTION_BLOCKED) {
            return;
        }

        if (active_task_.stage == TaskStage::WALK_TO_FETCH_TOOL) {
            if (active_task_.walk_speed_bp > 0u && !IsNextPathStepObstructed(world) &&
                AdvanceAgentAlongPath(
                    world.MutableStewardPos(),
                    active_task_.current_path,
                    active_task_.path_cursor,
                    sim_dt_ms,
                    kNominalWalkSpeedBp,
                    &world.MutableStewardYawRad(),
                    &world.MutableStewardSpeedMps())) {
                EquipParkedHaulingTool(world, renderer, active_task_.required_tool_entity_id);
                const auto&     steward_pos = world.StewardPos();
                const GridCoord cur{
                    static_cast<int32_t>(std::lround(steward_pos.x)),
                    1,
                    static_cast<int32_t>(std::lround(steward_pos.z))
                };
                world.ComputePathIntoBuffer(
                    cur,
                    GridCoord{active_task_.target_x, 1, active_task_.target_z},
                    active_task_.current_path
                );
                active_task_.path_cursor = 0u;
                active_task_.stage       = TaskStage::WALK_TO_STATION;
            }
        } else if (active_task_.stage == TaskStage::WALK_TO_STATION) {
            if (!IsNextPathStepObstructed(world) &&
                AdvanceAgentAlongPath(
                    world.MutableStewardPos(),
                    active_task_.current_path,
                    active_task_.path_cursor,
                    sim_dt_ms,
                    active_task_.walk_speed_bp,
                    &world.MutableStewardYawRad(),
                    &world.MutableStewardSpeedMps())) {
                active_task_.stage = TaskStage::PERFORM_WORK;
            }
        } else if (active_task_.stage == TaskStage::PERFORM_WORK) {
            world.MutableStewardSpeedMps() = 0.0f;
            const float fdx = static_cast<float>(active_task_.target_x) - world.StewardPos().x;
            const float fdz = static_cast<float>(active_task_.target_z) - world.StewardPos().z;
            if (std::abs(fdx) > 0.05f || std::abs(fdz) > 0.05f) {
                world.MutableStewardYawRad() = std::atan2(fdx, fdz);
            }
            if (active_task_.work_timer.Advance(sim_dt_ms)) {
                ApplyCompletedAffordanceEffects(world, plant, sitl, clock, ecs, reg, renderer, tick_count);
                if (active_task_.auto_park_tool_after && !steward_equipped_tool_.source_rack_entity_id.empty()) {
                    flecs::entity tool_ent = world.FindEntityById(steward_equipped_tool_.source_rack_entity_id);
                    if (tool_ent.is_alive() && tool_ent.has<EntitySpatialMetaComponent>()) {
                        const auto&     tm          = tool_ent.get<EntitySpatialMetaComponent>();
                        const auto&     steward_pos = world.StewardPos();
                        const GridCoord cur{
                            static_cast<int32_t>(std::lround(steward_pos.x)),
                            1,
                            static_cast<int32_t>(std::lround(steward_pos.z))
                        };
                        world.ComputePathIntoBuffer(
                            cur,
                            GridCoord{tm.stand_x, 1, tm.stand_z},
                            active_task_.current_path
                        );
                        active_task_.path_cursor = 0u;
                        active_task_.stage       = TaskStage::WALK_TO_PARK_TOOL;
                    } else {
                        FinishActiveTask(world, ecs);
                        return;
                    }
                } else {
                    FinishActiveTask(world, ecs);
                    return;
                }
            }
        } else if (active_task_.stage == TaskStage::WALK_TO_PARK_TOOL) {
            if (!IsNextPathStepObstructed(world) &&
                AdvanceAgentAlongPath(
                    world.MutableStewardPos(),
                    active_task_.current_path,
                    active_task_.path_cursor,
                    sim_dt_ms,
                    kNominalWalkSpeedBp,
                    &world.MutableStewardYawRad(),
                    &world.MutableStewardSpeedMps())) {
                ParkEquippedHaulingTool(world, renderer);
                FinishActiveTask(world, ecs);
                return;
            }
        }

        const auto&    steward_pos = world.StewardPos();
        const int32_t  cur_x_mm    = static_cast<int32_t>(std::lround(steward_pos.x * 1000.0f));
        const int32_t  cur_z_mm    = static_cast<int32_t>(std::lround(steward_pos.z * 1000.0f));
        const uint32_t rem_path_tiles = (active_task_.path_cursor < active_task_.current_path.size())
            ? static_cast<uint32_t>(active_task_.current_path.size() - active_task_.path_cursor)
            : 0u;
        if (!task_watchdog_.StepActiveTaskProgress(
                cur_x_mm,
                cur_z_mm,
                active_task_.work_timer.elapsed_sim_ms,
                static_cast<uint8_t>(active_task_.stage),
                rem_path_tiles)) {
            TransitionActiveTaskToBlocked(world, renderer);
        }
    }

    void FinishActiveTask(WorldStreamingSubsystem& world, flecs::world& ecs) noexcept {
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
            SpawnMasterworkArtifactEntity(ecs, world);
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

    void ApplySocraticPostActionConsequences(
        SitlObservationSubsystem&            sitl,
        const SimulationClock&               clock,
        std::string_view                     aff_id,
        const ai::ActionOverrideConsequence& cons,
        uint64_t                             tick_count
    ) {
        const auto sub_sat = [](uint32_t cur, uint32_t drop) noexcept -> uint32_t {
            return (drop >= cur) ? 0u : (cur - drop);
        };

        if (aff_id == "aff.sleep_in_bed" ||
            aff_id == "aff.decompress_living_room" ||
            aff_id == "aff.take_warm_shower" ||
            aff_id == "aff.eat_nourished_meal" ||
            aff_id == "aff.play_hearth_music" ||
            aff_id == "aff.take_creek_excursion") {
            steward_stress_bp_ = sub_sat(steward_stress_bp_, 1800u);
            if (steward_psychology_) {
                cognition::TriggerNursingImpulse(steward_psychology_->psych);
            }
        }
        if ((socratic_infra_flags_ & SocraticInfraFlags::GAMMA_MONTAGE_ACTIVE) != 0u &&
            (aff_id == "aff.simmer_bone_broth" ||
             aff_id == "aff.cook_pea_soup" ||
             aff_id == "aff.pack_and_deliver_tiffins" ||
             aff_id == "aff.eat_nourished_meal" ||
             aff_id == "aff.improvise_hearth_dish")) {
            steward_monotony_ring_ = ai::AgentMonotonyRing{};
        }

        if ((cons.override_flags & ai::OverrideFlags::ABILITY_STRAIN) != 0u && cons.extra_fatigue_bp > 0u) {
            steward_drives_.energy_bp = sub_sat(steward_drives_.energy_bp, cons.extra_fatigue_bp / 4u);
        }

        if ((cons.override_flags & ai::OverrideFlags::ACUTE_SPRAIN_RISK) != 0u &&
            cons.acute_sprain_chance_bp > 0u &&
            (ai::NextSplitMix64(socratic_rng_state_) % ai::kBpScale) < cons.acute_sprain_chance_bp) {
            steward_minor_sprain_remaining_sim_s_ =
                43200u + static_cast<uint32_t>(ai::NextSplitMix64(socratic_rng_state_) % 43201ULL);
            if (roster_) {
                ++roster_->sprain_event_count;
            }
            inner_thought_ += " Strained my wrist pushing through fatigue — I should ease up until it recovers.";
        }

        if ((cons.override_flags & ai::OverrideFlags::GRANTS_EXPERIENTIAL_XP) != 0u && cons.skill_xp_gain_bp > 0u) {
            const uint32_t xp = std::max<uint32_t>(350u, std::min<uint32_t>(600u, cons.skill_xp_gain_bp));
            GrantStewardSkillXpBp(xp);
        }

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
            if (roster_) {
                ++roster_->ruined_batch_count;
                roster_->scorch_smoke_remaining_s = 120u;
            }
            inner_thought_ += " The batch scorched in smoke — still, I picked up real technique (+XP) for next time.";
        }

        if (cons.stress_delta_bp != 0) {
            const int64_t next_stress = std::clamp<int64_t>(
                static_cast<int64_t>(steward_stress_bp_) + static_cast<int64_t>(cons.stress_delta_bp),
                0,
                static_cast<int64_t>(ai::kBpScale)
            );
            steward_stress_bp_ = static_cast<uint32_t>(next_stress);
        }

        RecordHomesteadDrudgeryDrop(
            sitl, ai::AgentArchetypeKind::FOUNDER_01, cons.override_flags, tick_count, clock.TotalSimSeconds()
        );

        if ((cons.override_flags & ai::OverrideFlags::FOOD_ILLNESS_HAZARD) != 0u) {
            steward_drives_.energy_bp = sub_sat(steward_drives_.energy_bp, 1200u);
            steward_stress_bp_        = std::min(ai::kBpScale, steward_stress_bp_ + 800u);
            inner_thought_ += " That spoiled food sat terribly on my stomach — I need clean water and rest.";
        }
    }

    void ApplyCompletedAffordanceCore(
        WorldStreamingSubsystem& world,
        PhysicalPlantSubsystem&  plant,
        const SimulationClock&   clock,
        flecs::world&            ecs,
        const ContentRegistry&   reg,
        render::WebGpuRenderer*  renderer
    ) {
        const std::string& aff_id = active_task_.affordance_id;
        flecs::entity      target = world.FindEntityById(active_task_.target_entity_id);

        if (aff_id == "aff.pickup_hauling_tool") {
            EquipParkedHaulingTool(world, renderer, active_task_.target_entity_id);
            inner_thought_ = "Picked up the " + steward_equipped_tool_.tool_id + " — ready to haul.";
            return;
        }

        if (aff_id == "aff.craft_offline_ergonomic_jig") {
            ConsumeItemFromParcel(world, "item.cedar_plank", 2u);
            if (roster_) {
                roster_->workbench_jig_unlocked = 0u;
            }
            GrantStewardSkillXpBp(600u);
            steward_stress_bp_ = (steward_stress_bp_ > 1200u) ? (steward_stress_bp_ - 1200u) : 0u;
            inner_thought_     = "Shaped an offline cedar ergonomic cradle on the workbench with zero L6 apps — next haul won't wrench your wrist.";
            return;
        }

        if (aff_id == "aff.play_hearth_music") {
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 3200u);
            steward_monotony_ring_     = ai::AgentMonotonyRing{};
            if (roster_) {
                ++roster_->manual_montage_count;
                roster_->last_montage_kind     = static_cast<uint8_t>(ManualMontageKind::HEARTH_MUSIC);
                roster_->last_montage_salience = 82u;
            }
            if (steward_psychology_) {
                (void)cognition::RecordSpatialEpisodicMemory(
                    steward_psychology_->memory_ring,
                    static_cast<uint32_t>(clock.TotalSimSeconds()),
                    11u, 1u, 3200, 82u, 120u, 10u, 70u
                );
            }
            inner_thought_ = "Played warm acoustic chords beside the hearth — the living room settled into unhurried Montage.";
            return;
        }

        if (aff_id == "aff.improvise_hearth_dish") {
            steward_inventory_.AddItem("item.pea_soup", 2u);
            steward_drives_.hunger_bp  = std::min(kDriveMaxBp, steward_drives_.hunger_bp + 2400u);
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 1800u);
            steward_monotony_ring_     = ai::AgentMonotonyRing{};
            if (roster_) {
                ++roster_->manual_montage_count;
                roster_->last_montage_kind     = static_cast<uint8_t>(ManualMontageKind::EXPERIMENTAL_DISH);
                roster_->last_montage_salience = 85u;
            }
            if (steward_psychology_) {
                (void)cognition::RecordSpatialEpisodicMemory(
                    steward_psychology_->memory_ring,
                    static_cast<uint32_t>(clock.TotalSimSeconds()),
                    12u, 1u, 3500, 85u, 110u, 10u, 30u
                );
            }
            inner_thought_ = "Improvised a herb-roasted pot by eye and smell — zero recipes, pure joyous craft.";
            return;
        }

        if (aff_id == "aff.take_creek_excursion") {
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 3600u);
            steward_drives_.social_bp  = std::min(kDriveMaxBp, steward_drives_.social_bp + 2400u);
            steward_monotony_ring_     = ai::AgentMonotonyRing{};
            if (roster_) {
                ++roster_->manual_montage_count;
                roster_->last_montage_kind     = static_cast<uint8_t>(ManualMontageKind::CREEK_EXCURSION);
                roster_->last_montage_salience = 88u;
            }
            if (steward_psychology_) {
                (void)cognition::RecordSpatialEpisodicMemory(
                    steward_psychology_->memory_ring,
                    static_cast<uint32_t>(clock.TotalSimSeconds()),
                    13u, 1u, 3800, 88u, 220u, 10u, 60u
                );
            }
            inner_thought_ = "Walked out past the creek bank for fresh air and bird song — returning rested and clear-eyed.";
            return;
        }

        // Interactive RenderEntity Right-Click Affordances (residents, companions, corridor vehicles)
        if (aff_id == "aff.check_dossier") {
            inner_thought_ = "Reviewed neighbor notes and needs physically — Dr_Sofia and arriving R0 neighbors are ready for practical hospitality.";
            return;
        }
        if (aff_id == "aff.share_meal_or_tend") {
            if (steward_inventory_.CountItem("item.pea_soup") > 0u) {
                (void)steward_inventory_.RemoveItem("item.pea_soup", 1u);
            }
            steward_drives_.social_bp = std::min(kDriveMaxBp, steward_drives_.social_bp + 2400u);
            if (roster_) {
                ++roster_->peer_nursing_events;
                for (auto& r : roster_->residents) {
                    if (r.active != 0u) {
                        r.stress_bp = (r.stress_bp > 800u) ? (r.stress_bp - 800u) : 0u;
                    }
                }
            }
            inner_thought_ = "Shared hot soup and tended a neighbor physically — stress eased across the house.";
            return;
        }
        if (aff_id == "aff.encourage_work_bee") {
            steward_drives_.social_bp = std::min(kDriveMaxBp, steward_drives_.social_bp + 2600u);
            if (roster_) {
                ++roster_->work_bee_session_count;
                for (auto& r : roster_->residents) {
                    if (r.active != 0u) {
                        r.work_bee_remaining_sim_s = 1800u;
                        r.stress_bp = (r.stress_bp > 600u) ? (r.stress_bp - 600u) : 0u;
                    }
                }
            }
            inner_thought_ = "Started an informal zero-token Work-Bee — neighbors pitched in shoulder-to-shoulder.";
            return;
        }
        if (aff_id == "aff.offer_brass_key") {
            if (roster_) {
                (void)GrantUnconditionalHospitality(1u, 200ULL, true);
            }
            game_loop_.milestone_guest_welcomed_done = 1u;
            PushWorldToast("Brass key offered — porch hospitality open with 0 ID checks", 8000, 1800, 5000, 2u);
            inner_thought_ = "Placed a solid brass sanctuary key directly into the arriving R0 guest's hand (< 500 ms hospitality, 0 ID checks).";
            return;
        }
        if (aff_id == "aff.vouch_neighbor") {
            if (roster_) {
                auto& peer = roster_->residents[2];
                ++peer.endorsement_count;
                if (peer.endorsement_count >= 2u && peer.trust_ring_tier > 1u) {
                    peer.trust_ring_tier = 1u;
                }
            }
            game_loop_.milestone_guest_welcomed_done = 1u;
            PushWorldToast("Neighbor vouched on the front porch — commons trust strengthened", 8000, 1800, 5000, 2u);
            inner_thought_ = "Endorsed Oak Ave neighbor in person across the front porch.";
            return;
        }
        if (aff_id == "aff.pet_somatic_calm" || aff_id == "aff.feed_ration" || aff_id == "aff.call_or_rest") {
            size_t comp_idx = 0u;
            if (roster_ && !active_task_.target_entity_id.empty()) {
                for (size_t ci = 0u; ci < kMaxCompanionsRoster; ++ci) {
                    const auto& c = roster_->companions[ci];
                    if (c.active != 0u && active_task_.target_entity_id.find(c.name.data()) != std::string::npos) {
                        comp_idx = ci;
                        break;
                    }
                }
            }
            int32_t dog_x = 12000;
            int32_t dog_z = 8000;
            if (roster_ && roster_->companions[comp_idx].active != 0u) {
                dog_x = roster_->companions[comp_idx].pos_x_mm;
                dog_z = roster_->companions[comp_idx].pos_z_mm;
                if (aff_id == "aff.feed_ration") {
                    roster_->companions[comp_idx].last_fed_sim_s = static_cast<uint32_t>(clock.TotalSimSeconds());
                    (void)TriggerCompanionSomaticCalm(comp_idx, 0u);
                } else if (aff_id == "aff.call_or_rest") {
                    (void)TriggerCompanionReliefCareWalk(comp_idx, 11000, 8000);
                    (void)TriggerCompanionSomaticCalm(comp_idx, 0u);
                } else {
                    (void)TriggerCompanionSomaticCalm(comp_idx, 0u);
                }
            } else {
                steward_stress_bp_ = (steward_stress_bp_ > 1100u) ? (steward_stress_bp_ - 1100u) : 0u;
            }
            game_loop_.milestone_bramble_calmed_done = 1u;
            PushWorldToast("Bramble leans in calmly — your pace and stress ease", dog_x, 1500, dog_z, 0u);
            inner_thought_ = "Bramble leaned calmly against your knee beside the hearth, dropping tension cleanly.";
            return;
        }
        if (aff_id == "aff.toggle_compute_heat_batch") {
            const bool next_active = !plant.ThermalComputePlantTelemetry().active_ci_batch_running;
            plant.SetScenarioZeroCiBatchActiveForTest(next_active);
            game_loop_.ci_batch_active_live        = next_active ? 1u : 0u;
            game_loop_.milestone_compute_heat_done = 1u;
            PushWorldToast(
                next_active
                    ? "Node 0 waste heat routed to shower loop — gas hot water cut"
                    : "Node 0 batch paused into whisper idle mode",
                12000, 1800, 6000, next_active ? 2u : 0u);
            inner_thought_ = next_active
                ? "Routed Node 0 compute waste heat into the warm hydronic shower tank."
                : "Paused Node 0 batch work to whisper idle.";
            return;
        }
        if (aff_id == "aff.reset_main_breaker") {
            (void)plant.MutableCircuitSolver().SetLoadRunning(0x8209ULL, false, 0u);
            (void)plant.MutableCircuitSolver().ManualResetBreaker(0x8100ULL);
            game_loop_.breaker_tripped_live         = plant.AnyElectricalBreakerTripped() ? 1u : 0u;
            game_loop_.milestone_breaker_reset_done = 1u;
            PushWorldToast("Main breaker reset — interior lamps & fridge back online", 9000, 1800, 10000, 2u);
            inner_thought_ = "Reset the garage main breaker panel cleanly.";
            return;
        }
        if (aff_id == "aff.install_l2_ct_clamp") {
            auto& solver = plant.MutableCircuitSolver();
            (void)solver.AttachSimL2CtClamp(0x8100ULL, 0x9101ULL, 0x9201ULL, 0x9301ULL);
            (void)solver.AttachCircuitRelay(0x8102ULL, true);
            (void)solver.SetLoadRunning(0x8209ULL, false, 0u);
            (void)solver.ManualResetBreaker(0x8100ULL);
            game_loop_.breaker_tripped_live         = plant.AnyElectricalBreakerTripped() ? 1u : 0u;
            game_loop_.milestone_breaker_reset_done = 1u;
            game_loop_.milestone_ct_clamp_done      = 1u;
            PushWorldToast("L2 CT-Clamp armed — surge shedding automatic & grid burn cut", 9000, 1800, 10000, 2u);
            inner_thought_ = "Mounted L2 CT-Clamp and smart shedding relay onto the garage main breaker panel.";
            return;
        }
        if (aff_id == "aff.load_unload_crate" || aff_id == "aff.roll_steer_manual" || aff_id == "aff.toggle_faraday_switch") {
            if (roster_ && roster_->vehicles[0].active != 0u) {
                auto& v = roster_->vehicles[0];
                if (aff_id == "aff.load_unload_crate") {
                    v.cargo_mass_mg = (v.cargo_mass_mg == 0u) ? 24'000'000u : 0u;
                    inner_thought_  = (v.cargo_mass_mg > 0u)
                        ? "Loaded 24 kg physical crate onto the cargo trike bed."
                        : "Unloaded crate onto the porch apron.";
                } else if (aff_id == "aff.roll_steer_manual") {
                    v.manually_rolling = 1u;
                    v.pos_x_mm += 2000;
                    inner_thought_ = "Steered the cargo trike down the apron manually along the corridor.";
                } else {
                    v.faraday_switch_open = (v.faraday_switch_open == 0u) ? 1u : 0u;
                    inner_thought_ = (v.faraday_switch_open != 0u)
                        ? "Flipped mechanical Faraday GNSS switch OPEN — radios physically dark for offline trail travel."
                        : "Closed Faraday switch back to station ready.";
                }
            }
            return;
        }

        if (aff_id == "aff.inspect" || aff_id == kAffordanceInspectId) {
            if (target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
                const auto& m    = target.get<EntitySpatialMetaComponent>();
                const auto* arch = reg.FindArchetype(m.archetype_id);
                if (arch != nullptr) {
                    uint8_t c_code = plant.active_cultivar_code_;
                    if (target.has<PropertyBagComponent>()) {
                        c_code = static_cast<uint8_t>(
                            std::clamp<int64_t>(target.get<PropertyBagComponent>().Get("cultivar_code", static_cast<int64_t>(c_code)), 0, 3)
                        );
                    }
                    const CultivarPhysicsSpec c_spec = ResolveCultivarByCode(c_code);
                    if (m.archetype_id == "arch.raised_garden_bed" && target.has<GardenBedHealthState>()) {
                        auto&      h_mut  = target.get_mut<GardenBedHealthState>();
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
            const int32_t  w           = std::clamp(plant.plot_scope_width_tiles_, 1, 4);
            const int32_t  l           = std::clamp(plant.plot_scope_length_tiles_, 1, 4);
            const int32_t  ox          = std::clamp(plant.plot_scope_origin_x_, 18, 25 - w);
            const int32_t  oz          = std::clamp(plant.plot_scope_origin_z_, 2, 15 - l);
            const uint32_t scale_units = std::max<uint32_t>(1u, static_cast<uint32_t>((w * l + 1) / 2));
            ConsumeItemFromParcel(world, "item.cedar_plank", 4u * scale_units);
            for (int32_t dz = 0; dz < l; ++dz) {
                for (int32_t dx = 0; dx < w; ++dx) {
                    const int32_t px = ox + dx;
                    const int32_t pz = oz + dz;
                    if (world.FindEntityAtVoxel(px, 1, pz).is_alive()) {
                        continue;
                    }
                    const std::string b_id = "entity.garden_bed_" + std::to_string(++plant.built_bed_count_);
                    (void)world.MutableGrid().SetVoxel(px, 1, pz, MAT_TILLED_GARDEN_SOIL);
                    world.SpawnSingleEntity(
                        PlacedEntitySeed{b_id, "arch.raised_garden_bed", "zone.fenced_backyard", "", px, 1, pz, 0u, MAT_TILLED_GARDEN_SOIL, false},
                        ecs,
                        reg, clock.AmbientTempMilliKelvin(), plant.active_cultivar_code_, steward_agronomy_skill_tier_, spatial_affordance_grid_
                    );
                }
            }
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            if (renderer != nullptr) {
                renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
            }
            inner_thought_ = "Set a " + std::to_string(w) + "x" + std::to_string(l) + "m (" +
                             std::to_string(w * l) + " m2) mortised cedar raised bed plot at (" +
                             std::to_string(ox) + ", 1, " + std::to_string(oz) +
                             ") — ready for compost, biochar, and pea seeds.";
            return;
        }

        if (aff_id == "aff.assemble_compost_and_kiln") {
            ConsumeItemFromParcel(world, "item.cedar_plank", 3u);
            if (!world.FindEntityByArchetype("arch.tlud_biochar_kiln").is_alive()) {
                const GridCoord p_kiln = world.FindOpenBackyardPlot(8, 10);
                (void)world.MutableGrid().SetVoxel(p_kiln.x, 1, p_kiln.z, kVoxelMatBiocharKiln);
                world.SpawnSingleEntity(
                    PlacedEntitySeed{"entity.biochar_kiln", "arch.tlud_biochar_kiln", "zone.fenced_backyard", "", p_kiln.x, 1, p_kiln.z, 0u, kVoxelMatBiocharKiln, false},
                    ecs, reg, clock.AmbientTempMilliKelvin(),
                    plant.active_cultivar_code_, steward_agronomy_skill_tier_, spatial_affordance_grid_
                );
            }
            if (!world.FindEntityByArchetype("arch.thermophilic_compost_drum").is_alive()) {
                const GridCoord p_drum = world.FindOpenBackyardPlot(8, 10);
                (void)world.MutableGrid().SetVoxel(p_drum.x, 1, p_drum.z, kVoxelMatCompostDrum);
                world.SpawnSingleEntity(
                    PlacedEntitySeed{"entity.compost_drum", "arch.thermophilic_compost_drum", "zone.fenced_backyard", "", p_drum.x, 1, p_drum.z, 0u, kVoxelMatCompostDrum, false},
                    ecs, reg, clock.AmbientTempMilliKelvin(),
                    plant.active_cultivar_code_, steward_agronomy_skill_tier_, spatial_affordance_grid_
                );
            }
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            if (renderer != nullptr) {
                renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
            }
            inner_thought_ = "Wheeled the smokeless TLUD kiln and insulated compost drum out to the backyard nutrient pad.";
            return;
        }

        if (aff_id == "aff.build_poultry_coop") {
            ConsumeItemFromParcel(world, "item.cedar_plank", 6u);
            if (!world.FindEntityByArchetype("arch.poultry_coop").is_alive()) {
                GridCoord p_coop{22, 1, 11};
                if (world.Grid().GetVoxel(22, 1, 11) != MAT_VOXEL_AIR) {
                    p_coop = world.FindOpenBackyardPlot(10, 13);
                }
                (void)world.MutableGrid().SetVoxel(p_coop.x, 1, p_coop.z, kVoxelMatPoultryCoop);
                if (world.Grid().InBounds(p_coop.x, 1, p_coop.z + 1) &&
                    world.Grid().GetVoxel(p_coop.x, 1, p_coop.z + 1) == MAT_VOXEL_AIR) {
                    (void)world.MutableGrid().SetVoxel(p_coop.x, 1, p_coop.z + 1, kVoxelMatPoultryCoop);
                }
                world.SpawnSingleEntity(
                    PlacedEntitySeed{"entity.poultry_coop", "arch.poultry_coop", "zone.fenced_backyard", "", p_coop.x, 1, p_coop.z, 0u, kVoxelMatPoultryCoop, false},
                    ecs, reg, clock.AmbientTempMilliKelvin(),
                    plant.active_cultivar_code_, steward_agronomy_skill_tier_, spatial_affordance_grid_
                );
                SpawnHeritagePastureFlock(p_coop.x, p_coop.z);
                if (renderer != nullptr) {
                    renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
                }
                inner_thought_ = "Hauled the 115 kg elevated poultry coop into the pasture run — three heritage hens are already foraging!";
            }
            return;
        }

        if (aff_id == "aff.plow_and_amend_bed" && target.is_alive() && target.has<SoilCellRegisters>()) {
            auto& soil = target.get_mut<SoilCellRegisters>();
            if (target.has<GardenBedHealthState>()) {
                auto&      health = target.get_mut<GardenBedHealthState>();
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
            plant.SyncAllGardenBedTilesFrom(world, renderer, target, MAT_TILLED_GARDEN_SOIL);
            inner_thought_ = "Worked cured compost and microporous biochar into the suburban clay-turf plot — ready for the A-frame trellis.";
            return;
        }

        if (aff_id == "aff.erect_pea_trellis" && target.is_alive() && target.has<EntitySpatialMetaComponent>()) {
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("bed_stage", 2, "stage");
            }
            plant.SyncAllGardenBedTilesFrom(world, renderer, target, 34u);
            inner_thought_ = "Anchored the A-frame cedar and galvanized twine trellis over the raised plot — ready to sow inoculated peas.";
            return;
        }

        if (aff_id == "aff.inoculate_and_sow_peas" && target.is_alive() && target.has<SoilCellRegisters>()) {
            ConsumeItemFromParcel(world, "item.pea_seeds_heirloom", 1u);
            const CultivarPhysicsSpec spec = ResolveCultivarByCode(plant.active_cultivar_code_);
            auto& soil                     = target.get_mut<SoilCellRegisters>();
            soil.crop_planted              = 1u;
            soil.is_legume_fixing_n        = spec.fixes_atmospheric_n2;
            soil.crop_growth_bp            = 200u;
            soil.growth_sub_accum          = 0u;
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
                props.Set("cultivar_code", static_cast<int64_t>(plant.active_cultivar_code_), "code");
            }
            plant.last_observed_garden_growth_bp_   = soil.crop_growth_bp;
            plant.last_observed_garden_moisture_bp_ = soil.moisture_vwc_bp;
            plant.SyncAllGardenBedTilesFrom(world, renderer, target, 34u);
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            inner_thought_ = "Sowed " + std::string(CultivarDisplayNameFromCode(plant.active_cultivar_code_)) +
                             " at " + std::to_string(spec.sowing_depth_mm) + " mm depth across the plot — timed growth & moisture checks begin now.";
            return;
        }

        if (aff_id == "aff.fulfill_l7_woodwork") {
            ConsumeItemFromParcel(world, "item.cedar_plank", 4u);
            steward_drives_.introspection_bp = std::min(kDriveMaxBp, steward_drives_.introspection_bp + 1200u);
            inner_thought_ = "Wheeled the finished custom cedar joinery piece out to the driveway pickup on the hand dolly.";
            return;
        }

        if (aff_id == "aff.water_garden_manual" && target.is_alive() && target.has<SoilCellRegisters>()) {
            uint8_t c_code = plant.active_cultivar_code_;
            if (target.has<PropertyBagComponent>()) {
                c_code = static_cast<uint8_t>(
                    std::clamp<int64_t>(target.get<PropertyBagComponent>().Get("cultivar_code", static_cast<int64_t>(c_code)), 0, 3)
                );
            }
            const CultivarPhysicsSpec spec = ResolveCultivarByCode(c_code);
            auto&          soil            = target.get_mut<SoilCellRegisters>();
            const uint32_t dose_ml         = (soil.moisture_vwc_bp < spec.target_max_vwc_bp) ? spec.irrigation_dose_ml : 1000u;
            StepCultivarSoilPhysics(soil, spec, clock.AmbientTempMilliKelvin(), dose_ml, 1u);

            if (target.has<GardenBedHealthState>()) {
                auto&      health = target.get_mut<GardenBedHealthState>();
                const bool has_l2 = target.has<SensorAttachmentComponent>() &&
                                    target.get<SensorAttachmentComponent>().has_l2_sensor;
                health.skill_tier            = has_l2 ? AgronomySkillTier::L2_AUTOMATED : steward_agronomy_skill_tier_;
                health.uncertainty_band_bp   = DiagnosticUncertaintyBpForSkill(health.skill_tier);
                health.care_quality_score_bp = std::min<uint32_t>(10000u, health.care_quality_score_bp + 250u);
                health.weed_pressure_bp      = (health.weed_pressure_bp > 600u) ? (health.weed_pressure_bp - 600u) : 0u;
                health.true_issue            = EvaluateGardenBedTrueIssue(
                    soil, spec, health.crop_health_bp, health.weed_pressure_bp, health.pest_pressure_bp
                );
                health.diagnosed_issue = FilterIssueByEpistemicSkill(health.true_issue, health.skill_tier);
            }

            plant.last_observed_garden_growth_bp_   = soil.crop_growth_bp;
            plant.last_observed_garden_moisture_bp_ = soil.moisture_vwc_bp;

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
            plant.SyncAllGardenBedTilesFrom(world, renderer, target);

            const std::string c_name(CultivarDisplayNameFromCode(c_code));
            const std::string s_name(PhenologyStageLabel(stage));
            inner_thought_ = "Verified " + c_name + " (" + std::to_string(soil.crop_growth_bp / 100u) + "% · " +
                             s_name + ") and watered root zone to " + std::to_string(soil.moisture_vwc_bp / 100u) + "% VWC.";
            return;
        }

        if (aff_id == "aff.remediate_garden_issue" && target.is_alive() &&
            target.has<SoilCellRegisters>() && target.has<GardenBedHealthState>()) {
            uint8_t c_code = plant.active_cultivar_code_;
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
            plant.SyncAllGardenBedTilesFrom(world, renderer, target);
            return;
        }

        if (aff_id == "aff.install_l2_soil_probe" && target.is_alive() && target.has<SensorAttachmentComponent>()) {
            ConsumeItemFromParcel(world, "item.l2_soil_probe", 1u);
            target.get_mut<SensorAttachmentComponent>().has_l2_sensor = true;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("l2_probe_installed", 1, "flag");
            }
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            inner_thought_ = "Seated the FDR soil probe into the root zone — VirtualPinBus is now streaming live soil_probe_v1 telemetry.";
            return;
        }

        if (aff_id == "aff.install_l2_drip_valve" && target.is_alive() && target.has<SensorAttachmentComponent>()) {
            ConsumeItemFromParcel(world, "item.l2_irrigation_valve", 1u);
            target.get_mut<SensorAttachmentComponent>().has_l2_sensor              = true;
            target.get_mut<EntitySpatialMetaComponent>().has_drip_valve_hardware = true;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("l2_valve_installed", 1, "flag");
            }
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            inner_thought_ = "Plumbed the 24V latching drip solenoid valve — L2 automated moisture regulation is online.";
            return;
        }

        if (aff_id == "aff.harvest_peas_and_roots" && target.is_alive() && target.has<SoilCellRegisters>()) {
            uint8_t c_code = plant.active_cultivar_code_;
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
                plant.SyncAllGardenBedTilesFrom(world, renderer, target);
                inner_thought_ = "Crop failed due to unaddressed stress — cleared spent vines so we can re-sow.";
                return;
            }

            soil.crop_growth_bp = 1500u;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("bed_stage", 5, "stage");
            }
            plant.SyncAllGardenBedTilesFrom(world, renderer, target);
            const uint32_t scale_units = std::max<uint32_t>(
                1u, static_cast<uint32_t>((plant.plot_scope_width_tiles_ * plant.plot_scope_length_tiles_ + 1) / 2)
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
                1u, static_cast<uint32_t>((plant.plot_scope_width_tiles_ * plant.plot_scope_length_tiles_ + 1) / 2)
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
                plant.SyncAllGardenBedTilesFrom(world, renderer, target, MAT_TILLED_GARDEN_SOIL);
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
                auto&          coop_inv = target.get_mut<InventoryComponent>();
                const uint32_t laid     = coop_inv.CountItem("item.pasture_egg");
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
            plant.SetKitchenHearthStage(world.MutableEntities(), 1);
            inner_thought_ = "Rinsed split peas, scrubbed mirepoix roots, and staged broth bones at the kitchen prep sink.";
            return;
        }

        if (aff_id == "aff.attach_l2_culinary_controller" && target.is_alive() && target.has<SensorAttachmentComponent>()) {
            ConsumeItemFromParcel(world, "item.l2_culinary_rtd_controller", 1u);
            target.get_mut<SensorAttachmentComponent>().has_l2_sensor = true;
            if (target.has<PropertyBagComponent>()) {
                target.get_mut<PropertyBagComponent>().Set("l2_culinary_installed", 1, "flag");
            }
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            inner_thought_ = "Clipped the PT100 RTD probe onto the stockpot — culinary_vessel_v1 pasteurization telemetry is live.";
            return;
        }

        if ((aff_id == "aff.simmer_bone_broth" || aff_id == "aff.cook_pea_soup") &&
            target.is_alive() && target.has<ThermalVesselRegisters>()) {
            auto& vessel                 = target.get_mut<ThermalVesselRegisters>();
            vessel.liquid_volume_ml      = 6000u;
            vessel.heater_power_mw       = 1800000u;
            vessel.lid_closed            = 1u;
            vessel.target_cutoff_temp_mk = 362150u;
            StepThermalVessel(vessel, clock.AmbientTempMilliKelvin(), 480u);
            if (aff_id == "aff.simmer_bone_broth") {
                steward_inventory_.AddItem("item.bone_broth", 4u);
                plant.SetKitchenHearthStage(world.MutableEntities(), 2);
                inner_thought_ = "Rich 24-hour collagen bone broth is simmering gently on the induction hearth.";
            } else {
                steward_inventory_.AddItem("item.pea_soup", 6u);
                plant.SetKitchenHearthStage(world.MutableEntities(), 3);
                steward_drives_.hunger_bp = std::min(kDriveMaxBp, steward_drives_.hunger_bp + 2400u);
                inner_thought_            = "Simmered a fragrant pot of split-pea and mirepoix soup past 74 C pasteurization.";
            }
            return;
        }

        if (aff_id == "aff.pack_and_deliver_tiffins") {
            (void)steward_inventory_.RemoveItem("item.pea_soup", 2u);
            plant.SetKitchenHearthStage(world.MutableEntities(), 0);
            steward_drives_.social_bp = std::min(kDriveMaxBp, steward_drives_.social_bp + 2200u);
            inner_thought_            = "Latched four hot 304-stainless tiffin tiers of split-pea soup for our R0/R1 neighbors.";
            return;
        }

        if (aff_id == "aff.excavate_earthwork_tile") {
            ExcavationResult ex = world.MutableGrid().ExcavateTile(active_task_.target_x, 0, active_task_.target_z);
            if (!ex.excavated) {
                ex = world.MutableGrid().ExcavateTile(active_task_.target_x, -1, active_task_.target_z);
            }
            if (ex.excavated) {
                steward_inventory_.AddItem(ex.yielded_item_id, ex.quantity_units);
                if (renderer != nullptr) {
                    renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
                }
                inner_thought_ = "Excavated " + ex.strata_label + " into the wheelbarrow.";
            }
            return;
        }

        if (aff_id == "aff.forge_substrate_adapter") {
            (void)plant.MutableHydronicNetwork().InstallSubstrateAdapter(0x7001ULL);
            steward_inventory_.AddItem("item.substrate_cooling_adapter", 1u);
            GrantStewardSkillXpBp(250u);
            inner_thought_ = "Machined and clamped the thermal substrate adapter onto the hydronic exchange loop.";
            return;
        }

        if (aff_id == "aff.scrub_storage_bay_dust") {
            (void)plant.MutableHydronicNetwork().ScrubStorageBay(0x7004ULL, 2u);
            const uint32_t media_kb =
                steward_inventory_.CountItem("item.portable_storage_drive") * 512u +
                steward_inventory_.CountItem("item.offline_media_archive") * 256u;
            plant.MutableLegacyFog().UpdateDigitalCustodySovereignty(
                1u,
                plant.HydronicNetwork().ScrubbedStorageBayCount(),
                plant.SimL2().AttachedSensorCount(),
                media_kb,
                steward_skill_xp_bp_
            );
            GrantStewardSkillXpBp(150u);
            inner_thought_ = "Cleared dust buildup from the storage bay filters and verified mirror copy integrity.";
            return;
        }

        if (aff_id == "aff.pack_portable_media") {
            steward_inventory_.AddItem("item.portable_storage_drive", 1u);
            const uint32_t media_kb =
                steward_inventory_.CountItem("item.portable_storage_drive") * 512u +
                steward_inventory_.CountItem("item.offline_media_archive") * 256u;
            plant.MutableLegacyFog().UpdateDigitalCustodySovereignty(
                1u,
                plant.HydronicNetwork().ScrubbedStorageBayCount(),
                plant.SimL2().AttachedSensorCount(),
                media_kb,
                steward_skill_xp_bp_
            );
            GrantStewardSkillXpBp(150u);
            inner_thought_ = "Packed a verified 512 KB offline portable storage drive for peer sneakernet handoff.";
            return;
        }

        if (aff_id == "aff.seed_cover_crop") {
            if (target.is_alive()) {
                if (target.has<SoilBiologyRegisters>()) {
                    auto& bio                   = target.get_mut<SoilBiologyRegisters>();
                    bio.cover_crop_seeded       = 1u;
                    bio.cover_crop_species_code = 1u;
                    bio.mulch_layer_present     = 1u;
                }
                if (target.has<SoilCellRegisters>()) {
                    auto& soil              = target.get_mut<SoilCellRegisters>();
                    soil.crop_planted       = 1u;
                    soil.is_legume_fixing_n = 1u;
                }
                if (world.MutableGrid().SetVoxel(active_task_.target_x, 1, active_task_.target_z, MAT_COVER_CROP_CLOVER_RYE) &&
                    renderer != nullptr) {
                    renderer->SyncWorldChunkFromGrid(world.Grid(), 1u);
                }
            }
            GrantStewardSkillXpBp(150u);
            inner_thought_ = "Broadcast crimson clover and winter rye cover seed across the bare loam horizon.";
            return;
        }

        if (aff_id == "aff.eat_nourished_meal") {
            steward_drives_.hunger_bp    = std::min(kDriveMaxBp, steward_drives_.hunger_bp + 3200u);
            steward_drives_.hydration_bp = std::min(kDriveMaxBp, steward_drives_.hydration_bp + 1800u);
            inner_thought_               = "Shared a warm bowl at the oak table — feeling steady and restored.";
        } else if (aff_id == "aff.take_warm_shower") {
            steward_drives_.leisure_bp = std::min(kDriveMaxBp, steward_drives_.leisure_bp + 1500u);
            auto& rack = plant.MutableThermalComputePlant();
            if (rack.shower_preheat_temp_mk > PhysicalPlantSubsystem::kShowerBaselineTempMk + 3'000u) {
                const uint32_t excess_mk = rack.shower_preheat_temp_mk - PhysicalPlantSubsystem::kShowerBaselineTempMk;
                rack.shower_preheat_temp_mk -= excess_mk / 3u;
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
                inner_thought_ = "Reviewed local workstation manuals and optional homelab tooling notes.";
            }
        } else if (aff_id == "aff.sleep_in_bed") {
            steward_drives_.energy_bp = kDriveMaxBp;
            inner_thought_            = "Woke rested after a deep sleep under wool blankets.";
        }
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
};
static_assert((sizeof(ResidentAutonomySubsystem) % 8u) == 0u && alignof(ResidentAutonomySubsystem) == 8u);

} // namespace oasis::engine::app
