// ============================================================================
// Suite #23 — ScenarioZeroKhronosAndThermalTests (Sprint 25 Phase 2)
//
//  a) STORY-17.1: Full 5-phase wf:zero_software_lifecycle Khronos transition
//     (Phase 1..5 -> DORMANT_EQUILIBRIUM), AppCapabilityManifestV1 ratification,
//     and rejection of bloated (> 512 MiB), non-zero-float, and short-soak
//     (< 10,000 tick) builds.
//  b) Live headless OasisApplication arch.sovereign_node_rack -> arch.warm_shower_stall
//     bit-exact integer energy conservation, >= 8,000 bp hydronic recovery,
//     > 305,150 mK thermal throttling (425,000 mW), and monotonic wear_accum_bp.
//  c) scn_zero_daemons_manifest.jsonld 9-daemon (+col_swarmd) + oasis_engine +
//     AppCapabilityManifestV1 (268435456-byte WASM cap) parity with CMakeLists.txt.
// ============================================================================
#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <string_view>
#include <type_traits>

#include "execd_self_host.hpp"
#include "engine/app/oasis_application.hpp"

namespace {

namespace execd = oasis::daemons::execd;
using execd::KhronosLifecyclePhase;
using execd::ZeroSoftwareLifecycleState;

std::filesystem::path FindRepoFile(std::string_view rel) {
    const std::array<std::string_view, 5> prefixes = {"", "../", "../../", "../../../", "../../../../"};
    for (const auto prefix : prefixes) {
        const std::filesystem::path candidate = std::filesystem::path(std::string(prefix) + std::string(rel));
        if (std::filesystem::exists(candidate)) {
            return candidate;
        }
    }
    return std::filesystem::path(std::string(rel));
}

std::string ReadFileToString(const std::filesystem::path& path) {
    std::ifstream ifs(path, std::ios::binary);
    if (!ifs.is_open()) {
        return {};
    }
    std::ostringstream oss;
    oss << ifs.rdbuf();
    return oss.str();
}

size_t CountOccurrences(const std::string& haystack, std::string_view needle) {
    size_t count = 0U;
    size_t pos   = haystack.find(needle);
    while (pos != std::string::npos) {
        ++count;
        pos = haystack.find(needle, pos + needle.size());
    }
    return count;
}

// A fully compliant constitutional stack build ready to traverse all 5 Khronos phases.
ZeroSoftwareLifecycleState MakeCompliantLifecycle() {
    ZeroSoftwareLifecycleState s{};
    s.commission_spec.project_id                             = "pkg:collective/oasis-engine-and-9-daemons";
    s.commission_spec.category                               = execd::SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON;
    s.commission_spec.total_sbom_dependencies                = 42U;
    s.commission_spec.vendored_and_detoxed_sbom_dependencies = 42U;

    s.verification_report.category                           = execd::SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON;
    s.verification_report.builder_1_sha256                   = "9f2c0e7d1a4b5c6d7e8f90112233445566778899aabbccddeeff001122334455";
    s.verification_report.builder_2_sha256                   = s.verification_report.builder_1_sha256;
    s.verification_report.builder_3_sha256                   = s.verification_report.builder_1_sha256;
    s.verification_report.external_network_calls_during_build = 0U;
    s.verification_report.idle_ram_mib_on_salvaged_laptop    = 240U;
    s.verification_report.max_ram_budget_mib                 = 512U;
    s.verification_report.floating_point_opcodes_detected    = 0U;
    s.verification_report.layer_skipping_imports_detected    = 0U;
    s.verification_report.oasis_shadow_soak_ticks            = 12000U;
    s.verification_report.unhandled_panics_or_deadlocks      = 0U;
    s.verification_report.human_steward_co_signed            = true;
    s.verification_report.ai_unsupervised_deploy_attempted   = false;
    return s;
}

oasis::engine::app::OasisAppConfig HeadlessConfig() {
    oasis::engine::app::OasisAppConfig cfg{};
    cfg.headless_ci = true;
    cfg.max_ticks   = 4u;
    return cfg;
}

} // namespace

// ============================================================================
// (a) STORY-17.1: Khronos 5-Phase Lifecycle + AppCapabilityManifestV1
// ============================================================================

TEST_CASE("STORY-17.1: wf:zero_software_lifecycle traverses Phase 1..5 -> DORMANT_EQUILIBRIUM and ratifies AppCapabilityManifestV1",
          "[s25][story-17.1][khronos][manifest]") {
    ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
    REQUIRE(s.current_phase == KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION);
    REQUIRE(s.agora_manifest.capability_manifest.manifest_cid.empty());
    REQUIRE_FALSE(s.agora_manifest.capability_manifest.reproducible_3_node_verified);

    // Illegal skip (1 -> 3) is refused before any gate is evaluated.
    REQUIRE_FALSE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
    REQUIRE(s.last_gate_error == "Illegal Khronos transition order");
    REQUIRE(s.current_phase == KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION);

    // Phase 2: Detox & SBOM DAG
    REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
    REQUIRE(s.agora_manifest.sbom_dependency_count == 42U);
    REQUIRE(s.agora_manifest.detoxic_verified_count == 42U);
    REQUIRE(s.agora_manifest.capability_manifest.telemetry_opt_out);
    REQUIRE(s.agora_manifest.capability_manifest.drm_free);
    REQUIRE(s.agora_manifest.capability_manifest.dark_pattern_free);

    // Phase 3: Canary soak & 3-node consensus
    REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
    REQUIRE(s.active_canary_soak_ticks == 12000ULL);

    // Phase 4: Agora ratification with deterministic manifest CID
    REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_4_AGORA_RATIFICATION));
    const auto& m = s.agora_manifest.capability_manifest;
    REQUIRE(m.manifest_cid.rfind("cid:sha256:", 0) == 0U);
    REQUIRE(m.manifest_cid.size() > 11U);
    REQUIRE(m.manifest_cid == s.agora_manifest.package_cid);
    REQUIRE(m.manifest_cid == s.ComputeDeterministicManifestCid());
    REQUIRE(m.reproducible_3_node_verified);
    REQUIRE(m.zero_float_l2_l5);
    REQUIRE(m.zero_layer_skipping);
    REQUIRE(m.floating_point_opcodes_l2_l5 == 0U);
    REQUIRE(m.max_wasm_linear_memory_bytes == 268435456ULL);
    REQUIRE(m.max_ram_budget_mib == 512U);
    REQUIRE(m.context_uri == "https://w3id.org/collective/v1/");
    REQUIRE(s.agora_manifest.steward_assembly_ratified);

    // CID determinism: an independently built identical lifecycle yields the same CID.
    ZeroSoftwareLifecycleState twin = MakeCompliantLifecycle();
    REQUIRE(twin.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
    REQUIRE(twin.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
    REQUIRE(twin.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_4_AGORA_RATIFICATION));
    REQUIRE(twin.agora_manifest.capability_manifest.manifest_cid == m.manifest_cid);

    // Phase 5: Stewardship & fork freedom
    REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE));
    REQUIRE(s.fork_permitted);
    REQUIRE_FALSE(s.dormant_equilibrium);

    const execd::SoftwareAgoraPackageManifest fork =
        s.ForkAgoraPackage("pkg:collective/oasis-engine-riscv-fork", "wg-riscv-salvage-stewards");
    REQUIRE(fork.is_fork_origin);
    REQUIRE(fork.upstream_fork_cid == s.agora_manifest.package_cid);
    REQUIRE(fork.package_cid != s.agora_manifest.package_cid);
    REQUIRE(fork.capability_manifest.fork_freedom_granted);

    // DORMANT_EQUILIBRIUM ("The TeX Asymptote")
    REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::DORMANT_EQUILIBRIUM));
    REQUIRE(s.dormant_equilibrium);
    REQUIRE_FALSE(s.substrate_drift_active);
    REQUIRE(s.working_group_member_count >= 1ULL);
    REQUIRE(s.phase_transitions_total == 5ULL);
    REQUIRE(std::string(execd::KhronosPhaseName(s.current_phase)) == "DORMANT_EQUILIBRIUM");

    // Wake-up from dormancy is only legal into Phase 2 or Phase 5 (never a skip into 3/4).
    REQUIRE_FALSE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
    REQUIRE(s.current_phase == KhronosLifecyclePhase::DORMANT_EQUILIBRIUM);
    REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE));
    REQUIRE_FALSE(s.dormant_equilibrium);
}

TEST_CASE("STORY-17.1: Khronos gates reject bloated, float-contaminated, short-soak, uncapped, and non-reproducible builds",
          "[s25][story-17.1][khronos][rejection]") {
    auto advance_to_phase2 = [](ZeroSoftwareLifecycleState& s) {
        REQUIRE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
    };
    auto require_phase3_blocked = [](ZeroSoftwareLifecycleState& s) {
        REQUIRE_FALSE(s.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
        REQUIRE(s.current_phase == KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD);
        REQUIRE(s.last_gate_error.rfind("Phase 3 blocked", 0) == 0U);
        REQUIRE(s.agora_manifest.capability_manifest.manifest_cid.empty());
    };

    SECTION("Bloated RAM budget (> 512 MiB) is rejected") {
        ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
        s.verification_report.max_ram_budget_mib = 768U;
        advance_to_phase2(s);
        require_phase3_blocked(s);
    }

    SECTION("Bloated idle RSS on salvaged laptop (> 512 MiB) is rejected") {
        ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
        s.verification_report.idle_ram_mib_on_salvaged_laptop = 600U;
        advance_to_phase2(s);
        require_phase3_blocked(s);
    }

    SECTION("WASM linear memory above the fixed 256 MiB cap is rejected") {
        ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
        s.agora_manifest.capability_manifest.max_wasm_linear_memory_bytes = 536870912ULL;
        advance_to_phase2(s);
        require_phase3_blocked(s);
    }

    SECTION("Non-zero floating-point opcodes in L2-L5 binaries are rejected") {
        ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
        s.verification_report.floating_point_opcodes_detected = 3U;
        advance_to_phase2(s);
        require_phase3_blocked(s);

        ZeroSoftwareLifecycleState s2 = MakeCompliantLifecycle();
        s2.agora_manifest.capability_manifest.floating_point_opcodes_l2_l5 = 1U;
        advance_to_phase2(s2);
        require_phase3_blocked(s2);
    }

    SECTION("Short Oasis canary soak (< 10,000 ticks) is rejected; exactly 10,000 passes") {
        ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
        s.verification_report.oasis_shadow_soak_ticks = 9999U;
        advance_to_phase2(s);
        require_phase3_blocked(s);

        ZeroSoftwareLifecycleState edge = MakeCompliantLifecycle();
        edge.verification_report.oasis_shadow_soak_ticks = 10000U;
        advance_to_phase2(edge);
        REQUIRE(edge.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS));
        REQUIRE(edge.active_canary_soak_ticks == 10000ULL);
    }

    SECTION("3-node SHA-256 consensus mismatch is rejected") {
        ZeroSoftwareLifecycleState s = MakeCompliantLifecycle();
        s.verification_report.builder_3_sha256 = "deadbeef";
        advance_to_phase2(s);
        require_phase3_blocked(s);
    }

    SECTION("Studio veto, surveillance telemetry, and un-vendored SBOM block Phase 2") {
        ZeroSoftwareLifecycleState veto = MakeCompliantLifecycle();
        veto.commission_spec.vetoed_by_studio_conscience = true;
        REQUIRE_FALSE(veto.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
        REQUIRE(veto.last_gate_error.rfind("Phase 2 blocked", 0) == 0U);

        ZeroSoftwareLifecycleState spy = MakeCompliantLifecycle();
        spy.commission_spec.contains_surveillance_telemetry = true;
        REQUIRE_FALSE(spy.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));

        ZeroSoftwareLifecycleState tether = MakeCompliantLifecycle();
        tether.commission_spec.vendored_and_detoxed_sbom_dependencies = 41U;
        REQUIRE_FALSE(tether.AdvanceKhronosPhase(KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD));
        REQUIRE(tether.current_phase == KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION);
    }
}

// ============================================================================
// (b) Scenario Zero L1/L2 Server Rack Thermal-Hydronic Loop (OasisApplication)
// ============================================================================

TEST_CASE("Scenario Zero rack: ScenarioZeroRackState ABI is fixed-point integer and -Wpadded clean",
          "[s25][scenario-zero][rack][abi]") {
    using oasis::engine::app::ScenarioZeroRackState;
    static_assert(sizeof(ScenarioZeroRackState) == 48u);
    static_assert(alignof(ScenarioZeroRackState) == 8u);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::total_electrical_draw_uj)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::hydronic_heat_recovered_uj)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::room_heat_rejected_uj)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::rack_power_mw)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::hydronic_recovery_bp)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::shower_preheat_temp_mk)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::office_ambient_temp_mk)>);
    static_assert(std::is_integral_v<decltype(ScenarioZeroRackState::wear_accum_bp)>);
    static_assert(sizeof(oasis::engine::app::OasisApplication) % 8u == 0u);

    const ScenarioZeroRackState fresh{};
    REQUIRE(fresh.rack_power_mw == 120'000u);
    REQUIRE(fresh.hydronic_recovery_bp == 8'200u);
    REQUIRE(fresh.shower_preheat_temp_mk == 293'150u);
    REQUIRE(fresh.office_ambient_temp_mk == 294'150u);
    REQUIRE_FALSE(fresh.active_ci_batch_running);
    REQUIRE_FALSE(fresh.thermal_throttled);
}

TEST_CASE("Scenario Zero rack: 850 W CI batch conserves energy bit-exactly into arch.warm_shower_stall at >= 8,000 bp",
          "[s25][scenario-zero][rack][conservation]") {
    oasis::engine::app::OasisApplication app{HeadlessConfig()};
    REQUIRE(app.Initialize());

    const auto& rack = app.ScenarioZeroRackTelemetry();
    REQUIRE(rack.rack_power_mw == 120'000u);

    app.SetScenarioZeroCiBatchActiveForTest(true);
    REQUIRE(rack.active_ci_batch_running);
    REQUIRE(rack.rack_power_mw == 850'000u);

    const uint64_t draw0 = rack.total_electrical_draw_uj;
    const uint64_t hyd0  = rack.hydronic_heat_recovered_uj;
    const uint64_t room0 = rack.room_heat_rejected_uj;

    // One exact simulated second: 850,000 mW x 1,000 ms = 850,000,000 uJ, split 8,200 bp / 1,800 bp.
    app.StepScenarioZeroRackForTest(1'000u);
    REQUIRE(rack.total_electrical_draw_uj - draw0 == 850'000'000ULL);
    REQUIRE(rack.hydronic_heat_recovered_uj - hyd0 == 697'000'000ULL);
    REQUIRE(rack.room_heat_rejected_uj - room0 == 153'000'000ULL);

    // Long run with non-round sub-steps: conservation holds bit-exactly at every step,
    // shower preheat stays bounded, wear is monotonic.
    uint32_t prev_wear   = rack.wear_accum_bp;
    uint32_t prev_shower = rack.shower_preheat_temp_mk;
    for (uint32_t i = 0u; i < 900u; ++i) {
        app.StepScenarioZeroRackForTest((i % 3u == 0u) ? 777u : 1'333u);
        REQUIRE(rack.hydronic_heat_recovered_uj + rack.room_heat_rejected_uj == rack.total_electrical_draw_uj);
        REQUIRE(rack.hydronic_recovery_bp >= 8'000u);
        REQUIRE(rack.wear_accum_bp >= prev_wear);
        REQUIRE(rack.shower_preheat_temp_mk >= 293'150u);
        REQUIRE(rack.shower_preheat_temp_mk <= 328'150u);
        if (!rack.thermal_throttled) {
            REQUIRE(rack.shower_preheat_temp_mk >= prev_shower);
        }
        prev_wear   = rack.wear_accum_bp;
        prev_shower = rack.shower_preheat_temp_mk;
    }
    REQUIRE(rack.shower_preheat_temp_mk > 293'150u);
    REQUIRE(rack.wear_accum_bp > 0u);
    REQUIRE(rack.wear_accum_bp <= 10'000u);
    // Recovered share of total draw stays >= 80.00% in exact integer arithmetic.
    REQUIRE(rack.hydronic_heat_recovered_uj * 10'000ULL >= rack.total_electrical_draw_uj * 8'000ULL);

    // The rack is wired into the live simulation tick, not only the test hook.
    const uint64_t before_tick_draw = rack.total_electrical_draw_uj;
    app.StepSimulationForTest(1'000u);
    REQUIRE(rack.total_electrical_draw_uj > before_tick_draw);
    REQUIRE(rack.hydronic_heat_recovered_uj + rack.room_heat_rejected_uj == rack.total_electrical_draw_uj);
}

TEST_CASE("Scenario Zero rack: office > 305,150 mK throttles CI to 425 W; idle rack cools office toward 293,150 mK",
          "[s25][scenario-zero][rack][throttle]") {
    oasis::engine::app::OasisApplication app{HeadlessConfig()};
    REQUIRE(app.Initialize());
    const auto& rack = app.ScenarioZeroRackTelemetry();

    SECTION("Direct over-temperature office forces 425,000 mW throttling") {
        app.SetScenarioZeroCiBatchActiveForTest(true);
        REQUIRE(rack.rack_power_mw == 850'000u);
        REQUIRE_FALSE(rack.thermal_throttled);

        app.SetScenarioZeroOfficeTempMkForTest(306'150u);
        REQUIRE(rack.thermal_throttled);
        REQUIRE(rack.rack_power_mw == 425'000u);

        const uint64_t draw0 = rack.total_electrical_draw_uj;
        app.StepScenarioZeroRackForTest(1'000u);
        REQUIRE(rack.total_electrical_draw_uj - draw0 == 425'000'000ULL);
        REQUIRE(rack.hydronic_heat_recovered_uj + rack.room_heat_rejected_uj == rack.total_electrical_draw_uj);

        // Exactly at the threshold is NOT throttled (strictly greater-than).
        app.SetScenarioZeroOfficeTempMkForTest(305'150u);
        REQUIRE_FALSE(rack.thermal_throttled);
        REQUIRE(rack.rack_power_mw == 850'000u);
    }

    SECTION("Sustained CI batch warms the office until the throttle engages naturally") {
        app.SetScenarioZeroCiBatchActiveForTest(true);
        bool     observed_throttle = false;
        uint32_t peak_office_mk    = rack.office_ambient_temp_mk;
        for (uint32_t s = 0u; s < 1'800u; ++s) {
            app.StepScenarioZeroRackForTest(1'000u);
            peak_office_mk = std::max(peak_office_mk, rack.office_ambient_temp_mk);
            if (rack.thermal_throttled) {
                observed_throttle = true;
                REQUIRE(rack.rack_power_mw == 425'000u);
            }
            REQUIRE(rack.hydronic_heat_recovered_uj + rack.room_heat_rejected_uj == rack.total_electrical_draw_uj);
        }
        REQUIRE(observed_throttle);
        REQUIRE(peak_office_mk > 305'150u);
    }

    SECTION("Stopping the CI batch returns to 120 W idle and the office cools") {
        app.SetScenarioZeroCiBatchActiveForTest(false);
        app.SetScenarioZeroOfficeTempMkForTest(300'000u);
        REQUIRE(rack.rack_power_mw == 120'000u);
        REQUIRE_FALSE(rack.thermal_throttled);

        for (uint32_t s = 0u; s < 2'000u; ++s) {
            app.StepScenarioZeroRackForTest(1'000u);
        }
        REQUIRE(rack.office_ambient_temp_mk < 300'000u);
        REQUIRE(rack.office_ambient_temp_mk >= 293'150u);
        REQUIRE(rack.rack_power_mw == 120'000u);
    }
}

// ============================================================================
// (c) scn_zero_daemons_manifest.jsonld 10-binary + AppCapabilityManifestV1 parity
// ============================================================================

TEST_CASE("Scenario Zero manifest: 9 daemons + col_swarmd + oasis_engine and 268435456-byte WASM cap parity",
          "[s25][scenario-zero][manifest][parity]") {
    const auto manifest_path = FindRepoFile("core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld");
    REQUIRE(std::filesystem::exists(manifest_path));
    const std::string manifest = ReadFileToString(manifest_path);
    REQUIRE_FALSE(manifest.empty());

    REQUIRE(manifest.find("\"The_Sovereign_Stack_9_Daemons_And_Oasis_Engine_Autopoietic_Suite\"") != std::string::npos);
    REQUIRE(manifest.find("\"v5.3.0-autopoietic\"") != std::string::npos);

    constexpr std::array<std::string_view, 10> kTargets = {
        "col_telemetryd", "col_meshd",    "col_storaged", "col_execd",      "col_kmsd",
        "col_swarmd",     "col_commonsd", "col_gatewayd", "col_adversaryd", "oasis_engine"
    };
    REQUIRE(CountOccurrences(manifest, "\"cmakeTarget\"") == kTargets.size());

    const auto cmake_path = FindRepoFile("core/1_simulation/src/CMakeLists.txt");
    REQUIRE(std::filesystem::exists(cmake_path));
    const std::string cmake = ReadFileToString(cmake_path);
    REQUIRE_FALSE(cmake.empty());

    for (const auto target : kTargets) {
        const std::string manifest_key = "\"cmakeTarget\": \"" + std::string(target) + "\"";
        INFO("manifest cmakeTarget: " << target);
        REQUIRE(manifest.find(manifest_key) != std::string::npos);
        const std::string add_exe = "add_executable(" + std::string(target);
        INFO("CMake add_executable: " << target);
        REQUIRE(cmake.find(add_exe) != std::string::npos);
    }

    // AppCapabilityManifestV1 nutrition label parity (manifest <-> C++ defaults <-> CMake pin)
    const execd::AppCapabilityManifestV1 defaults{};
    REQUIRE(defaults.max_wasm_linear_memory_bytes == 268435456ULL);
    REQUIRE(defaults.max_ram_budget_mib == 512U);
    REQUIRE(defaults.floating_point_opcodes_l2_l5 == 0U);
    REQUIRE(defaults.zero_float_l2_l5);
    REQUIRE(defaults.telemetry_opt_out);
    REQUIRE(defaults.drm_free);
    REQUIRE(manifest.find("\"appCapabilityManifest\"") != std::string::npos);
    REQUIRE(manifest.find("\"appId\": \"" + defaults.app_id + "\"") != std::string::npos);
    REQUIRE(manifest.find("\"contextUri\": \"" + defaults.context_uri + "\"") != std::string::npos);
    REQUIRE(manifest.find("\"maxWasmLinearMemoryBytes\": 268435456") != std::string::npos);
    REQUIRE(manifest.find("\"floatingPointOpcodesL2ToL5\": 0") != std::string::npos);

    REQUIRE(cmake.find("\"-sINITIAL_MEMORY=268435456\"") != std::string::npos);
    REQUIRE(cmake.find("\"-sALLOW_MEMORY_GROWTH=0\"") != std::string::npos);
    REQUIRE(cmake.find("ALLOW_MEMORY_GROWTH=1") == std::string::npos);
    REQUIRE(cmake.find("MAXIMUM_MEMORY") == std::string::npos);
}
