#pragma once

#include <chrono>
#include <cstdint>
#include <memory>
#include <string>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <glm/glm.hpp>
#include "../../core/simulation_trace_recorder.hpp"
#include "../../uhai/uhai_ring_buffer.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/app/oasis_app_types.hpp"
#include "engine/audio/somatic_audio_frame.hpp"
#include "uhai/oasis_physical_observation.hpp"

namespace oasis::engine::app {

class alignas(8) SitlObservationSubsystem {
public:
    void Construct(bool headless_ci) {
        telemetry_channel_ = std::make_unique<oasis::uhai::UhaiTelemetryChannel>(
            oasis::uhai::UhaiTelemetryChannel::ChannelMode::Producer
        );
        spatial_intent_channel_ = std::make_unique<oasis::uhai::UhaiSpatialIntentChannel>(
            headless_ci
                ? oasis::uhai::UhaiSpatialIntentChannel::ChannelMode::VirtualInMemory
                : oasis::uhai::UhaiSpatialIntentChannel::ChannelMode::Producer
        );
        trace_recorder_ = std::make_unique<oasis::core::SimulationFailureTraceRecorder>();
    }

    void Initialize() {
        if (!trace_recorder_) {
            trace_recorder_ = std::make_unique<oasis::core::SimulationFailureTraceRecorder>();
        }
        trace_recorder_->Clear();
        homestead_ergonomic_drop_counter_ = 0u;
        dispatched_spatial_intent_count_  = 0u;
        sigma_drudgery_quest_triggered_   = false;
        last_dispatched_spatial_intent_   = oasis::uhai::SpatialIntentPayload{};
    }

    // D-5 homestead-wide ergonomic drop tracking: sets offline workbench jig unlock once >= 3 drops occur (0 L6 apps).
    [[nodiscard]] bool RecordHomesteadDrudgeryDrop(
        ai::AgentArchetypeKind kind,
        uint16_t               override_flags,
        uint64_t               tick_count,
        uint64_t               sim_time_s
    ) noexcept {
        if (ai::ShouldIncrementHomesteadDrudgeryCounter(kind, override_flags)) {
            ++homestead_ergonomic_drop_counter_;
            if (homestead_ergonomic_drop_counter_ >= 3u) {
                sigma_drudgery_quest_triggered_ = true;
                if (trace_recorder_) {
                    trace_recorder_->RecordChoreRotationCollapse(
                        tick_count,
                        sim_time_s,
                        homestead_ergonomic_drop_counter_,
                        3u,
                        1u
                    );
                }
                return true;
            }
        }
        return false;
    }

    void RecordFailureTraceEvent(const oasis::core::FailureTraceEvent& ev) noexcept {
        if (trace_recorder_) {
            trace_recorder_->RecordFailure(ev);
        }
    }

    [[nodiscard]] const oasis::core::SimulationFailureTraceRecorder* FailureTraceRecorder() const noexcept {
        return trace_recorder_.get();
    }

    [[nodiscard]] std::string ExportFailureTraceJson() const {
        if (!trace_recorder_) {
            return "{}";
        }
        return trace_recorder_->ExportTraceJson();
    }

    [[nodiscard]] bool PushSpatialIntent(const oasis::uhai::SpatialIntentPayload& payload) noexcept {
        if (!spatial_intent_channel_ || !spatial_intent_channel_->IsValid()) {
            return false;
        }
        if (!spatial_intent_channel_->Push(payload)) {
            return false;
        }
        last_dispatched_spatial_intent_ = payload;
        ++dispatched_spatial_intent_count_;
        return true;
    }

    void PushUhaiTelemetrySample(
        uint64_t frame_count,
        uint32_t leisure_bp,
        uint32_t autonomy_transitions,
        uint8_t  biome_id,
        uint32_t override_memory_slot_count = 0u,
        uint8_t  quality_flags              = oasis::uhai::QUALITY_SIMULATED,
        uint64_t explicit_timestamp_ns      = 0ULL
    ) noexcept {
        if (!telemetry_channel_ || !telemetry_channel_->IsValid()) {
            return;
        }
        oasis::uhai::TelemetrySample sample{};
        sample.frame_count = frame_count;
        sample.timestamp_ns = (explicit_timestamp_ns > 0ULL)
            ? explicit_timestamp_ns
            : static_cast<uint64_t>(
                  std::chrono::duration_cast<std::chrono::nanoseconds>(
                      std::chrono::steady_clock::now().time_since_epoch()
                  ).count()
              );
        const int64_t raw_leisure_bp = static_cast<int64_t>(leisure_bp);
        const int64_t clamped_leisure_bp =
            (raw_leisure_bp < 0LL) ? 0LL : ((raw_leisure_bp > 10'000LL) ? 10'000LL : raw_leisure_bp);
        sample.sample_rate_mhz       = 60'000LL;
        sample.homeostatic_strain_bp = 10'000LL - clamped_leisure_bp;
        sample.memory_slot_count =
            (override_memory_slot_count > 0u) ? override_memory_slot_count : autonomy_transitions;
        sample.biome_id      = biome_id;
        sample.quality_flags = quality_flags;
        (void)telemetry_channel_->Push(sample);
    }

    [[nodiscard]] const oasis::uhai::UhaiTelemetryChannel* TelemetryChannel() const noexcept {
        return telemetry_channel_.get();
    }
    [[nodiscard]] oasis::uhai::UhaiTelemetryChannel* MutableTelemetryChannel() noexcept {
        return telemetry_channel_.get();
    }
    [[nodiscard]] bool PopTelemetrySample(oasis::uhai::TelemetrySample& out) noexcept {
        return telemetry_channel_ && telemetry_channel_->Pop(out);
    }
    [[nodiscard]] bool PopDispatchedSpatialIntent(oasis::uhai::SpatialIntentPayload& out) noexcept {
        return spatial_intent_channel_ && spatial_intent_channel_->Pop(out);
    }
    [[nodiscard]] const oasis::uhai::SpatialIntentPayload& LastDispatchedSpatialIntent() const noexcept {
        return last_dispatched_spatial_intent_;
    }
    [[nodiscard]] uint32_t DispatchedSpatialIntentCount() const noexcept {
        return dispatched_spatial_intent_count_;
    }
    [[nodiscard]] uint32_t HomesteadErgonomicDropCounter() const noexcept {
        return homestead_ergonomic_drop_counter_;
    }
    [[nodiscard]] bool SigmaDrudgeryQuestTriggered() const noexcept {
        return sigma_drudgery_quest_triggered_;
    }

    void SetDoorLatchClosed(bool closed) noexcept {
        door_latch_closed_ = closed ? 1u : 0u;
    }

    [[nodiscard]] bool DoorLatchClosed() const noexcept {
        return door_latch_closed_ != 0u;
    }

    void AccumulateSomaticAudioTick(
        uint64_t sim_tick,
        uint8_t  day_hour,
        uint8_t  warp_mult,
        uint16_t exterior_cb,
        uint16_t bedroom_cb,
        uint16_t dependency_ratio_bp,
        uint8_t  hearth_q8,
        uint8_t  water_flow_q8,
        uint8_t  work_cue_kind,
        uint8_t  shiver_active,
        uint32_t scorch_s,
        uint32_t work_bee_count,
        uint32_t montage_count,
        uint32_t burnout_count,
        bool     companion_calm_active,
        bool     breaker_open,
        bool     truck_near,
        bool     bowl_downshift_trigger
    ) noexcept {
        somatic_audio_.AccumulateTick(
            sim_tick,
            day_hour,
            warp_mult,
            door_latch_closed_,
            exterior_cb,
            bedroom_cb,
            dependency_ratio_bp,
            hearth_q8,
            water_flow_q8,
            work_cue_kind,
            shiver_active,
            scorch_s,
            work_bee_count,
            montage_count,
            burnout_count,
            homestead_ergonomic_drop_counter_,
            companion_calm_active,
            breaker_open,
            truck_near,
            bowl_downshift_trigger
        );
    }

    [[nodiscard]] audio::SomaticAudioStateFrame DrainSomaticAudioFrame() noexcept {
        return somatic_audio_.DrainFrame();
    }

    [[nodiscard]] const audio::SomaticAudioStateFrame& PeekSomaticAudioFrame() const noexcept {
        return somatic_audio_.latest;
    }

private:
    oasis::uhai::SpatialIntentPayload                                last_dispatched_spatial_intent_{};
    std::unique_ptr<oasis::uhai::UhaiTelemetryChannel>               telemetry_channel_{};
    std::unique_ptr<oasis::uhai::UhaiSpatialIntentChannel>           spatial_intent_channel_{};
    std::unique_ptr<oasis::core::SimulationFailureTraceRecorder>     trace_recorder_{};
    audio::SomaticAudioAccumulator                                   somatic_audio_{};
#if SIZE_MAX == 0xFFFFFFFFu
    [[maybe_unused]] uint32_t                                        wasm_ptr_pad_{0u};
#endif
    uint32_t                                                         homestead_ergonomic_drop_counter_{0u};
    uint32_t                                                         dispatched_spatial_intent_count_{0u};
    bool                                                             sigma_drudgery_quest_triggered_{false};
    uint8_t                                                          door_latch_closed_{1u};
    [[maybe_unused]] uint8_t                                         pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert((sizeof(SitlObservationSubsystem) % 8u) == 0u && alignof(SitlObservationSubsystem) == 8u);

} // namespace oasis::engine::app
