#pragma once

#include <algorithm>
#include <cstdint>
#include <type_traits>

namespace oasis::engine::audio {

// ============================================================================
// Layer 1b-Only Procedural Somatic Audio State Frame (32 B, 0 B UHAI Footprint)
// Strictly excluded from src/daemons/, src/stack/, and uhai/ (SBR-L1B).
// ============================================================================

enum SomaticAudioEventBit : uint32_t {
    BRASS_LATCH_CLICK      = 1u << 0,
    BOWL_DOWNSHIFT_CHIME   = 1u << 1,
    BURNOUT_EXHALE_CLATTER = 1u << 2,
    SCORCH_HISS            = 1u << 3,
    WORK_BEE_STRUM         = 1u << 4,
    MONTAGE_CHORD          = 1u << 5,
    COMPANION_CALM         = 1u << 6,
    BREAKER_CLACK          = 1u << 7,
    TRUCK_DOPPLER_HORN     = 1u << 8,
    D5_DROP_CLATTER        = 1u << 9
};

struct alignas(8) SomaticAudioStateFrame {
    uint32_t event_mask{0u};          // [0..3] OR-accumulated rising-edge bits (0..9)
    uint16_t exterior_cb{480u};       // [4..5] 0.1 dBA exterior acoustic field
    uint16_t interior_cb{280u};       // [6..7] attenuated when latch_closed != 0
    uint16_t bedroom_cb{220u};        // [8..9] sleeping sanctuary acoustic level
    uint16_t dependency_ratio_bp{0u}; // [10..11] dependency pressure [0..10000 bp]
    uint8_t  hearth_q8{0u};           // [12] hearth bed luminance/crackle [0..255]
    uint8_t  water_flow_q8{0u};       // [13] creek / shower hydronic flow [0..255]
    uint8_t  work_cue_kind{0u};       // [14] active manual chore cue [0..255]
    uint8_t  latch_closed{1u};        // [15] front door brass latch state (1=closed)
    uint8_t  day_hour{8u};            // [16] 0..23
    uint8_t  warp_multiplier{1u};     // [17] 0,1,2,5,10
    uint8_t  shiver_active{0u};       // [18] cold discomfort cue (1=shiver)
    uint8_t  reserved_u8{0u};         // [19]
    uint32_t sim_tick_lo{0u};         // [20..23] lower 32 bits of sim tick
    uint32_t peak_db_atten_cb{260u};  // [24..27] exterior-interior attenuation (cB)
    uint32_t reserved_pad{0u};        // [28..31]
};

static_assert(sizeof(SomaticAudioStateFrame) == 32u,
              "SomaticAudioStateFrame must be exact 32 bytes.");
static_assert(alignof(SomaticAudioStateFrame) == 8u,
              "SomaticAudioStateFrame must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<SomaticAudioStateFrame>);
static_assert(std::is_trivially_copyable_v<SomaticAudioStateFrame>);

struct alignas(8) SomaticAudioAccumulator {
    SomaticAudioStateFrame latest{};
    uint32_t               pending_event_mask{0u};
    uint32_t               prev_scorch_s{0u};
    uint32_t               prev_work_bee_count{0u};
    uint32_t               prev_montage_count{0u};
    uint32_t               prev_burnout_count{0u};
    uint32_t               prev_drop_count{0u};
    uint32_t               prev_calm_active{0u};
    uint32_t               prev_breaker_open{0u};
    uint32_t               prev_truck_near{0u};
    uint8_t                prev_latch_closed{1u};
    uint8_t                initialized{0u};
    uint8_t                pad_[2]{0u, 0u};

    void Reset() noexcept {
        *this = SomaticAudioAccumulator{};
    }

    void AccumulateTick(
        uint64_t sim_tick,
        uint8_t  day_hour,
        uint8_t  warp_mult,
        uint8_t  latch_closed,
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
        uint32_t drop_count,
        bool     companion_calm_active,
        bool     breaker_open,
        bool     truck_near,
        bool     bowl_downshift_trigger
    ) noexcept {
        if (initialized == 0u) {
            prev_latch_closed   = latch_closed;
            prev_scorch_s       = scorch_s;
            prev_work_bee_count = work_bee_count;
            prev_montage_count  = montage_count;
            prev_burnout_count  = burnout_count;
            prev_drop_count     = drop_count;
            prev_calm_active    = companion_calm_active ? 1u : 0u;
            prev_breaker_open   = breaker_open ? 1u : 0u;
            prev_truck_near     = truck_near ? 1u : 0u;
            initialized         = 1u;
        }

        if (latch_closed != prev_latch_closed) {
            pending_event_mask |= BRASS_LATCH_CLICK;
            prev_latch_closed = latch_closed;
        }
        if (bowl_downshift_trigger) {
            pending_event_mask |= BOWL_DOWNSHIFT_CHIME;
        }
        if (burnout_count > prev_burnout_count) {
            pending_event_mask |= BURNOUT_EXHALE_CLATTER;
        }
        prev_burnout_count = burnout_count;

        if (scorch_s > 0u && prev_scorch_s == 0u) {
            pending_event_mask |= SCORCH_HISS;
        }
        prev_scorch_s = scorch_s;

        if (work_bee_count > prev_work_bee_count) {
            pending_event_mask |= WORK_BEE_STRUM;
        }
        prev_work_bee_count = work_bee_count;

        if (montage_count > prev_montage_count) {
            pending_event_mask |= MONTAGE_CHORD;
        }
        prev_montage_count = montage_count;

        const uint32_t calm_now = companion_calm_active ? 1u : 0u;
        if (calm_now != 0u && prev_calm_active == 0u) {
            pending_event_mask |= COMPANION_CALM;
        }
        prev_calm_active = calm_now;

        const uint32_t breaker_now = breaker_open ? 1u : 0u;
        if (breaker_now != prev_breaker_open) {
            pending_event_mask |= BREAKER_CLACK;
        }
        prev_breaker_open = breaker_now;

        const uint32_t truck_now = truck_near ? 1u : 0u;
        if (truck_now != 0u && prev_truck_near == 0u) {
            pending_event_mask |= TRUCK_DOPPLER_HORN;
        }
        prev_truck_near = truck_now;

        if (drop_count > prev_drop_count) {
            pending_event_mask |= D5_DROP_CLATTER;
        }
        prev_drop_count = drop_count;

        // Brass-latched envelope acoustic attenuation (~26 dB -> 260 cB reduction when closed)
        const uint32_t atten_cb = (latch_closed != 0u) ? 260u : 40u;
        const uint16_t interior_cb = static_cast<uint16_t>(
            std::max<uint32_t>(220u, (exterior_cb > atten_cb) ? (exterior_cb - atten_cb) : 220u)
        );

        latest.event_mask          = pending_event_mask;
        latest.exterior_cb         = exterior_cb;
        latest.interior_cb         = interior_cb;
        latest.bedroom_cb          = bedroom_cb;
        latest.dependency_ratio_bp = dependency_ratio_bp;
        latest.hearth_q8           = hearth_q8;
        latest.water_flow_q8       = water_flow_q8;
        latest.work_cue_kind       = work_cue_kind;
        latest.latch_closed        = latch_closed;
        latest.day_hour            = day_hour;
        latest.warp_multiplier     = warp_mult;
        latest.shiver_active       = shiver_active;
        latest.reserved_u8         = 0u;
        latest.sim_tick_lo         = static_cast<uint32_t>(sim_tick & 0xFFFFFFFFULL);
        latest.peak_db_atten_cb    = atten_cb;
        latest.reserved_pad        = 0u;
    }

    [[nodiscard]] SomaticAudioStateFrame DrainFrame() noexcept {
        SomaticAudioStateFrame out = latest;
        out.event_mask             = pending_event_mask;
        pending_event_mask         = 0u;
        latest.event_mask          = 0u;
        return out;
    }
};
static_assert(alignof(SomaticAudioAccumulator) == 8u);

} // namespace oasis::engine::audio
