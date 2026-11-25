#include <catch2/catch_test_macros.hpp>

#include <algorithm>
#include <array>
#include <cstdint>
#include <numeric>
#include <string>
#include <vector>

#include "commons_engine.hpp"
#include "kms_assimilation.hpp"

namespace {

constexpr uint64_t HashId(std::string_view label) noexcept {
    uint64_t h = 0xCBF29CE484222325ULL;
    for (unsigned char c : label) {
        h ^= static_cast<uint64_t>(c);
        h *= 0x100000001B3ULL;
    }
    return (h == 0ULL) ? 1ULL : h;
}

} // namespace

TEST_CASE("SS-EP5-004: BPVP path-vector O(D) loop detection & 6000 bp pure-integer efficiency threshold",
          "[s31][l5][bpvp][ss-ep5-004]") {
    using namespace collective::l5;

    static_assert(sizeof(BpvpPathHop) == 24);
    static_assert(sizeof(BpvpCapabilityAdvertisement) == 272);
    static_assert(sizeof(BpvpRouteEvaluation) == 32);

    const uint64_t node_a = HashId("node.alpha");
    const uint64_t node_b = HashId("node.beta");
    const uint64_t node_c = HashId("node.gamma");
    const uint64_t node_d = HashId("node.delta");

    // Gherkin: P = [(NodeC, R2), (NodeB, R1), (NodeA, R0)], received by Node A -> immediate O(D) discard
    BpvpCapabilityAdvertisement loop_adv{};
    loop_adv.adv_id = 101ULL;
    loop_adv.origin_node_hash = node_a;
    loop_adv.resource_type_hash = HashId("res.potable_water");
    loop_adv.offered_exergy_uj = 10'000'000'000LL;
    loop_adv.quantity_avail_si = 500'000LL;
    loop_adv.path_len = 3U;
    loop_adv.hop_ttl = 6U;
    loop_adv.path_vector[0] = BpvpPathHop{node_c, 0LL, 500U, BpvpTrustRing::R2, 0U, {0}};
    loop_adv.path_vector[1] = BpvpPathHop{node_b, 0LL, 500U, BpvpTrustRing::R1, 0U, {0}};
    loop_adv.path_vector[2] = BpvpPathHop{node_a, 0LL, 200U, BpvpTrustRing::R0, 0U, {0}};

    uint8_t scanned = 0U;
    REQUIRE(HasBpvpLoop(node_a, loop_adv, &scanned));
    REQUIRE(scanned == 3U);

    const BpvpRouteEvaluation loop_eval = EvaluateBpvpAdvertisementPure(node_a, loop_adv);
    REQUIRE(loop_eval.status == BpvpRouteStatus::REJECTED_LOOP_DETECTED);
    REQUIRE(loop_eval.rejecting_node_hash == node_a);

    // Exact 6,000 bp acceptance boundary: E0 = 10,000,000,000 uJ, 1 hop lambda = 4,000 bp -> 6,000 bp ACCEPTED
    BpvpCapabilityAdvertisement boundary_accept{};
    boundary_accept.adv_id = 102ULL;
    boundary_accept.origin_node_hash = node_a;
    boundary_accept.offered_exergy_uj = 10'000'000'000LL;
    boundary_accept.path_len = 1U;
    boundary_accept.hop_ttl = 4U;
    boundary_accept.path_vector[0] = BpvpPathHop{node_b, 0LL, 4000U, BpvpTrustRing::R1, 0U, {0}};

    const BpvpRouteEvaluation ok_eval = EvaluateBpvpAdvertisementPure(node_d, boundary_accept);
    REQUIRE(ok_eval.status == BpvpRouteStatus::ACCEPTED);
    REQUIRE(ok_eval.route_efficiency_bp == 6000U);
    REQUIRE(ok_eval.delivered_effective_exergy_uj == 6'000'000'000LL);

    // Exact 5,999 bp rejection boundary via lambda = 4,001 bp
    BpvpCapabilityAdvertisement boundary_reject = boundary_accept;
    boundary_reject.path_vector[0].loss_lambda_bp = 4001U;
    const BpvpRouteEvaluation low_lambda_eval = EvaluateBpvpAdvertisementPure(node_d, boundary_reject);
    REQUIRE(low_lambda_eval.status == BpvpRouteStatus::REJECTED_LOW_EFFICIENCY);
    REQUIRE(low_lambda_eval.route_efficiency_bp == 5999U);

    // Exact 5,999 bp rejection boundary via transport cost E_transport
    BpvpCapabilityAdvertisement transport_reject = boundary_accept;
    transport_reject.path_vector[0].transport_exergy_uj = 1'000'000LL; // drops 6e9 -> 5.999e9 -> 5999 bp
    const BpvpRouteEvaluation low_trans_eval = EvaluateBpvpAdvertisementPure(node_d, transport_reject);
    REQUIRE(low_trans_eval.status == BpvpRouteStatus::REJECTED_LOW_EFFICIENCY);
    REQUIRE(low_trans_eval.route_efficiency_bp == 5999U);

    // Negative / zero delivered effective exergy forces eta = 0 and rejects
    BpvpCapabilityAdvertisement bankrupt_route = boundary_accept;
    bankrupt_route.path_vector[0].transport_exergy_uj = 7'000'000'000LL;
    const BpvpRouteEvaluation zero_eval = EvaluateBpvpAdvertisementPure(node_d, bankrupt_route);
    REQUIRE(zero_eval.status == BpvpRouteStatus::REJECTED_LOW_EFFICIENCY);
    REQUIRE(zero_eval.route_efficiency_bp == 0U);
    REQUIRE(zero_eval.delivered_effective_exergy_uj == 0LL);

    // Multi-hop attenuation: (1 - 0.10) * (1 - 0.10) = 0.81 = 8100 bp - 100 bp transport = 8000 bp >= 6000 bp
    BpvpCapabilityAdvertisement two_hop{};
    two_hop.adv_id = 103ULL;
    two_hop.offered_exergy_uj = 1'000'000LL;
    two_hop.path_len = 2U;
    two_hop.hop_ttl = 3U;
    two_hop.path_vector[0] = BpvpPathHop{node_b, 50'000LL, 1000U, BpvpTrustRing::R1, 0U, {0}};
    two_hop.path_vector[1] = BpvpPathHop{node_c, 50'000LL, 1000U, BpvpTrustRing::R2, 0U, {0}};
    const BpvpRouteEvaluation multi_eval = EvaluateBpvpAdvertisementPure(node_d, two_hop);
    REQUIRE(multi_eval.status == BpvpRouteStatus::ACCEPTED);
    // 1,000,000 * 0.9 = 900,000; * 0.9 = 810,000; - 100,000 = 710,000 -> 7,100 bp
    REQUIRE(multi_eval.delivered_effective_exergy_uj == 710'000LL);
    REQUIRE(multi_eval.route_efficiency_bp == 7100U);
}

TEST_CASE("SS-EP5-005: Concentric R0->R4 cascade, Constitutional Firewall & No-Transit Veto",
          "[s31][l5][sovereignty][ss-ep5-005]") {
    using namespace collective::l5;

    BpvpSovereigntyRouter router;
    const uint64_t glade_hash = HashId("glade.sensitive_moss_corridor");
    router.SetNoTransitVeto(glade_hash, true);

    // 1. Progressive cascade R0 -> R1 -> R2 -> R3 -> R4, never sourcing R5/R6
    std::array<RingReserveState, 7> rings{};
    rings[0] = RingReserveState{HashId("ring.0"), 150LL, 100LL, 100LL, BpvpTrustRing::R0, 0U, {0}}; // 50 exportable
    rings[1] = RingReserveState{HashId("ring.1"), 200LL, 100LL, 120LL, BpvpTrustRing::R1, 0U, {0}}; // 80 exportable
    rings[2] = RingReserveState{HashId("ring.2"), 300LL, 150LL, 150LL, BpvpTrustRing::R2, 0U, {0}}; // 150 exportable
    rings[3] = RingReserveState{glade_hash,      9999LL, 100LL, 100LL, BpvpTrustRing::R3, 0U, {0}}; // VETOED!
    rings[4] = RingReserveState{HashId("ring.4"), 500LL, 300LL, 250LL, BpvpTrustRing::R4, 0U, {0}}; // 200 exportable
    rings[5] = RingReserveState{HashId("ring.5"), 9000LL,  0LL,   0LL, BpvpTrustRing::R5, 0U, {0}}; // NEVER SOURCED
    rings[6] = RingReserveState{HashId("ring.6"), 9000LL,  0LL,   0LL, BpvpTrustRing::R6, 0U, {0}}; // NEVER SOURCED

    const CascadeAllocationResult cas = router.CascadeRequestR0ToR4(600LL, rings);
    REQUIRE(cas.highest_ring_r4_capped);
    REQUIRE(cas.fulfilled_by_ring_si[0] == 50LL);
    REQUIRE(cas.fulfilled_by_ring_si[1] == 80LL);
    REQUIRE(cas.fulfilled_by_ring_si[2] == 150LL);
    REQUIRE(cas.fulfilled_by_ring_si[3] == 0LL); // skipped due to No-Transit veto
    REQUIRE(cas.fulfilled_by_ring_si[4] == 200LL);
    REQUIRE(cas.fulfilled_by_ring_si[5] == 0LL); // R5 strictly untouched
    REQUIRE(cas.fulfilled_by_ring_si[6] == 0LL); // R6 strictly untouched
    REQUIRE(cas.fulfilled_total_si == 480LL);
    REQUIRE(cas.unmet_si == 120LL);
    REQUIRE(rings[5].local_reserve_si == 9000LL);
    REQUIRE(rings[6].local_reserve_si == 9000LL);

    // 2. Gherkin: Winter freeze near B_baseline rejects high-value R3 external request; reserve 100% intact
    RingReserveState hearth_winter{};
    hearth_winter.node_id_hash = HashId("hearth.winter_microgrid");
    hearth_winter.ring = BpvpTrustRing::R0;
    hearth_winter.local_reserve_si = 3'600'000'000'000LL;    // 1.00 kWh left
    hearth_winter.baseline_floor_si = 3'500'000'000'000LL;   // B_baseline near reserve
    hearth_winter.ecological_floor_si = 3'000'000'000'000LL; // F_eco

    const ConstitutionalFirewallDecision freeze_dec =
        router.EvaluateConstitutionalExportRequest(
            hearth_winter, BpvpTrustRing::R3, 500'000'000'000LL);
    REQUIRE_FALSE(freeze_dec.approved);
    REQUIRE(freeze_dec.blocked_by_baseline_floor);
    REQUIRE(freeze_dec.reserve_after_si == freeze_dec.reserve_before_si);
    REQUIRE(hearth_winter.local_reserve_si == 3'600'000'000'000LL);

    // 3. Autonomous Transit Veto (No-Transit) blocks BPVP route even at high efficiency & high priority
    BpvpCapabilityAdvertisement vetoed_route{};
    vetoed_route.adv_id = 202ULL;
    vetoed_route.origin_node_hash = HashId("node.upstream");
    vetoed_route.offered_exergy_uj = 10'000'000'000LL;
    vetoed_route.hop_ttl = 5U;
    vetoed_route.path_len = 1U;
    vetoed_route.path_vector[0] = BpvpPathHop{glade_hash, 0LL, 100U, BpvpTrustRing::R2, 0U, {0}};

    const BpvpRouteEvaluation veto_eval = router.EvaluateAdvertisement(HashId("node.sink"), vetoed_route);
    REQUIRE(veto_eval.status == BpvpRouteStatus::REJECTED_NO_TRANSIT_VETO);
    REQUIRE(veto_eval.rejecting_node_hash == glade_hash);
}

TEST_CASE("SS-EP5-006: Exponential decay 180d=500 & unified baseline anti-oligopoly <= 2x <= 4x bound",
          "[s31][l5][reputation][ss-ep5-006]") {
    using namespace collective::l5;

    // 180-day half-life decay exact verification
    REQUIRE(DecayReputationBp(1000U, 180U, 180U) == 500U);
    REQUIRE(DecayReputationBp(1000U, 360U, 180U) == 250U);

    // ComputeMemberVotingWeightBp (#25) preserved verbatim
    REQUIRE(ComputeMemberVotingWeightBp(2500U) == 12500U);

    // ComputeCappedCivicVotingWeightBp enforces existing 10,000 bp cap
    REQUIRE(ComputeCappedCivicVotingWeightBp(0U) == 10000U);
    REQUIRE(ComputeCappedCivicVotingWeightBp(10000U) == 20000U);
    REQUIRE(ComputeCappedCivicVotingWeightBp(1'000'000U) == 20000U);

    // Even 1,000x raw reputation points against novice yields <= 2.00x (<= 4.00x limit)
    const AntiOligopolyBoundResult bound_vs_novice0 = VerifyAntiOligopolyVotingBoundBp(1'000'000U, 0U);
    REQUIRE(bound_vs_novice0.founder_weight_bp == 20000U);
    REQUIRE(bound_vs_novice0.novice_weight_bp == 10000U);
    REQUIRE(bound_vs_novice0.disparity_ratio_bp == 20000U);
    REQUIRE(bound_vs_novice0.within_two_x_unified_cap);
    REQUIRE(bound_vs_novice0.within_four_x_bound);

    const AntiOligopolyBoundResult bound_vs_1000x = VerifyAntiOligopolyVotingBoundBp(1'000'000U, 1000U);
    REQUIRE(bound_vs_1000x.within_two_x_unified_cap);
    REQUIRE(bound_vs_1000x.within_four_x_bound);
    REQUIRE(bound_vs_1000x.disparity_ratio_bp <= 20000U);
}

TEST_CASE("SS-EP6-001: W3C JSON-LD validator, integer Calm Tech read-back & draft expiration reaper",
          "[s31][l6][semantic][ss-ep6-001]") {
    using namespace oasis::commons;

    const std::string_view canonical_jsonld = R"({
      "@context": [
        "https://www.w3.org/ns/activitystreams",
        "https://w3id.org/collective/v1"
      ],
      "type": "ResourceRequestIntent",
      "actor": "did:key:z6MkhaXgBZDvotDkL5257faiztiGiC2QtKLGpbnnEGta2doK",
      "resourceType": "PotableWater",
      "quantityMl": 500000,
      "maxExergyUj": 90000000000000,
      "requiredBy": "2026-11-22T18:00:00Z"
    })";

    SemanticIntentCompiler compiler;
    const CompiledSemanticIntent compiled = compiler.CompileDraft("draft-001", canonical_jsonld, 1000ULL, 60'000ULL);
    REQUIRE(compiled.valid);
    REQUIRE(compiled.quantity_ml == 500'000LL);
    REQUIRE(compiled.max_exergy_uj == 90'000'000'000'000LL);
    REQUIRE(compiled.plain_language_readback == "Confirm transfer of 25.0 Credits for 500L water");
    REQUIRE(compiler.EmittedL5Frames().empty()); // Unconfirmed draft must not emit to L5

    // Reject decimal/float numeric fields & wrong context
    const std::string_view float_jsonld = R"({
      "@context": ["https://w3id.org/collective/v1"],
      "type": "ResourceRequestIntent",
      "actor": "did:key:z6MkhaXgBZDvotDkL5257faiztiGiC2QtKLGpbnnEGta2doK",
      "resourceType": "PotableWater",
      "quantityMl": 500000.5,
      "maxExergyUj": 90000000000000
    })";
    const CompiledSemanticIntent bad_float = compiler.CompileDraft("draft-float", float_jsonld, 1000ULL);
    REQUIRE_FALSE(bad_float.valid);
    REQUIRE(bad_float.validation_error == "INVALID_OR_FLOAT_QUANTITY_ML");

    const std::string_view bad_ctx_jsonld = R"({
      "@context": ["https://example.org/untrusted"],
      "type": "ResourceRequestIntent",
      "actor": "did:key:z6MkTest",
      "resourceType": "PotableWater",
      "quantityMl": 1000,
      "maxExergyUj": 3600000000000
    })";
    REQUIRE_FALSE(compiler.CompileDraft("draft-badctx", bad_ctx_jsonld, 1000ULL).valid);

    // Unconfirmed draft expires cleanly at TTL without ever touching L5
    REQUIRE(compiler.ActiveDraftCount() == 1U);
    REQUIRE(compiler.ReapExpiredDrafts(61'000ULL) == 1U);
    REQUIRE(compiler.ActiveDraftCount() == 0U);
    REQUIRE(compiler.EmittedL5Frames().empty());
    REQUIRE_FALSE(compiler.ConfirmAndSignDraft(
        "draft-001", "did:key:z6MkhaXgBZDvotDkL5257faiztiGiC2QtKLGpbnnEGta2doK", 61'001ULL));

    // Fresh draft explicitly signed off by matching steward DID commits BLAKE3 and emits to L5
    REQUIRE(compiler.CompileDraft("draft-002", canonical_jsonld, 100'000ULL, 60'000ULL).valid);
    REQUIRE_FALSE(compiler.ConfirmAndSignDraft("draft-002", "did:key:z6MkImposter", 110'000ULL));
    REQUIRE(compiler.EmittedL5Frames().empty());
    REQUIRE(compiler.ConfirmAndSignDraft(
        "draft-002", "did:key:z6MkhaXgBZDvotDkL5257faiztiGiC2QtKLGpbnnEGta2doK", 110'000ULL));
    REQUIRE(compiler.EmittedL5Frames().size() == 1U);
    const CompiledSemanticIntent* confirmed = compiler.FindDraft("draft-002");
    REQUIRE(confirmed != nullptr);
    REQUIRE(confirmed->confirmed);
    REQUIRE(confirmed->forwarded_to_l5);
    REQUIRE(confirmed->signoff_commitment_hex.size() == 64U);

    // Preserve legacy JsonLdIntent::ParseStub intact
    const JsonLdIntent stub = JsonLdIntent::ParseStub(canonical_jsonld);
    REQUIRE(stub.is_valid);
    REQUIRE(stub.type == "ResourceRequestIntent");
}

TEST_CASE("SS-EP6-003: Fixed-point SI mutual-clearing matcher & Three Sovereign Libraries compiler",
          "[s31][l6][clearing][ss-ep6-003]") {
    using namespace oasis::commons;
    using namespace oasis::daemons::storaged;

    const uint64_t flour_hash = HashBlueprintId64("res.staple.flour");

    AnonymousAppetiteLeaseV50 lease{};
    lease.lease_nonce_hash = 1001ULL;
    lease.requested_mass_mg = 10'000'000U; // 10 kg flour
    lease.taste_affinity_bp = 8000U;
    lease.quality_flags = 0x02U;

    ThermodynamicProofRecordV50 proof_best{};
    proof_best.blueprint_cid_hash = 0xAA01ULL;
    proof_best.exergy_per_mg_uj = 1'440'000LL;
    proof_best.spoilage_rate_bp = 40U;
    proof_best.observed_mtbf_sec = 90'000U;
    proof_best.batch_count = 3U;
    proof_best.signed_proof = 1U;

    const MutualClearingDemand d0 = FixedPointSiMutualClearingMatcher::MakeDemandFromAppetiteLease(
        1ULL, flour_hash, 18'000'000'000'000LL, lease, 5000ULL);
    const MutualClearingOffer o0 = FixedPointSiMutualClearingMatcher::MakeOfferFromThermodynamicProof(
        10ULL, flour_hash, 14'400'000'000'000LL, 10'000'000LL, proof_best);

    FixedPointSiMutualClearingMatcher matcher;
    const std::vector<MutualClearingExecution> res0 = matcher.Match({d0}, {o0});
    REQUIRE(res0.size() == 1U);
    REQUIRE(res0[0].cleared_exergy_uj == 16'200'000'000'000LL); // exact 4.5 Exergy Units
    REQUIRE(res0[0].cleared_mass_mg == 10'000'000LL);
    REQUIRE(res0[0].clearing_ratio_bp == 5000U);

    // Order-independence across all 3! = 6 offer permutations
    ThermodynamicProofRecordV50 proof_mid = proof_best;
    proof_mid.exergy_per_mg_uj = 1'600'000LL;
    proof_mid.spoilage_rate_bp = 90U;

    ThermodynamicProofRecordV50 proof_worst = proof_best;
    proof_worst.exergy_per_mg_uj = 1'750'000LL;
    proof_worst.spoilage_rate_bp = 120U;

    ThermodynamicProofRecordV50 proof_unsigned = proof_best;
    proof_unsigned.signed_proof = 0U;

    AnonymousAppetiteLeaseV50 large_lease = lease;
    large_lease.requested_mass_mg = 15'000'000U;
    const MutualClearingDemand large_demand = FixedPointSiMutualClearingMatcher::MakeDemandFromAppetiteLease(
        2ULL, flour_hash, 18'000'000'000'000LL, large_lease, 5000ULL);

    std::vector<MutualClearingOffer> base_offers = {
        FixedPointSiMutualClearingMatcher::MakeOfferFromThermodynamicProof(
            101ULL, flour_hash, 14'400'000'000'000LL, 6'000'000LL, proof_best),
        FixedPointSiMutualClearingMatcher::MakeOfferFromThermodynamicProof(
            102ULL, flour_hash, 15'200'000'000'000LL, 6'000'000LL, proof_mid),
        FixedPointSiMutualClearingMatcher::MakeOfferFromThermodynamicProof(
            103ULL, flour_hash, 16'000'000'000'000LL, 6'000'000LL, proof_worst),
        FixedPointSiMutualClearingMatcher::MakeOfferFromThermodynamicProof(
            104ULL, flour_hash, 10'000'000'000'000LL, 6'000'000LL, proof_unsigned) // filtered out
    };

    std::array<size_t, 3> idx_perm{0U, 1U, 2U};
    std::vector<MutualClearingExecution> baseline;
    int perm_count = 0;
    do {
        std::vector<MutualClearingOffer> permuted = {
            base_offers[idx_perm[0]],
            base_offers[idx_perm[1]],
            base_offers[idx_perm[2]],
            base_offers[3]
        };
        FixedPointSiMutualClearingMatcher perm_matcher;
        const auto run_execs = perm_matcher.Match({large_demand}, permuted);
        REQUIRE(run_execs.size() == 3U);
        REQUIRE(run_execs[0].offer_id == 101ULL);
        REQUIRE(run_execs[1].offer_id == 102ULL);
        REQUIRE(run_execs[2].offer_id == 103ULL);
        REQUIRE(run_execs[2].cleared_mass_mg == 3'000'000LL);
        if (perm_count == 0) {
            baseline = run_execs;
        } else {
            for (size_t k = 0U; k < baseline.size(); ++k) {
                REQUIRE(run_execs[k].clearing_id == baseline[k].clearing_id);
                REQUIRE(run_execs[k].demand_id == baseline[k].demand_id);
                REQUIRE(run_execs[k].offer_id == baseline[k].offer_id);
                REQUIRE(run_execs[k].cleared_exergy_uj == baseline[k].cleared_exergy_uj);
                REQUIRE(run_execs[k].cleared_mass_mg == baseline[k].cleared_mass_mg);
            }
        }
        ++perm_count;
    } while (std::next_permutation(idx_perm.begin(), idx_perm.end()));
    REQUIRE(perm_count == 6);

    // Three Sovereign Libraries template compiler
    const CompiledSovereignTemplate tmpl = SovereignLibraryTemplateCompiler::CompileFromThreeLibraries(
        "tmpl.hearth.flour.v1",
        "https://w3id.org/collective/ontology/flour",
        "bpmn:milling_and_ferment_v1",
        14'400'000'000'000LL,
        10'000'000LL,
        proof_best);
    REQUIRE(tmpl.valid);
    REQUIRE(tmpl.template_cid_hex.size() == 64U);
    REQUIRE_FALSE(SovereignLibraryTemplateCompiler::CompileFromThreeLibraries(
        "tmpl.bad",
        "https://w3id.org/collective/ontology/flour",
        "bpmn:milling_and_ferment_v1",
        14'400'000'000'000LL,
        10'000'000LL,
        proof_unsigned).valid);

    // Preserve ContinuousDoubleAuction (#21 / Test C) intact
    ContinuousDoubleAuction cda;
    cda.PlaceOrder(AgoraOrder{1ULL, "did:key:bidder", 3'800'000'000'000LL, 10'000LL, true});
    cda.PlaceOrder(AgoraOrder{2ULL, "did:key:asker",  3'500'000'000'000LL, 10'000LL, false});
    const auto cda_exec = cda.MatchOrders("legacy_cid");
    REQUIRE(cda_exec.size() == 1U);
    REQUIRE(cda_exec[0].clearing_price_uj_per_kwh == 3'650'000'000'000LL);
}

TEST_CASE("SS-EP6-005: Official BLAKE3 test vectors (\"\", \"abc\", 1025B) & RicardianTreatyBundler tamper detection",
          "[s31][l6][blake3][ricardian][ss-ep6-005]") {
    using namespace oasis::commons;

    // 1. Official BLAKE3 test vectors (scalar pure-integer, 0 OpenSSL)
    REQUIRE(crypto::Blake3::HashString("") ==
            "af1349b9f5f9a1a6a0404dea36dcc9499bcb25c9adc112b7cc9a93cae41f3262");
    REQUIRE(crypto::Blake3::HashString("abc") ==
            "6437b3ac38465133ffb63b75273a8db548c558465d79db03fd359c6cd5bd9d85");

    std::vector<uint8_t> vec1025(1025U);
    for (size_t i = 0U; i < vec1025.size(); ++i) {
        vec1025[i] = static_cast<uint8_t>(i % 251U);
    }
    const std::string hex1025 = crypto::Blake3::DigestToHex(
        crypto::Blake3::HashBytes(vec1025.data(), vec1025.size()));
    REQUIRE(hex1025 == "d00278ae47eb27b34faecf67b4fe263f82d5412916c1ffd97c8cb7fb814b8444");

    // 2. RicardianTreatyBundler binds prose + JSON-LD + BPMN XML
    const RicardianTreatyBundle bundle = RicardianTreatyBundler::CompileBundle(
        "treaty:watershed:ab-01",
        "# Bilateral Watershed Treaty\nNode A delivers 500L potable reserve upon request.",
        "{\"@context\":\"https://w3id.org/collective/v1\",\"maxExergyUj\":90000000000000}",
        "<bpmn:process id=\"WatershedTransfer\" isExecutable=\"true\"/>");
    REQUIRE(bundle.valid);
    REQUIRE(bundle.treaty_cid_hex.size() == 64U);
    REQUIRE(RicardianTreatyBundler::VerifyBundle(bundle));

    // Mutate 1 single character of prose -> immediate hash mismatch & verification failure
    RicardianTreatyBundle tampered_prose = bundle;
    tampered_prose.legal_prose_md[2] = 'b';
    REQUIRE_FALSE(RicardianTreatyBundler::VerifyBundle(tampered_prose));

    RicardianTreatyBundle tampered_bpmn = bundle;
    tampered_bpmn.bpmn_xml.back() = ' ';
    REQUIRE_FALSE(RicardianTreatyBundler::VerifyBundle(tampered_bpmn));

    // Legacy SHA-256 RicardianTreaty::ComputeCID() preserved byte-identical for Test C
    RicardianTreaty legacy;
    legacy.treaty_id = "treaty:bioregional:microgrid:v1";
    legacy.legal_prose = "Collective Ricardian Treaty: Bilateral clearing of electrical exergy at 3.6 MJ per token.";
    legacy.jsonld_schema = "{\"@context\":\"https://w3id.org/collective/agora/v1\",\"@type\":\"ExergyClearingContract\"}";
    legacy.bpmn_invariants = "<bpmn:invariant id=\"Inv-01\" rule=\"exergy_conservation\"/>";
    legacy.expected_cid = legacy.ComputeCID();
    REQUIRE(legacy.expected_cid.rfind("0f92fb3af8c692ea", 0U) == 0U);
    REQUIRE(legacy.ValidateCID());
}
