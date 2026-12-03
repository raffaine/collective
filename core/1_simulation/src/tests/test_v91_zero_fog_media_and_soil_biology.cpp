#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>

#include "engine/app/oasis_application.hpp"
#include "engine/domains/soil_physics.hpp"
#include "engine/world/legacy_stochastic_fog.hpp"
#include "engine/world/map_provider.hpp"
#include "uhai/sim_l2_l3_contract.hpp"

using namespace oasis::engine;
using namespace oasis::engine::app;
using namespace oasis::engine::world;
using namespace oasis::uhai;

namespace {

std::filesystem::path FindRepoFile(const char* rel_path) {
    const std::array<std::filesystem::path, 6> prefixes = {
        ".",
        "..",
        "../..",
        "../../..",
        "../../../..",
        "../../../../.."
    };
    for (const auto& base : prefixes) {
        const auto cand = base / rel_path;
        if (std::filesystem::exists(cand)) {
            return cand;
        }
    }
    return {};
}

std::string ReadWholeFile(const std::filesystem::path& p) {
    std::ifstream ifs(p, std::ios::in | std::ios::binary);
    std::ostringstream oss;
    oss << ifs.rdbuf();
    return oss.str();
}

} // namespace

TEST_CASE("V9.1 OAS9-W1-002: Zero Fog Manifest Loader & Digital Custody Sovereignty",
          "[v9.1][oas9-w1-002][fog][zero]") {
    const auto manifest_path = FindRepoFile("core/1_simulation/data/fog/fog_manifest_zero.json");
    REQUIRE_FALSE(manifest_path.empty());
    const std::string json_raw = ReadWholeFile(manifest_path);
    REQUIRE_FALSE(json_raw.empty());

    LegacyFogDomainManifest manifest{};
    REQUIRE(ParseLegacyFogDomainManifestJson(json_raw, manifest));
    REQUIRE(manifest.quality_flag == QualityFlags::QUALITY_SIMULATED);
    REQUIRE(manifest.loaded_domain_count == 2u);
    REQUIRE(manifest.priors[0].base_hazard_rate_bp == 3'200u);
    REQUIRE(manifest.priors[2].base_hazard_rate_bp == 2'400u);

    LegacyStochasticFogEngine fog{};
    fog.Initialize(0x5A45524F464F47ULL);
    REQUIRE(fog.ApplyDomainManifest(manifest));
    REQUIRE(fog.DomainPrior(LegacyFogDomain::COMPUTE_DATA).base_hazard_rate_bp == 3'200u);
    REQUIRE(fog.DomainState(LegacyFogDomain::COMPUTE_DATA).effective_hazard_bp == 3'200u);

    const uint32_t hazard_before = fog.DomainState(LegacyFogDomain::COMPUTE_DATA).effective_hazard_bp;
    fog.UpdateDigitalCustodySovereignty(2u, 2u, 2u, 768u, 8'000u);
    const uint32_t hazard_after = fog.DomainState(LegacyFogDomain::COMPUTE_DATA).effective_hazard_bp;
    REQUIRE(hazard_after < hazard_before);
    REQUIRE(fog.DomainState(LegacyFogDomain::COMPUTE_DATA).control_score_bp > 0u);
}

TEST_CASE("V9.1 OAS9-W1-002: Strictly L1b-Local 32 B SoilBiologyRegisters, Cover Crop & Media Telemetry",
          "[v9.1][oas9-w1-002][soil][media][zero]") {
    static_assert(sizeof(SoilCellRegisters) == 40u);
    static_assert(sizeof(SoilBiologyRegisters) == 32u);
    static_assert(MAT_COVER_CROP_CLOVER_RYE == 127u);

    SoilCellRegisters soil{};
    soil.moisture_vwc_bp   = 3'600u;
    soil.organic_carbon_bp = 4'000u;
    soil.soil_temp_mk      = 295'150u;

    SoilBiologyRegisters bio{};
    bio.cover_crop_seeded       = 1u;
    bio.cover_crop_species_code = 1u;
    bio.mulch_layer_present     = 1u;
    const uint32_t canopy0 = bio.cover_crop_canopy_bp;
    const uint32_t myco0   = bio.mycorrhizal_density_bp;

    StepSoilBiology(soil, bio, 295'150u, 3'600u);
    REQUIRE(bio.cover_crop_canopy_bp > canopy0);
    REQUIRE(bio.mycorrhizal_density_bp > myco0);
    REQUIRE(bio.root_exudate_carbon_bp > 0u);
    REQUIRE(bio.compaction_relief_bp > 0u);
    REQUIRE(bio.earthworm_activity_bp > 0u);

    OasisAppConfig cfg{};
    cfg.headless_ci = true;
    OasisApplication app(cfg);
    REQUIRE(app.Initialize());

    REQUIRE(app.Registry().FindItem("item.portable_storage_drive") != nullptr);
    REQUIRE(app.Registry().FindItem("item.offline_media_archive") != nullptr);
    REQUIRE(app.Registry().FindAffordance("aff.forge_substrate_adapter") != nullptr);
    REQUIRE(app.Registry().FindAffordance("aff.scrub_storage_bay_dust") != nullptr);
    REQUIRE(app.Registry().FindAffordance("aff.pack_portable_media") != nullptr);
    REQUIRE(app.Registry().FindAffordance("aff.seed_cover_crop") != nullptr);

    app.MutableStewardInventoryForTest().AddItem("item.portable_storage_drive", 1u);
    app.MutableStewardInventoryForTest().AddItem("item.offline_media_archive", 1u);
    const auto obs = app.CapturePhysicalObservationSnapshot();
    REQUIRE(obs.physical_media_carried_kb == 768u);
}
