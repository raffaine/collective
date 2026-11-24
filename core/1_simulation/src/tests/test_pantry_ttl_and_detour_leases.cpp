#include <catch2/catch_test_macros.hpp>

#include <cstdint>
#include <string>
#include <vector>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif
#include "gateway_server.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#include "commons_engine.hpp"
#include "kms_assimilation.hpp"
#include "storaged_engine.hpp"

using namespace oasis::daemons::storaged;
using oasis::commons::PantryDetourState;
using oasis::commons::ReapAndSyncDetourState;
using oasis::commons::SetPantryDetourPaused;
using oasis::gateway::GatewayServer;
using oasis::gateway::HttpRequest;
using oasis::gateway::HttpResponse;

TEST_CASE("SS-EP13-002 / STORY-13.1: Pure-integer LUT Arrhenius decay differentiates 4C cold, 20C ambient, and <1400 bp dry goods", "[s26b][pantry][arrhenius]") {
    REQUIRE(ComputeArrheniusDecayMultiplierBp(273'150LL) == 5'000LL);
    REQUIRE(ComputeArrheniusDecayMultiplierBp(277'150LL) == 10'000LL);
    REQUIRE(ComputeArrheniusDecayMultiplierBp(293'150LL) == 35'000LL);
    REQUIRE(ComputeArrheniusDecayMultiplierBp(313'150LL) == 95'000LL);
    REQUIRE(ComputeArrheniusDecayMultiplierBp(285'150LL) > ComputeArrheniusDecayMultiplierBp(277'150LL));
    REQUIRE(ComputeArrheniusDecayMultiplierBp(293'150LL) > ComputeArrheniusDecayMultiplierBp(285'150LL));

    constexpr int64_t kOneDayMs = 86'400'000LL;
    constexpr int64_t kSevenDaysMs = 7LL * kOneDayMs;

    PantryPerishableBatchV50 cold_kefir{};
    cold_kefir.mass_remaining_mg = 2'000'000LL;
    cold_kefir.storage_temp_mk = 277'150LL;
    cold_kefir.moisture_bp = 8'800LL;
    cold_kefir.remaining_ttl_ms = kSevenDaysMs;

    PantryPerishableBatchV50 counter_kefir = cold_kefir;
    counter_kefir.storage_temp_mk = 293'150LL;

    PantryPerishableBatchV50 dry_peas{};
    dry_peas.mass_remaining_mg = 10'000'000LL;
    dry_peas.storage_temp_mk = 293'150LL;
    dry_peas.moisture_bp = 1'150LL; // < 1400 bp hygro-sealed dry stability
    dry_peas.remaining_ttl_ms = 365LL * kOneDayMs;

    StepPantryArrheniusTtlDecay(cold_kefir, kOneDayMs);
    StepPantryArrheniusTtlDecay(counter_kefir, kOneDayMs);
    StepPantryArrheniusTtlDecay(dry_peas, kOneDayMs);

    REQUIRE(cold_kefir.remaining_ttl_ms == 6LL * kOneDayMs);
    REQUIRE(counter_kefir.remaining_ttl_ms == kSevenDaysMs - (35'000LL * kOneDayMs) / 10'000LL);
    REQUIRE(counter_kefir.remaining_ttl_ms < cold_kefir.remaining_ttl_ms);
    REQUIRE(dry_peas.remaining_ttl_ms == (365LL * kOneDayMs) - (kOneDayMs / 10LL));
    REQUIRE(dry_peas.auto_surplus_offered == 0U);
}

TEST_CASE("SS-EP10-003 / STORY-13.1: BBS+ DID stripping, zero-surveillance 48h detour pause, silent expiry, and pre-spoilage R1 handoff", "[s26b][pantry][detour][zk]") {
    REQUIRE(sizeof(AnonymousAppetiteLeaseV50) == 64);
    REQUIRE(alignof(AnonymousAppetiteLeaseV50) == 64);

    StoragedEngine storaged;
    const uint64_t t0_ms = 1'728'750'000'000ULL;
    const auto lease = collective::l5::StripDidAndMintZkAppetiteLease(
        "did:mesh:ext:camper_alice",
        "need:pea_soup",
        t0_ms,
        500'000U,
        0x04U,
        7500U,
        2U,
        DemandCommitmentTier::SHORT_LIVED_PICKUP_LEASE);

    REQUIRE(lease.lease_nonce_hash != 0ULL);
    REQUIRE(lease.zk_ring_membership_tag != 0ULL);
    REQUIRE(lease.expiry_hlc_ms - lease.issued_hlc_ms == 43'200'000ULL);
    REQUIRE(storaged.StoreAnonymousAppetiteLease(lease));
    REQUIRE(storaged.GetAppetiteLeaseCount() == 1U);

    // Activate 48h weekend detour pause without GPS/calendar/nag metadata
    PantryDetourState detour{};
    auto active_leases = storaged.GetActiveAppetiteLeases(t0_ms);
    SetPantryDetourPaused(detour, active_leases, true, t0_ms, 172'800'000ULL);
    REQUIRE(detour.detour_paused);
    REQUIRE(detour.detour_expiry_hlc_ms == t0_ms + 172'800'000ULL);
    REQUIRE(active_leases.size() == 1U);
    REQUIRE(active_leases[0].auto_throttled_by_detour == 1U);
    REQUIRE(storaged.StoreAnonymousAppetiteLease(active_leases[0]));

    // Advance past 12h lease TTL -> silent expiration with zero notifications or stale debt
    const size_t reaped = ReapAndSyncDetourState(detour, storaged, t0_ms + 43'200'001ULL);
    REQUIRE(reaped == 1U);
    REQUIRE(storaged.GetAppetiteLeaseCount() == 0U);
    REQUIRE(detour.detour_paused);

    // Advance past 48h weekend detour window -> auto-resumes silently
    (void)ReapAndSyncDetourState(detour, storaged, t0_ms + 172'800'001ULL);
    REQUIRE_FALSE(detour.detour_paused);

    // Perishable lot crossing 24h warning threshold triggers R1 surplus handoff at >98% mass usability
    PantryPerishableBatchV50 milk{};
    milk.mass_remaining_mg = 1'980'000LL; // 99% usable mass still fresh
    milk.storage_temp_mk = 277'150LL;
    milk.moisture_bp = 8'800LL;
    milk.remaining_ttl_ms = 172'800'000LL; // 48h left
    milk.surplus_share_window_ms = 86'400'000LL;
    StepPantryArrheniusTtlDecay(milk, 86'400'000LL); // crosses into 24h surplus window
    REQUIRE(milk.remaining_ttl_ms == 86'400'000LL);
    REQUIRE(milk.auto_surplus_offered == 1U);
    REQUIRE(milk.spoilage_hazard_bp >= 5'000LL);
    REQUIRE((milk.mass_remaining_mg * 100LL) / 2'000'000LL >= 98LL);
}

TEST_CASE("STORY-13.1: Gateway GET/POST /api/l6/v1/pantry preserves 11 top-level keys, blocks DID leaks, and enforces lens action scope", "[s26b][pantry][gateway]") {
    GatewayServer server("/oasis_s26b_pantry_unit");

    HttpRequest get_req{};
    get_req.method = "GET";
    get_req.path = "/api/l6/v1/pantry";
    const HttpResponse get_res = server.HandleRequest(get_req);
    REQUIRE(get_res.status_code == 200);
    for (const char* key : {
             "\"layer\": 6",
             "\"lens\": \"pantry\"",
             "\"lens_id\": \"lens:pantry.perishable.v1\"",
             "\"domain\": \"perishable_biological_larder\"",
             "\"endpoint\": \"/api/l6/v1/pantry\"",
             "\"read_only\": false",
             "\"qudt_si_core\": true",
             "\"si_exergy_unit\": \"1e12_uj_per_mj\"",
             "\"u_turn_path\"",
             "\"pending_yield_count\"",
             "\"submitted_intents_total\"",
             "\"total_exergy_accounted_uj\"",
             "\"inventory_lots\"",
             "\"demand_leases\"",
             "\"surplus_offers\"",
         }) {
        REQUIRE(get_res.body.find(key) != std::string::npos);
    }

    // Issue ZK appetite lease with claimant_did supplied -> stripped cleanly, zero did: in response
    HttpRequest lease_req{};
    lease_req.method = "POST";
    lease_req.path = "/api/l6/v1/pantry";
    lease_req.body = R"({"action":"pantry_issue_appetite_lease","claimant_did":"did:mesh:alice:secret","need_id":"need:pea_soup","requested_mass_mg":750000,"tier":"SHORT_LIVED_PICKUP_LEASE"})";
    const HttpResponse lease_res = server.HandleRequest(lease_req);
    REQUIRE(lease_res.status_code == 200);
    REQUIRE(lease_res.body.find("\"ok\": true") != std::string::npos);
    REQUIRE(lease_res.body.find("did:mesh:alice:secret") == std::string::npos);
    REQUIRE(lease_res.body.find("\"claimant_did\"") == std::string::npos);
    REQUIRE(lease_res.body.find("\"zk_membership_verified\": true") != std::string::npos);

    // Toggle detour pause & step tomato TTL into <=24h R1 surplus window
    HttpRequest detour_req{};
    detour_req.method = "POST";
    detour_req.path = "/api/l6/v1/intent";
    detour_req.body = R"({"action":"pantry_set_detour","payload":{"active":true}})";
    const HttpResponse detour_res = server.HandleRequest(detour_req);
    REQUIRE(detour_res.status_code == 200);
    REQUIRE(detour_res.body.find("\"detour_mode_active\": true") != std::string::npos);

    HttpRequest step_req{};
    step_req.method = "POST";
    step_req.path = "/api/l6/v1/pantry";
    step_req.body = R"({"action":"pantry_step_ttl","item_id":"item.tomato_fresh","delta_ms":350000000})";
    const HttpResponse step_res = server.HandleRequest(step_req);
    REQUIRE(step_res.status_code == 200);
    REQUIRE(step_res.body.find("\"offer_id\": \"surplus:item.tomato_fresh\"") != std::string::npos);
    REQUIRE(step_res.body.find("\"ring_scope\": \"R1_NEIGHBORS\"") != std::string::npos);

    // Cross-lens mismatch guard
    HttpRequest wrong_lens{};
    wrong_lens.method = "POST";
    wrong_lens.path = "/api/l6/v1/pantry";
    wrong_lens.body = R"({"action":"bakery_cast_recipe_vote","is_guild_member_ns":true})";
    const HttpResponse wrong_res = server.HandleRequest(wrong_lens);
    REQUIRE(wrong_res.status_code == 400);
    REQUIRE(wrong_res.body.find("LENS_ACTION_SCOPE_MISMATCH") != std::string::npos);
}
