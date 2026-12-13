#pragma once

#include <chrono>
#include <cstdint>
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
#include <spdlog/spdlog.h>
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/ai/resident_autonomy_subsystem.hpp"
#include "engine/app/oasis_app_types.hpp"
#include "engine/content/homestead_catalog_seeder.hpp"
#include "engine/domains/physical_plant_subsystem.hpp"
#include "engine/render/render_sync_and_hud_bridge.hpp"
#include "engine/sitl/sitl_observation_subsystem.hpp"
#include "engine/world/world_streaming_subsystem.hpp"

namespace oasis::engine::app {

class alignas(8) OasisApplication {
public:
    using QualitativeReadinessCue = oasis::engine::app::QualitativeReadinessCue;
    using ResolvedHaulRequirement = oasis::engine::app::ResolvedHaulRequirement;

    static constexpr uint32_t kRackIdlePowerMw        = PhysicalPlantSubsystem::kRackIdlePowerMw;
    static constexpr uint32_t kRackActiveCiPowerMw    = PhysicalPlantSubsystem::kRackActiveCiPowerMw;
    static constexpr uint32_t kRackThrottledCiPowerMw = PhysicalPlantSubsystem::kRackThrottledCiPowerMw;
    static constexpr uint32_t kShowerBaselineTempMk   = PhysicalPlantSubsystem::kShowerBaselineTempMk;
    static constexpr uint32_t kShowerMaxTempMk        = PhysicalPlantSubsystem::kShowerMaxTempMk;
    static constexpr uint32_t kOfficeBaselineTempMk   = PhysicalPlantSubsystem::kOfficeBaselineTempMk;
    static constexpr uint32_t kOfficeThrottleTempMk   = PhysicalPlantSubsystem::kOfficeThrottleTempMk;
    static constexpr uint32_t kOfficeMaxTempMk        = PhysicalPlantSubsystem::kOfficeMaxTempMk;
    static constexpr int64_t  kShowerCapUjPerMk       = PhysicalPlantSubsystem::kShowerCapUjPerMk;
    static constexpr int64_t  kOfficeCapUjPerMk       = PhysicalPlantSubsystem::kOfficeCapUjPerMk;
    static constexpr int64_t  kThermalLossMwPerMk     = PhysicalPlantSubsystem::kThermalLossMwPerMk;
    static constexpr uint64_t kRackWearUjPerBp        = PhysicalPlantSubsystem::kRackWearUjPerBp;

    explicit OasisApplication(OasisAppConfig config = {})
        : config_(std::move(config)),
          clock_(default_sim_seconds_per_real_second) {
        render_bridge_.Construct();
        sitl_.Construct(config_.headless_ci);
        world_.Construct(config_.procedural_map);
        plant_.Construct();
        autonomy_.Construct();
    }

    bool Initialize() {
        spdlog::info(
            "[Oasis Engine] Initializing V9 Track-0 modular engine (headless_ci={}, sitl={}, procedural_map={})",
            config_.headless_ci,
            config_.sitl_mode,
            config_.procedural_map
        );

        ecs_.component<EntitySpatialMetaComponent>();
        ecs_.component<InventoryComponent>();
        ecs_.component<PropertyBagComponent>();
        ecs_.component<SensorAttachmentComponent>();
        ecs_.component<SoilCellRegisters>();
        ecs_.component<SoilBiologyRegisters>();
        ecs_.component<GardenBedHealthState>();
        ecs_.component<ThermalVesselRegisters>();
        ecs_.component<AgentDrivesComponent>();
        ecs_.component<AutonomyStateComponent>();
        ecs_.component<AgentCapabilitiesComponent>();
        ecs_.component<EquippedHaulingToolComponent>();
        ecs_.component<R0AssistiveGearComponent>();
        cognition::RegisterCognitivePsychologyComponents(ecs_);

        sitl_.Initialize();
        plant_.Initialize();
        world_.Initialize();
        autonomy_.Initialize(clock_.TotalSimSeconds(), clock_.CurrentCalendar().day);
        autonomy_.InitializeGameLoopMode(config_.headless_ci);

        registry_.BootstrapCoreCatalog();
        detail::SeedHomesteadCoreCatalog(registry_);
        detail::LoadCatalogAndModsFromDisk(registry_, config_.mod_paths);
        detail::ApplyStagePreconditionsToCatalog(registry_);

        autonomy_.GrantDefaultCapabilities();

        if (!render_bridge_.Initialize(config_)) {
            return false;
        }
        render_bridge_.MutableRenderer().BindChunkWindow(&world_.MutableChunkWindow());

        RebuildWorldFromMapProvider(world_.ProceduralModeActive());
        ReserveSteadyStateBuffers();
        (void)EvaluateLiveBoundaryAttenuation();
        running_ = true;
        return true;
    }

    void ReserveSteadyStateBuffers() {
        world_.ReserveBuffers();
        autonomy_.ReserveBuffers(world_.Grid());
        plant_.ReserveBuffers(world_.Entities().size() + 16u);
        render_bridge_.ReserveBuffers();
    }

    bool TickFrame() {
        if (!running_) {
            return false;
        }
        using Clock = std::chrono::steady_clock;
        const auto t_frame_start = Clock::now();

        if (!config_.headless_ci) {
            if (!render_bridge_.ProcessSdlInputEvents(
                    world_, plant_, sitl_, autonomy_, clock_, registry_)) {
                running_ = false;
                return false;
            }
            render_bridge_.StepSmoothCameraInput(1.0f / 60.0f, world_);
        }
        if (!running_) {
            return false;
        }

#ifdef __EMSCRIPTEN__
        render_bridge_.PollBrowserCommandQueue(world_, plant_, sitl_, autonomy_, clock_, ecs_, registry_, tick_count_);
#endif

        const uint32_t sim_dt_ms = clock_.AdvanceClampedFrameDelta(16u);
        StepSimulationSubsystems(sim_dt_ms);

        (void)ecs_.progress(1.0f / 60.0f);

        const domains::ElectricalPanelNode* primary_panel = plant_.CircuitSolver().FindPanel(0x8100ULL);
        render_bridge_.SyncDynamicVoxelsAndAvatarToRenderer(
            world_, autonomy_, tick_count_, plant_.LegacyFog().RecededFogRadiusM(),
            &plant_.HydronicNetwork().Pipes(),
            primary_panel,
            &clock_,
            &plant_
        );
        const auto t_render_prep_end = Clock::now();

        render_bridge_.RenderAndRecordBudget(t_frame_start, t_render_prep_end);

        sitl_.PushUhaiTelemetrySample(
            render_bridge_.Renderer() ? render_bridge_.Renderer()->FrameCount() : tick_count_,
            autonomy_.steward_drives_.leisure_bp,
            autonomy_.steward_autonomy_.transition_count,
            static_cast<uint8_t>(world_.ActiveBiomeProfile())
        );
#ifdef __EMSCRIPTEN__
        render_bridge_.PushBrowserFrameSnapshot(world_, plant_, sitl_, autonomy_, clock_, registry_, tick_count_);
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

    // Autonomy & multi-resident accessors / test hooks
    [[nodiscard]] const ai::SocraticResolutionOutcome& LastSocraticOutcome() const noexcept { return autonomy_.last_socratic_outcome_; }
    [[nodiscard]] const ai::SocraticResolutionOutcome& LastHenSocraticOutcome() const noexcept { return autonomy_.last_hen_socratic_outcome_; }
    [[nodiscard]] const ai::AgentMonotonyRing& StewardMonotonyRing() const noexcept { return autonomy_.steward_monotony_ring_; }
    [[nodiscard]] uint32_t StewardStressBp() const noexcept { return autonomy_.steward_stress_bp_; }
    void SetStewardStressBpForTest(uint32_t bp) noexcept { autonomy_.SetStewardStressBpForTest(bp); }
    [[nodiscard]] uint32_t StewardSprainRemainingSimS() const noexcept { return autonomy_.steward_minor_sprain_remaining_sim_s_; }
    [[nodiscard]] uint32_t StewardSkillXpBp() const noexcept { return autonomy_.steward_skill_xp_bp_; }
    [[nodiscard]] uint32_t HomesteadErgonomicDropCounter() const noexcept { return sitl_.HomesteadErgonomicDropCounter(); }
    [[nodiscard]] bool SigmaDrudgeryQuestTriggered() const noexcept { return sitl_.SigmaDrudgeryQuestTriggered(); }
    [[nodiscard]] uint8_t SocraticInfraFlagsState() const noexcept { return autonomy_.socratic_infra_flags_; }
    void SetSocraticInfraFlagsForTest(uint8_t flags) noexcept { autonomy_.socratic_infra_flags_ = flags; }
    void SetPasturePredatorHazardBpForTest(uint16_t hazard_bp) noexcept { autonomy_.pasture_predator_hazard_bp_ = hazard_bp; }
    void SetEnvironmentalHazardBpForTest(uint16_t hazard_bp) noexcept { autonomy_.environmental_hazard_bp_ = hazard_bp; }
    void SetQuietHoursOverrideForTest(bool active) noexcept { autonomy_.quiet_hours_override_for_test_ = active; }
    [[nodiscard]] const std::vector<PastureHenAgent>& PastureHens() const noexcept { return autonomy_.hens_; }
    [[nodiscard]] std::vector<PastureHenAgent>& MutablePastureHensForTest() noexcept { return autonomy_.hens_; }
    [[nodiscard]] std::vector<ai::SocraticPersonalityWeights>& MutableHenPersonalitiesForTest() noexcept { return autonomy_.hen_personalities_; }
    void SpawnHeritagePastureFlockForTest(int32_t coop_x, int32_t coop_z) { autonomy_.SpawnHeritagePastureFlock(coop_x, coop_z); }
    void StepPastureChickensForTest(uint32_t sim_dt_ms) { autonomy_.StepPastureChickens(world_, sim_dt_ms); }
    void RecordHomesteadDrudgeryDrop(ai::AgentArchetypeKind kind, uint16_t override_flags) noexcept {
        autonomy_.RecordHomesteadDrudgeryDrop(sitl_, kind, override_flags, tick_count_, clock_.TotalSimSeconds());
    }
    [[nodiscard]] const MultiResidentRosterState& CommunityRoster() const noexcept { return autonomy_.Roster(); }
    [[nodiscard]] MultiResidentRosterState& MutableCommunityRosterForTest() noexcept { return autonomy_.MutableRoster(); }
    [[nodiscard]] const render::RenderEntityStoreGpu& RenderEntityStore() const noexcept {
        return render_bridge_.Renderer()->RenderEntityStore();
    }
    [[nodiscard]] const oasis::graphics::CameraUniforms& RendererUniformsForTest() const noexcept {
        return render_bridge_.Renderer()->Uniforms();
    }
    void LockCameraPoiForTest(int32_t vx, int32_t vy, int32_t vz) noexcept {
        render_bridge_.MutableRenderer().LockPoi(vx, vy, vz);
        render_bridge_.MutableRenderer().UpdateCameraMatrices(2.0f);
    }
    void SetRoofCutawayLevelForTest(int32_t z_level) noexcept {
        render_bridge_.MutableRenderer().SetRoofCutawayLevel(z_level);
    }
    void OrbitCameraForTest(float delta_theta_rad, float delta_phi_rad) noexcept {
        render_bridge_.MutableRenderer().Orbit(delta_theta_rad, delta_phi_rad);
        render_bridge_.MutableRenderer().UpdateCameraMatrices(2.0f);
    }
    [[nodiscard]] render::WorldRaycastHit RaycastWorldForTest(
        int32_t mouse_x, int32_t mouse_y, int32_t* out_hit_entity_idx = nullptr
    ) const noexcept {
        return render_bridge_.Renderer()->RaycastWorldGrid(mouse_x, mouse_y, world_.Grid(), 320, out_hit_entity_idx);
    }

    // SITL & Trace hooks
    [[nodiscard]] const oasis::core::SimulationFailureTraceRecorder* FailureTraceRecorder() const noexcept { return sitl_.FailureTraceRecorder(); }
    void RecordFailureTraceEvent(const oasis::core::FailureTraceEvent& ev) noexcept { sitl_.RecordFailureTraceEvent(ev); }
    [[nodiscard]] std::string ExportFailureTraceJson() const { return sitl_.ExportFailureTraceJson(); }

    void SetDoorLatchClosedForTest(bool closed) noexcept {
        sitl_.SetDoorLatchClosed(closed);
        AccumulateSomaticAudioNow();
    }
    [[nodiscard]] bool DoorLatchClosedForTest() const noexcept { return sitl_.DoorLatchClosed(); }
    [[nodiscard]] audio::SomaticAudioStateFrame DrainSomaticAudioFrameForTest() noexcept {
        return sitl_.DrainSomaticAudioFrame();
    }
    [[nodiscard]] oasis::uhai::OasisPhysicalObservationSnapshot CapturePhysicalObservationSnapshot() const noexcept {
        oasis::uhai::OasisPhysicalObservationSnapshot obs{};
        const auto stocks = plant_.GatherLiveParcelBoundaryStocks(world_.Grid(), !autonomy_.hens_.empty());
        const auto& roster = autonomy_.Roster();
        const auto& rack   = plant_.ThermalComputePlantTelemetry();

        obs.sim_ticks           = tick_count_;
        obs.sim_time_s          = clock_.TotalSimSeconds();
        obs.exergy_gen_uj       =
            static_cast<uint64_t>(std::llround(std::max(0.0, stocks.solar_stored_kwh) * 3'600'000'000'000.0)) +
            rack.hydronic_heat_recovered_uj;
        obs.exergy_load_uj      =
            static_cast<uint64_t>(std::llround(std::max(0.0, stocks.energy_consumed_kwh) * 3'600'000'000'000.0)) +
            rack.total_electrical_draw_uj;
        obs.water_stored_ml     = static_cast<uint64_t>(std::llround(std::max(0.0, stocks.rain_stored_liters) * 1000.0));
        obs.water_consumed_ml   = static_cast<uint64_t>(std::llround(std::max(0.0, stocks.water_consumed_liters) * 1000.0));
        obs.ergonomic_work_mg_s = static_cast<uint64_t>(roster.manual_chore_ticks) * 1000ULL;
        obs.wasm_heap_bytes     = 268'435'456ULL;

        uint64_t hash = 14695981039346656037ULL;
        auto mix = [&](uint64_t v) noexcept {
            hash ^= v;
            hash *= 1099511628211ULL;
        };
        mix(obs.sim_ticks);
        mix(obs.exergy_gen_uj);
        mix(obs.water_stored_ml);
        mix(static_cast<uint64_t>(world_.ChunkWindow().PersistedEditCount()));
        obs.world_sha256_prefix = hash;

        uint32_t kcal = 2200u + autonomy_.steward_inventory_.CountItem("item.pea_soup") * 380u +
                        autonomy_.steward_inventory_.CountItem("item.pasture_egg") * 80u +
                        autonomy_.steward_inventory_.CountItem("item.dried_peas") * 350u;
        uint32_t soil_org   = 4200u;
        uint32_t soil_moist = 3800u;
        bool     got_soil   = false;
        for (const flecs::entity e : world_.Entities()) {
            if (!e.is_alive()) {
                continue;
            }
            if (!got_soil && e.has<SoilCellRegisters>()) {
                const auto& sr = e.get<SoilCellRegisters>();
                soil_org       = sr.organic_carbon_bp;
                soil_moist     = sr.moisture_vwc_bp;
                got_soil       = true;
            }
            if (e.has<InventoryComponent>()) {
                const auto& inv = e.get<InventoryComponent>();
                kcal += inv.CountItem("item.pea_soup") * 380u +
                        inv.CountItem("item.pasture_egg") * 80u +
                        inv.CountItem("item.dried_peas") * 350u;
            }
        }

        uint32_t cargo_mg = 0u;
        for (const auto& v : roster.vehicles) {
            if (v.active != 0u) {
                cargo_mg += v.cargo_mass_mg;
            }
        }

        const uint32_t media_kb =
            (autonomy_.steward_inventory_.CountItem("item.agronomy_field_guide") +
             autonomy_.steward_inventory_.CountItem("item.homestead_blueprint_kit") +
             autonomy_.steward_inventory_.CountItem("item.offline_media_archive")) * 256u +
            autonomy_.steward_inventory_.CountItem("item.portable_storage_drive") * 512u;

        obs.food_kcal_available       = kcal;
        obs.transport_cargo_mg        = cargo_mg;
        obs.spoilage_mg               = roster.ruined_batch_count * 500'000u;
        obs.physical_media_carried_kb = media_kb;
        obs.soil_organic_bp           = soil_org;
        obs.soil_moisture_bp          = soil_moist;
        obs.min_enclosed_temp_mk      = std::max<uint32_t>(
            273'150u,
            std::min(rack.office_ambient_temp_mk, CurrentAmbientTempMilliKelvin())
        );
        const auto& sa                = sitl_.PeekSomaticAudioFrame();
        obs.peak_acoustic_cb          = sa.exterior_cb;
        obs.manual_chore_ticks        = roster.manual_chore_ticks;
        obs.free_discretionary_ticks  = roster.free_discretionary_ticks;
        obs.manual_monitoring_trips   = roster.manual_monitoring_trips;
        obs.frame_p99_us              = render_bridge_.FrameProfiler().ComputeMetrics().p99_us;
        obs.tick_alloc_delta          = 0u;
        obs.quiet_sanctuary_cb        = sa.bedroom_cb;
        obs.reserved_u16              = 0u;
        obs.resident_count            = static_cast<uint16_t>(roster.active_resident_count + 1u);
        obs.r0_guest_assisted_count   = static_cast<uint16_t>(roster.r0_guest_assisted_count);
        obs.active_burnout_count      = static_cast<uint16_t>(roster.active_burnout_count);
        obs.ergonomic_drop_count      = static_cast<uint16_t>(sitl_.HomesteadErgonomicDropCounter());
        obs.ruined_batch_count        = static_cast<uint16_t>(roster.ruined_batch_count);
        obs.sprain_event_count        = static_cast<uint16_t>(roster.sprain_event_count);
        obs.active_chunk_count        = static_cast<uint16_t>(world_.ChunkWindow().ActiveCount());
        obs.render_entity_count       = static_cast<uint16_t>(render_bridge_.Renderer()->RenderEntityStore().count);
        return obs;
    }
    [[nodiscard]] bool IsPlayerTaskLocked() const noexcept { return autonomy_.steward_autonomy_.player_task_locked; }
    [[nodiscard]] AgentDrivesComponent& MutableStewardDrivesForTest() noexcept { return autonomy_.steward_drives_; }
    [[nodiscard]] InventoryComponent& MutableStewardInventoryForTest() noexcept { return autonomy_.steward_inventory_; }
    [[nodiscard]] std::string_view InnerThought() const noexcept { return autonomy_.inner_thought_; }

    // EPIC-1 & EPIC-2 accessors
    [[nodiscard]] uint32_t CurrentAmbientTempMilliKelvin() const noexcept { return autonomy_.CurrentAmbientTempMilliKelvin(clock_); }
    void SetAmbientTempOverrideMkForTest(uint32_t temp_mk) noexcept { autonomy_.epic2_runtime_.ambient_temp_override_mk = temp_mk; }
    [[nodiscard]] uint32_t StewardFocusBp() const noexcept { return autonomy_.epic2_runtime_.focus_bp; }
    void SetStewardFocusBpForTest(uint32_t bp) noexcept { autonomy_.SetStewardFocusBpForTest(bp); }
    [[nodiscard]] const cognition::UnifiedPsychologyBundle& StewardPsychology() const noexcept { return *autonomy_.steward_psychology_; }
    [[nodiscard]] cognition::UnifiedPsychologyBundle& MutableStewardPsychologyForTest() noexcept { return *autonomy_.steward_psychology_; }
    [[nodiscard]] const cognition::StrangeMoodState& StewardStrangeMood() const noexcept { return autonomy_.strange_mood_state_; }
    [[nodiscard]] cognition::StrangeMoodState& MutableStrangeMoodForTest() noexcept { return autonomy_.strange_mood_state_; }
    void TriggerPeerNursingForTest() noexcept { autonomy_.TriggerPeerNursingForTest(); }
    void SetPeerMutualAidBpForTest(uint32_t bp) noexcept {
        plant_.RaisePeerMutualAidBpForTest(bp);
        autonomy_.peer_mutual_aid_bp_local_ = plant_.peer_mutual_aid_bp_for_test_;
    }
    void EnableStrangeMoodBaselineForTest(bool enable = true) noexcept { autonomy_.EnableStrangeMoodBaselineForTest(enable); }
    [[nodiscard]] bool TryTriggerStrangeMood(bool force_roll = false) noexcept { return autonomy_.TryTriggerStrangeMood(world_, force_roll); }
    [[nodiscard]] bool RecordTraumaMemoryForTest(
        uint32_t timestamp_s, uint16_t event_type, uint16_t subject_entity_id,
        int16_t valence_bp, uint16_t salience, uint16_t dm_x, uint16_t dm_y, uint16_t dm_z
    ) noexcept {
        return autonomy_.RecordTraumaMemoryForTest(timestamp_s, event_type, subject_entity_id, valence_bp, salience, dm_x, dm_y, dm_z);
    }
    [[nodiscard]] uint32_t MasterworkCount() const noexcept { return autonomy_.strange_mood_state_.completed_masterwork_count; }
    [[nodiscard]] bool HasMasterworkArtifact() const noexcept { return autonomy_.HasMasterworkArtifact(world_.Entities()); }
    void SetWhimGenerationEnabledForTest(bool enabled) noexcept { autonomy_.epic2_runtime_.whim_generation_enabled = enabled ? 1u : 0u; }
    [[nodiscard]] bool ColdWarmthSeekTriggered() const noexcept { return autonomy_.epic2_runtime_.cold_seek_triggered != 0u; }
    [[nodiscard]] const AdvisoryIntentionQueue& StewardAdvisoryQueue() const noexcept { return autonomy_.advisory_intention_queue_; }
    [[nodiscard]] AdvisoryIntentionQueue& MutableAdvisoryQueueForTest() noexcept { return autonomy_.advisory_intention_queue_; }
    [[nodiscard]] const AffordanceSpatialHashGrid& SpatialAffordanceGrid() const noexcept { return autonomy_.spatial_affordance_grid_; }
    [[nodiscard]] AffordanceSpatialHashGrid& MutableSpatialAffordanceGridForTest() noexcept { return autonomy_.spatial_affordance_grid_; }
    [[nodiscard]] const TaskProgressWatchdog& StewardTaskWatchdog() const noexcept { return autonomy_.task_watchdog_; }
    [[nodiscard]] TaskProgressWatchdog& MutableTaskWatchdogForTest() noexcept { return autonomy_.task_watchdog_; }
    [[nodiscard]] WorldGrid& MutableWorldGridForTest() noexcept { return world_.MutableGrid(); }
    [[nodiscard]] const HumanAutonomyMetrics& StewardAutonomyMetrics() const noexcept { return autonomy_.steward_autonomy_metrics_; }
    [[nodiscard]] const ActiveStewardTask& StewardActiveTask() const noexcept { return autonomy_.active_task_; }
    [[nodiscard]] TaskStage StewardTaskStage() const noexcept { return autonomy_.active_task_.stage; }
    [[nodiscard]] glm::vec3 StewardPos() const noexcept { return world_.StewardPos(); }
    void SetStewardPosForTest(int32_t x, int32_t y, int32_t z) noexcept {
        world_.MutableStewardPos() = glm::vec3(static_cast<float>(x), static_cast<float>(y), static_cast<float>(z));
    }

    // Render / Camera / Overlay / DOM focus
    [[nodiscard]] uint32_t PeripheralStepCap() const noexcept { return render_bridge_.peripheral_step_cap_; }
    [[nodiscard]] const oasis::core::profiling::FrameBudgetProfiler& FrameProfiler() const noexcept { return render_bridge_.FrameProfiler(); }
    [[nodiscard]] oasis::core::profiling::FrameBudgetMetrics FrameBudgetMetrics() const noexcept {
        return render_bridge_.MutableFrameProfiler() ? render_bridge_.FrameProfiler().ComputeMetrics() : oasis::core::profiling::FrameBudgetMetrics{};
    }
    [[nodiscard]] oasis::core::profiling::FramePhaseTimingsUs RecordFrameBudgetSampleForTest(
        uint32_t prep_us, uint32_t dda_us, uint32_t pbr_us, uint32_t overlays_us
    ) noexcept {
        oasis::core::profiling::FramePhaseTimingsUs t{prep_us, dda_us, pbr_us, overlays_us, prep_us + dda_us + pbr_us + overlays_us};
        if (auto* prof = render_bridge_.MutableFrameProfiler()) {
            prof->RecordFrame(t);
            render_bridge_.peripheral_step_cap_ = prof->CurrentPeripheralStepCap();
            return prof->LatestSample();
        }
        return t;
    }
    [[nodiscard]] oasis::core::profiling::FrameBudgetMetrics ProfileHeadlessFramesForTest(uint32_t frame_count = 1'000u) {
        auto* prof = render_bridge_.MutableFrameProfiler();
        if (prof == nullptr) {
            return oasis::core::profiling::FrameBudgetMetrics{};
        }
        for (uint32_t i = 0u; i < frame_count; ++i) {
            oasis::core::profiling::FramePhaseTimingsUs timings{};
            render_bridge_.MutableRenderer().RenderFrame(1.0f / 60.0f, &timings);
            prof->RecordFrame(timings);
            render_bridge_.peripheral_step_cap_ = prof->CurrentPeripheralStepCap();
        }
        return prof->ComputeMetrics();
    }
    [[nodiscard]] uint32_t CameraProjectionMode() const noexcept { return render_bridge_.Renderer()->CameraProjectionMode(); }
    [[nodiscard]] uint32_t TargetCameraProjectionMode() const noexcept { return render_bridge_.Renderer()->TargetCameraProjectionMode(); }
    [[nodiscard]] bool IsCameraTransitioning() const noexcept { return render_bridge_.Renderer()->IsCameraTransitioning(); }
    void SetCameraProjectionModeForTest(uint32_t mode) noexcept {
        render_bridge_.MutableRenderer().SetCameraProjectionMode(mode);
        render_bridge_.MutableRenderer().UpdateCameraMatrices(0.45f);
    }
    void AdvanceRendererCameraForTest(float dt_sec) noexcept { render_bridge_.MutableRenderer().UpdateCameraMatrices(dt_sec); }
    void SetDomInputFocusedForTest(bool focused) noexcept { render_bridge_.dom_input_focused_ = focused; }
    [[nodiscard]] bool DomInputFocused() const noexcept { return render_bridge_.dom_input_focused_; }
    [[nodiscard]] const HomesteadGameLoopState& GameLoopState() const noexcept { return autonomy_.GameLoop(); }
    [[nodiscard]] const PhysicalPlantSubsystem& PlantStateForTest() const noexcept { return plant_; }
    [[nodiscard]] const render::WebGpuRenderer* RendererForTest() const noexcept { return render_bridge_.Renderer(); }
    [[nodiscard]] const WorldStreamingSubsystem& WorldStateForTest() const noexcept { return world_; }
    void DispatchUiCommandJsonForTest(std::string_view cmd_json) {
        render_bridge_.DispatchBrowserCommandJson(world_, plant_, sitl_, autonomy_, clock_, ecs_, registry_, tick_count_, cmd_json);
    }
    [[nodiscard]] std::string BuildRightClickContextMenuJsonForTest(int32_t vx, int32_t vy, int32_t vz, uint16_t material_id = 0u) {
        render::WorldRaycastHit hit{};
        hit.vx          = vx;
        hit.vy          = vy;
        hit.vz          = vz;
        hit.material_id = (material_id != 0u) ? material_id : world_.Grid().GetVoxel(vx, vy, vz);
        hit.hit         = true;
        return render_bridge_.HandleRightClickVoxelContextMenu(world_, plant_, autonomy_, clock_, registry_, 0, 0, hit);
    }
    template <size_t MaxSegments>
    [[nodiscard]] uint32_t BuildCadastralOverlaySegments(std::array<render::CadastralOverlaySegment, MaxSegments>& out_segments) const noexcept {
        return render_bridge_.Renderer()->BuildCadastralOverlaySegments(world_.Grid(), out_segments);
    }
    void ToggleOverlayKey(uint32_t mode) noexcept { render_bridge_.ToggleOverlayKey(mode); }
    void SetOverlayModeForTest(uint32_t mode) noexcept { render_bridge_.MutableRenderer().SetOverlayMode(std::min(mode, 4u)); }
    [[nodiscard]] uint32_t OverlayMode() const noexcept { return render_bridge_.Renderer()->OverlayMode(); }
    void SetDesignatorPaintMode(bool active, uint16_t action_id = 0u) noexcept { render_bridge_.SetDesignatorPaintMode(active, action_id); }
    [[nodiscard]] bool DesignatorPaintModeActive() const noexcept { return render_bridge_.designator_paint_mode_; }
    void HandleKeyDownForTest(SDL_Keycode sym) noexcept { render_bridge_.HandleKeyDownEvent(clock_, sym); }
    [[nodiscard]] bool CommitDesignationVolumeForTest(glm::ivec3 start, glm::ivec3 end) {
        return render_bridge_.CommitDesignationDrag(sitl_, autonomy_, start, end);
    }
    [[nodiscard]] const oasis::uhai::SpatialIntentPayload& LastDispatchedSpatialIntent() const noexcept { return sitl_.LastDispatchedSpatialIntent(); }
    [[nodiscard]] uint32_t DispatchedSpatialIntentCount() const noexcept { return sitl_.DispatchedSpatialIntentCount(); }
    [[nodiscard]] bool PopDispatchedSpatialIntentForTest(oasis::uhai::SpatialIntentPayload& out) { return sitl_.PopDispatchedSpatialIntent(out); }

    // Electrical, Boundary, ChunkWindow & Reclamation hooks
    [[nodiscard]] oasis::core::electrical::ElectricalSorSolver& MutableElectricalSolverForTest() noexcept { return plant_.MutableElectricalSolver(); }
    [[nodiscard]] const oasis::core::electrical::ElectricalSorSolver& ElectricalSolver() const noexcept { return plant_.ElectricalSolver(); }
    [[nodiscard]] const oasis::core::electrical::SorSolveResult& LastElectricalSolveResult() const noexcept { return plant_.LastElectricalSolveResult(); }
    [[nodiscard]] oasis::core::electrical::SorSolveResult EvaluateHomesteadMicrogrid(double solar_bus_v = 48.0) noexcept {
        return plant_.EvaluateHomesteadMicrogrid(solar_bus_v);
    }
    [[nodiscard]] const oasis::ActiveSectorChunkWindow& ChunkWindow() const noexcept { return world_.ChunkWindow(); }
    [[nodiscard]] oasis::ActiveSectorChunkWindow& MutableChunkWindowForTest() noexcept { return world_.MutableChunkWindow(); }
    void UpdateChunkWindowFocusForTest(int32_t cx, int32_t cz) noexcept {
        world_.UpdateChunkWindowFocusForCoords(cx, cz);
        render_bridge_.MutableRenderer().RefreshChunkWindowMeta(1u);
    }
    [[nodiscard]] oasis::boundary::ParcelBoundaryStocks GatherLiveParcelBoundaryStocks() const noexcept {
        return plant_.GatherLiveParcelBoundaryStocks(world_.Grid(), !autonomy_.hens_.empty());
    }
    void SetParcelBoundaryStockOverridesForTest(const oasis::boundary::ParcelBoundaryStocks& s) noexcept { plant_.SetParcelBoundaryStockOverridesForTest(s); }
    void ClearParcelBoundaryStockOverridesForTest() noexcept { plant_.ClearParcelBoundaryStockOverridesForTest(); }
    [[nodiscard]] oasis::boundary::BoundaryAttenuationSnapshot EvaluateLiveBoundaryAttenuation() noexcept {
        return plant_.EvaluateLiveBoundaryAttenuation(world_.Grid(), !autonomy_.hens_.empty());
    }
    [[nodiscard]] const oasis::boundary::BoundaryAttenuationSnapshot& LastBoundaryAttenuation() const noexcept { return plant_.LastBoundaryAttenuation(); }
    [[nodiscard]] const oasis::boundary::BoundaryInterfaceComponent& BoundaryInterface() const noexcept { return plant_.BoundaryInterface(); }
    [[nodiscard]] BiomeProfileKind ActiveBiomeProfile() const noexcept { return world_.ActiveBiomeProfile(); }
    [[nodiscard]] BiomeProfileSpec ActiveBiomeSpec() const noexcept { return GetBiomeProfileSpec(world_.ActiveBiomeProfile()); }
    void SwitchBiomeProfile(BiomeProfileKind kind, bool seed_entities = true) {
        world_.RebuildWorldForBiomeProfile(
            kind, world_.ProceduralModeActive(), seed_entities, config_.map_path,
            ecs_, registry_, autonomy_.CurrentAmbientTempMilliKelvin(clock_),
            plant_.active_cultivar_code_, autonomy_.steward_agronomy_skill_tier_,
            autonomy_.spatial_affordance_grid_, render_bridge_.Renderer()
        );
        plant_.ResetOnWorldRebuild(kind);
        plant_.RefreshVirtualPinBusEndpoints(world_.MutableEntities());
        autonomy_.ResetOnWorldRebuild(
            world_, ecs_, registry_, autonomy_.CurrentAmbientTempMilliKelvin(clock_),
            plant_.active_cultivar_code_, seed_entities
        );
        if (!plant_.boundary_stock_override_active_) {
            (void)EvaluateLiveBoundaryAttenuation();
        }
    }
    [[nodiscard]] oasis::core::reclamation::BridgeConnectOutcome ConnectTransformerBridgeForTest(
        bool upstream_disconnect_verified, bool equipment_grounded, bool wet_environment
    ) noexcept {
        return plant_.ConnectTransformerBridgeForTest(
            upstream_disconnect_verified, equipment_grounded, wet_environment,
            autonomy_.steward_stress_bp_, autonomy_.steward_drives_, autonomy_.inner_thought_
        );
    }
    void StepTransformerThermalForTest(uint32_t draw_ma, uint32_t sim_dt_s) noexcept { plant_.StepTransformerThermalForTest(draw_ma, sim_dt_s); }
    [[nodiscard]] const oasis::core::reclamation::TransformerReclamationState& TransformerState() const noexcept { return plant_.TransformerState(); }
    [[nodiscard]] bool ExcavateWaterMainTrenchForTest(int32_t x, int32_t z) {
        return plant_.ExcavateWaterMainTrenchForTest(world_.MutableGrid(), render_bridge_.Renderer(), x, z);
    }
    [[nodiscard]] bool InstallWaterSaddleValveForTest(uint32_t regulated_psi, uint32_t flow_lpm) noexcept {
        return plant_.InstallWaterSaddleValveForTest(regulated_psi, flow_lpm);
    }
    void InstallBiocharSwaleForTest(bool enabled = true) noexcept { plant_.InstallBiocharSwaleForTest(enabled); }
    [[nodiscard]] oasis::core::reclamation::WaterMainHydraulicsOutcome StepWaterMainAndStormwaterForTest(
        uint32_t requested_flow_lpm, uint32_t sim_dt_s, uint32_t stormwater_runoff_ml = 0u
    ) noexcept {
        return plant_.StepWaterMainAndStormwaterForTest(world_.MutableEntities(), requested_flow_lpm, sim_dt_s, stormwater_runoff_ml);
    }
    [[nodiscard]] oasis::core::reclamation::DarkFiberSpliceTelemetry SpliceDarkFiberForTest(
        uint32_t measured_otdr_loss_mb, uint32_t optical_rtt_us
    ) noexcept {
        return plant_.SpliceDarkFiberForTest(
            measured_otdr_loss_mb, optical_rtt_us, sitl_,
            render_bridge_.Renderer() ? render_bridge_.Renderer()->FrameCount() : tick_count_,
            clock_.TotalSimSeconds(), autonomy_.steward_stress_bp_, static_cast<uint8_t>(world_.ActiveBiomeProfile())
        );
    }
    [[nodiscard]] const oasis::core::reclamation::WaterAndFiberReclamationState& WaterAndFiberState() const noexcept { return plant_.WaterAndFiberState(); }
    [[nodiscard]] const oasis::uhai::UhaiTelemetryChannel* TelemetryChannelForTest() const noexcept { return sitl_.TelemetryChannel(); }
    [[nodiscard]] bool PopTelemetrySampleForTest(oasis::uhai::TelemetrySample& out) noexcept { return sitl_.PopTelemetrySample(out); }
    [[nodiscard]] bool SpawnRaisedGardenBedForTest(int32_t x, int32_t z) {
        if (!world_.Grid().InBounds(x, 1, z)) {
            return false;
        }
        (void)world_.MutableGrid().SetVoxel(x, 1, z, MAT_TILLED_GARDEN_SOIL);
        const std::string bed_id = "entity.garden_bed_test_" + std::to_string(++plant_.built_bed_count_);
        (void)world_.SpawnSingleEntity(
            PlacedEntitySeed{bed_id, "arch.raised_garden_bed", "zone.fenced_backyard", "", x, 1, z, 0u, MAT_TILLED_GARDEN_SOIL, false},
            ecs_, registry_, autonomy_.CurrentAmbientTempMilliKelvin(clock_),
            plant_.active_cultivar_code_, autonomy_.steward_agronomy_skill_tier_, autonomy_.spatial_affordance_grid_
        );
        return true;
    }
    [[nodiscard]] GardenBedHealthState PrimaryGardenBedHealthForTest() const noexcept {
        for (flecs::entity e : world_.Entities()) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>() &&
                e.get<EntitySpatialMetaComponent>().archetype_id == "arch.raised_garden_bed" &&
                e.has<GardenBedHealthState>()) {
                return e.get<GardenBedHealthState>();
            }
        }
        return GardenBedHealthState{};
    }
    [[nodiscard]] oasis::core::reclamation::UrbaniteQuarryResult QuarryUrbaniteVoxelForTest(int32_t x, int32_t y, int32_t z, bool mask) {
        return plant_.QuarryUrbaniteVoxelForTest(world_.MutableGrid(), render_bridge_.Renderer(), autonomy_.steward_inventory_, autonomy_.steward_drives_, autonomy_.inner_thought_, x, y, z, mask);
    }
    [[nodiscard]] bool PlaceUrbaniteVoxelForTest(int32_t x, int32_t y, int32_t z, oasis::core::reclamation::UrbaniteStructureKind kind) {
        return plant_.PlaceUrbaniteVoxelForTest(world_.MutableGrid(), render_bridge_.Renderer(), autonomy_.steward_inventory_, autonomy_.inner_thought_, x, y, z, kind);
    }
    [[nodiscard]] const oasis::core::reclamation::UrbaniteQuarryingState& UrbaniteQuarryState() const noexcept { return plant_.UrbaniteQuarryState(); }
    [[nodiscard]] oasis::core::federation::DistanceBoundingResult VerifyPeerDistanceBoundForTest(
        uint64_t rtt_ns, uint64_t delay_ns = oasis::core::federation::kMaxHardwareDelayNs
    ) noexcept {
        return plant_.VerifyPeerDistanceBoundForTest(rtt_ns, delay_ns);
    }
    [[nodiscard]] const oasis::core::federation::DistanceBoundingResult& LastDistanceBoundingResult() const noexcept { return plant_.LastDistanceBoundingResult(); }
    [[nodiscard]] oasis::core::federation::FederationConsolidationResult RatifyMutualAidFederationForTest(
        double area, uint32_t citizens, int32_t border_x = 25, int32_t z_min = 2, int32_t z_max = 14
    ) {
        const auto res = plant_.RatifyMutualAidFederationForTest(world_.MutableGrid(), render_bridge_.Renderer(), !autonomy_.hens_.empty(), area, citizens, border_x, z_min, z_max);
        autonomy_.peer_mutual_aid_bp_local_ = plant_.peer_mutual_aid_bp_for_test_;
        return res;
    }
    [[nodiscard]] const oasis::core::federation::FederationConsolidationResult& FederationConsolidation() const noexcept { return plant_.FederationConsolidation(); }

    // Thermal Compute Plant, SimL2 Fabric, Legacy Stochastic Fog & Socratic/Autonomy forwarders
    void SetScenarioZeroCiBatchActiveForTest(bool active) noexcept { plant_.SetScenarioZeroCiBatchActiveForTest(active); }
    void SetScenarioZeroOfficeTempMkForTest(uint32_t temp_mk) noexcept { plant_.SetScenarioZeroOfficeTempMkForTest(temp_mk); }
    void StepScenarioZeroRackForTest(uint32_t sim_dt_ms) noexcept { plant_.StepThermalComputePlantLoop(sim_dt_ms); }
    [[nodiscard]] const ThermalComputePlantState& ThermalComputePlantTelemetry() const noexcept { return plant_.ThermalComputePlantTelemetry(); }
    [[nodiscard]] const ScenarioZeroRackState& ScenarioZeroRackTelemetry() const noexcept { return plant_.ScenarioZeroRackTelemetry(); }
    [[nodiscard]] const domains::HydronicThermalNetwork& HydronicNetwork() const noexcept { return plant_.HydronicNetwork(); }
    [[nodiscard]] domains::HydronicThermalNetwork& MutableHydronicNetwork() noexcept { return plant_.MutableHydronicNetwork(); }
    [[nodiscard]] const domains::ElectricalCircuitSolver& CircuitSolver() const noexcept { return plant_.CircuitSolver(); }
    [[nodiscard]] domains::ElectricalCircuitSolver& MutableCircuitSolver() noexcept { return plant_.MutableCircuitSolver(); }
    [[nodiscard]] const PersonalSynthesisAnchorL1b& PersonalSynthesisAnchor() const noexcept { return autonomy_.PersonalSynthesisAnchor(); }
    [[nodiscard]] int32_t SpawnStreetArrival(
        ArrivalPathwayKind pathway,
        std::string_view   display_name,
        int32_t            portal_x_mm,
        int32_t            portal_z_mm,
        int32_t            bed_x_mm,
        int32_t            bed_z_mm,
        uint32_t           assistive_gear_flags = 0u
    ) noexcept {
        return autonomy_.SpawnStreetArrival(pathway, display_name, portal_x_mm, portal_z_mm, bed_x_mm, bed_z_mm, assistive_gear_flags);
    }
    [[nodiscard]] bool GrantUnconditionalHospitality(size_t resident_idx, uint64_t latency_ms = 250ULL, bool grant_meal = true) noexcept {
        return autonomy_.GrantUnconditionalHospitality(resident_idx, latency_ms, grant_meal);
    }
    [[nodiscard]] bool RegisterCompanionAnimal(size_t slot_idx, CompanionSpecies species, std::string_view name, int32_t bed_x_mm, int32_t bed_z_mm) noexcept {
        return autonomy_.RegisterCompanionAnimal(slot_idx, species, name, bed_x_mm, bed_z_mm);
    }
    [[nodiscard]] bool TriggerCompanionSomaticCalm(size_t companion_idx, size_t resident_idx = 0u) noexcept {
        const bool ok = autonomy_.TriggerCompanionSomaticCalm(companion_idx, resident_idx);
        if (ok) {
            AccumulateSomaticAudioNow();
        }
        return ok;
    }
    [[nodiscard]] bool TriggerCompanionReliefCareWalk(size_t companion_idx, int32_t tx_mm, int32_t tz_mm) noexcept {
        return autonomy_.TriggerCompanionReliefCareWalk(companion_idx, tx_mm, tz_mm);
    }
    [[nodiscard]] const l2_sim::SimL2Fabric& SimL2() const noexcept { return plant_.SimL2(); }
    [[nodiscard]] l2_sim::SimL2Fabric& MutableSimL2() noexcept { return plant_.MutableSimL2(); }
    [[nodiscard]] const world::LegacyStochasticFogEngine& LegacyFog() const noexcept { return plant_.LegacyFog(); }
    [[nodiscard]] world::LegacyStochasticFogEngine& MutableLegacyFog() noexcept { return plant_.MutableLegacyFog(); }
    [[nodiscard]] const std::vector<GridCoord>& AutonomyWalkPath() const noexcept { return autonomy_.autonomy_walk_path_; }
    bool RegisterSpatialThermalEmitter(uint64_t uid, int32_t x_mm, int32_t y_mm, int32_t z_mm, int32_t sx, int32_t sy, int32_t sz, uint32_t mk = kDefaultThermalHeaterMk) noexcept {
        AffordanceDescriptor d{};
        d.affordance_hash    = ai::HashAffordanceId("aff.seek_warmth");
        d.entity_uid         = uid;
        d.caloric_cost_uj    = 120'000LL;
        d.transform          = AffordanceSpatialTransformMm{x_mm, y_mm, z_mm, sx, sy, sz};
        d.valence_bp         = 2200;
        d.warmth_emission_mk = mk;
        d.utility_base_bp    = 9200u;
        d.category_mask      = AffordanceCategoryMask::THERMAL_WARMTH | AffordanceCategoryMask::RESTORATIVE;
        d.occupied           = 1u;
        return autonomy_.spatial_affordance_grid_.InsertOrUpdate(d);
    }
    bool EnqueuePlayerAdvisoryChore(
        std::string_view aff_id, std::string_view label, std::string_view target_id,
        int32_t tx, int32_t ty, int32_t tz, uint32_t utility_bp = 6000u, uint32_t nudge_bp = ai::kDefaultPlayerNudgeBp
    ) noexcept {
        return autonomy_.advisory_intention_queue_.EnqueueAdvisory(aff_id, label, target_id, tx, ty, tz, nudge_bp, utility_bp);
    }
    bool DispatchNextAdvisoryOrWhimIfIdle() noexcept {
        return autonomy_.DispatchNextAdvisoryOrWhimIfIdle(world_, plant_, sitl_, clock_, registry_, tick_count_);
    }
    [[nodiscard]] static QualitativeReadinessCue FormatQualitativeReadinessCue(const ai::SocraticActionContext& ctx) noexcept {
        return ResidentAutonomySubsystem::FormatQualitativeReadinessCue(ctx);
    }
    [[nodiscard]] static constexpr std::string_view FormatDiegeticSocraticThoughtView(const ai::SocraticResolutionOutcome& out) noexcept {
        return ResidentAutonomySubsystem::FormatDiegeticSocraticThoughtView(out);
    }
    [[nodiscard]] static std::string FormatDiegeticSocraticThought(const ai::SocraticResolutionOutcome& out, std::string_view label) {
        return ResidentAutonomySubsystem::FormatDiegeticSocraticThought(out, label);
    }
    [[nodiscard]] const ContentRegistry& Registry() const noexcept { return registry_; }
    void StepSimulationForTest(uint32_t sim_dt_ms) { StepSimulationSubsystems(sim_dt_ms); }
    void ApplyCompletedAffordanceForTest() {
        autonomy_.ApplyCompletedAffordanceEffects(world_, plant_, sitl_, clock_, ecs_, registry_, render_bridge_.Renderer(), tick_count_);
    }
    [[nodiscard]] ResolvedHaulRequirement EvaluateAffordanceHaulRequirement(
        const AffordanceDef& aff, int32_t target_x, int32_t target_z, bool build_ui_note = true
    ) const {
        return autonomy_.EvaluateAffordanceHaulRequirement(world_, registry_, aff, target_x, target_z, build_ui_note);
    }
    [[nodiscard]] ai::SocraticActionContext BuildStewardSocraticContext(
        std::string_view aff_id, const AffordanceDef& aff, const ResolvedHaulRequirement& haul_req, uint32_t nudge_bp = ai::kDefaultPlayerNudgeBp
    ) const noexcept {
        return autonomy_.BuildStewardSocraticContext(clock_, plant_, aff_id, aff, haul_req, nudge_bp);
    }
    [[nodiscard]] ai::SocraticResolutionOutcome EvaluatePlayerNudge(
        std::string_view aff_id, const AffordanceDef& aff, const ResolvedHaulRequirement& haul_req, uint32_t nudge_bp = ai::kDefaultPlayerNudgeBp
    ) noexcept {
        return autonomy_.EvaluatePlayerNudge(clock_, plant_, aff_id, aff, haul_req, nudge_bp);
    }
    bool StartAffordanceExecution(std::string_view aff_id, std::string_view target_id, int32_t vx, int32_t vy, int32_t vz) {
        return autonomy_.StartAffordanceExecution(
            world_, plant_, sitl_, clock_, registry_, aff_id, target_id, vx, vy, vz, tick_count_,
            render_bridge_.FindActiveBpmnTaskForAffordance(aff_id)
        );
    }

private:
    void RebuildWorldFromMapProvider(bool use_procedural) {
        SwitchBiomeProfile(world_.ActiveBiomeProfile(), true);
        (void)use_procedural;
    }

    void StepSimulationSubsystems(uint32_t sim_dt_ms) {
        autonomy_.StepSubsystems(
            world_, plant_, sitl_, clock_, ecs_, registry_, render_bridge_.Renderer(),
            tick_count_, render_bridge_.peripheral_step_cap_, sim_dt_ms
        );
        plant_.MutableLegacyFog().UpdateElectricalAndSanctuarySovereignty(
            plant_.CircuitSolver().ElectricalHeadroomBp(),
            plant_.CircuitSolver().FleetOpenSpecBp(),
            2u,
            autonomy_.Roster().r0_guest_assisted_count
        );
        AccumulateSomaticAudioNow();
    }

    void AccumulateSomaticAudioNow() noexcept {
        const auto     cal    = clock_.CurrentCalendar();
        const auto&    roster = autonomy_.Roster();
        const uint32_t temp_mk = CurrentAmbientTempMilliKelvin();
        bool           calm   = false;
        for (const auto& c : roster.companions) {
            if (c.active != 0u && c.calm_aura_remaining_sim_s > 0u) {
                calm = true;
                break;
            }
        }
        bool breaker_open = plant_.AnyElectricalBreakerTripped();
        bool truck_near   = false;
        for (const auto& v : roster.vehicles) {
            if (v.active == 0u) {
                continue;
            }
            if (v.faraday_switch_open != 0u) {
                breaker_open = true;
            }
            if (v.entity_kind == 7u && v.pos_x_mm > -16'000 && v.pos_x_mm < 32'000) {
                truck_near = true;
            }
        }
        const uint16_t exterior_cb = truck_near ? 680u : 480u;
        const uint16_t bedroom_cb  = sitl_.DoorLatchClosed() ? 220u : 380u;
        const uint8_t  hearth_q8   = plant_.ThermalComputePlantTelemetry().active_ci_batch_running ? 200u : 48u;
        const uint8_t  flow_q8     = (water_flow_q8_cached_hint()) ? 160u : 64u;
        const uint8_t  work_cue    = (autonomy_.active_task_.stage != TaskStage::IDLE) ? 1u : 0u;
        const uint8_t  shiver      = (temp_mk < 285'150u) ? 1u : 0u;

        sitl_.AccumulateSomaticAudioTick(
            tick_count_,
            cal.hour,
            clock_.WarpMultiplier(),
            exterior_cb,
            bedroom_cb,
            static_cast<uint16_t>(std::min<uint32_t>(10000u, autonomy_.steward_stress_bp_)),
            hearth_q8,
            flow_q8,
            work_cue,
            shiver,
            roster.scorch_smoke_remaining_s,
            roster.work_bee_session_count,
            roster.manual_montage_count,
            roster.active_burnout_count,
            calm,
            breaker_open,
            truck_near,
            false
        );
    }

    [[nodiscard]] bool water_flow_q8_cached_hint() const noexcept {
        const auto& wf = plant_.WaterAndFiberState();
        return wf.saddle_flow_lpm > 0u || wf.filtered_runoff_ml > 0ULL;
    }

    OasisAppConfig            config_{};
    SimulationClock           clock_{};
    uint64_t                  tick_count_{0ULL};
    ContentRegistry           registry_{};
    flecs::world              ecs_{};
    SitlObservationSubsystem  sitl_{};
    WorldStreamingSubsystem   world_{};
    PhysicalPlantSubsystem    plant_{};
    ResidentAutonomySubsystem autonomy_{};
    RenderSyncAndHudBridge    render_bridge_{};
    bool                      running_{false};
    [[maybe_unused]] uint8_t  app_pad_[7]{0u, 0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert((sizeof(OasisApplication) % 8u) == 0u && alignof(OasisApplication) == 8u);

} // namespace oasis::engine::app
