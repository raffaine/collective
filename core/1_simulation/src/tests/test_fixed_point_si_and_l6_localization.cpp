#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include <cstddef>
#include <limits>
#include <string>
#include <type_traits>

#include "uhai/uhai_ring_buffer.hpp"
#include "gateway_server.hpp"

#define COL_COMMONSD_NO_MAIN
#include "daemons/col-commonsd/main.cpp"

using namespace oasis::uhai;
using namespace collective::l6;

TEST_CASE("S24-UHAI-V5-01: Zero-Float UHAI V5 ABI Layout & Immutable Ring Sizes", "[s24][uhai][v5][layout]") {
    REQUIRE(UHAI_VERSION == 2u);
    REQUIRE(TOTAL_SHM_SIZE == 65728u);
    REQUIRE(TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872u);
    REQUIRE(TOTAL_FLOW_SHM_SIZE == 65728u);

    REQUIRE(sizeof(TelemetrySample) == 40u);
    REQUIRE(offsetof(TelemetrySample, sample_rate_mhz) == 16u);
    REQUIRE(offsetof(TelemetrySample, homeostatic_strain_bp) == 24u);
    REQUIRE(sizeof(TelemetrySlot) == 64u);

    REQUIRE(sizeof(SpatialIntentPayload) == 288u);
    REQUIRE(offsetof(SpatialIntentPayload, spatial_origin_mm) == 80u);
    REQUIRE(offsetof(SpatialIntentPayload, spatial_extents_mm) == 104u);
    REQUIRE(sizeof(SpatialIntentSlot) == 320u);

    REQUIRE(sizeof(FlowContract) == 64u);
    REQUIRE(offsetof(FlowContract, rate_uj_per_tick) == 40u);
    REQUIRE(offsetof(FlowContract, rate_si_per_tick) == 40u);
    REQUIRE(sizeof(FlowContractSlot) == 64u);

    REQUIRE(sizeof(L4ExecutionTelemetry) == 104u);
    REQUIRE(offsetof(L4ExecutionTelemetry, vm_tick_rate_mhz) == 96u);
    REQUIRE(sizeof(L4WorkflowSlot) == 128u);

    REQUIRE(sizeof(MigrationWaveArrivalEvent) == 40u);
    REQUIRE(offsetof(MigrationWaveArrivalEvent, caloric_deficit_uj) == 8u);
    REQUIRE(offsetof(MigrationWaveArrivalEvent, legacy_distress_bp) == 24u);
    REQUIRE(offsetof(MigrationWaveArrivalEvent, initial_stress_mean_bp) == 28u);
    REQUIRE(sizeof(MigrationWaveSlot) == 64u);

    REQUIRE(sizeof(TrustRingPromotionEvent) == 40u);
    REQUIRE(offsetof(TrustRingPromotionEvent, verified_sweat_equity_uj) == 16u);
    REQUIRE(sizeof(TrustRingPromotionSlot) == 64u);

    REQUIRE(sizeof(ActuatorCommand) <= 96u);
    REQUIRE(sizeof(ActuatorCommand) == 80u);
    REQUIRE(sizeof(ActuatorSlot) == 128u);
    REQUIRE(std::is_trivially_copyable_v<TelemetrySample>);
    REQUIRE(std::is_trivially_copyable_v<SpatialIntentPayload>);
    REQUIRE(std::is_trivially_copyable_v<FlowContract>);
    REQUIRE(std::is_trivially_copyable_v<MigrationWaveArrivalEvent>);
    REQUIRE(std::is_trivially_copyable_v<TrustRingPromotionEvent>);
}

TEST_CASE("S24-SI-LINT-02: 17-Code Canonical QUDT Validation & Edge SI Normalization", "[s24][qudt][si]") {
    const auto& units = QudtEdgeSiNormalizer::CanonicalQudtUnits();
    REQUIRE(units.size() == 17u);
    for (const std::string_view code : units) {
        REQUIRE(QudtEdgeSiNormalizer::ValidateCanonicalQudtUnit(code));
        const auto passthrough = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(4242LL, code);
        REQUIRE(passthrough.valid);
        REQUIRE(passthrough.canonical_value == 4242LL);
        REQUIRE(passthrough.canonical_unit == code);
    }

    // Reject non-canonical edge units under canonical validator
    for (const std::string_view non_canonical : {"mB", "J", "MJ", "kWh", "kcal", "s", "ng_m3", "kg", "minorUnits", "dBA", ""}) {
        REQUIRE_FALSE(QudtEdgeSiNormalizer::ValidateCanonicalQudtUnit(non_canonical));
    }

    // 1 cB = 0.1 dBA & mB -> cB / 10 normalization (S24 exact checkpoints)
    REQUIRE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(3800LL, "mB").canonical_value == 380LL);
    REQUIRE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(5500LL, "mB").canonical_value == 550LL);
    REQUIRE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(4500LL, "mB").canonical_value == 450LL);
    REQUIRE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(8200LL, "mB").canonical_value == 820LL);
    REQUIRE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(3800LL, "mB").canonical_unit == "cB");

    // 10^12 uJ/MJ, 10^6 uJ/J, kWh, kcal, s->ms, ng_m3->ug_m3, kg->mg, minorUnits->cents
    const auto mj = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(36LL, "MJ");
    REQUIRE(mj.valid);
    REQUIRE(mj.canonical_unit == "uJ");
    REQUIRE(mj.canonical_value == 36'000'000'000'000LL);

    const auto j = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(500LL, "J");
    REQUIRE(j.valid);
    REQUIRE(j.canonical_unit == "uJ");
    REQUIRE(j.canonical_value == 500'000'000LL);

    const auto sec = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(12LL, "s");
    REQUIRE(sec.valid);
    REQUIRE(sec.canonical_unit == "ms");
    REQUIRE(sec.canonical_value == 12'000LL);

    const auto part = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(25000LL, "ng_m3");
    REQUIRE(part.valid);
    REQUIRE(part.canonical_unit == "ug_m3");
    REQUIRE(part.canonical_value == 25LL);

    const auto mass = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(5LL, "kg");
    REQUIRE(mass.valid);
    REQUIRE(mass.canonical_unit == "mg");
    REQUIRE(mass.canonical_value == 5'000'000LL);

    const auto minor = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(1495LL, "minorUnits");
    REQUIRE(minor.valid);
    REQUIRE(minor.canonical_unit == "cents");
    REQUIRE(minor.canonical_value == 1495LL);

    // Overflow & unknown unit guards
    REQUIRE_FALSE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(std::numeric_limits<int64_t>::max(), "MJ").valid);
    REQUIRE_FALSE(QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(100LL, "furlong").valid);
}

TEST_CASE("S24-SI-LINT-02: Bidirectional L6 Localization & Stage 6 @context Aliasing", "[s24][l6][localization]") {
    // dBA <-> cB
    REQUIRE(QudtEdgeSiNormalizer::CbToTenthDba(380LL) == 380LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthDbaToCb(380LL) == 380LL);

    // mK <-> tenth-C & tenth-F
    REQUIRE(QudtEdgeSiNormalizer::MkToTenthC(293'150LL) == 200LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthCToMk(200LL) == 293'150LL);
    REQUIRE(QudtEdgeSiNormalizer::MkToTenthC(263'150LL) == -100LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthCToMk(-100LL) == 263'150LL);

    REQUIRE(QudtEdgeSiNormalizer::MkToTenthF(273'150LL) == 320LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthFToMk(320LL) == 273'150LL);
    REQUIRE(QudtEdgeSiNormalizer::MkToTenthF(293'150LL) == 680LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthFToMk(680LL) == 293'150LL);
    REQUIRE(QudtEdgeSiNormalizer::MkToTenthF(373'150LL) == 2120LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthFToMk(2120LL) == 373'150LL);

    // mm <-> tenth-in
    REQUIRE(QudtEdgeSiNormalizer::MmToTenthIn(254LL) == 100LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthInToMm(100LL) == 254LL);
    REQUIRE(QudtEdgeSiNormalizer::MmToTenthIn(508LL) == 200LL);
    REQUIRE(QudtEdgeSiNormalizer::TenthInToMm(200LL) == 508LL);

    // bp <-> hundredth-%
    REQUIRE(QudtEdgeSiNormalizer::BpToHundredthPct(8050LL) == 8050LL);
    REQUIRE(QudtEdgeSiNormalizer::HundredthPctToBp(8050LL) == 8050LL);

    // Stage 6 schema.collective.org/v5/* -> w3id.org/collective/v1/* aliasing
    REQUIRE(QudtEdgeSiNormalizer::CanonicalizeContextUri("https://schema.collective.org/v5/pantry.jsonld") ==
            "https://w3id.org/collective/v1/pantry.jsonld");
    REQUIRE(QudtEdgeSiNormalizer::CanonicalizeContextUri("http://schema.collective.org/v5/workshop") ==
            "https://w3id.org/collective/v1/workshop");
    REQUIRE(QudtEdgeSiNormalizer::CanonicalizeContextUri("schema.collective.org/v5/envelope") ==
            "https://w3id.org/collective/v1/envelope");

    const auto ctx_norm = QudtEdgeSiNormalizer::NormalizeEdgeToCanonicalSi(
        4500LL, "mB", "https://schema.collective.org/v5/bakery.jsonld");
    REQUIRE(ctx_norm.valid);
    REQUIRE(ctx_norm.canonical_value == 450LL);
    REQUIRE(ctx_norm.context_uri == "https://w3id.org/collective/v1/bakery.jsonld");
}

TEST_CASE("S24-SI-LINT-02: Collision-Free BE64 Length-Prefixed RicardianTreaty::ComputeCID & Zero-Float Agora", "[s24][commons][cid]") {
    oasis::commons::RicardianTreaty t1{};
    t1.legal_prose = "a|b";
    t1.jsonld_schema = "c";
    t1.bpmn_invariants = "d";

    oasis::commons::RicardianTreaty t2{};
    t2.legal_prose = "a";
    t2.jsonld_schema = "b|c";
    t2.bpmn_invariants = "d";

    const std::string cid1 = t1.ComputeCID();
    const std::string cid2 = t2.ComputeCID();
    REQUIRE(cid1.size() == 64u);
    REQUIRE(cid2.size() == 64u);
    REQUIRE(cid1 != cid2); // Delimiter collision impossible under BE64 length prefixing

    t1.expected_cid = cid1;
    REQUIRE(t1.ValidateCID());

    // Pure integer Agora auction clearing (uJ/kWh and Wh)
    oasis::commons::ContinuousDoubleAuction auction;
    auction.PlaceOrder({1ULL, "did:key:bidder", 3'800'000'000'000LL, 25'000LL, true});
    auction.PlaceOrder({2ULL, "did:key:asker", 3'600'000'000'000LL, 25'000LL, false});
    const auto matches = auction.MatchOrders(cid1);
    REQUIRE(matches.size() == 1u);
    REQUIRE(matches[0].clearing_price_uj_per_kwh == 3'700'000'000'000LL);
    REQUIRE(matches[0].quantity_cleared_wh == 25'000LL);

    // L6 MigrationWaveAgoraRelay pure-bp threshold guard
    MigrationWaveArrivalEvent low_wave{};
    low_wave.legacy_distress_bp = 6499u;
    REQUIRE_FALSE(oasis::commons::MigrationWaveAgoraRelay::RelayInwardToL5(low_wave));
    MigrationWaveArrivalEvent high_wave{};
    high_wave.legacy_distress_bp = 6500u;
    high_wave.initial_trust_ring = 1u;
    REQUIRE(oasis::commons::MigrationWaveAgoraRelay::RelayInwardToL5(high_wave));
    REQUIRE(high_wave.initial_trust_ring == 6u);
}
