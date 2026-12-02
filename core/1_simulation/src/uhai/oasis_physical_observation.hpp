#pragma once

#include <array>
#include <cstdint>
#include <cstring>
#include <sstream>
#include <string>
#include <type_traits>

namespace oasis::uhai {

// ============================================================================
// V9 Track 0 (OAS9-C0-004 / SS9-C0-001): Physical Observation Snapshot (144 B)
// Pure non-biological, non-somatic physical conservation telemetry pushed from
// L1b -> Sovereign Stack & Gate 0A/0B verifier (struct.Struct("<9Q13I2H8H")).
// Zero IEEE-754 floats, zero std::unordered_map, zero health/mood/vitals.
// ============================================================================

inline constexpr size_t kPhysicalObservationByteSize = 144u;

struct alignas(8) OasisPhysicalObservationSnapshot {
    // 9 x uint64_t (72 B, offsets 0..71)
    uint64_t sim_ticks{0ULL};
    uint64_t sim_time_s{0ULL};
    uint64_t exergy_gen_uj{0ULL};
    uint64_t exergy_load_uj{0ULL};
    uint64_t water_stored_ml{0ULL};
    uint64_t water_consumed_ml{0ULL};
    uint64_t ergonomic_work_mg_s{0ULL};
    uint64_t wasm_heap_bytes{0ULL};
    uint64_t world_sha256_prefix{0ULL};

    // 13 x uint32_t (52 B, offsets 72..123)
    uint32_t food_kcal_available{0u};
    uint32_t transport_cargo_mg{0u};
    uint32_t spoilage_mg{0u};
    uint32_t physical_media_carried_kb{0u};
    uint32_t soil_organic_bp{0u};
    uint32_t soil_moisture_bp{0u};
    uint32_t min_enclosed_temp_mk{0u};
    uint32_t peak_acoustic_cb{0u};
    uint32_t manual_chore_ticks{0u};
    uint32_t free_discretionary_ticks{0u};
    uint32_t manual_monitoring_trips{0u};
    uint32_t frame_p99_us{0u};
    uint32_t tick_alloc_delta{0u};

    // 2 x uint16_t (4 B, offsets 124..127)
    uint16_t quiet_sanctuary_cb{0u};
    uint16_t reserved_u16{0u};

    // 8 x uint16_t (16 B, offsets 128..143)
    uint16_t resident_count{0u};
    uint16_t r0_guest_assisted_count{0u};
    uint16_t active_burnout_count{0u};
    uint16_t ergonomic_drop_count{0u};
    uint16_t ruined_batch_count{0u};
    uint16_t sprain_event_count{0u};
    uint16_t active_chunk_count{0u};
    uint16_t render_entity_count{0u};
};

static_assert(sizeof(OasisPhysicalObservationSnapshot) == kPhysicalObservationByteSize,
              "OasisPhysicalObservationSnapshot must be exact 144 bytes.");
static_assert(alignof(OasisPhysicalObservationSnapshot) == 8u,
              "OasisPhysicalObservationSnapshot must align to 8 bytes.");
static_assert(std::is_standard_layout_v<OasisPhysicalObservationSnapshot>);
static_assert(std::is_trivially_copyable_v<OasisPhysicalObservationSnapshot>);

namespace detail_obs {

inline void StoreLe16(uint8_t* dst, uint16_t v) noexcept {
    dst[0] = static_cast<uint8_t>(v & 0xffu);
    dst[1] = static_cast<uint8_t>((v >> 8u) & 0xffu);
}

inline void StoreLe32(uint8_t* dst, uint32_t v) noexcept {
    dst[0] = static_cast<uint8_t>(v & 0xffu);
    dst[1] = static_cast<uint8_t>((v >> 8u) & 0xffu);
    dst[2] = static_cast<uint8_t>((v >> 16u) & 0xffu);
    dst[3] = static_cast<uint8_t>((v >> 24u) & 0xffu);
}

inline void StoreLe64(uint8_t* dst, uint64_t v) noexcept {
    for (size_t i = 0u; i < 8u; ++i) {
        dst[i] = static_cast<uint8_t>((v >> (i * 8u)) & 0xffULL);
    }
}

[[nodiscard]] inline uint16_t LoadLe16(const uint8_t* src) noexcept {
    return static_cast<uint16_t>(src[0]) | (static_cast<uint16_t>(src[1]) << 8u);
}

[[nodiscard]] inline uint32_t LoadLe32(const uint8_t* src) noexcept {
    return static_cast<uint32_t>(src[0]) |
           (static_cast<uint32_t>(src[1]) << 8u) |
           (static_cast<uint32_t>(src[2]) << 16u) |
           (static_cast<uint32_t>(src[3]) << 24u);
}

[[nodiscard]] inline uint64_t LoadLe64(const uint8_t* src) noexcept {
    uint64_t out = 0ULL;
    for (size_t i = 0u; i < 8u; ++i) {
        out |= (static_cast<uint64_t>(src[i]) << (i * 8u));
    }
    return out;
}

} // namespace detail_obs

[[nodiscard]] inline std::array<uint8_t, kPhysicalObservationByteSize> SerializeObservationBytes(
    const OasisPhysicalObservationSnapshot& s
) noexcept {
    std::array<uint8_t, kPhysicalObservationByteSize> out{};
    detail_obs::StoreLe64(&out[0], s.sim_ticks);
    detail_obs::StoreLe64(&out[8], s.sim_time_s);
    detail_obs::StoreLe64(&out[16], s.exergy_gen_uj);
    detail_obs::StoreLe64(&out[24], s.exergy_load_uj);
    detail_obs::StoreLe64(&out[32], s.water_stored_ml);
    detail_obs::StoreLe64(&out[40], s.water_consumed_ml);
    detail_obs::StoreLe64(&out[48], s.ergonomic_work_mg_s);
    detail_obs::StoreLe64(&out[56], s.wasm_heap_bytes);
    detail_obs::StoreLe64(&out[64], s.world_sha256_prefix);

    detail_obs::StoreLe32(&out[72], s.food_kcal_available);
    detail_obs::StoreLe32(&out[76], s.transport_cargo_mg);
    detail_obs::StoreLe32(&out[80], s.spoilage_mg);
    detail_obs::StoreLe32(&out[84], s.physical_media_carried_kb);
    detail_obs::StoreLe32(&out[88], s.soil_organic_bp);
    detail_obs::StoreLe32(&out[92], s.soil_moisture_bp);
    detail_obs::StoreLe32(&out[96], s.min_enclosed_temp_mk);
    detail_obs::StoreLe32(&out[100], s.peak_acoustic_cb);
    detail_obs::StoreLe32(&out[104], s.manual_chore_ticks);
    detail_obs::StoreLe32(&out[108], s.free_discretionary_ticks);
    detail_obs::StoreLe32(&out[112], s.manual_monitoring_trips);
    detail_obs::StoreLe32(&out[116], s.frame_p99_us);
    detail_obs::StoreLe32(&out[120], s.tick_alloc_delta);

    detail_obs::StoreLe16(&out[124], s.quiet_sanctuary_cb);
    detail_obs::StoreLe16(&out[126], s.reserved_u16);

    detail_obs::StoreLe16(&out[128], s.resident_count);
    detail_obs::StoreLe16(&out[130], s.r0_guest_assisted_count);
    detail_obs::StoreLe16(&out[132], s.active_burnout_count);
    detail_obs::StoreLe16(&out[134], s.ergonomic_drop_count);
    detail_obs::StoreLe16(&out[136], s.ruined_batch_count);
    detail_obs::StoreLe16(&out[138], s.sprain_event_count);
    detail_obs::StoreLe16(&out[140], s.active_chunk_count);
    detail_obs::StoreLe16(&out[142], s.render_entity_count);
    return out;
}

[[nodiscard]] inline OasisPhysicalObservationSnapshot DeserializeObservationBytes(
    const uint8_t* src,
    size_t         len
) noexcept {
    OasisPhysicalObservationSnapshot s{};
    if (src == nullptr || len < kPhysicalObservationByteSize) {
        return s;
    }
    s.sim_ticks                  = detail_obs::LoadLe64(&src[0]);
    s.sim_time_s                 = detail_obs::LoadLe64(&src[8]);
    s.exergy_gen_uj              = detail_obs::LoadLe64(&src[16]);
    s.exergy_load_uj             = detail_obs::LoadLe64(&src[24]);
    s.water_stored_ml            = detail_obs::LoadLe64(&src[32]);
    s.water_consumed_ml          = detail_obs::LoadLe64(&src[40]);
    s.ergonomic_work_mg_s        = detail_obs::LoadLe64(&src[48]);
    s.wasm_heap_bytes            = detail_obs::LoadLe64(&src[56]);
    s.world_sha256_prefix        = detail_obs::LoadLe64(&src[64]);

    s.food_kcal_available        = detail_obs::LoadLe32(&src[72]);
    s.transport_cargo_mg         = detail_obs::LoadLe32(&src[76]);
    s.spoilage_mg                = detail_obs::LoadLe32(&src[80]);
    s.physical_media_carried_kb  = detail_obs::LoadLe32(&src[84]);
    s.soil_organic_bp            = detail_obs::LoadLe32(&src[88]);
    s.soil_moisture_bp           = detail_obs::LoadLe32(&src[92]);
    s.min_enclosed_temp_mk       = detail_obs::LoadLe32(&src[96]);
    s.peak_acoustic_cb           = detail_obs::LoadLe32(&src[100]);
    s.manual_chore_ticks         = detail_obs::LoadLe32(&src[104]);
    s.free_discretionary_ticks   = detail_obs::LoadLe32(&src[108]);
    s.manual_monitoring_trips    = detail_obs::LoadLe32(&src[112]);
    s.frame_p99_us               = detail_obs::LoadLe32(&src[116]);
    s.tick_alloc_delta           = detail_obs::LoadLe32(&src[120]);

    s.quiet_sanctuary_cb         = detail_obs::LoadLe16(&src[124]);
    s.reserved_u16               = detail_obs::LoadLe16(&src[126]);

    s.resident_count             = detail_obs::LoadLe16(&src[128]);
    s.r0_guest_assisted_count    = detail_obs::LoadLe16(&src[130]);
    s.active_burnout_count       = detail_obs::LoadLe16(&src[132]);
    s.ergonomic_drop_count       = detail_obs::LoadLe16(&src[134]);
    s.ruined_batch_count         = detail_obs::LoadLe16(&src[136]);
    s.sprain_event_count         = detail_obs::LoadLe16(&src[138]);
    s.active_chunk_count         = detail_obs::LoadLe16(&src[140]);
    s.render_entity_count        = detail_obs::LoadLe16(&src[142]);
    return s;
}

[[nodiscard]] inline std::string SerializeObservationJson(const OasisPhysicalObservationSnapshot& s) {
    std::ostringstream os;
    os << "{"
       << "\"schema\":\"oasis.physical_observation.v1\","
       << "\"sim_ticks\":" << s.sim_ticks << ","
       << "\"sim_time_s\":" << s.sim_time_s << ","
       << "\"exergy_gen_uj\":" << s.exergy_gen_uj << ","
       << "\"exergy_load_uj\":" << s.exergy_load_uj << ","
       << "\"water_stored_ml\":" << s.water_stored_ml << ","
       << "\"water_consumed_ml\":" << s.water_consumed_ml << ","
       << "\"ergonomic_work_mg_s\":" << s.ergonomic_work_mg_s << ","
       << "\"wasm_heap_bytes\":" << s.wasm_heap_bytes << ","
       << "\"world_sha256_prefix\":" << s.world_sha256_prefix << ","
       << "\"food_kcal_available\":" << s.food_kcal_available << ","
       << "\"transport_cargo_mg\":" << s.transport_cargo_mg << ","
       << "\"spoilage_mg\":" << s.spoilage_mg << ","
       << "\"physical_media_carried_kb\":" << s.physical_media_carried_kb << ","
       << "\"soil_organic_bp\":" << s.soil_organic_bp << ","
       << "\"soil_moisture_bp\":" << s.soil_moisture_bp << ","
       << "\"min_enclosed_temp_mk\":" << s.min_enclosed_temp_mk << ","
       << "\"peak_acoustic_cb\":" << s.peak_acoustic_cb << ","
       << "\"manual_chore_ticks\":" << s.manual_chore_ticks << ","
       << "\"free_discretionary_ticks\":" << s.free_discretionary_ticks << ","
       << "\"manual_monitoring_trips\":" << s.manual_monitoring_trips << ","
       << "\"frame_p99_us\":" << s.frame_p99_us << ","
       << "\"tick_alloc_delta\":" << s.tick_alloc_delta << ","
       << "\"quiet_sanctuary_cb\":" << s.quiet_sanctuary_cb << ","
       << "\"reserved_u16\":" << s.reserved_u16 << ","
       << "\"resident_count\":" << s.resident_count << ","
       << "\"r0_guest_assisted_count\":" << s.r0_guest_assisted_count << ","
       << "\"active_burnout_count\":" << s.active_burnout_count << ","
       << "\"ergonomic_drop_count\":" << s.ergonomic_drop_count << ","
       << "\"ruined_batch_count\":" << s.ruined_batch_count << ","
       << "\"sprain_event_count\":" << s.sprain_event_count << ","
       << "\"active_chunk_count\":" << s.active_chunk_count << ","
       << "\"render_entity_count\":" << s.render_entity_count
       << "}";
    return os.str();
}

} // namespace oasis::uhai
