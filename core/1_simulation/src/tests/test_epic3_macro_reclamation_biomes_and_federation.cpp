#include <catch2/catch_test_macros.hpp>
#include <catch2/matchers/catch_matchers_floating_point.hpp>

#include <algorithm>
#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <new>
#include <string>
#include <string_view>

#if defined(__has_feature)
#if __has_feature(address_sanitizer)
#define OASIS_EPIC3_HAS_ASAN 1
#endif
#endif
#if defined(__SANITIZE_ADDRESS__) && !defined(OASIS_EPIC3_HAS_ASAN)
#define OASIS_EPIC3_HAS_ASAN 1
#endif
#ifdef OASIS_EPIC3_HAS_ASAN
#include <sanitizer/allocator_interface.h>
#endif

// Include Sprint 33 headers BEFORE oasis_application.hpp so -Wall -Wextra -Wpadded -Werror
// verifies every struct and class layout cleanly without suppression.
#include "core/macro_infrastructure_reclamation.hpp"
#include "core/spatial_federation_and_bounding.hpp"
#include "engine/world/map_provider.hpp"
#include "engine/app/oasis_application.hpp"

namespace {

using Catch::Matchers::WithinAbs;

thread_local bool   g_epic3_track_allocs = false;
thread_local size_t g_epic3_alloc_calls  = 0u;
thread_local size_t g_epic3_alloc_bytes  = 0u;

struct Epic3ScopedAllocTrap {
#ifdef OASIS_EPIC3_HAS_ASAN
    size_t start_bytes{0u};
#endif
    Epic3ScopedAllocTrap() noexcept {
        g_epic3_alloc_calls  = 0u;
        g_epic3_alloc_bytes  = 0u;
        g_epic3_track_allocs = true;
#ifdef OASIS_EPIC3_HAS_ASAN
        start_bytes = __sanitizer_get_current_allocated_bytes();
#endif
    }
    ~Epic3ScopedAllocTrap() {
        g_epic3_track_allocs = false;
    }
    [[nodiscard]] size_t AllocCalls() const noexcept {
#ifdef OASIS_EPIC3_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? 1u : 0u;
#else
        return g_epic3_alloc_calls;
#endif
    }
    [[nodiscard]] size_t AllocBytes() const noexcept {
#ifdef OASIS_EPIC3_HAS_ASAN
        const size_t end_bytes = __sanitizer_get_current_allocated_bytes();
        return (end_bytes > start_bytes) ? (end_bytes - start_bytes) : 0u;
#else
        return g_epic3_alloc_bytes;
#endif
    }
};

[[nodiscard]] bool ContainsAsciiDigitsOrPercent(std::string_view text) noexcept {
    for (const char ch : text) {
        const unsigned char uch = static_cast<unsigned char>(ch);
        if (std::isdigit(uch) != 0 || ch == '%') {
            return true;
        }
    }
    return false;
}

[[nodiscard]] uint32_t CountGridMaterial(const oasis::engine::WorldGrid& grid, uint16_t material_id) noexcept {
    uint32_t count = 0u;
    for (int32_t y = grid.MinY(); y <= grid.MaxY(); ++y) {
        for (int32_t z = grid.MinZ(); z <= grid.MaxZ(); ++z) {
            for (int32_t x = grid.MinX(); x <= grid.MaxX(); ++x) {
                if (grid.GetVoxel(x, y, z) == material_id) {
                    ++count;
                }
            }
        }
    }
    return count;
}

} // namespace

#ifndef OASIS_EPIC3_HAS_ASAN
void* operator new(std::size_t sz) {
    if (g_epic3_track_allocs) {
        ++g_epic3_alloc_calls;
        g_epic3_alloc_bytes += sz;
    }
    const std::size_t n = (sz == 0u) ? 1u : sz;
    if (void* p = std::malloc(n)) {
        return p;
    }
    throw std::bad_alloc();
}
void* operator new[](std::size_t sz) { return ::operator new(sz); }
void* operator new(std::size_t sz, const std::nothrow_t&) noexcept {
    if (g_epic3_track_allocs) {
        ++g_epic3_alloc_calls;
        g_epic3_alloc_bytes += sz;
    }
    return std::malloc((sz == 0u) ? 1u : sz);
}
void* operator new[](std::size_t sz, const std::nothrow_t&) noexcept {
    return ::operator new(sz, std::nothrow);
}
void operator delete(void* p) noexcept { std::free(p); }
void operator delete[](void* p) noexcept { std::free(p); }
void operator delete(void* p, std::size_t) noexcept { std::free(p); }
void operator delete[](void* p, std::size_t) noexcept { std::free(p); }
void* operator new(std::size_t sz, std::align_val_t al) {
    if (g_epic3_track_allocs) {
        ++g_epic3_alloc_calls;
        g_epic3_alloc_bytes += sz;
    }
    void* ptr = nullptr;
    const std::size_t align = std::max<std::size_t>(static_cast<std::size_t>(al), sizeof(void*));
    if (posix_memalign(&ptr, align, (sz == 0u) ? align : sz) == 0 && ptr != nullptr) {
        return ptr;
    }
    throw std::bad_alloc();
}
void* operator new[](std::size_t sz, std::align_val_t al) { return ::operator new(sz, al); }
void operator delete(void* p, std::align_val_t) noexcept { std::free(p); }
void operator delete[](void* p, std::align_val_t) noexcept { std::free(p); }
void operator delete(void* p, std::size_t, std::align_val_t) noexcept { std::free(p); }
void operator delete[](void* p, std::size_t, std::align_val_t) noexcept { std::free(p); }
#endif

// ============================================================================
// Sprint 33 Track B ABI & Padding Invariants
// ============================================================================
static_assert(sizeof(oasis::core::reclamation::TransformerThermalConfig) == 24u);
static_assert(sizeof(oasis::core::reclamation::TransformerReclamationState) == 56u);
static_assert(sizeof(oasis::core::reclamation::BridgeConnectOutcome) == 8u);
static_assert(sizeof(oasis::core::reclamation::WaterAndFiberReclamationState) == 72u);
static_assert(sizeof(oasis::core::reclamation::WaterMainHydraulicsOutcome) == 24u);
static_assert(sizeof(oasis::core::reclamation::DarkFiberSpliceTelemetry) == 16u);
static_assert(sizeof(oasis::core::reclamation::UrbaniteQuarryingState) == 48u);
static_assert(sizeof(oasis::core::reclamation::UrbaniteQuarryResult) == 32u);
static_assert(sizeof(oasis::engine::BiomeProfileSpec) == 32u);
static_assert(sizeof(oasis::core::federation::DistanceBoundingResult) == 40u);
static_assert(sizeof(oasis::core::federation::FederationConsolidationResult) == 48u);
static_assert(sizeof(oasis::engine::app::OasisApplication) % 8u == 0u);
static_assert(alignof(oasis::engine::app::OasisApplication) == 8u);

// ============================================================================
// STORY-3.1: Utility Transformer Reclamation, Shock Guard & DES Thermal Loop
// ============================================================================
TEST_CASE("STORY-3.1: Transformer Reclamation Bridge, Wet Ungrounded Fault & DES Thermal Balance (Zero Alloc)",
          "[story-3.1][epic-3][reclamation][zero-alloc]") {
    using namespace oasis::core::reclamation;

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    const uint32_t initial_energy = app.MutableStewardDrivesForTest().energy_bp;
    const uint32_t initial_stress = app.StewardStressBp();

    // 1. Connecting without upstream disconnect fails cleanly (no closed bridge)
    const BridgeConnectOutcome hot_lugs = app.ConnectTransformerBridgeForTest(false, true, false);
    REQUIRE_FALSE(hot_lugs.connected);
    REQUIRE(hot_lugs.electrical_fault_triggered);
    REQUIRE(hot_lugs.fault_hazard_bp >= 7'500u);
    REQUIRE(app.TransformerState().bridge_closed == 0u);
    REQUIRE_FALSE(ContainsAsciiDigitsOrPercent(app.InnerThought()));

    // 2. Wet + ungrounded connection raises severe wet shock hazard & energy/stress penalty
    const BridgeConnectOutcome wet_fault = app.ConnectTransformerBridgeForTest(true, false, true);
    REQUIRE_FALSE(wet_fault.connected);
    REQUIRE(wet_fault.electrical_fault_triggered);
    REQUIRE(wet_fault.wet_ungrounded_shock);
    REQUIRE(wet_fault.fault_hazard_bp == 9'500u);
    REQUIRE(app.MutableStewardDrivesForTest().energy_bp < initial_energy);
    REQUIRE(app.StewardStressBp() > initial_stress);
    REQUIRE_FALSE(ContainsAsciiDigitsOrPercent(app.InnerThought()));

    // 3. Verified upstream disconnect + proper equipment ground closes transformer bridge
    const BridgeConnectOutcome safe_conn = app.ConnectTransformerBridgeForTest(true, true, false);
    REQUIRE(safe_conn.connected);
    REQUIRE_FALSE(safe_conn.electrical_fault_triggered);
    REQUIRE(app.TransformerState().bridge_closed == 1u);

    // 4. Safe cooling load (< 10 A) vs Sustained > 30 A overload under zero heap allocations
    {
        Epic3ScopedAllocTrap trap;

        // Safe load at 6 A keeps temp near ambient without DES escalation
        app.StepTransformerThermalForTest(6'000u, 10u);
        REQUIRE(app.TransformerState().EnergyBalanceConserved());
        REQUIRE(app.TransformerState().des_tariff_ramp_events == 0u);
        REQUIRE(app.TransformerState().des_breaker_trip_events == 0u);
        REQUIRE(app.TransformerState().delivered_microgrid_energy_uj > 0ULL);

        // Sustained overload at 36 A (> 30 A) triggers Joule heating & DES tariff ramp
        app.StepTransformerThermalForTest(36'000u, 15u);
        REQUIRE(app.TransformerState().core_temp_mk > 293'150u);
        REQUIRE(app.TransformerState().des_tariff_ramp_events == 1u);
        REQUIRE(app.TransformerState().EnergyBalanceConserved());

        // Dropping draw < 10 A cools core safely toward ambient without tripping breaker
        const uint32_t peak_temp = app.TransformerState().core_temp_mk;
        app.StepTransformerThermalForTest(5'000u, 25u);
        REQUIRE(app.TransformerState().core_temp_mk < peak_temp);
        REQUIRE(app.TransformerState().breaker_tripped == 0u);
        REQUIRE(app.TransformerState().EnergyBalanceConserved());

        // Re-exceeding > 30 A past 30 s cumulative overload trips DES breaker open
        app.StepTransformerThermalForTest(40'000u, 20u);
        app.StepTransformerThermalForTest(40'000u, 15u);
        REQUIRE(app.TransformerState().des_breaker_trip_events >= 1u);
        REQUIRE(app.TransformerState().breaker_tripped == 1u);
        REQUIRE(app.TransformerState().bridge_closed == 0u);
        REQUIRE(app.TransformerState().EnergyBalanceConserved());

        REQUIRE(trap.AllocCalls() == 0u);
    }
}

// ============================================================================
// STORY-3.3: Municipal Water Main, Biochar Stormwater Swale & Dark Fiber UHAI
// ============================================================================
TEST_CASE("STORY-3.3: Water Main Trenching, SCADA Limits, Biochar Swale Protection & Dark Fiber UHAI",
          "[story-3.3][epic-3][water][fiber][uhai]") {
    using namespace oasis::core::reclamation;

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());
    REQUIRE(app.SpawnRaisedGardenBedForTest(20, 6));

    // 1. Excavate 2m (-20 dm, grid y = -2) to locate 4-inch ductile iron water main
    REQUIRE(app.ExcavateWaterMainTrenchForTest(18, 8));
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(18, kWaterMainTrenchY, 8) == oasis::engine::STRATA_UTILITY_CONDUIT_TRENCH);
    REQUIRE(app.WaterAndFiberState().trench_water_main_located == 1u);
    REQUIRE(app.WaterAndFiberState().water_main_depth_dm == 20u);

    // 2. Reject over-pressurized saddle valve (> 35 PSI) & install safe regulated saddle (30 PSI, 20 L/min)
    REQUIRE_FALSE(app.InstallWaterSaddleValveForTest(65u, 20u));
    REQUIRE(app.WaterAndFiberState().scada_alert_count >= 1u);
    REQUIRE(app.InstallWaterSaddleValveForTest(30u, 20u));
    REQUIRE(app.WaterAndFiberState().saddle_valve_installed == 1u);

    // 3. Normal draw fills homestead cistern within hydraulic bounds; > 40 L/min spikes SCADA alert
    const WaterMainHydraulicsOutcome safe_fill = app.StepWaterMainAndStormwaterForTest(20u, 60u, 0u);
    REQUIRE(safe_fill.within_hydraulic_limits);
    REQUIRE_FALSE(safe_fill.scada_escalation);
    REQUIRE(safe_fill.added_cistern_ml == 20'000ULL);
    REQUIRE(app.WaterAndFiberState().cistern_stored_ml == 20'000ULL);

    const WaterMainHydraulicsOutcome scada_spike = app.StepWaterMainAndStormwaterForTest(55u, 60u, 0u);
    REQUIRE(scada_spike.scada_escalation);
    REQUIRE(scada_spike.scada_alerts_triggered == 1u);
    REQUIRE(app.WaterAndFiberState().scada_alert_active == 1u);

    // 4. Unfiltered stormwater runoff contaminates live raised garden bed soil; Biochar Swale prevents contamination
    const uint32_t health_before_runoff = app.PrimaryGardenBedHealthForTest().crop_health_bp;
    const WaterMainHydraulicsOutcome raw_runoff = app.StepWaterMainAndStormwaterForTest(15u, 10u, 60'000u);
    REQUIRE(raw_runoff.soil_contaminated);
    REQUIRE(raw_runoff.contamination_added_bp >= 100u);
    const auto dirty_bed = app.PrimaryGardenBedHealthForTest();
    REQUIRE(dirty_bed.crop_health_bp < health_before_runoff);
    REQUIRE(dirty_bed.true_issue == oasis::engine::GardenIssueCode::SOIL_INSULATION_FLOW);

    const uint32_t contamination_after_raw = app.WaterAndFiberState().soil_contamination_bp;
    app.InstallBiocharSwaleForTest(true);
    const WaterMainHydraulicsOutcome swale_runoff = app.StepWaterMainAndStormwaterForTest(15u, 10u, 60'000u);
    REQUIRE_FALSE(swale_runoff.soil_contaminated);
    REQUIRE(swale_runoff.contamination_added_bp == 0u);
    REQUIRE(app.WaterAndFiberState().soil_contamination_bp == contamination_after_raw);
    REQUIRE(app.WaterAndFiberState().filtered_runoff_ml == 60'000ULL);
    REQUIRE(app.PrimaryGardenBedHealthForTest().crop_health_bp == dirty_bed.crop_health_bp);

    // 5. Dark fiber mechanical splice emits sub-ms OTDR-compliant telemetry purely over UHAI (0 sockets)
    const DarkFiberSpliceTelemetry bad_otdr = app.SpliceDarkFiberForTest(450u, 500u);
    REQUIRE_FALSE(bad_otdr.otdr_compliant);
    REQUIRE(app.WaterAndFiberState().dark_fiber_spliced == 0u);

    // Drain any boot telemetry before verifying dark-fiber emission
    oasis::uhai::TelemetrySample scratch{};
    while (app.PopTelemetrySampleForTest(scratch)) {
    }

    const uint64_t write_before = app.TelemetryChannelForTest()->GetHeader()->write_index.load();
    const DarkFiberSpliceTelemetry good_splice = app.SpliceDarkFiberForTest(180u, 600u);
    REQUIRE(good_splice.otdr_compliant);
    REQUIRE(good_splice.sub_millisecond);
    REQUIRE(good_splice.latency_us == 300u);
    REQUIRE(good_splice.routed_via_uhai_only);
    REQUIRE(app.WaterAndFiberState().dark_fiber_spliced == 1u);
    REQUIRE(app.WaterAndFiberState().optical_telemetry_packets == 1u);
    REQUIRE(app.TelemetryChannelForTest()->GetHeader()->write_index.load() == write_before + 1ULL);

    oasis::uhai::TelemetrySample popped{};
    REQUIRE(app.PopTelemetrySampleForTest(popped));
    REQUIRE(popped.quality_flags == oasis::uhai::QUALITY_SIMULATED);
    REQUIRE(popped.memory_slot_count == 1u);
}

// ============================================================================
// STORY-3.4: Urbanite Concrete & Asphalt Quarrying, Mass Balance & Silica Check
// ============================================================================
TEST_CASE("STORY-3.4: Urbanite Quarrying, Exact Rebar Mass Conservation & Zero-Digit Silica Feedback",
          "[story-3.4][epic-3][urbanite][zero-digit]") {
    using namespace oasis::core::reclamation;

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    const auto* urbanite_def = app.Registry().FindItem("item.urbanite_block");
    const auto* rebar_def    = app.Registry().FindItem("item.scrap_rebar_steel");
    REQUIRE(urbanite_def != nullptr);
    REQUIRE(rebar_def != nullptr);
    REQUIRE(urbanite_def->unit_mass_g == 25'000u);
    REQUIRE(rebar_def->unit_mass_g == 3'000u);

    // 1. Quarry asphalt road at (1, 0, 6) WITHOUT dust mask -> 25 kg Urbanite, high fatigue (450 bp), zero-digit silica thought
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(1, 0, 6) == oasis::engine::MAT_ASPHALT_ROAD);
    const uint32_t energy_before_unmasked = app.MutableStewardDrivesForTest().energy_bp;
    const UrbaniteQuarryResult asphalt_res = app.QuarryUrbaniteVoxelForTest(1, 0, 6, false);
    REQUIRE(asphalt_res.quarried);
    REQUIRE(asphalt_res.mass_conserved);
    REQUIRE(asphalt_res.urbanite_qty == 1u);
    REQUIRE(asphalt_res.rebar_qty == 0u);
    REQUIRE(asphalt_res.source_mass_g == 25'000u);
    REQUIRE(asphalt_res.unmasked_silica_triggered);
    REQUIRE(asphalt_res.fatigue_delta_bp == 450u);
    REQUIRE(app.MutableStewardDrivesForTest().energy_bp == (energy_before_unmasked - 450u));
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(1, 0, 6) == oasis::engine::MAT_VOXEL_AIR);
    REQUIRE_FALSE(ContainsAsciiDigitsOrPercent(app.InnerThought()));

    // 2. Quarry concrete pavement at (4, 0, 6) WITH dust mask -> 25 kg Urbanite + 3 kg Scrap Rebar, lower fatigue (150 bp)
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(4, 0, 6) == oasis::engine::MAT_CONCRETE_PAVEMENT);
    const uint32_t energy_before_masked = app.MutableStewardDrivesForTest().energy_bp;
    const UrbaniteQuarryResult concrete_res = app.QuarryUrbaniteVoxelForTest(4, 0, 6, true);
    REQUIRE(concrete_res.quarried);
    REQUIRE(concrete_res.mass_conserved);
    REQUIRE(concrete_res.urbanite_qty == 1u);
    REQUIRE(concrete_res.rebar_qty == 1u);
    REQUIRE(concrete_res.source_mass_g == 28'000u);
    REQUIRE(concrete_res.urbanite_mass_g == 25'000u);
    REQUIRE(concrete_res.rebar_mass_g == 3'000u);
    REQUIRE_FALSE(concrete_res.unmasked_silica_triggered);
    REQUIRE(concrete_res.fatigue_delta_bp == 150u);
    REQUIRE(app.MutableStewardDrivesForTest().energy_bp == (energy_before_masked - 150u));
    REQUIRE(app.MutableStewardInventoryForTest().CountItem("item.urbanite_block") == 2u);
    REQUIRE(app.MutableStewardInventoryForTest().CountItem("item.scrap_rebar_steel") == 1u);
    REQUIRE_FALSE(ContainsAsciiDigitsOrPercent(app.InnerThought()));

    // Verify catalog alias compatibility (material IDs 8 & 9)
    REQUIRE(UrbaniteQuarryingSystem::IsQuarriableAsphaltOrConcrete(kCatalogMaterialAsphaltLegacy));
    REQUIRE(UrbaniteQuarryingSystem::IsQuarriableAsphaltOrConcrete(kCatalogMaterialConcreteLegacy));

    // 3. Place Urbanite blocks as rocket stove mass & foundation footing (conserves block count)
    REQUIRE(app.PlaceUrbaniteVoxelForTest(20, 1, 8, UrbaniteStructureKind::ROCKET_STOVE_MASS));
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(20, 1, 8) == oasis::engine::MAT_URBANITE_MASONRY);
    REQUIRE(app.PlaceUrbaniteVoxelForTest(21, 0, 8, UrbaniteStructureKind::FOUNDATION_FOOTING));
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(21, 0, 8) == oasis::engine::STRATA_CONCRETE_FOOTING_SLAB);
    REQUIRE(app.MutableStewardInventoryForTest().CountItem("item.urbanite_block") == 0u);
    REQUIRE(app.UrbaniteQuarryState().urbanite_blocks_placed == 2u);
    REQUIRE_FALSE(app.PlaceUrbaniteVoxelForTest(22, 1, 8, UrbaniteStructureKind::RETAINING_WALL));
    REQUIRE_FALSE(ContainsAsciiDigitsOrPercent(app.InnerThought()));
}

// ============================================================================
// STORY-3.5: Parameterized Biome Profiles (Suburban, Dense Urban, Eco-Village)
// ============================================================================
TEST_CASE("STORY-3.5: Parameterized Biome World Generation & Regulatory Regime Coupling",
          "[story-3.5][epic-3][biome]") {
    using namespace oasis::engine;

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Default remains untouched Lot 402 Suburban Sprawl
    REQUIRE(app.ActiveBiomeProfile() == BiomeProfileKind::SUBURBAN_SPRAWL);
    const BiomeProfileSpec sub_spec = app.ActiveBiomeSpec();
    REQUIRE(sub_spec.extent_dm_x == 128u);
    REQUIRE(sub_spec.extent_dm_z == 128u);
    REQUIRE(sub_spec.height_dm_y == 16u);
    REQUIRE(sub_spec.initial_water_liters == 12u);
    REQUIRE(app.BoundaryInterface().regime == oasis::boundary::LegacyRegime::UnderScrutiny);
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(25, 1, 5) == MAT_PERIMETER_FENCE);

    // Switch to Dense Urban Block (64x64x64 dm, Adversarial, conduit vaults & steam tunnels)
    app.SwitchBiomeProfile(BiomeProfileKind::DENSE_URBAN_BLOCK, true);
    const BiomeProfileSpec urban_spec = app.ActiveBiomeSpec();
    REQUIRE(urban_spec.extent_dm_x == 64u);
    REQUIRE(urban_spec.extent_dm_z == 64u);
    REQUIRE(urban_spec.height_dm_y == 64u);
    REQUIRE(urban_spec.initial_water_liters == 8u);
    REQUIRE(urban_spec.has_conduit_vaults == 1u);
    REQUIRE(urban_spec.has_steam_tunnels == 1u);
    REQUIRE(app.BoundaryInterface().regime == oasis::boundary::LegacyRegime::Adversarial);
    REQUIRE(CountGridMaterial(app.MutableWorldGridForTest(), MAT_DENSE_URBAN_CANYON_WALL) > 0u);
    REQUIRE(CountGridMaterial(app.MutableWorldGridForTest(), MAT_STEAM_TUNNEL_PIPE) > 0u);
    const double urban_lambda = app.LastBoundaryAttenuation().lambda_attenuated;

    // Switch to Permaculture Eco-Village (96x96x32 dm, SubRadar, keyline swales, cob, biochar)
    app.SwitchBiomeProfile(BiomeProfileKind::PERMACULTURE_ECO_VILLAGE, true);
    const BiomeProfileSpec eco_spec = app.ActiveBiomeSpec();
    REQUIRE(eco_spec.extent_dm_x == 96u);
    REQUIRE(eco_spec.extent_dm_z == 96u);
    REQUIRE(eco_spec.height_dm_y == 32u);
    REQUIRE(eco_spec.watershed_allocation_liters_day == 1'200u);
    REQUIRE(eco_spec.initial_water_liters == 24u);
    REQUIRE(eco_spec.has_keyline_swales == 1u);
    REQUIRE(eco_spec.has_cob_biochar == 1u);
    REQUIRE(app.BoundaryInterface().regime == oasis::boundary::LegacyRegime::SubRadar);
    REQUIRE(CountGridMaterial(app.MutableWorldGridForTest(), MAT_KEYLINE_SWALE_WATER) > 0u);
    REQUIRE(CountGridMaterial(app.MutableWorldGridForTest(), MAT_COB_EARTHEN_WALL) > 0u);
    REQUIRE(CountGridMaterial(app.MutableWorldGridForTest(), MAT_BIOCHAR_EARTHWORK) > 0u);
    REQUIRE(app.LastBoundaryAttenuation().lambda_attenuated < urban_lambda);

    // UHAI TelemetrySample reports active biome ID cleanly
    oasis::uhai::TelemetrySample scratch{};
    while (app.PopTelemetrySampleForTest(scratch)) {
    }
    REQUIRE(app.TickFrame());
    oasis::uhai::TelemetrySample frame_sample{};
    REQUIRE(app.PopTelemetrySampleForTest(frame_sample));
    REQUIRE(frame_sample.biome_id == static_cast<uint8_t>(BiomeProfileKind::PERMACULTURE_ECO_VILLAGE));
}

// ============================================================================
// STORY-4.4: Cryptographic Speed-of-Light Distance Bounding (Layer 1b Evaluator)
// ============================================================================
TEST_CASE("STORY-4.4: Speed-of-Light Distance Bounding Accepts Local <=50km & Rejects 40ms WAN VPN (Zero Alloc)",
          "[story-4.4][epic-4][distance-bounding][zero-alloc]") {
    using namespace oasis::core::federation;

    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    Epic3ScopedAllocTrap trap;

    // Local RF / LAN neighbor (~15 km) passes
    const DistanceBoundingResult local_ok = app.VerifyPeerDistanceBoundForTest(100'000ULL, 1ULL);
    REQUIRE(local_ok.authorized);
    REQUIRE(local_ok.status == DistanceBoundingStatus::LOCAL_PROXIMITY_VERIFIED);
    REQUIRE(local_ok.upper_bound_distance_m <= kMaxLocalProximityDistanceM);

    // Exact 50 km ceiling check: (333,567 - 1) ns -> 50,000 m vs (333,574 - 1) ns -> 50,001 m
    const DistanceBoundingResult boundary_pass = app.VerifyPeerDistanceBoundForTest(333'567ULL, 1ULL);
    REQUIRE(boundary_pass.authorized);
    REQUIRE(boundary_pass.upper_bound_distance_m == 50'000ULL);
    const DistanceBoundingResult boundary_fail = app.VerifyPeerDistanceBoundForTest(333'574ULL, 1ULL);
    REQUIRE_FALSE(boundary_fail.authorized);
    REQUIRE(boundary_fail.status == DistanceBoundingStatus::LOCAL_PROXIMITY_DENIED);
    REQUIRE(boundary_fail.upper_bound_distance_m > kMaxLocalProximityDistanceM);

    // Simulated 40 ms WAN VPN relay (5,995,849 m > 50,000 m) & 41 ms (> 6,000 km) denied
    const DistanceBoundingResult vpn_40ms = app.VerifyPeerDistanceBoundForTest(40'000'001ULL, 1ULL);
    REQUIRE_FALSE(vpn_40ms.authorized);
    REQUIRE(vpn_40ms.status == DistanceBoundingStatus::LOCAL_PROXIMITY_DENIED);
    REQUIRE(vpn_40ms.upper_bound_distance_m == 5'995'849ULL);

    const DistanceBoundingResult vpn_41ms = app.VerifyPeerDistanceBoundForTest(41'000'001ULL, 1ULL);
    REQUIRE_FALSE(vpn_41ms.authorized);
    REQUIRE(vpn_41ms.status == DistanceBoundingStatus::LOCAL_PROXIMITY_DENIED);
    REQUIRE(vpn_41ms.upper_bound_distance_m > kWanVpnThresholdM);

    // Hardware delay t_d > 1.0 ns ceiling rejected cleanly
    const DistanceBoundingResult slow_hw = app.VerifyPeerDistanceBoundForTest(50'000ULL, 2ULL);
    REQUIRE_FALSE(slow_hw.authorized);
    REQUIRE(slow_hw.status == DistanceBoundingStatus::DELAY_CEILING_EXCEEDED);
    REQUIRE(app.LastDistanceBoundingResult().status == DistanceBoundingStatus::DELAY_CEILING_EXCEEDED);

    REQUIRE(trap.AllocCalls() == 0u);
}

// ============================================================================
// STORY-4.5: Isoperimetric Perimeter Consolidation & Commons Corridor
// ============================================================================
TEST_CASE("STORY-4.5: Isoperimetric Perimeter Reduction (-25%), Bounded Kappa & Fence Dissolution",
          "[story-4.5][epic-4][federation][zero-alloc]") {
    using namespace oasis::core::federation;

    // 1. Pure isoperimetric & bounded friction math under zero heap allocations
    {
        Epic3ScopedAllocTrap trap;

        const FederationConsolidationResult sq = IsoperimetricFederationSolver::EvaluateSquareParcelConsolidation(400.0, 20u);
        REQUIRE_THAT(sq.unfederated_perimeter_m, WithinAbs(160.0, 1e-9));
        REQUIRE_THAT(sq.consolidated_perimeter_m, WithinAbs(120.0, 1e-9));
        REQUIRE_THAT(sq.perimeter_reduction_fraction, WithinAbs(0.25, 1e-12));
        REQUIRE(sq.perimeter_reduction_bp == 2'500u);

        const double k0   = IsoperimetricFederationSolver::ComputeBoundedFrictionKappa(0u);
        const double k10  = IsoperimetricFederationSolver::ComputeBoundedFrictionKappa(10u);
        const double k50  = IsoperimetricFederationSolver::ComputeBoundedFrictionKappa(50u);
        const double kbig = IsoperimetricFederationSolver::ComputeBoundedFrictionKappa(1'000'000u);
        REQUIRE_THAT(k0, WithinAbs(1.0, 1e-12));
        REQUIRE(k10 < k0);
        REQUIRE(k50 < k10);
        REQUIRE(kbig >= kBoundaryFrictionMinKappa);
        REQUIRE(kbig <= kBoundaryFrictionMaxKappa);

        REQUIRE(trap.AllocCalls() == 0u);
    }

    // 2. End-to-end Lot 402 ratification dissolves dividing fence into continuous Commons Corridor
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    // Pre-ratification: Lot 402 perimeter fence stands cleanly
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(25, 1, 5) == oasis::engine::MAT_PERIMETER_FENCE);
    const double psi_before    = app.LastBoundaryAttenuation().psi;
    const double lambda_before = app.LastBoundaryAttenuation().lambda_attenuated;

    const FederationConsolidationResult fed = app.RatifyMutualAidFederationForTest(400.0, 20u, 25, 2, 14);
    REQUIRE(fed.federation_active);
    REQUIRE(fed.commons_corridor_established);
    REQUIRE(fed.dissolved_fence_voxels > 0u);
    REQUIRE(fed.perimeter_reduction_bp == 2'500u);
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(25, 1, 5) == oasis::engine::MAT_VOXEL_AIR);
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(25, 0, 5) == oasis::engine::MAT_SURFACE_LAWN_OR_FLOOR);
    REQUIRE(app.MutableWorldGridForTest().GetVoxel(26, 0, 5) == oasis::engine::MAT_SURFACE_LAWN_OR_FLOOR);
    REQUIRE(app.LastBoundaryAttenuation().psi > psi_before);
    REQUIRE(app.LastBoundaryAttenuation().lambda_attenuated <= lambda_before);
}

// ============================================================================
// Sprint 33 Steady-State TickFrame Zero-Allocation Invariant
// ============================================================================
TEST_CASE("Sprint 33 Track B: Steady-State TickFrame + Reclamation/Federation Steppers Execute 0 Heap Allocations",
          "[epic-3][epic-4][zero-alloc][steady-state]") {
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 1'000u;
    oasis::engine::app::OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    REQUIRE(app.ConnectTransformerBridgeForTest(true, true, false).connected);
    REQUIRE(app.ExcavateWaterMainTrenchForTest(18, 8));
    REQUIRE(app.InstallWaterSaddleValveForTest(30u, 20u));
    app.InstallBiocharSwaleForTest(true);

    // Warm up 60 frames before trapping heap allocations
    for (uint32_t i = 0u; i < 60u; ++i) {
        REQUIRE(app.TickFrame());
    }

    Epic3ScopedAllocTrap trap;
    for (uint32_t i = 0u; i < 120u; ++i) {
        REQUIRE(app.TickFrame());
        app.StepTransformerThermalForTest(12'000u, 1u);
        (void)app.StepWaterMainAndStormwaterForTest(15u, 1u, 1'000u);
        (void)app.SpliceDarkFiberForTest(180u, 400u);
        (void)app.VerifyPeerDistanceBoundForTest(100'000ULL, 1ULL);
    }
    REQUIRE(trap.AllocCalls() == 0u);
    REQUIRE(trap.AllocBytes() == 0u);
}
