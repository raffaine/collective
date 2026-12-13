#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cstdint>
#include <cstdlib>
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
#include <SDL2/SDL.h>
#include <flecs.h>
#include <glm/glm.hpp>
#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif
#include "../../core/chill_loop.hpp"
#include "../../core/frame_budget_profiler.hpp"
#include "../../core/spatial_designator.hpp"
#include "../l2_bridge/unmodeled_step_adapter.hpp"
#include "../render/webgpu_renderer.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/ai/resident_autonomy_subsystem.hpp"
#include "engine/app/oasis_app_types.hpp"
#include "engine/domains/physical_plant_subsystem.hpp"
#include "engine/sitl/sitl_observation_subsystem.hpp"
#include "engine/world/world_streaming_subsystem.hpp"

namespace oasis::engine::app {

class alignas(8) RenderSyncAndHudBridge {
public:
    void Construct() {
        renderer_              = std::make_unique<render::WebGpuRenderer>();
        frame_budget_profiler_ = std::make_unique<oasis::core::profiling::FrameBudgetProfiler>();
    }

    [[nodiscard]] bool Initialize(const OasisAppConfig& cfg) {
        if (!frame_budget_profiler_) {
            frame_budget_profiler_ = std::make_unique<oasis::core::profiling::FrameBudgetProfiler>();
        }
        frame_budget_profiler_->Reset();
        peripheral_step_cap_ = oasis::core::profiling::kDefaultPeripheralStepCap;
        dom_input_focused_   = false;

        step_adapter_.RegisterModeledDomainPrefix("col://workflow/garden/", "soil_physics", "arch.raised_garden_bed");
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/soup/", "thermal_vessel", "arch.induction_hearth_stove");
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/fab/", "hauling_physics", "arch.woodshop_joinery_workbench");
        step_adapter_.RegisterModeledDomainPrefix("col://workflow/mu/", "soil_physics", "arch.thermophilic_compost_drum");

        return renderer_->Initialize(cfg.width, cfg.height, cfg.headless_ci);
    }

    void ReserveBuffers() {
        last_context_menu_json_.reserve(2048u);
    }

    void SyncDynamicVoxelsAndAvatarToRenderer(
        const WorldStreamingSubsystem&   world,
        const ResidentAutonomySubsystem& autonomy,
        uint64_t                         tick_count,
        uint32_t                         fog_engine_radius_m = 48u,
        const std::array<domains::HydronicPipeSegment, domains::kMaxHydronicPipes>* hydronic_pipes = nullptr,
        const domains::ElectricalPanelNode* primary_panel = nullptr,
        const SimulationClock* clock_opt = nullptr,
        const PhysicalPlantSubsystem* plant_opt = nullptr
    ) {
        const bool carrying = !autonomy.steward_equipped_tool_.tool_id.empty();
        float      act_code = 0.0f;
        if (autonomy.active_task_.stage == TaskStage::WALK_TO_FETCH_TOOL ||
            autonomy.active_task_.stage == TaskStage::WALK_TO_STATION ||
            autonomy.active_task_.stage == TaskStage::WALK_TO_PARK_TOOL) {
            act_code = 1.0f;
        } else if (autonomy.active_task_.stage == TaskStage::PERFORM_WORK) {
            act_code = 2.0f;
        } else if (autonomy.steward_psychology_) {
            const uint8_t pf = autonomy.steward_psychology_->psych.flags;
            if ((pf & cognition::AgentPsychFlags::ANIM_CATATONIC_FREEZE) != 0u) {
                act_code = 5.0f;
            } else if ((pf & cognition::AgentPsychFlags::ANIM_AGITATED_PACE) != 0u) {
                act_code = 4.0f;
            } else if ((pf & cognition::AgentPsychFlags::ANIM_SLUMPED_POSTURE) != 0u) {
                act_code = 3.0f;
            }
        }

        const float stress_norm = autonomy.steward_psychology_
            ? (static_cast<float>(autonomy.steward_psychology_->psych.stress_bp) / 10000.0f)
            : (1.0f - (static_cast<float>(autonomy.steward_drives_.leisure_bp) / 10000.0f));
        const float focus_norm = static_cast<float>(autonomy.epic2_runtime_.focus_bp) / 10000.0f;
        const float anim_sec   = static_cast<float>(tick_count) / 60.0f;
        const glm::vec3 sp     = world.StewardPos();
        renderer_->SetAvatarState(
            glm::vec3(sp.x + 0.5f, sp.y, sp.z + 0.5f),
            anim_sec,
            carrying,
            act_code,
            stress_norm,
            focus_norm
        );

        renderer_->ClearRenderEntities();
        // Slot 0: Founder 01 (humanoid resident w/ Plumbob 2.0 when selected_idx == 0)
        {
            render::RenderEntityGpu founder{};
            founder.pos_yaw    = glm::vec4(sp.x + 0.5f, sp.y + 0.88f, sp.z + 0.5f, world.StewardYawRad());
            founder.vel_anim   = glm::vec4(world.StewardSpeedMps(), anim_sec, 0.0f, act_code + (carrying ? 10.0f : 0.0f));
            const uint32_t sprain_flag = (autonomy.steward_minor_sprain_remaining_sim_s_ > 0u) ? 0x100u : 0u;
            founder.kind_state = glm::uvec4(
                static_cast<uint32_t>(render::RenderEntityKind::HUMAN_RESIDENT),
                1u,
                0x00u | sprain_flag, // Trust Ring R0 founder
                carrying ? 1u : 0u
            );
            founder.extra_vec  = glm::vec4(0.35f, 0.88f, 0.35f, 1.0f);
            renderer_->PushRenderEntity(founder);
        }

        const auto& roster = autonomy.Roster();
        for (size_t i = 0u; i < kMaxResidentsRoster; ++i) {
            const auto& r = roster.residents[i];
            if (r.active == 0u) {
                continue;
            }
            render::RenderEntityGpu re{};
            re.pos_yaw = glm::vec4(
                static_cast<float>(r.pos_x_mm) * 0.001f,
                static_cast<float>(r.pos_y_mm) * 0.001f + 0.88f,
                static_cast<float>(r.pos_z_mm) * 0.001f,
                autonomy.ResidentYawRad(i)
            );
            re.vel_anim = glm::vec4(
                autonomy.ResidentSpeedMps(i),
                anim_sec + static_cast<float>(i) * 0.7f,
                0.0f,
                static_cast<float>(r.work_bee_remaining_sim_s > 0u ? 2 : 1)
            );
            const uint32_t flags = static_cast<uint32_t>(r.trust_ring_tier) |
                                   (r.is_r0_guest != 0u ? 0x200u : 0u) |
                                   (r.is_dr_sofia != 0u ? 0x400u : 0u);
            re.kind_state = glm::uvec4(
                static_cast<uint32_t>(render::RenderEntityKind::HUMAN_RESIDENT),
                static_cast<uint32_t>(r.entity_uid & 0xFFFFFFFFULL),
                flags,
                r.has_physical_brass_key
            );
            re.extra_vec = glm::vec4(0.35f, 0.88f, 0.35f, 1.0f);
            renderer_->PushRenderEntity(re);
        }

        for (size_t i = 0u; i < kMaxCompanionsRoster; ++i) {
            const auto& c = roster.companions[i];
            if (c.active == 0u) {
                continue;
            }
            const auto kind = (c.species == CompanionSpecies::CAT)
                ? render::RenderEntityKind::COMPANION_CAT
                : render::RenderEntityKind::COMPANION_DOG;
            render::RenderEntityGpu ce{};
            ce.pos_yaw = glm::vec4(
                static_cast<float>(c.pos_x_mm) * 0.001f,
                static_cast<float>(c.pos_y_mm) * 0.001f + 0.35f,
                static_cast<float>(c.pos_z_mm) * 0.001f,
                autonomy.CompanionYawRad(i)
            );
            ce.vel_anim   = glm::vec4(
                autonomy.CompanionSpeedMps(i),
                anim_sec,
                0.0f,
                (c.calm_aura_remaining_sim_s > 0u) ? 1.0f : 0.0f
            );
            ce.kind_state = glm::uvec4(static_cast<uint32_t>(kind), static_cast<uint32_t>(c.entity_uid & 0xFFFFFFFFULL), 0u, 0u);
            ce.extra_vec  = glm::vec4(0.32f, 0.35f, 0.45f, 1.0f);
            renderer_->PushRenderEntity(ce);
        }

        for (size_t hi = 0u; hi < autonomy.hens_.size(); ++hi) {
            const auto& hen = autonomy.hens_[hi];
            render::RenderEntityGpu he{};
            he.pos_yaw    = glm::vec4(static_cast<float>(hen.x) + 0.5f, static_cast<float>(hen.y) + 0.25f, static_cast<float>(hen.z) + 0.5f, 0.0f);
            he.vel_anim   = glm::vec4(0.0f, anim_sec + static_cast<float>(hi), 0.0f, 0.0f);
            he.kind_state = glm::uvec4(static_cast<uint32_t>(render::RenderEntityKind::PASTURE_HEN), static_cast<uint32_t>(800u + hi), 0u, 0u);
            he.extra_vec  = glm::vec4(0.24f, 0.25f, 0.24f, 1.0f);
            renderer_->PushRenderEntity(he);
        }

        for (size_t vi = 0u; vi < kMaxVehiclesRoster; ++vi) {
            const auto& v = roster.vehicles[vi];
            if (v.active == 0u) {
                continue;
            }
            const uint32_t vk = std::min<uint32_t>(v.entity_kind, 7u);
            render::RenderEntityGpu ve{};
            ve.pos_yaw = glm::vec4(
                static_cast<float>(v.pos_x_mm) * 0.001f,
                1.65f,
                static_cast<float>(v.pos_z_mm) * 0.001f,
                0.0f
            );
            ve.vel_anim   = glm::vec4(static_cast<float>(v.vel_x_mm_s) * 0.001f, anim_sec, static_cast<float>(v.vel_z_mm_s) * 0.001f, static_cast<float>(v.faraday_switch_open));
            ve.kind_state = glm::uvec4(vk, static_cast<uint32_t>(v.entity_uid & 0xFFFFFFFFULL), v.faraday_switch_open, 0u);
            ve.extra_vec  = glm::vec4(0.85f, 0.65f, 1.45f, static_cast<float>(v.cargo_mass_mg) * 1e-6f);
            renderer_->PushRenderEntity(ve);
        }

        // Key corridor fixtures across East zone (creek weir gate kind=11 @ x=172, solar ferry kind=5 @ x=176)
        {
            render::RenderEntityGpu weir{};
            weir.pos_yaw    = glm::vec4(172.5f, 1.70f, 8.0f, 0.0f);
            weir.kind_state = glm::uvec4(static_cast<uint32_t>(render::RenderEntityKind::CREEK_WEIR_GATE), 9501u, 0u, 0u);
            weir.extra_vec  = glm::vec4(0.90f, 0.70f, 1.50f, 1.0f);
            renderer_->PushRenderEntity(weir);

            render::RenderEntityGpu ferry{};
            ferry.pos_yaw    = glm::vec4(176.0f, 1.75f, 7.0f, 0.0f);
            ferry.kind_state = glm::uvec4(static_cast<uint32_t>(render::RenderEntityKind::KNEELING_SHUTTLE_OR_FERRY), 9502u, 1u, 0u);
            ferry.extra_vec  = glm::vec4(1.40f, 0.75f, 2.20f, 1.0f);
            renderer_->PushRenderEntity(ferry);
        }

        if (primary_panel != nullptr && primary_panel->active != 0u) {
            render::RenderEntityGpu panel_ent{};
            panel_ent.pos_yaw    = glm::vec4(9.18f, 1.65f, 10.55f, 0.0f);
            panel_ent.vel_anim   = glm::vec4(0.0f, anim_sec, 0.0f, static_cast<float>(primary_panel->total_draw_mw));
            panel_ent.kind_state = glm::uvec4(
                static_cast<uint32_t>(render::RenderEntityKind::WORKBENCH_OR_FIXTURE_PROP),
                9601u,
                static_cast<uint32_t>(primary_panel->bus_flash_state) |
                    (primary_panel->ct_clamp_attached != 0u ? 0x100u : 0u),
                static_cast<uint32_t>(primary_panel->breaker_tripped)
            );
            panel_ent.extra_vec  = glm::vec4(0.28f, 0.42f, 0.09f, static_cast<float>(primary_panel->bus_voltage_mv));
            renderer_->PushRenderEntity(panel_ent);
        }

        // Node 0 Compute-Heat Cabinet (uid=9602) & Front Porch Welcome Table (uid=9603)
        {
            render::RenderEntityGpu node0_ent{};
            node0_ent.pos_yaw    = glm::vec4(12.50f, 1.48f, 6.22f, 0.0f);
            node0_ent.vel_anim   = glm::vec4(0.0f, anim_sec, 0.0f, autonomy.GameLoop().ci_batch_active_live != 0u ? 1.0f : 0.0f);
            node0_ent.kind_state = glm::uvec4(
                static_cast<uint32_t>(render::RenderEntityKind::WORKBENCH_OR_FIXTURE_PROP),
                9602u,
                autonomy.GameLoop().ci_batch_active_live,
                0u
            );
            node0_ent.extra_vec  = glm::vec4(0.28f, 0.48f, 0.22f, 1.0f);
            renderer_->PushRenderEntity(node0_ent);

            render::RenderEntityGpu porch_ent{};
            porch_ent.pos_yaw    = glm::vec4(8.50f, 1.38f, 5.50f, 0.0f);
            porch_ent.vel_anim   = glm::vec4(0.0f, anim_sec, 0.0f, 0.0f);
            porch_ent.kind_state = glm::uvec4(
                static_cast<uint32_t>(render::RenderEntityKind::WORKBENCH_OR_FIXTURE_PROP),
                9603u,
                autonomy.GameLoop().milestone_guest_welcomed_done,
                0u
            );
            porch_ent.extra_vec  = glm::vec4(0.34f, 0.38f, 0.34f, 1.0f);
            renderer_->PushRenderEntity(porch_ent);
        }

        if (hydronic_pipes != nullptr) {
            for (const auto& pipe : *hydronic_pipes) {
                if (pipe.active == 0u) {
                    continue;
                }
                const float mx      = 0.5f * static_cast<float>(pipe.start_x + pipe.end_x) + 0.5f;
                const float my      = 2.72f;
                const float mz      = 0.5f * static_cast<float>(pipe.start_z + pipe.end_z) + 0.5f;
                const float dx_half = 0.5f * static_cast<float>(pipe.end_x - pipe.start_x);
                const float dz_half = 0.5f * static_cast<float>(pipe.end_z - pipe.start_z);
                const float hx      = std::max(0.18f, std::abs(dx_half) + 0.08f);
                const float hz      = std::max(0.18f, std::abs(dz_half) + 0.08f);
                render::RenderEntityGpu pe{};
                pe.pos_yaw    = glm::vec4(mx, my, mz, 0.0f);
                pe.vel_anim   = glm::vec4(dx_half, static_cast<float>(pipe.flow_ml_s), dz_half, anim_sec);
                pe.kind_state = glm::uvec4(
                    static_cast<uint32_t>(render::RenderEntityKind::HYDRONIC_PIPE_SEGMENT),
                    static_cast<uint32_t>(pipe.pipe_uid & 0xFFFFFFFFULL),
                    pipe.insulated,
                    pipe.bypass_diverted
                );
                pe.extra_vec  = glm::vec4(hx, 0.10f, hz, static_cast<float>(pipe.transported_power_mw));
                renderer_->PushRenderEntity(pe);
            }
        }

        const uint32_t fog_r = std::min<uint32_t>(
            256u,
            std::max<uint32_t>(
                fog_engine_radius_m,
                48u + (roster.r0_guest_assisted_count * 16u) + (roster.work_bee_session_count * 24u) +
                    (roster.manual_montage_count * 32u)
            )
        );
        const uint32_t flare_bp = 4500u + static_cast<uint32_t>((tick_count % 720ULL) * 5000ULL / 720ULL);
        const uint32_t epoch_bp = static_cast<uint32_t>((tick_count % 8640ULL) * 10000ULL / 8640ULL);
        renderer_->SetCorridorSkyAndFogState(fog_r, flare_bp, epoch_bp);
        const uint32_t day_minute = clock_opt
            ? (static_cast<uint32_t>(clock_opt->CurrentCalendar().hour) * 60u +
               static_cast<uint32_t>(clock_opt->CurrentCalendar().minute))
            : 480u;
        const bool breaker_tripped = (primary_panel != nullptr && primary_panel->breaker_tripped != 0u);
        const bool ci_warm         = (autonomy.GameLoop().ci_batch_active_live != 0u) ||
                                     (plant_opt != nullptr && plant_opt->ThermalComputePlantTelemetry().active_ci_batch_running);
        const bool hearth_warm     = !breaker_tripped;
        renderer_->SetDiurnalAndSceneFlags(
            day_minute,
            breaker_tripped,
            hearth_warm,
            ci_warm,
            hovered_entity_idx_ >= 0,
            hovered_entity_idx_ >= 0 ? static_cast<uint32_t>(hovered_entity_idx_) : 0u,
            static_cast<uint32_t>((tick_count / 3ULL) & 0x1FFu)
        );
        renderer_->RefreshChunkWindowMeta(1u);
    }

    [[nodiscard]] oasis::chill::BiologicalFeelTiers ComputeCurrentStewardFeelTiers(
        const WorldStreamingSubsystem&   world,
        const ResidentAutonomySubsystem& autonomy
    ) const noexcept {
        oasis::chill::SomaticVitalsComponent vitals{};
        vitals.caloric_stamina_kcal  = 2500.0f * (static_cast<float>(autonomy.steward_drives_.hunger_bp) / 10000.0f);
        vitals.fatigue_factor        = 1.0f - (static_cast<float>(autonomy.steward_drives_.energy_bp) / 10000.0f);
        vitals.hydration_pct         = static_cast<float>(autonomy.steward_drives_.hydration_bp) / 10000.0f;
        vitals.focus_pool            = static_cast<float>(autonomy.steward_drives_.introspection_bp) / 10000.0f;
        vitals.stress_accumulator    = 1.0f - (static_cast<float>(autonomy.steward_drives_.leisure_bp) / 10000.0f);
        vitals.entertainment_comfort = static_cast<float>(autonomy.steward_drives_.leisure_bp) / 10000.0f;
        vitals.social_comfort        = static_cast<float>(autonomy.steward_drives_.social_bp) / 10000.0f;
        vitals.hygiene               = 0.90f;

        bool has_any_soil_sensor = false;
        for (flecs::entity e : world.Entities()) {
            if (e.is_alive() && e.has<SoilCellRegisters>() && e.has<SensorAttachmentComponent>()) {
                if (e.get<SensorAttachmentComponent>().has_l2_sensor) {
                    has_any_soil_sensor = true;
                    break;
                }
            }
        }
        return oasis::chill::ComputeBiologicalFeelTiers(vitals, vitals.social_comfort, false, has_any_soil_sensor);
    }

    void RenderAndRecordBudget(
        std::chrono::steady_clock::time_point t_frame_start,
        std::chrono::steady_clock::time_point t_render_prep_end
    ) {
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
    }

    void ToggleOverlayKey(uint32_t mode) noexcept {
        if (mode == 0u || mode > 4u) {
            renderer_->SetOverlayMode(0u);
            return;
        }
        renderer_->SetOverlayMode(renderer_->OverlayMode() == mode ? 0u : mode);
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

    void HandleKeyDownEvent(SimulationClock& clock, SDL_Keycode sym) noexcept {
        if (dom_input_focused_) {
            return;
        }
        if (sym == SDLK_TAB) {
            renderer_->ToggleCameraProjectionMode();
        } else if (sym == SDLK_SPACE) {
            clock.TogglePause();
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
            held_nav_mask_ |= 0x01u;
            renderer_->PanByKey(0.0f, 0.35f);
        } else if (sym == SDLK_s || sym == SDLK_DOWN) {
            held_nav_mask_ |= 0x02u;
            renderer_->PanByKey(0.0f, -0.35f);
        } else if (sym == SDLK_a || sym == SDLK_LEFT) {
            held_nav_mask_ |= 0x04u;
            renderer_->PanByKey(-0.35f, 0.0f);
        } else if (sym == SDLK_d || sym == SDLK_RIGHT) {
            held_nav_mask_ |= 0x08u;
            renderer_->PanByKey(0.35f, 0.0f);
        } else if (sym == SDLK_q) {
            held_nav_mask_ |= 0x10u;
        } else if (sym == SDLK_e) {
            held_nav_mask_ |= 0x20u;
        } else if (sym == SDLK_0) {
            clock.SetWarpMultiplier(0u);
        } else if (sym == SDLK_1) {
            clock.SetWarpMultiplier(1u);
        } else if (sym == SDLK_2) {
            clock.SetWarpMultiplier(2u);
        } else if (sym == SDLK_3) {
            clock.SetWarpMultiplier(5u);
        } else if (sym == SDLK_4) {
            clock.SetWarpMultiplier(10u);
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

    bool CommitDesignationDrag(
        SitlObservationSubsystem&  sitl,
        ResidentAutonomySubsystem& autonomy,
        glm::ivec3                 start_voxel,
        glm::ivec3                 end_voxel
    ) {
        const designator::DesignationVolume vol = designator::ComputeDesignationVolume(start_voxel, end_voxel);
        if (vol.exceeds_cap || !vol.is_valid) {
            if (vol.exceeds_cap) {
                autonomy.inner_thought_ = "That designation exceeds the 256-voxel parcel limit — shrink the drag box before staking.";
            }
            return false;
        }

        const uint16_t action_id = (selected_designator_action_id_ != 0u)
            ? selected_designator_action_id_
            : static_cast<uint16_t>(designator::DesignatorActionId::DIG_SWALE);
        const auto spec  = designator::GetDesignatorToolSpecById(action_id);
        const uint64_t ts_ns = static_cast<uint64_t>(
            std::chrono::duration_cast<std::chrono::nanoseconds>(
                std::chrono::steady_clock::now().time_since_epoch()
            ).count()
        );
        const oasis::uhai::SpatialIntentPayload payload = designator::BuildSpatialIntentPayload(
            action_id, vol.min_bound, vol.extents, ts_ns
        );
        if (!sitl.PushSpatialIntent(payload)) {
            return false;
        }
        autonomy.inner_thought_ = "Staked " + spec.name + " across " +
                                  std::to_string(vol.total_voxels) + " voxels for the homestead workflow.";
        return true;
    }

    [[nodiscard]] std::string FindActiveBpmnTaskForAffordance(std::string_view aff_id) const {
        for (const auto& [mapped_aff, l4_task_id] : active_bpmn_affordance_to_task_) {
            if (mapped_aff == aff_id) {
                return l4_task_id;
            }
        }
        return {};
    }

    void ExecuteL4TaskCommand(
        WorldStreamingSubsystem&       world,
        const PhysicalPlantSubsystem&  plant,
        SitlObservationSubsystem&      sitl,
        ResidentAutonomySubsystem&     autonomy,
        const SimulationClock&         clock,
        const ContentRegistry&         reg,
        uint64_t                       tick_count,
        std::string_view               task_id,
        std::string_view               uri_override
    ) {
        L4WorkflowStepSpec spec{};
        std::string        mapped_affordance;
        if (!uri_override.empty()) {
            spec.step_action_uri = std::string(uri_override);
        }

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
            autonomy.inner_thought_ = res.player_prompt_text;
            return;
        }

        flecs::entity station = world.FindEntityByArchetype(res.station_archetype_id);
        if (!station.is_alive()) {
            station = world.FindEntityByArchetype("arch.woodshop_joinery_workbench");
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
            (void)autonomy.StartAffordanceExecution(
                world, plant, sitl, clock, reg,
                mapped_affordance, m.entity_id, m.x, m.y, m.z, tick_count, task_id
            );
        }
    }

    void StepSmoothCameraInput(float dt_sec, const WorldStreamingSubsystem& world) noexcept {
        if (!renderer_) {
            return;
        }
        (void)world;
        if (!dom_input_focused_ && held_nav_mask_ != 0u) {
            const float fwd =
                ((held_nav_mask_ & 0x01u) != 0u ? 1.0f : 0.0f) -
                ((held_nav_mask_ & 0x02u) != 0u ? 1.0f : 0.0f);
            const float right =
                ((held_nav_mask_ & 0x08u) != 0u ? 1.0f : 0.0f) -
                ((held_nav_mask_ & 0x04u) != 0u ? 1.0f : 0.0f);
            const float orbit =
                ((held_nav_mask_ & 0x20u) != 0u ? 1.0f : 0.0f) -
                ((held_nav_mask_ & 0x10u) != 0u ? 1.0f : 0.0f);
            if (fwd != 0.0f || right != 0.0f) {
                renderer_->PanByKey(right * 11.0f * dt_sec, fwd * 11.0f * dt_sec);
            }
            if (orbit != 0.0f) {
                renderer_->Orbit(orbit * 1.45f * dt_sec, 0.0f);
            }
        }
        if (walk_ripple_age_s_ < 0.85f) {
            walk_ripple_age_s_ += dt_sec;
            const uint8_t phase = (walk_ripple_age_s_ < 0.85f)
                ? static_cast<uint8_t>(std::clamp(static_cast<int>(1.0f + (walk_ripple_age_s_ / 0.85f) * 254.0f), 1, 255))
                : 0u;
            renderer_->SetWalkRippleState(walk_ripple_x_, walk_ripple_z_, phase);
        } else {
            renderer_->SetWalkRippleState(0.0f, 0.0f, 0u);
        }
    }

    void EmitHoverTargetToBrowser(
        const WorldStreamingSubsystem&   world,
        const ResidentAutonomySubsystem& autonomy,
        const ContentRegistry&           reg,
        const render::WorldRaycastHit&   hit
    ) {
        if (hovered_entity_idx_ == last_emitted_hover_idx_ &&
            (hovered_entity_idx_ >= 0 || (hit.vx == last_emitted_hover_vx_ && hit.vz == last_emitted_hover_vz_))) {
            return;
        }
        last_emitted_hover_idx_ = hovered_entity_idx_;
        last_emitted_hover_vx_  = hit.vx;
        last_emitted_hover_vz_  = hit.vz;
#ifdef __EMSCRIPTEN__
        std::string label;
        float       wx = static_cast<float>(hit.vx) + 0.5f;
        float       wy = static_cast<float>(hit.vy) + 0.9f;
        float       wz = static_cast<float>(hit.vz) + 0.5f;
        if (hovered_entity_idx_ >= 0 && renderer_ &&
            static_cast<uint32_t>(hovered_entity_idx_) < renderer_->RenderEntityStore().count) {
            const auto& re = renderer_->RenderEntityStore().entities[static_cast<size_t>(hovered_entity_idx_)];
            wx = re.pos_yaw.x;
            wy = re.pos_yaw.y + 0.85f;
            wz = re.pos_yaw.z;
            const auto kind = static_cast<render::RenderEntityKind>(re.kind_state.x);
            if (kind == render::RenderEntityKind::HUMAN_RESIDENT) {
                if (hovered_entity_idx_ == 0 || re.kind_state.y == 1u) {
                    label = "Founder";
                } else if (re.kind_state.y == 9001u) {
                    label = "Dr. Sofia";
                } else if (re.kind_state.y == 9002u) {
                    label = "R0 Guest";
                } else {
                    label = "Neighbor";
                    for (const auto& r : autonomy.Roster().residents) {
                        if (r.active != 0u && static_cast<uint32_t>(r.entity_uid & 0xFFFFFFFFULL) == re.kind_state.y) {
                            label = r.display_name.data();
                            break;
                        }
                    }
                }
            } else if (kind == render::RenderEntityKind::COMPANION_DOG ||
                       kind == render::RenderEntityKind::COMPANION_CAT) {
                label = "Bramble";
                for (const auto& c : autonomy.Roster().companions) {
                    if (c.active != 0u && static_cast<uint32_t>(c.entity_uid & 0xFFFFFFFFULL) == re.kind_state.y && c.name[0] != '\0') {
                        label = c.name.data();
                        break;
                    }
                }
            } else if (kind == render::RenderEntityKind::PASTURE_HEN) {
                label = "Pasture Hen";
            } else if (kind >= render::RenderEntityKind::CARGO_ETRIKE_WITH_TRAILER &&
                       kind <= render::RenderEntityKind::LEGACY_DELIVERY_TRUCK) {
                label = (re.kind_state.y == 9502u) ? "Solar Ferry" : "Cargo E-Trike";
            } else if (kind == render::RenderEntityKind::CREEK_WEIR_GATE) {
                label = "Creek Weir";
            } else if (kind == render::RenderEntityKind::HYDRONIC_PIPE_SEGMENT) {
                label = "Hydronic Heat Pipe";
            } else if (re.kind_state.y == 9601u) {
                label = "Garage Breaker Panel";
            } else if (re.kind_state.y == 9602u) {
                label = "Node 0 Server Rack";
            } else if (re.kind_state.y == 9603u) {
                label = "Porch Welcome Table";
            }
        } else if (hit.hit && hit.vy >= 1) {
            flecs::entity ent = world.FindEntityAtVoxel(hit.vx, hit.vy, hit.vz);
            if (ent.is_alive() && ent.has<EntitySpatialMetaComponent>()) {
                const auto& m = ent.get<EntitySpatialMetaComponent>();
                if (const auto* arch = reg.FindArchetype(m.archetype_id)) {
                    label = arch->display_name;
                    wy    = static_cast<float>(m.y) + 1.05f;
                }
            }
        }
        float nx = 0.0f;
        float ny = 0.0f;
        const bool vis = !label.empty() && renderer_ && renderer_->ProjectWorldToViewportNorm(wx, wy, wz, nx, ny);
        EM_ASM({
            if (typeof window !== 'undefined' && window.OasisUI && typeof window.OasisUI.onHoverTarget === 'function') {
                window.OasisUI.onHoverTarget({
                    visible: $0 !== 0,
                    label: UTF8ToString($1),
                    nx: $2,
                    ny: $3,
                    entityIdx: $4
                });
            }
        }, vis ? 1 : 0, label.c_str(), static_cast<double>(nx), static_cast<double>(ny), hovered_entity_idx_);
#else
        (void)world;
        (void)autonomy;
        (void)reg;
#endif
    }

    void MapSdlMouseToViewport(int32_t sx, int32_t sy, int32_t& out_x, int32_t& out_y) const noexcept {
        out_x = sx;
        out_y = sy;
        if (!renderer_) {
            return;
        }
        SDL_Window* win = renderer_->SdlWindow();
        if (win == nullptr) {
            return;
        }
        int win_w = 0;
        int win_h = 0;
        SDL_GetWindowSize(win, &win_w, &win_h);
        const uint32_t rw = renderer_->ViewportWidth();
        const uint32_t rh = renderer_->ViewportHeight();
        if (win_w > 0 && rw > 0u && win_w != static_cast<int>(rw)) {
            out_x = static_cast<int32_t>(std::lround(
                (static_cast<double>(sx) * static_cast<double>(rw)) / static_cast<double>(win_w)
            ));
        }
        if (win_h > 0 && rh > 0u && win_h != static_cast<int>(rh)) {
            out_y = static_cast<int32_t>(std::lround(
                (static_cast<double>(sy) * static_cast<double>(rh)) / static_cast<double>(win_h)
            ));
        }
        if (rw > 0u) {
            out_x = std::clamp<int32_t>(out_x, 0, static_cast<int32_t>(rw - 1u));
        }
        if (rh > 0u) {
            out_y = std::clamp<int32_t>(out_y, 0, static_cast<int32_t>(rh - 1u));
        }
    }

    [[nodiscard]] bool ProcessSdlInputEvents(
        WorldStreamingSubsystem&   world,
        PhysicalPlantSubsystem&    plant,
        SitlObservationSubsystem&  sitl,
        ResidentAutonomySubsystem& autonomy,
        SimulationClock&           clock,
        const ContentRegistry&     reg
    ) {
        SDL_Event ev{};
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_QUIT) {
                return false;
            }
            if (ev.type == SDL_WINDOWEVENT) {
                if ((ev.window.event == SDL_WINDOWEVENT_SIZE_CHANGED ||
                     ev.window.event == SDL_WINDOWEVENT_RESIZED) &&
                    ev.window.data1 >= 64 && ev.window.data2 >= 64) {
                    renderer_->ResizeViewport(
                        static_cast<uint32_t>(ev.window.data1),
                        static_cast<uint32_t>(ev.window.data2)
                    );
                }
            } else if (ev.type == SDL_KEYDOWN) {
                if (!dom_input_focused_ && ev.key.keysym.sym == SDLK_c) {
                    const glm::vec3& sp = world.StewardPos();
                    renderer_->FocusCameraOn(sp.x + 0.5f, sp.y + 0.5f, sp.z + 0.5f, 13.5f, 0);
                } else {
                    HandleKeyDownEvent(clock, ev.key.keysym.sym);
                }
            } else if (ev.type == SDL_KEYUP) {
                const SDL_Keycode sym = ev.key.keysym.sym;
                if (sym == SDLK_LSHIFT || sym == SDLK_RSHIFT) {
                    shift_down_ = false;
                } else if (sym == SDLK_w || sym == SDLK_UP) {
                    held_nav_mask_ &= static_cast<uint8_t>(~0x01u);
                } else if (sym == SDLK_s || sym == SDLK_DOWN) {
                    held_nav_mask_ &= static_cast<uint8_t>(~0x02u);
                } else if (sym == SDLK_a || sym == SDLK_LEFT) {
                    held_nav_mask_ &= static_cast<uint8_t>(~0x04u);
                } else if (sym == SDLK_d || sym == SDLK_RIGHT) {
                    held_nav_mask_ &= static_cast<uint8_t>(~0x08u);
                } else if (sym == SDLK_q) {
                    held_nav_mask_ &= static_cast<uint8_t>(~0x10u);
                } else if (sym == SDLK_e) {
                    held_nav_mask_ &= static_cast<uint8_t>(~0x20u);
                }
            } else if (ev.type == SDL_MOUSEWHEEL) {
                float wy = (ev.wheel.preciseY != 0.0f) ? ev.wheel.preciseY : static_cast<float>(ev.wheel.y);
                if (ev.wheel.direction == SDL_MOUSEWHEEL_FLIPPED) {
                    wy = -wy;
                }
                renderer_->Zoom(wy * 1.15f);
            } else if (ev.type == SDL_MOUSEMOTION) {
                int32_t mx = ev.motion.x;
                int32_t my = ev.motion.y;
                MapSdlMouseToViewport(ev.motion.x, ev.motion.y, mx, my);
                if (orbiting_camera_ || right_button_down_ != 0u) {
                    const int32_t dist_px = std::abs(mx - mouse_down_x_) + std::abs(my - mouse_down_y_);
                    if (orbiting_camera_ || dist_px > 6) {
                        right_drag_moved_ = 1u;
                        orbiting_camera_  = true;
                        const float dx    = static_cast<float>(mx - last_mouse_x_);
                        const float dy    = static_cast<float>(my - last_mouse_y_);
                        last_mouse_x_     = mx;
                        last_mouse_y_     = my;
                        renderer_->Orbit(dx * 0.008f, dy * 0.008f);
                    }
                } else if (panning_camera_) {
                    const int32_t dist_px = std::abs(mx - mouse_down_x_) + std::abs(my - mouse_down_y_);
                    if (left_drag_moved_ != 0u || dist_px > 6) {
                        left_drag_moved_ = 1u;
                        const float dx   = static_cast<float>(mx - last_mouse_x_);
                        const float dy   = static_cast<float>(my - last_mouse_y_);
                        last_mouse_x_    = mx;
                        last_mouse_y_    = my;
                        renderer_->PanMouseOrWheel(dx, dy, false);
                        renderer_->SetCursorHighlight(0, 0, 0, false);
                    } else {
                        last_mouse_x_ = mx;
                        last_mouse_y_ = my;
                    }
                } else if (dragging_designation_) {
                    const auto hit = renderer_->RaycastWorldGrid(mx, my, world.Grid());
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
                    int32_t picked_hover_idx = -1;
                    const auto hit = renderer_->RaycastWorldGrid(
                        mx, my, world.Grid(), 320, &picked_hover_idx
                    );
                    hovered_entity_idx_ = hit.hit ? picked_hover_idx : -1;
                    hovered_vx_         = hit.vx;
                    hovered_vz_         = hit.vz;
                    if (designator_paint_mode_ && hit.hit) {
                        renderer_->SetCursorHighlight(hit.vx, hit.vy, hit.vz, true, 2.0f);
                    } else {
                        renderer_->SetCursorHighlight(0, 0, 0, false);
                    }
                    EmitHoverTargetToBrowser(world, autonomy, reg, hit);
                }
            } else if (ev.type == SDL_MOUSEBUTTONDOWN) {
                const SDL_Keymod mod      = SDL_GetModState();
                const bool       is_shift = ((mod & KMOD_SHIFT) != 0) || shift_down_;
                int32_t mx = ev.button.x;
                int32_t my = ev.button.y;
                MapSdlMouseToViewport(ev.button.x, ev.button.y, mx, my);
                last_mouse_x_             = mx;
                last_mouse_y_             = my;
                mouse_down_x_             = mx;
                mouse_down_y_             = my;

                if (ev.button.button == SDL_BUTTON_LEFT && designator_paint_mode_ && !is_shift) {
                    const auto hit = renderer_->RaycastWorldGrid(mx, my, world.Grid());
                    if (hit.hit) {
                        dragging_designation_ = true;
                        drag_start_voxel_     = glm::ivec3(hit.vx, hit.vy, hit.vz);
                        drag_end_voxel_       = drag_start_voxel_;
                        renderer_->SetCursorHighlight(hit.vx, hit.vy, hit.vz, true, 2.0f);
                    }
                } else if (ev.button.button == SDL_BUTTON_LEFT) {
                    left_drag_moved_ = 0u;
                    panning_camera_  = true;
                } else if (ev.button.button == SDL_BUTTON_MIDDLE) {
                    orbiting_camera_  = true;
                    right_drag_moved_ = 1u;
                } else if (ev.button.button == SDL_BUTTON_RIGHT) {
                    right_button_down_ = 1u;
                    right_drag_moved_  = 0u;
                    if (is_shift) {
                        orbiting_camera_ = true;
                        right_drag_moved_ = 1u;
                        const auto hit = renderer_->RaycastWorldGrid(mx, my, world.Grid());
                        if (hit.hit) {
                            renderer_->LockPoi(hit.vx, hit.vy, hit.vz);
                        }
                    }
                }
            } else if (ev.type == SDL_MOUSEBUTTONUP) {
                int32_t mx = ev.button.x;
                int32_t my = ev.button.y;
                MapSdlMouseToViewport(ev.button.x, ev.button.y, mx, my);
                if (ev.button.button == SDL_BUTTON_LEFT) {
                    if (dragging_designation_) {
                        dragging_designation_ = false;
                        (void)CommitDesignationDrag(sitl, autonomy, drag_start_voxel_, drag_end_voxel_);
                        renderer_->SetCursorHighlight(0, 0, 0, false);
                    } else if (panning_camera_ && left_drag_moved_ == 0u && !designator_paint_mode_) {
                        int32_t picked_entity_idx = -1;
                        const auto hit = renderer_->RaycastWorldGrid(
                            mx, my, world.Grid(), 320, &picked_entity_idx
                        );
                        if (hit.hit) {
                            bool open_menu = false;
                            if (picked_entity_idx >= 0 &&
                                static_cast<uint32_t>(picked_entity_idx) < renderer_->RenderEntityStore().count) {
                                const auto kind = static_cast<render::RenderEntityKind>(
                                    renderer_->RenderEntityStore().entities[static_cast<size_t>(picked_entity_idx)].kind_state.x
                                );
                                open_menu = (picked_entity_idx != 0) &&
                                            (kind != render::RenderEntityKind::HYDRONIC_PIPE_SEGMENT);
                            }
                            const flecs::entity ent = (hit.vy >= 1)
                                ? world.FindEntityAtVoxel(hit.vx, hit.vy, hit.vz)
                                : flecs::entity::null();
                            if (open_menu || ent.is_alive()) {
                                if (open_menu && picked_entity_idx >= 0) {
                                    renderer_->SetSelectedRenderEntity(static_cast<uint32_t>(picked_entity_idx));
                                }
                                (void)HandleRightClickVoxelContextMenu(
                                    world, plant, autonomy, clock, reg, mx, my, hit, open_menu ? picked_entity_idx : -1
                                );
                            } else {
                                const bool is_solid_structural = (hit.vy >= 1) && (
                                    hit.material_id == MAT_CLAPBOARD_WALL ||
                                    hit.material_id == MAT_WINDOW_GLASS ||
                                    hit.material_id == MAT_SHINGLE_ROOF ||
                                    hit.material_id == 10u ||
                                    hit.material_id == 13u ||
                                    hit.material_id == 14u ||
                                    hit.material_id == 17u
                                );
                                if (!is_solid_structural &&
                                    autonomy.WalkStewardToVoxel(world, hit.vx, hit.vz)) {
                                    walk_ripple_x_     = static_cast<float>(hit.vx) + 0.5f;
                                    walk_ripple_z_     = static_cast<float>(hit.vz) + 0.5f;
                                    walk_ripple_age_s_ = 0.0f;
                                }
                            }
                        }
                    }
                    panning_camera_  = false;
                    left_drag_moved_ = 0u;
                } else if (ev.button.button == SDL_BUTTON_MIDDLE) {
                    orbiting_camera_ = false;
                } else if (ev.button.button == SDL_BUTTON_RIGHT) {
                    if (right_drag_moved_ == 0u) {
                        int32_t picked_entity_idx = -1;
                        const auto hit = renderer_->RaycastWorldGrid(
                            mx, my, world.Grid(), 320, &picked_entity_idx
                        );
                        if (hit.hit) {
                            if (picked_entity_idx >= 0) {
                                renderer_->SetSelectedRenderEntity(static_cast<uint32_t>(picked_entity_idx));
                            }
                            (void)HandleRightClickVoxelContextMenu(
                                world, plant, autonomy, clock, reg, mx, my, hit, picked_entity_idx
                            );
                        }
                    }
                    right_button_down_ = 0u;
                    right_drag_moved_  = 0u;
                    orbiting_camera_   = false;
                }
            }
        }
        return true;
    }

    // Manual-First Right-Click Context Menu: 0 BPMN blocking, 0 hidden affordances!
    [[nodiscard]] std::string HandleRightClickVoxelContextMenu(
        const WorldStreamingSubsystem&   world,
        const PhysicalPlantSubsystem&    plant,
        const ResidentAutonomySubsystem& autonomy,
        const SimulationClock&           clock,
        const ContentRegistry&           reg,
        int32_t                          screen_x,
        int32_t                          screen_y,
        const render::WorldRaycastHit&   hit,
        int32_t                          picked_entity_idx = -1
    ) {
        flecs::entity ent = world.FindEntityAtVoxel(hit.vx, hit.vy, hit.vz);
        if (!ent.is_alive() && hit.vy == 0) {
            ent = world.FindEntityAtVoxel(hit.vx, 1, hit.vz);
        }

        const EntityArchetypeDef*        arch      = nullptr;
        std::string                      entity_id = "tile." + std::to_string(hit.vx) + "_" + std::to_string(hit.vy) + "_" + std::to_string(hit.vz);
        std::string                      room_tag  = "parcel";
        const PropertyBagComponent*      props     = nullptr;
        const SoilCellRegisters*         soil      = nullptr;
        const ThermalVesselRegisters*    vessel    = nullptr;
        const InventoryComponent*        inv       = nullptr;
        const SensorAttachmentComponent* sensor    = nullptr;

        if (picked_entity_idx >= 0 && renderer_ &&
            static_cast<uint32_t>(picked_entity_idx) < renderer_->RenderEntityStore().count) {
            const auto& re   = renderer_->RenderEntityStore().entities[static_cast<size_t>(picked_entity_idx)];
            const auto  kind = static_cast<render::RenderEntityKind>(re.kind_state.x);
            if (kind == render::RenderEntityKind::HUMAN_RESIDENT) {
                arch      = reg.FindArchetype("arch.resident_human");
                room_tag  = "corridor";
                if (re.kind_state.y == 1u) {
                    entity_id = "agent.steward_founder";
                    room_tag  = "homestead";
                } else if (re.kind_state.y == 9001u) {
                    entity_id = "entity.resident_dr_sofia";
                } else if (re.kind_state.y == 9002u) {
                    entity_id = "entity.resident_r0_guest";
                } else {
                    entity_id = "agent.resident";
                    for (const auto& r : autonomy.Roster().residents) {
                        if (r.active != 0u && static_cast<uint32_t>(r.entity_uid & 0xFFFFFFFFULL) == re.kind_state.y) {
                            entity_id = r.display_name.data();
                            break;
                        }
                    }
                }
            } else if (kind == render::RenderEntityKind::COMPANION_DOG ||
                       kind == render::RenderEntityKind::COMPANION_CAT) {
                arch      = reg.FindArchetype("arch.companion_animal");
                room_tag  = "hearth";
                entity_id = "entity.companion_dog_bramble";
                for (const auto& c : autonomy.Roster().companions) {
                    if (c.active != 0u && static_cast<uint32_t>(c.entity_uid & 0xFFFFFFFFULL) == re.kind_state.y) {
                        if (c.entity_uid != 9101ULL && c.name[0] != '\0') {
                            entity_id = c.name.data();
                        }
                        break;
                    }
                }
            } else if (kind >= render::RenderEntityKind::CARGO_ETRIKE_WITH_TRAILER &&
                       kind <= render::RenderEntityKind::LEGACY_DELIVERY_TRUCK) {
                arch      = reg.FindArchetype("arch.corridor_vehicle");
                room_tag  = "corridor";
                entity_id = (re.kind_state.y == 9502u) ? "entity.solar_creek_ferry" : "vehicle.cargo_etrike_0";
            } else if (kind == render::RenderEntityKind::PASTURE_HEN) {
                arch      = reg.FindArchetype("arch.poultry_coop");
                room_tag  = "pasture";
                entity_id = "entity.pasture_hen";
            } else if (kind == render::RenderEntityKind::CREEK_WEIR_GATE) {
                entity_id = "entity.creek_weir_gate";
                room_tag  = "creek_corridor";
            } else if (kind >= render::RenderEntityKind::WORKBENCH_OR_FIXTURE_PROP) {
                if (re.kind_state.y == 9601u) {
                    entity_id = "entity.main_breaker_panel";
                    room_tag  = "garage";
                    arch      = reg.FindArchetype("arch.main_breaker_panel_9600w");
                } else if (re.kind_state.y == 9602u) {
                    entity_id = "entity.node0_server_rack";
                    room_tag  = "hallway";
                    arch      = reg.FindArchetype("arch.sovereign_node_rack");
                } else if (re.kind_state.y == 9603u) {
                    entity_id = "entity.porch_welcome_table";
                    room_tag  = "front_porch";
                    arch      = reg.FindArchetype("arch.tau_nfc_vouch_table");
                }
            }
        }

        if (arch == nullptr && ent.is_alive() && ent.has<EntitySpatialMetaComponent>()) {
            const auto& m = ent.get<EntitySpatialMetaComponent>();
            entity_id     = m.entity_id;
            room_tag      = m.room_tag;
            arch          = reg.FindArchetype(m.archetype_id);
            if (ent.has<PropertyBagComponent>()) props = &ent.get<PropertyBagComponent>();
            if (ent.has<SoilCellRegisters>()) soil = &ent.get<SoilCellRegisters>();
            if (ent.has<ThermalVesselRegisters>()) vessel = &ent.get<ThermalVesselRegisters>();
            if (ent.has<InventoryComponent>()) inv = &ent.get<InventoryComponent>();
            if (ent.has<SensorAttachmentComponent>()) sensor = &ent.get<SensorAttachmentComponent>();
        } else {
            const auto& roster = autonomy.Roster();
            for (const auto& r : roster.residents) {
                if (r.active != 0u && std::abs((r.pos_x_mm / 1000) - hit.vx) <= 1 && std::abs((r.pos_z_mm / 1000) - hit.vz) <= 1) {
                    arch      = reg.FindArchetype("arch.resident_human");
                    entity_id = r.display_name.data();
                    room_tag  = "corridor";
                    break;
                }
            }
            if (arch == nullptr) {
                for (const auto& c : roster.companions) {
                    if (c.active != 0u && std::abs((c.pos_x_mm / 1000) - hit.vx) <= 1 && std::abs((c.pos_z_mm / 1000) - hit.vz) <= 1) {
                        arch      = reg.FindArchetype("arch.companion_animal");
                        entity_id = c.name.data();
                        room_tag  = "hearth";
                        break;
                    }
                }
            }
            if (arch == nullptr) {
                for (const auto& v : roster.vehicles) {
                    if (v.active != 0u && std::abs((v.pos_x_mm / 1000) - hit.vx) <= 1 && std::abs((v.pos_z_mm / 1000) - hit.vz) <= 1) {
                        arch      = reg.FindArchetype("arch.corridor_vehicle");
                        entity_id = v.vehicle_id.data();
                        room_tag  = "corridor";
                        break;
                    }
                }
            }
            const bool inside_house  = (hit.vx >= 9 && hit.vx <= 17 && hit.vz >= 2 && hit.vz <= 10);
            const bool inside_garage = (hit.vx >= 8 && hit.vx <= 12 && hit.vz >= 10 && hit.vz <= 14);
            if (arch == nullptr && !inside_house && !inside_garage &&
                (hit.material_id == MAT_SURFACE_LAWN_OR_FLOOR || hit.material_id == STRATA_TOPSOIL_LOAM)) {
                arch = reg.FindArchetype("arch.yard_earthwork_plot");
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

        const bool path_paved = world.Grid().IsPathPavedOrGraded(hit.vx, hit.vz);
        std::vector<AffordanceDef> filtered = QueryEntityAffordances(
            reg, *arch, props, &autonomy.steward_caps_, &autonomy.steward_equipped_tool_, path_paved, soil, vessel, inv
        );

        for (flecs::entity te : world.Entities()) {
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
                    reg, *arch, props, &autonomy.steward_caps_, &cand_tool, terrain_opt, soil, vessel, inv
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

        // Manual-First Liberation: ZERO BPMN blocking! D-5 workbench jig highlights directly offline (0 L6 apps).
        constexpr uint32_t bpmn_blocked_count = 0u;
        const bool jig_highlighted = (autonomy.Roster().workbench_jig_unlocked != 0u &&
                                      arch->archetype_id == "arch.woodshop_joinery_workbench");

        const uint16_t    strata_y1      = world.Grid().GetVoxel(hit.vx, -1, hit.vz);
        const uint16_t    strata_y2      = world.Grid().GetVoxel(hit.vx, -2, hit.vz);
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
            << "\"manual_mode\":true,"
            << "\"bpmn_token_sync_active\":false,"
            << "\"bpmn_blocked_count\":" << bpmn_blocked_count << ","
            << "\"workbench_jig_highlighted\":" << (jig_highlighted ? "true" : "false") << ","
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
            const auto        haul_note  = autonomy.EvaluateAffordanceHaulRequirement(world, reg, aff, hx, hz);
            const std::string l4_task_id = FindActiveBpmnTaskForAffordance(aff.affordance_id);
            const auto        s_ctx      = autonomy.BuildStewardSocraticContext(
                clock, plant, aff.affordance_id, aff, haul_note, ai::kDefaultPlayerNudgeBp
            );
            const auto s_cue = ResidentAutonomySubsystem::FormatQualitativeReadinessCue(s_ctx);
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

        last_context_menu_json_ = oss.str();
#ifdef __EMSCRIPTEN__
        EM_ASM({
            var jsonStr = UTF8ToString($0);
            if (typeof window !== 'undefined') {
                try { window._oasisLastContextMenu = JSON.parse(jsonStr); } catch (e) {}
                if (window.OasisUI && typeof window.OasisUI.onContextMenuData === 'function') {
                    window.OasisUI.onContextMenuData(jsonStr);
                }
            }
        }, last_context_menu_json_.c_str());
#endif
        return last_context_menu_json_;
    }

#ifdef __EMSCRIPTEN__
    void PollBrowserCommandQueue(
        WorldStreamingSubsystem&   world,
        PhysicalPlantSubsystem&    plant,
        SitlObservationSubsystem&  sitl,
        ResidentAutonomySubsystem& autonomy,
        SimulationClock&           clock,
        flecs::world&              ecs,
        const ContentRegistry&     reg,
        uint64_t                   tick_count
    ) {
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
            DispatchBrowserCommandJson(world, plant, sitl, autonomy, clock, ecs, reg, tick_count, cmd_json);
        }
    }
#endif

    void DispatchBrowserCommandJson(
        WorldStreamingSubsystem&   world,
        PhysicalPlantSubsystem&    plant,
        SitlObservationSubsystem&  sitl,
        ResidentAutonomySubsystem& autonomy,
        SimulationClock&           clock,
        flecs::world&              ecs,
        const ContentRegistry&     reg,
        uint64_t                   tick_count,
        std::string_view           cmd_json
    ) {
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
                (void)autonomy.StartAffordanceExecution(
                    world, plant, sitl, clock, reg,
                    aff_id, ent_id, static_cast<int32_t>(vx), static_cast<int32_t>(vy), static_cast<int32_t>(vz),
                    tick_count, FindActiveBpmnTaskForAffordance(aff_id)
                );
            }
        } else if (cmd_type == "execute_l4_task") {
            std::string task_id;
            (void)json_util::ReadString(cmd_json, "task_id", task_id);
            std::string step_uri;
            if (!json_util::ReadString(cmd_json, "step_action_uri", step_uri)) {
                (void)json_util::ReadString(cmd_json, "uri", step_uri);
            }
            ExecuteL4TaskCommand(world, plant, sitl, autonomy, clock, reg, tick_count, task_id, step_uri);
        } else if (cmd_type == "set_time_warp") {
            int64_t mult = 1;
            if (!json_util::ReadInt64(cmd_json, "multiplier", mult)) {
                if (!json_util::ReadInt64(cmd_json, "warp", mult)) {
                    (void)json_util::ReadInt64(cmd_json, "speed", mult);
                }
            }
            clock.SetWarpMultiplier(static_cast<uint32_t>(std::max<int64_t>(0, mult)));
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
        } else if (cmd_type == "toggle_door_latch" || cmd_type == "set_door_latch") {
            bool closed = !sitl.DoorLatchClosed();
            (void)json_util::ReadBool(cmd_json, "latch_closed", closed);
            (void)json_util::ReadBool(cmd_json, "closed", closed);
            sitl.SetDoorLatchClosed(closed);
        } else if (cmd_type == "apply_l2_actuators" || cmd_type == "l2_actuators" || cmd_type == "set_l2_actuators") {
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            bool valve_open = false;
            if (json_util::ReadBool(cmd_json, "valve_open", valve_open) ||
                json_util::ReadBool(cmd_json, "irrigation_valve_open", valve_open)) {
                for (flecs::entity e : world.Entities()) {
                    if (e.is_alive() && e.has<SoilCellRegisters>() && e.has<EntitySpatialMetaComponent>()) {
                        (void)plant.MutablePinBus().WriteEntityIrrigationValve(
                            e.get<EntitySpatialMetaComponent>().entity_uid, valve_open
                        );
                    }
                }
            }
            int64_t heater_mw = -1;
            if (json_util::ReadInt64(cmd_json, "heater_power_mw", heater_mw) && heater_mw >= 0) {
                for (flecs::entity e : world.Entities()) {
                    if (e.is_alive() && e.has<ThermalVesselRegisters>() && e.has<EntitySpatialMetaComponent>()) {
                        (void)plant.MutablePinBus().WriteEntityHeaterPower(
                            e.get<EntitySpatialMetaComponent>().entity_uid, static_cast<uint32_t>(heater_mw)
                        );
                    }
                }
            }
        } else if (cmd_type == "switch_map_generator" || cmd_type == "set_map_mode") {
            std::string mode;
            bool        want_proc = !world.ProceduralModeActive();
            if (json_util::ReadString(cmd_json, "mode", mode) ||
                json_util::ReadString(cmd_json, "generator", mode)) {
                want_proc = (mode == "procedural" || mode == "earthworks");
            }
            world.RebuildWorldForBiomeProfile(
                world.ActiveBiomeProfile(), want_proc, true, "",
                ecs, reg, clock.AmbientTempMilliKelvin(), plant.active_cultivar_code_,
                autonomy.steward_agronomy_skill_tier_, autonomy.spatial_affordance_grid_, renderer_.get()
            );
            plant.ResetOnWorldRebuild(world.ActiveBiomeProfile());
            plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
            autonomy.ResetOnWorldRebuild(
                world, ecs, reg, clock.AmbientTempMilliKelvin(), plant.active_cultivar_code_, true
            );
        } else if (cmd_type == "set_cultivar") {
            std::string cultivar_id;
            if (!json_util::ReadString(cmd_json, "cultivar_id", cultivar_id)) {
                (void)json_util::ReadString(cmd_json, "id", cultivar_id);
            }
            if (!cultivar_id.empty()) {
                plant.ApplyActiveCultivarSelection(world.MutableEntities(), cultivar_id);
            }
        } else if (cmd_type == "set_agronomy_skill_tier") {
            int64_t tier_val = 1;
            if (json_util::ReadInt64(cmd_json, "skill_tier", tier_val) ||
                json_util::ReadInt64(cmd_json, "tier", tier_val)) {
                if (tier_val >= 3) {
                    autonomy.steward_agronomy_skill_tier_ = AgronomySkillTier::L2_AUTOMATED;
                } else if (tier_val == 2) {
                    autonomy.steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
                    autonomy.steward_caps_.GrantCapability("cap.agronomy_experienced");
                } else {
                    autonomy.steward_agronomy_skill_tier_ = AgronomySkillTier::NOVICE;
                }
            }
        } else if (cmd_type == "set_garden_plot_scope") {
            int64_t ox = plant.plot_scope_origin_x_;
            int64_t oz = plant.plot_scope_origin_z_;
            int64_t wt = plant.plot_scope_width_tiles_;
            int64_t lt = plant.plot_scope_length_tiles_;
            (void)json_util::ReadInt64(cmd_json, "origin_x", ox);
            (void)json_util::ReadInt64(cmd_json, "origin_z", oz);
            (void)json_util::ReadInt64(cmd_json, "width_tiles", wt);
            (void)json_util::ReadInt64(cmd_json, "length_tiles", lt);
            plant.plot_scope_width_tiles_  = static_cast<int32_t>(std::clamp<int64_t>(wt, 1, 4));
            plant.plot_scope_length_tiles_ = static_cast<int32_t>(std::clamp<int64_t>(lt, 1, 4));
            plant.plot_scope_origin_x_     = static_cast<int32_t>(std::clamp<int64_t>(ox, -128, 255 - plant.plot_scope_width_tiles_));
            plant.plot_scope_origin_z_     = static_cast<int32_t>(std::clamp<int64_t>(oz, -128, 255 - plant.plot_scope_length_tiles_));
            const bool was_defined         = plant.plot_scope_defined_;
            plant.plot_scope_defined_      = true;
            if (!was_defined) {
                autonomy.inner_thought_ = "Staked out physical garden plot at (" + std::to_string(plant.plot_scope_origin_x_) +
                                          ", 1, " + std::to_string(plant.plot_scope_origin_z_) + ") [" +
                                          std::to_string(plant.plot_scope_width_tiles_) + "x" +
                                          std::to_string(plant.plot_scope_length_tiles_) + "m = " +
                                          std::to_string(plant.plot_scope_width_tiles_ * plant.plot_scope_length_tiles_) +
                                          " m2] — Node 02 can now mill the cedar bed frames!";
            }
        } else if (cmd_type == "proactive_manual_water") {
            int64_t water_ml = 6000;
            (void)json_util::ReadInt64(cmd_json, "water_ml", water_ml);
            for (flecs::entity e : world.MutableEntities()) {
                if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>() ||
                    !e.has<SoilCellRegisters>() || !e.has<GardenBedHealthState>()) {
                    continue;
                }
                if (e.get<EntitySpatialMetaComponent>().archetype_id != "arch.raised_garden_bed") {
                    continue;
                }
                auto&          soil     = e.get_mut<SoilCellRegisters>();
                auto&          health   = e.get_mut<GardenBedHealthState>();
                const uint32_t added_bp = static_cast<uint32_t>(std::clamp<int64_t>((water_ml * 3) / 10, 600, 3200));
                soil.moisture_vwc_bp    = std::min<uint32_t>(9500u, soil.moisture_vwc_bp + added_bp);
                if (soil.moisture_vwc_bp >= 5400u) {
                    health.crop_health_bp        = (health.crop_health_bp > 1100u) ? (health.crop_health_bp - 1100u) : 500u;
                    health.care_quality_score_bp = (health.care_quality_score_bp > 900u) ? (health.care_quality_score_bp - 900u) : 500u;
                    health.true_issue            = GardenIssueCode::OVERWATERED_ROOT_ROT;
                    autonomy.inner_thought_      = "Watered the garden plot manually — soil is waterlogged and root rot is threatening the pea vines!";
                } else {
                    autonomy.inner_thought_ = "Added extra water to the garden plot manually (" + std::to_string(soil.moisture_vwc_bp / 100u) + "% VWC).";
                }
                const bool has_l2 = e.has<SensorAttachmentComponent>() &&
                                    e.get<SensorAttachmentComponent>().has_l2_sensor;
                health.skill_tier      = has_l2 ? AgronomySkillTier::L2_AUTOMATED : autonomy.steward_agronomy_skill_tier_;
                health.diagnosed_issue = FilterIssueByEpistemicSkill(health.true_issue, health.skill_tier);
            }
        } else if (cmd_type == "inject_garden_issue") {
            std::string issue_str;
            (void)json_util::ReadString(cmd_json, "issue", issue_str);
            for (flecs::entity e : world.MutableEntities()) {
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
                health.skill_tier      = has_l2 ? AgronomySkillTier::L2_AUTOMATED : autonomy.steward_agronomy_skill_tier_;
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
            bool        cadastral_flag = false;
            int64_t     mode_val       = 0;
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
            plant.SetScenarioZeroCiBatchActiveForTest(active_val);
            autonomy.inner_thought_ = plant.ThermalComputePlantTelemetry().active_ci_batch_running
                ? "Node 0 rack started deterministic CI verification — routing 82% of waste heat to the bathroom shower buffer."
                : "Node 0 rack returned to calm 120 W ambient housekeeping.";
        } else if (cmd_type == "sync_bpmn_tokens") {
            // Optional UI hint sync ONLY — NEVER gates or blocks any physical 3D affordance!
            std::string synced_cultivar_id;
            if (json_util::ReadString(cmd_json, "cultivar_id", synced_cultivar_id) ||
                json_util::ReadString(cmd_json, "selected_cultivar_id", synced_cultivar_id)) {
                if (!synced_cultivar_id.empty()) {
                    plant.ApplyActiveCultivarSelection(world.MutableEntities(), synced_cultivar_id);
                }
            }
            int64_t synced_skill_tier = 0;
            if (json_util::ReadInt64(cmd_json, "agronomy_skill_tier", synced_skill_tier) && synced_skill_tier >= 1) {
                if (synced_skill_tier >= 3) {
                    autonomy.steward_agronomy_skill_tier_ = AgronomySkillTier::L2_AUTOMATED;
                } else if (synced_skill_tier == 2) {
                    autonomy.steward_agronomy_skill_tier_ = AgronomySkillTier::EXPERIENCED;
                } else {
                    autonomy.steward_agronomy_skill_tier_ = AgronomySkillTier::NOVICE;
                }
            }
            bool sync_active = false;
            (void)json_util::ReadBool(cmd_json, "active", sync_active);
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
        } else if (cmd_type == "resize_viewport") {
            int64_t w = 0;
            int64_t h = 0;
            (void)json_util::ReadInt64(cmd_json, "width", w);
            (void)json_util::ReadInt64(cmd_json, "height", h);
            if (w >= 64 && h >= 64 && renderer_) {
                renderer_->ResizeViewport(static_cast<uint32_t>(w), static_cast<uint32_t>(h));
            }
        } else if (cmd_type == "focus_camera") {
            int64_t fx       = 13;
            int64_t fy       = 1;
            int64_t fz       = 7;
            int64_t radius_c = 1350;
            int64_t cutaway  = 0;
            (void)json_util::ReadInt64(cmd_json, "x", fx);
            (void)json_util::ReadInt64(cmd_json, "y", fy);
            (void)json_util::ReadInt64(cmd_json, "z", fz);
            if (!json_util::ReadInt64(cmd_json, "radius_cm", radius_c)) {
                int64_t r_m = 13;
                if (json_util::ReadInt64(cmd_json, "radius", r_m)) {
                    radius_c = r_m * 100;
                }
            }
            if (!json_util::ReadInt64(cmd_json, "cutaway", cutaway)) {
                (void)json_util::ReadInt64(cmd_json, "z_cutaway_level", cutaway);
            }
            if (renderer_) {
                renderer_->FocusCameraOn(
                    static_cast<float>(fx) + 0.5f,
                    static_cast<float>(fy),
                    static_cast<float>(fz) + 0.5f,
                    static_cast<float>(radius_c) * 0.01f,
                    static_cast<int>(cutaway)
                );
            }
        } else if (cmd_type == "center_on_steward") {
            if (renderer_) {
                const glm::vec3& sp = world.StewardPos();
                renderer_->FocusCameraOn(sp.x + 0.5f, sp.y + 0.5f, sp.z + 0.5f, 13.5f, 0);
            }
        } else if (cmd_type == "walk_to_voxel") {
            int64_t wx = 12;
            int64_t wz = 6;
            (void)json_util::ReadInt64(cmd_json, "x", wx);
            (void)json_util::ReadInt64(cmd_json, "z", wz);
            if (autonomy.WalkStewardToVoxel(world, static_cast<int32_t>(wx), static_cast<int32_t>(wz))) {
                walk_ripple_x_     = static_cast<float>(wx) + 0.5f;
                walk_ripple_z_     = static_cast<float>(wz) + 0.5f;
                walk_ripple_age_s_ = 0.0f;
            }
        } else if (cmd_type == "reset_main_breaker") {
            (void)autonomy.StartAffordanceExecution(
                world, plant, sitl, clock, reg,
                "aff.reset_main_breaker", "entity.main_breaker_panel", 9, 1, 10, tick_count
            );
        } else if (cmd_type == "install_l2_ct_clamp") {
            (void)autonomy.StartAffordanceExecution(
                world, plant, sitl, clock, reg,
                "aff.install_l2_ct_clamp", "entity.main_breaker_panel", 9, 1, 10, tick_count
            );
        } else if (cmd_type == "toggle_pause") {
            clock.TogglePause();
        }
    }

#ifdef __EMSCRIPTEN__
    void PushBrowserFrameSnapshot(
        WorldStreamingSubsystem&   world,
        PhysicalPlantSubsystem&    plant,
        SitlObservationSubsystem&  sitl,
        ResidentAutonomySubsystem& autonomy,
        const SimulationClock&     clock,
        const ContentRegistry&     reg,
        uint64_t                   tick_count
    ) {
        plant.RefreshVirtualPinBusEndpoints(world.MutableEntities());
        const auto              tiers    = ComputeCurrentStewardFeelTiers(world, autonomy);
        const CalendarTimestamp cal      = clock.CurrentCalendar();
        const std::string       cal_text = clock.FormatCalendar(false);

        uint32_t    progress_pct    = 0u;
        uint32_t    remaining_sim_s = 0u;
        std::string act_label       = "Calm Leisure / Observation";
        std::string stage_str       = "AUTONOMOUS";
        const bool  task_busy       = (autonomy.active_task_.stage != TaskStage::IDLE);

        if (task_busy) {
            act_label = autonomy.active_task_.label;
            if (autonomy.active_task_.stage == TaskStage::WALK_TO_FETCH_TOOL) {
                stage_str       = "FETCHING_TOOL";
                progress_pct    = 10u;
                remaining_sim_s = autonomy.active_task_.work_timer.RemainingSimMs() / kSimMsPerSecond;
            } else if (autonomy.active_task_.stage == TaskStage::WALK_TO_STATION) {
                stage_str       = "WALKING_TO_STATION";
                progress_pct    = 20u;
                remaining_sim_s = autonomy.active_task_.work_timer.RemainingSimMs() / kSimMsPerSecond;
            } else if (autonomy.active_task_.stage == TaskStage::PERFORM_WORK) {
                stage_str       = "WORKING";
                progress_pct    = 20u + ((autonomy.active_task_.work_timer.ProgressBasisPoints() * 75u) / 10000u);
                remaining_sim_s = autonomy.active_task_.work_timer.RemainingSimMs() / kSimMsPerSecond;
            } else if (autonomy.active_task_.stage == TaskStage::ACTION_BLOCKED) {
                stage_str    = "ACTION_BLOCKED";
                progress_pct = 0u;
            } else {
                stage_str    = "PARKING_TOOL";
                progress_pct = 97u;
            }
        } else {
            progress_pct    = autonomy.steward_autonomy_.dwell_timer.ProgressBasisPoints() / 100u;
            remaining_sim_s = autonomy.steward_autonomy_.dwell_timer.RemainingSimMs() / kSimMsPerSecond;
            switch (autonomy.steward_autonomy_.current_activity) {
                case AutonomousActivity::HUMAN_READING:       act_label = "Reading Reference Manuals"; break;
                case AutonomousActivity::HUMAN_GAMING_MEDIA:  act_label = "Unwinding with Music & Media"; break;
                case AutonomousActivity::HUMAN_SOCIAL_CHAT:   act_label = "Checking Local Notes"; break;
                case AutonomousActivity::HUMAN_INTROSPECTION: act_label = "Quiet Homestead Reflection"; break;
                case AutonomousActivity::HUMAN_MEAL:          act_label = "Eating Warm Homestead Meal"; break;
                case AutonomousActivity::HUMAN_HYDRATE:       act_label = "Drinking Cool Water"; break;
                case AutonomousActivity::HUMAN_SLEEP_REST:    act_label = "Resting in Bedroom"; break;
                default:                                      break;
            }
        }

        bool                 has_soil_pin    = false;
        bool                 has_valve_pin   = false;
        bool                 has_thermal_pin = false;
        SoilPinReadResult    soil_pin{};
        ThermalPinReadResult thermal_pin{};

        for (flecs::entity e : world.Entities()) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (!has_soil_pin && e.has<SoilCellRegisters>()) {
                const auto sr = plant.PinBus().ReadSoilEntity(m.entity_uid);
                if (sr.status == PinAccessStatus::OK) {
                    has_soil_pin  = true;
                    soil_pin      = sr;
                    has_valve_pin = m.has_drip_valve_hardware;
                }
            }
            if (!has_thermal_pin && e.has<ThermalVesselRegisters>()) {
                const auto tr = plant.PinBus().ReadThermalEntity(m.entity_uid);
                if (tr.status == PinAccessStatus::OK) {
                    has_thermal_pin = true;
                    thermal_pin     = tr;
                }
            }
        }

        uint32_t      coop_eggs = 0u;
        flecs::entity coop      = world.FindEntityByArchetype("arch.poultry_coop");
        if (coop.is_alive() && coop.has<InventoryComponent>()) {
            coop_eggs = coop.get<InventoryComponent>().CountItem("item.pasture_egg");
        }

        GardenBedHealthState snap_health{};
        snap_health.skill_tier = autonomy.steward_agronomy_skill_tier_;
        for (flecs::entity e : world.Entities()) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>() && e.has<GardenBedHealthState>()) {
                if (e.get<EntitySpatialMetaComponent>().archetype_id == "arch.raised_garden_bed") {
                    snap_health = e.get<GardenBedHealthState>();
                    break;
                }
            }
        }

        const HaulingToolDef* equipped_def = autonomy.steward_equipped_tool_.ResolveTool(reg);
        const std::string_view equipped_label =
            (equipped_def != nullptr) ? std::string_view(equipped_def->display_name) : std::string_view{};
        const designator::DesignationVolume live_des = dragging_designation_
            ? designator::ComputeDesignationVolume(drag_start_voxel_, drag_end_voxel_)
            : designator::DesignationVolume{};
        const auto& rack = plant.ThermalComputePlantTelemetry();

        std::ostringstream oss;
        oss << "{"
            << "\"tick\":" << tick_count << ","
            << "\"manual_mode\":true,"
            << "\"bpmn_blocked_count\":0,"
            << "\"sim_clock_seconds\":" << clock.TotalSimSeconds() << ","
            << "\"clock_label\":\"" << detail::JsonEscape(cal_text) << "\","
            << "\"sim_clock\":\"" << detail::JsonEscape(cal_text) << "\","
            << "\"calendar\":\"" << detail::JsonEscape(cal_text) << "\","
            << "\"day\":" << cal.day << ","
            << "\"hour\":" << static_cast<unsigned>(cal.hour) << ","
            << "\"minute\":" << static_cast<unsigned>(cal.minute) << ","
            << "\"warp_multiplier\":" << static_cast<unsigned>(clock.WarpMultiplier()) << ","
            << "\"time_warp\":" << static_cast<unsigned>(clock.WarpMultiplier()) << ","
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
            << "\"map_generator\":\"" << (world.ProceduralModeActive() ? "procedural" : "static") << "\","
            << "\"active_cultivar_id\":\"" << detail::JsonEscape(CultivarIdFromCode(plant.active_cultivar_code_)) << "\","
            << "\"active_cultivar_name\":\"" << detail::JsonEscape(CultivarDisplayNameFromCode(plant.active_cultivar_code_)) << "\","
            << "\"steward_agronomy_skill_tier\":" << static_cast<unsigned>(autonomy.steward_agronomy_skill_tier_) << ","
            << "\"observed_garden_growth_bp\":" << plant.last_observed_garden_growth_bp_ << ","
            << "\"observed_garden_moisture_bp\":" << plant.last_observed_garden_moisture_bp_ << ","
            << "\"garden_plot_scope\":{"
            << "\"origin_x\":" << plant.plot_scope_origin_x_ << ","
            << "\"origin_z\":" << plant.plot_scope_origin_z_ << ","
            << "\"width_tiles\":" << plant.plot_scope_width_tiles_ << ","
            << "\"length_tiles\":" << plant.plot_scope_length_tiles_ << ","
            << "\"area_m2\":" << (plant.plot_scope_width_tiles_ * plant.plot_scope_length_tiles_) << ","
            << "\"scope_defined\":" << (plant.plot_scope_defined_ ? "true" : "false")
            << "},"
            << "\"garden_health\":{"
            << "\"crop_health_bp\":" << snap_health.crop_health_bp << ","
            << "\"care_quality_score_bp\":" << snap_health.care_quality_score_bp << ","
            << "\"uncertainty_bp\":" << DiagnosticUncertaintyBpForSkill(has_soil_pin ? AgronomySkillTier::L2_AUTOMATED : autonomy.steward_agronomy_skill_tier_) << ","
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
            << "\"thought\":\"" << detail::JsonEscape(autonomy.inner_thought_) << "\","
            << "\"inner_thought\":\"" << detail::JsonEscape(autonomy.inner_thought_) << "\","
            << "\"activity_label\":\"" << detail::JsonEscape(act_label) << "\","
            << "\"activity_progress\":" << progress_pct << ","
            << "\"remaining_sim_s\":" << remaining_sim_s << ","
            << "\"equipped_tool_id\":\"" << detail::JsonEscape(autonomy.steward_equipped_tool_.tool_id) << "\","
            << "\"equipped_tool_label\":\"" << detail::JsonEscape(equipped_label) << "\","
            << "\"active_l4_task_id\":\"" << detail::JsonEscape(autonomy.active_task_.l4_task_id) << "\","
            << "\"completed_l4_task_id\":\"" << detail::JsonEscape(autonomy.last_completed_l4_task_id_) << "\","
            << "\"activity\":{"
            << "\"active\":" << (task_busy ? "true" : "false") << ","
            << "\"affordance_id\":\"" << detail::JsonEscape(autonomy.active_task_.affordance_id) << "\","
            << "\"label\":\"" << detail::JsonEscape(act_label) << "\","
            << "\"stage\":\"" << stage_str << "\","
            << "\"progress_pct\":" << progress_pct << ","
            << "\"equipped_tool\":\"" << detail::JsonEscape(autonomy.steward_equipped_tool_.tool_id) << "\""
            << "},"
            << "\"socratic_state\":{"
            << "\"reason\":\"" << detail::JsonEscape(ai::SocraticReasonLabel(autonomy.last_socratic_outcome_.reason_code)) << "\","
            << "\"bottleneck\":\"" << detail::JsonEscape(ai::SocraticPillarLabel(autonomy.last_socratic_outcome_.dominant_bottleneck)) << "\","
            << "\"sprain_active\":" << (autonomy.steward_minor_sprain_remaining_sim_s_ > 0u ? "true" : "false") << ","
            << "\"suggest_learning_pivot\":" << (autonomy.last_socratic_outcome_.suggest_learning_pivot != 0u ? "true" : "false") << ","
            << "\"drudgery_drops\":" << sitl.HomesteadErgonomicDropCounter() << ","
            << "\"sigma_auto_quest_ready\":" << (sitl.SigmaDrudgeryQuestTriggered() ? "true" : "false") << ","
            << "\"workbench_jig_unlocked\":" << (autonomy.Roster().workbench_jig_unlocked != 0u ? "true" : "false")
            << "},"
            << "\"flock\":{"
            << "\"coop_built\":" << (coop.is_alive() ? "true" : "false") << ","
            << "\"hen_count\":" << autonomy.hens_.size() << ","
            << "\"eggs_in_nest\":" << coop_eggs
            << "},"
            << "\"scenario_zero_rack\":{"
            << "\"active_ci_batch_running\":" << (rack.active_ci_batch_running ? "true" : "false") << ","
            << "\"rack_power_mw\":" << rack.rack_power_mw << ","
            << "\"total_electrical_draw_uj\":" << rack.total_electrical_draw_uj << ","
            << "\"hydronic_heat_recovered_uj\":" << rack.hydronic_heat_recovered_uj << ","
            << "\"room_heat_rejected_uj\":" << rack.room_heat_rejected_uj << ","
            << "\"hydronic_recovery_bp\":" << rack.hydronic_recovery_bp << ","
            << "\"shower_preheat_temp_mk\":" << rack.shower_preheat_temp_mk << ","
            << "\"office_ambient_temp_mk\":" << rack.office_ambient_temp_mk << ","
            << "\"thermal_throttled\":" << (rack.thermal_throttled ? "true" : "false") << ","
            << "\"wear_accum_bp\":" << rack.wear_accum_bp
            << "}";

        {
            const auto sa = sitl.DrainSomaticAudioFrame();
            oss << ",\"somatic_audio\":{"
                << "\"event_mask\":" << sa.event_mask << ","
                << "\"exterior_cb\":" << sa.exterior_cb << ","
                << "\"interior_cb\":" << sa.interior_cb << ","
                << "\"bedroom_cb\":" << sa.bedroom_cb << ","
                << "\"dependency_ratio_bp\":" << sa.dependency_ratio_bp << ","
                << "\"hearth_q8\":" << static_cast<uint32_t>(sa.hearth_q8) << ","
                << "\"water_flow_q8\":" << static_cast<uint32_t>(sa.water_flow_q8) << ","
                << "\"work_cue_kind\":" << static_cast<uint32_t>(sa.work_cue_kind) << ","
                << "\"latch_closed\":" << (sa.latch_closed != 0u ? "true" : "false") << ","
                << "\"day_hour\":" << static_cast<uint32_t>(sa.day_hour) << ","
                << "\"warp_multiplier\":" << static_cast<uint32_t>(sa.warp_multiplier) << ","
                << "\"shiver_active\":" << (sa.shiver_active != 0u ? "true" : "false") << ","
                << "\"peak_db_atten_cb\":" << sa.peak_db_atten_cb
                << "}";
        }

        if (!autonomy.pending_inspection_report_json_.empty()) {
            oss << ",\"inspection_report\":" << autonomy.pending_inspection_report_json_;
            autonomy.pending_inspection_report_json_.clear();
        }
        autonomy.last_completed_l4_task_id_.clear();

        oss << ",\"l2_pins\":{"
            << "\"sim_clock_seconds\":" << clock.TotalSimSeconds() << ","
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
        oss << "}";

        // Game Craft Sprint: Live Economy/Loop & 3D World Anchors
        {
            const auto&    gl      = autonomy.GameLoop();
            const auto*    panel   = plant.CircuitSolver().FindPanel(0x8100ULL);
            const bool     tripped = (panel != nullptr && panel->breaker_tripped != 0u);
            const uint32_t fog_r   = plant.LegacyFog().RecededFogRadiusM();
            float          t_nx    = 0.5f;
            float          t_ny    = 0.3f;
            const bool     t_proj  = renderer_ && renderer_->ProjectWorldToViewportNorm(
                static_cast<float>(gl.toast_world_x_mm) * 0.001f,
                static_cast<float>(gl.toast_world_y_mm) * 0.001f + 0.6f,
                static_cast<float>(gl.toast_world_z_mm) * 0.001f,
                t_nx, t_ny
            );
            const bool toast_vis = t_proj && (gl.last_toast_seq > 0u) && (gl.toast_age_ms < 7500u) && (gl.toast_text[0] != '\0');
            oss << ",\"game_loop\":{"
                << "\"legacy_bank_cents\":" << gl.legacy_bank_cents << ","
                << "\"daily_burn_cents\":" << gl.daily_burn_cents << ","
                << "\"sovereignty_bp\":" << gl.sovereignty_bp << ","
                << "\"dependency_ratio_bp\":" << gl.dependency_ratio_bp << ","
                << "\"active_chapter_idx\":" << gl.active_chapter_idx << ","
                << "\"breaker_tripped\":" << (tripped ? "true" : "false") << ","
                << "\"ci_batch_active\":" << (gl.ci_batch_active_live != 0u ? "true" : "false") << ","
                << "\"fog_radius_m\":" << fog_r << ","
                << "\"paused\":" << (clock.IsPaused() ? "true" : "false") << ","
                << "\"milestones\":{"
                << "\"compute_heat\":" << (gl.milestone_compute_heat_done != 0u ? "true" : "false") << ","
                << "\"breaker_reset\":" << (gl.milestone_breaker_reset_done != 0u ? "true" : "false") << ","
                << "\"ct_clamp\":" << (gl.milestone_ct_clamp_done != 0u ? "true" : "false") << ","
                << "\"bramble_calmed\":" << (gl.milestone_bramble_calmed_done != 0u ? "true" : "false") << ","
                << "\"guest_welcomed\":" << (gl.milestone_guest_welcomed_done != 0u ? "true" : "false")
                << "},"
                << "\"world_toast\":{"
                << "\"seq\":" << gl.last_toast_seq << ","
                << "\"age_ms\":" << gl.toast_age_ms << ","
                << "\"tone\":" << static_cast<uint32_t>(gl.toast_tone) << ","
                << "\"nx\":" << t_nx << ","
                << "\"ny\":" << t_ny << ","
                << "\"visible\":" << (toast_vis ? "true" : "false") << ","
                << "\"text\":\"" << detail::JsonEscape(gl.toast_text.data()) << "\""
                << "}"
                << "}";

            oss << ",\"world_anchors\":[";
            bool first_anchor = true;
            auto append_anchor = [&](
                const char* id,
                const char* kind,
                const char* label,
                const char* state,
                const char* alert,
                float wx, float wy, float wz,
                int32_t vx, int32_t vy, int32_t vz,
                uint32_t prog
            ) {
                float anx = 0.0f;
                float any = 0.0f;
                if (!renderer_ || !renderer_->ProjectWorldToViewportNorm(wx, wy, wz, anx, any)) {
                    return;
                }
                if (!first_anchor) {
                    oss << ",";
                }
                first_anchor = false;
                oss << "{"
                    << "\"id\":\"" << detail::JsonEscape(id) << "\","
                    << "\"kind\":\"" << detail::JsonEscape(kind) << "\","
                    << "\"label\":\"" << detail::JsonEscape(label) << "\","
                    << "\"state\":\"" << detail::JsonEscape(state) << "\","
                    << "\"alert\":\"" << detail::JsonEscape(alert) << "\","
                    << "\"nx\":" << anx << ","
                    << "\"ny\":" << any << ","
                    << "\"wx\":" << vx << ","
                    << "\"wy\":" << vy << ","
                    << "\"wz\":" << vz << ","
                    << "\"progress\":" << prog
                    << "}";
            };
            const glm::vec3 sp = world.StewardPos();
            append_anchor(
                "founder", "person", "You",
                task_busy ? act_label.c_str() : "",
                "",
                sp.x + 0.5f, sp.y + 1.55f, sp.z + 0.5f,
                static_cast<int32_t>(std::lround(sp.x)), 1, static_cast<int32_t>(std::lround(sp.z)),
                task_busy ? progress_pct : 0u
            );
            const auto& r_list = autonomy.Roster().residents;
            for (size_t i = 0u; i < kMaxResidentsRoster; ++i) {
                const auto& r = r_list[i];
                if (r.active == 0u) {
                    continue;
                }
                const char* r_id    = r.is_dr_sofia ? "sofia" : (r.is_r0_guest ? "r0_guest" : "neighbor");
                const char* r_label = (r.display_name[0] != '\0') ? r.display_name.data() : "Neighbor";
                const char* r_alert = (r.is_r0_guest != 0u && r.has_physical_brass_key == 0u) ? "Welcome at porch" : "";
                const char* r_state = (r.work_bee_remaining_sim_s > 0u) ? "Helping" : "";
                const float rx = static_cast<float>(r.pos_x_mm) * 0.001f;
                const float ry = static_cast<float>(r.pos_y_mm) * 0.001f + 1.52f;
                const float rz = static_cast<float>(r.pos_z_mm) * 0.001f;
                append_anchor(r_id, "person", r_label, r_state, r_alert, rx, ry, rz,
                              static_cast<int32_t>(std::lround(rx)), 1, static_cast<int32_t>(std::lround(rz)), 0u);
            }
            const auto& c_list = autonomy.Roster().companions;
            for (size_t i = 0u; i < kMaxCompanionsRoster; ++i) {
                const auto& c = c_list[i];
                if (c.active == 0u) {
                    continue;
                }
                const float cx = static_cast<float>(c.pos_x_mm) * 0.001f;
                const float cy = static_cast<float>(c.pos_y_mm) * 0.001f + 0.92f;
                const float cz = static_cast<float>(c.pos_z_mm) * 0.001f;
                append_anchor("companion_0", "pet", (c.name[0] != '\0') ? c.name.data() : "Bramble",
                              c.calm_aura_remaining_sim_s > 0u ? "Calm aura" : "", "",
                              cx, cy, cz, static_cast<int32_t>(std::lround(cx)), 1, static_cast<int32_t>(std::lround(cz)), 0u);
            }
            append_anchor(
                "breaker_panel", "fixture", "Breaker Panel",
                (panel && panel->ct_clamp_attached != 0u) ? "L2 CT-Clamp armed" : "",
                tripped ? "Breaker Tripped!" : "",
                9.18f, 2.25f, 10.55f, 9, 1, 10, 0u
            );
            append_anchor(
                "node0_rack", "fixture", "Node 0",
                gl.ci_batch_active_live != 0u ? "Warming water" : "",
                "",
                12.50f, 2.20f, 6.22f, 12, 1, 6, 0u
            );
            append_anchor(
                "porch_table", "fixture", "Porch Welcome",
                gl.milestone_guest_welcomed_done != 0u ? "Key gifted" : "",
                (gl.beat_guest_arrived_fired != 0u && gl.milestone_guest_welcomed_done == 0u) ? "Guest arriving" : "",
                8.50f, 2.08f, 5.50f, 8, 1, 5, 0u
            );
            oss << "]";
        }
        oss << "}";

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

    [[nodiscard]] render::WebGpuRenderer* Renderer() const noexcept { return renderer_.get(); }
    [[nodiscard]] render::WebGpuRenderer& MutableRenderer() noexcept { return *renderer_; }
    [[nodiscard]] const oasis::core::profiling::FrameBudgetProfiler& FrameProfiler() const noexcept {
        return *frame_budget_profiler_;
    }
    [[nodiscard]] oasis::core::profiling::FrameBudgetProfiler* MutableFrameProfiler() noexcept {
        return frame_budget_profiler_.get();
    }
    [[nodiscard]] const oasis::core::profiling::FrameBudgetProfiler* MutableFrameProfiler() const noexcept {
        return frame_budget_profiler_.get();
    }
    [[nodiscard]] std::string_view LastContextMenuJson() const noexcept { return last_context_menu_json_; }

    std::unique_ptr<render::WebGpuRenderer>                      renderer_{};
    std::unique_ptr<oasis::core::profiling::FrameBudgetProfiler> frame_budget_profiler_{};
    UnmodeledStepAdapter                                         step_adapter_{};
    std::vector<std::pair<std::string, std::string>>             active_bpmn_affordance_to_task_{};
    std::string                                                  last_context_menu_json_{};
    glm::ivec3                                                   drag_start_voxel_{0};
    glm::ivec3                                                   drag_end_voxel_{0};
    int32_t                                                      last_mouse_x_{0};
    int32_t                                                      last_mouse_y_{0};
    uint32_t                                                     peripheral_step_cap_{oasis::core::profiling::kDefaultPeripheralStepCap};
    float                                                        walk_ripple_age_s_{10.0f};
    float                                                        walk_ripple_x_{0.0f};
    float                                                        walk_ripple_z_{0.0f};
    int32_t                                                      mouse_down_x_{0};
    int32_t                                                      mouse_down_y_{0};
    int32_t                                                      hovered_entity_idx_{-1};
    int32_t                                                      last_emitted_hover_idx_{-2};
    int32_t                                                      hovered_vx_{0};
    int32_t                                                      hovered_vz_{0};
    int32_t                                                      last_emitted_hover_vx_{0};
    int32_t                                                      last_emitted_hover_vz_{0};
    uint16_t                                                     selected_designator_action_id_{static_cast<uint16_t>(designator::DesignatorActionId::DIG_SWALE)};
    bool                                                         shift_down_{false};
    bool                                                         orbiting_camera_{false};
    bool                                                         panning_camera_{false};
    bool                                                         designator_paint_mode_{false};
    bool                                                         dragging_designation_{false};
    bool                                                         dom_input_focused_{false};
    uint8_t                                                      held_nav_mask_{0u};
    uint8_t                                                      left_drag_moved_{0u};
    uint8_t                                                      right_drag_moved_{0u};
    uint8_t                                                      right_button_down_{0u};
    [[maybe_unused]] uint8_t                                     pad_tail_[4]{0u, 0u, 0u, 0u};
};
static_assert((sizeof(RenderSyncAndHudBridge) % 8u) == 0u && alignof(RenderSyncAndHudBridge) == 8u);

} // namespace oasis::engine::app
