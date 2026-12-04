#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <string>

#include "adversary_engine.hpp"
#include "airgap_filter.hpp"
#include "commons_engine.hpp"
#include "ed25519_scalar.hpp"
#include "execd_self_host.hpp"
#include "gateway_server.hpp"
#include "kms_assimilation.hpp"
#include "storaged_engine.hpp"
#include "uds_ipc_transport.hpp"
#include "uhai/sim_l2_l3_contract.hpp"

using namespace oasis::uhai;

TEST_CASE("V9.1 SS9-W2-001..004: Tau UDS Codecs, Enveloping Telemetry Ingestor & P999 <100ms Load-Shed",
          "[v9.1][ss9-w2-001][uds][storaged][execd]") {
    static_assert(sizeof(oasis::daemons::storaged::EnvelopingSensorStateV50) == 40u);
    static_assert(sizeof(oasis::daemons::execd::TauFitnessEvaluationResultV50) == 32u);
    static_assert(sizeof(oasis::daemons::kmsd::KappaEquivalenceClaim) == 32u);
    static_assert(sizeof(oasis::daemons::kmsd::TauOnboardingAndVouchRecordV50) == 72u);
    static_assert(sizeof(oasis::daemons::kmsd::AnonymousSanctuaryTicketV50) == 80u);
    static_assert(sizeof(oasis::daemons::kmsd::AccessibilityAndSensoryProfileV50) == 32u);
    static_assert(sizeof(oasis::daemons::kmsd::CompanionAnimalProtectionBoundV50) == 32u);
    static_assert(sizeof(oasis::daemons::kmsd::R0StatutoryAndFiatBoundaryProofV50) == 48u);
    static_assert(sizeof(oasis::commons::InnerEyeAssetProjectionDescriptorV50) == 56u);
    static_assert(sizeof(collective::l7::TauDefensiveCarapaceAuditV50) == 48u);

    // 1. UDS Frame Codecs: SHIM_FAULT|, NFC_VOUCH|, SANCTUARY_GRANT|
    uint8_t s = 0u, d = 0u;

    std::string f_shim{};
    REQUIRE(oasis::stack::ipc::EncodeShimFaultUdsFrame(3u, 4u, 8102u, 0x04u, 65'000u, 1u, 123456ULL, f_shim));
    uint32_t sid = 0u, gap = 0u;
    uint8_t tier = 0u, fa = 0u;
    uint64_t hlc = 0ULL;
    REQUIRE(oasis::stack::ipc::DecodeShimFaultUdsFrame(f_shim, s, d, sid, tier, gap, fa, hlc));
    REQUIRE(sid == 8102u);
    REQUIRE(tier == 0x04u);
    REQUIRE(gap == 65'000u);
    REQUIRE(fa == 1u);

    std::string f_vouch{};
    REQUIRE(oasis::stack::ipc::EncodeNfcVouchUdsFrame(6u, 5u, 9001ULL, 2u, 22u, 450u, 8'200u, f_vouch));
    uint64_t app_uid = 0ULL;
    uint8_t qk = 0u;
    uint16_t dist_mm = 0u;
    uint32_t shamir_ms = 0u, kappa_bp = 0u;
    REQUIRE(oasis::stack::ipc::DecodeNfcVouchUdsFrame(f_vouch, s, d, app_uid, qk, dist_mm, shamir_ms, kappa_bp));
    REQUIRE(app_uid == 9001ULL);
    REQUIRE(qk == 2u);
    REQUIRE(dist_mm == 22u);
    REQUIRE(shamir_ms == 450u);
    REQUIRE(kappa_bp == 8'200u);

    std::string f_sanc{};
    REQUIRE(oasis::stack::ipc::EncodeSanctuaryGrantUdsFrame(6u, 5u, 7701ULL, 1u, 1u, 7u, 99999ULL, f_sanc));
    uint64_t tid = 0ULL, issued = 0ULL;
    uint8_t pw = 0u, tk = 0u;
    uint32_t amask = 0u;
    REQUIRE(oasis::stack::ipc::DecodeSanctuaryGrantUdsFrame(f_sanc, s, d, tid, pw, tk, amask, issued));
    REQUIRE(tid == 7701ULL);
    REQUIRE(pw == 1u);
    REQUIRE(amask == 7u);

    // 2. col-storaged EnvelopingFleetTelemetryIngestor (<60 s keepalives)
    oasis::daemons::storaged::EnvelopingFleetTelemetryIngestor ingest{};
    ingest.Reset();
    oasis::airgap::EnvelopingPartitionTelemetryFrameV50 env_frame{};
    env_frame.timestamp_ns         = 10'000'000'000ULL;
    env_frame.instant_power_mw     = 4'200'000LL;
    env_frame.boundary_acoustic_cb = 340LL;
    env_frame.sensor_device_id     = 8102u;
    env_frame.hardware_fleet_tier  = 0u;
    env_frame.quality_flags        = QualityFlags::QUALITY_SCAVENGED_L7_SHIM;
    bool shim_fault = false;
    REQUIRE(ingest.IngestEnvelopeFrame(env_frame, shim_fault));
    REQUIRE_FALSE(shim_fault);
    REQUIRE(ingest.CheckKeepaliveWindow(8102u, 40'000'000'000ULL));
    REQUIRE_FALSE(ingest.CheckKeepaliveWindow(8102u, 75'000'000'000ULL));
    REQUIRE(ingest.ShimFaultEvents() == 1ULL);

    SimL2TelemetryFrame sim_ef{};
    sim_ef.device_uid       = 0x8101ULL;
    sim_ef.sim_time_ms      = 5'000ULL;
    sim_ef.si_reading       = 9'900'000LL;
    sim_ef.fleet_tier_flags = QualityFlags::QUALITY_HARDWARE_ROOT;
    sim_ef.quality_flag     = QualityFlags::QUALITY_SIMULATED;
    REQUIRE(ingest.IngestSimL2ElectricalFrame(sim_ef, shim_fault));
    REQUIRE_FALSE(shim_fault);
    REQUIRE(ingest.AcceptedFrames() == 2ULL);

    // 3. col-execd Priority-999 <= 100 ms shed, breaker_reset, shim_fault_chk & F_tau >= 7,500
    SimL3ToL2ActuationSetpoint sp{};
    L4OrchestratedTaskRecord task{};
    REQUIRE(oasis::daemons::execd::EvaluateTauElectricalLoadShedding(
        sim_ef, oasis::daemons::execd::kTauMainBusCapMw, false, false, 1ULL, sp, task));
    REQUIRE(sp.priority_tier == 999u);
    REQUIRE(sp.ttl_ms <= 100u);
    REQUIRE(sp.target_si_value == 0LL);
    REQUIRE(std::string(task.task_tag.data()) == "p999_load_shed");

    REQUIRE(oasis::daemons::execd::EvaluateTauElectricalLoadShedding(
        sim_ef, oasis::daemons::execd::kTauMainBusCapMw, true, false, 2ULL, sp, task));
    REQUIRE(std::string(task.task_tag.data()) == "breaker_reset");
    REQUIRE(task.requires_human_review == 1u);

    REQUIRE(oasis::daemons::execd::EvaluateTauElectricalLoadShedding(
        sim_ef, oasis::daemons::execd::kTauMainBusCapMw, false, true, 3ULL, sp, task));
    REQUIRE(std::string(task.task_tag.data()) == "shim_fault_chk");
    REQUIRE(task.requires_human_review == 1u);

    oasis::stack::NodeFitnessVectorV50 base_fit{};
    base_fit.manual_viable = 1u;
    oasis::stack::NodeFitnessVectorV50 upd_fit{};
    const auto tau_fit = oasis::daemons::execd::EvaluateTauFitnessV50(
        base_fit, 9'000u, 8'000u, 10'000u, 9'500u, &upd_fit);
    REQUIRE(tau_fit.f_baseline_bp == 10'000u);
    REQUIRE(tau_fit.f_tau_bp >= 7'500u);
    REQUIRE(tau_fit.meets_f_tau_floor == 1u);
    REQUIRE(tau_fit.fiat_minted_bp == 0u);
    REQUIRE(upd_fit.reserved_b == tau_fit.f_tau_bp);
    REQUIRE(upd_fit.reserved_c == 10'000u);
}

TEST_CASE("V9.1 SS9-W2-002..004: FROST+Shamir Vouch, RAM Sanctuary, Volatile A11y, Inner Eye HTTP 405 & Carapace",
          "[v9.1][ss9-w2-002][ss9-w2-003][ss9-w2-004][kms][gatewayd][adversaryd]") {
    // 1. col-kmsd 2-of-3 FROST (<40 mm NFC) + 3-of-5 Shamir + Kappa claim + remote Sybil rejection
    oasis::daemons::kmsd::KappaEquivalenceClaim kclaim{};
    kclaim.claim_uid              = 9001ULL;
    kclaim.skill_domain_hash      = 0x4B41505041ULL;
    kclaim.attestation_digest_u64 = 0xDEADBEEF01ULL;
    kclaim.kappa_equivalence_bp   = 8'400u;
    kclaim.valid                  = 1u;

    const auto bad_vouch = oasis::daemons::kmsd::ExecuteTauOnboardingVouch(
        101ULL, 9001ULL, 3u, 45u, &kclaim, 0x1111ULL);
    REQUIRE(bad_vouch.vouch_accepted == 0u);

    const auto good_vouch = oasis::daemons::kmsd::ExecuteTauOnboardingVouch(
        102ULL, 9001ULL, 3u, 20u, &kclaim, 0x2222ULL);
    REQUIRE(good_vouch.vouch_accepted == 1u);
    REQUIRE(good_vouch.frost_sig_verified == 1u);
    REQUIRE(good_vouch.shamir_sla_verified == 1u);
    REQUIRE(good_vouch.shamir_recovery_latency_ms <= 60'000u);
    REQUIRE(good_vouch.kappa_equivalence_bp == 8'400u);
    REQUIRE(good_vouch.fiat_weight_minted_bp == 0u);

    // 2. RAM-only sanctuary ring (sqlite_rows_written == 0), volatile accessibility wipe, companion & R0 bounds
    oasis::daemons::kmsd::VolatileSanctuaryTicketRing ring{};
    const auto ticket = ring.IssueVolatileTicket(8801ULL, 1u, 1u, 7u, 1728750000000ULL);
    REQUIRE(ticket.active == 1u);
    REQUIRE(ticket.ram_only_enforced == 1u);
    REQUIRE(ticket.sqlite_rows_written == 0u);
    REQUIRE(ring.SqliteRowsWrittenTotal() == 0u);
    REQUIRE(ring.ShredVolatileTicket(8801ULL));
    REQUIRE(ring.ActiveCount() == 0u);

    oasis::daemons::kmsd::AccessibilityAndSensoryProfileV50 a11y{};
    a11y.session_nonce_u64      = 0x9999ULL;
    a11y.eink_1bit_enabled      = 1u;
    a11y.braille_output_enabled = 1u;
    a11y.active                 = 1u;
    oasis::daemons::kmsd::WipeVolatileAccessibilityProfile(a11y);
    REQUIRE(a11y.active == 0u);
    REQUIRE(a11y.session_nonce_u64 == 0ULL);
    REQUIRE(a11y.peer_replicated == 0u);

    oasis::daemons::kmsd::CompanionAnimalProtectionBoundV50 cbound{};
    cbound.companion_uid = 9101ULL;
    REQUIRE_FALSE(oasis::daemons::kmsd::VerifyCompanionAnimalProtectionBound(cbound, 5000u, false));
    REQUIRE_FALSE(oasis::daemons::kmsd::VerifyCompanionAnimalProtectionBound(cbound, 0u, true));
    REQUIRE(oasis::daemons::kmsd::VerifyCompanionAnimalProtectionBound(cbound, 0u, false));

    const auto bad_fiat = oasis::daemons::kmsd::VerifyR0StatutoryAndFiatBoundary(
        oasis::daemons::kmsd::kDefaultFreePassBufferUj, 0ULL, 100u, 0x0Fu, 0u, false);
    REQUIRE(bad_fiat.verified == 0u);
    const auto good_fiat = oasis::daemons::kmsd::VerifyR0StatutoryAndFiatBoundary(
        oasis::daemons::kmsd::kDefaultFreePassBufferUj, 0ULL, 0u, 0x0Fu, 0u, false);
    REQUIRE(good_fiat.verified == 1u);

    // 3. 6-Gate Tau Sunset (accepts >= 7,500 bp F_tau)
    oasis::daemons::kmsd::StatelessRendezvousProxyV32 proxy{};
    proxy.Reset();
    REQUIRE(proxy.AdmitEphemeralOffer(200ULL, 0xABCULL, 1000ULL, 30'000u, 0u));
    std::array<uint8_t, 32> key{};
    key.fill(0x5Au);
    const auto shred = proxy.DemoteBeaconAndShred(200ULL, key, 2000ULL);
    oasis::daemons::kmsd::CellularMergerGateInput sunset_in{};
    sunset_in.node_did                    = "did:peer:tau01";
    sunset_in.successor_did               = "did:peer:tau02";
    sunset_in.node_id_hash                = 101ULL;
    sunset_in.successor_id_hash           = 202ULL;
    sunset_in.retired_hlc                 = 5000ULL;
    sunset_in.l3_final_merkle_root_u64    = 0xBEEF402ULL;
    sunset_in.f_source_bp                 = 7'600u;
    sunset_in.f_target_bp                 = 7'600u;
    sunset_in.resident_count              = 3u;
    sunset_in.handed_over_residents       = 3u;
    sunset_in.assistive_gear_count        = 2u;
    sunset_in.transferred_assistive_gear  = 2u;
    sunset_in.shamir_k                    = 3u;
    sunset_in.shamir_n                    = 5u;
    sunset_in.l3_bcc_settled              = 1u;
    sunset_in.l7_utility_closure_verified = 1u;
    sunset_in.zero_roster_leak_verified   = 1u;
    const auto tomb = oasis::daemons::kmsd::EvaluateTauNodeSunsetSixGates(sunset_in, shred);
    REQUIRE(tomb.six_gates_verified == 1u);

    // 4. Inner Eye read-only projection + HTTP 405 mutating verb guard + onboarding routes
    const auto desc = oasis::commons::BuildReadOnlyInnerEyeProjection(
        40201ULL, 0x544155ULL, 4u, 1u, 1u, true);
    REQUIRE(desc.read_only_enforced == 1u);
    REQUIRE(desc.zero_l3_l5_writeback == 1u);
    REQUIRE(desc.zero_percent_bars == 1u);

    oasis::gateway::GatewayServer gw("/oasis_v91_tau_test");
    for (const char* verb : {"POST", "PUT", "DELETE", "PATCH"}) {
        oasis::gateway::HttpRequest req{};
        req.method = verb;
        req.path   = "/api/l6/v1/domain/compass/assets";
        req.body   = R"({"mutate":true})";
        REQUIRE(gw.HandleRequest(req).status_code == 405);
    }

    oasis::gateway::HttpRequest comp_get{};
    comp_get.method = "GET";
    comp_get.path   = "/api/l6/v1/domain/compass/assets";
    const auto comp_res = gw.HandleRequest(comp_get);
    REQUIRE(comp_res.status_code == 200);
    REQUIRE(comp_res.body.find("\"lens\": \"Inner Eye\"") != std::string::npos);
    REQUIRE(comp_res.body.find("\"zero_l3_l5_writeback\": true") != std::string::npos);
    REQUIRE(comp_res.body.find("\"zero_percent_bars\": true") != std::string::npos);

    oasis::gateway::HttpRequest vouch_post{};
    vouch_post.method = "POST";
    vouch_post.path   = "/api/l6/v1/domain/onboarding/vouch";
    vouch_post.body   = R"({"record_uid":9101,"applicant_uid":9002,"pathway_kind":2,"nfc_distance_mm":18,"kappa_equivalence_bp":8000})";
    const auto vouch_res = gw.HandleRequest(vouch_post);
    REQUIRE(vouch_res.status_code == 200);
    REQUIRE(vouch_res.body.find("\"vouch_accepted\": true") != std::string::npos);

    oasis::gateway::HttpRequest sanc_post{};
    sanc_post.method = "POST";
    sanc_post.path   = "/api/l6/v1/domain/onboarding/sanctuary";
    sanc_post.body   = R"({"ticket_uid":8802,"pathway_kind":1,"ticket_kind":1,"assistive_flags":5})";
    const auto sanc_res = gw.HandleRequest(sanc_post);
    REQUIRE(sanc_res.status_code == 200);
    REQUIRE(sanc_res.body.find("\"sqlite_rows_written\": 0") != std::string::npos);

    oasis::gateway::HttpRequest a11y_wipe{};
    a11y_wipe.method = "POST";
    a11y_wipe.path   = "/api/l6/v1/domain/onboarding/accessibility";
    a11y_wipe.body   = R"({"action":"wipe"})";
    REQUIRE(gw.HandleRequest(a11y_wipe).status_code == 200);

    oasis::gateway::HttpRequest onb_status{};
    onb_status.method = "GET";
    onb_status.path   = "/api/l6/v1/domain/onboarding/status";
    const auto st_res = gw.HandleRequest(onb_status);
    REQUIRE(st_res.status_code == 200);
    REQUIRE(st_res.body.find("\"fiat_vote_weight_bp\": 0") != std::string::npos);
    REQUIRE(st_res.body.find("\"sqlite_rows_written\": 0") != std::string::npos);

    // 5. col-adversaryd Defensive Carapace & DES Fog impulse domain routing
    const auto audit = oasis::adversary::EvaluateTauDefensiveCarapace(
        402ULL, oasis::adversary::kTauAllCanonicalShields, 0x07ULL, 0u, 8u * 1024u * 1024u, 0u, 0u);
    REQUIRE(audit.zeroOutboundMemberRosterVerified);
    REQUIRE(audit.uunaa_s6_verified);
    REQUIRE(audit.lgpd_and_benefit_shields_active);
    REQUIRE(audit.gpo_assistive_permanence_enforced);
    REQUIRE(audit.compliant);

    const auto care_imp = oasis::adversary::BuildDesFogShockImpulse(
        oasis::adversary::ThreatLevel::LEVEL_2_HOSTILE,
        oasis::adversary::AdversaryEventType::TAU_PET_RENT_EXTORTION_DEMAND,
        1ULL,
        3600ULL
    );
    REQUIRE(care_imp.domain_id == 7u);
    REQUIRE(care_imp.quality_flag == QualityFlags::QUALITY_SIMULATED);

    const auto grid_imp = oasis::adversary::BuildDesFogShockImpulse(
        oasis::adversary::ThreatLevel::LEVEL_2_HOSTILE,
        oasis::adversary::AdversaryEventType::TAU_UTILITY_METER_HARASSMENT,
        2ULL,
        3600ULL
    );
    REQUIRE(grid_imp.domain_id == 1u);
    REQUIRE(grid_imp.quality_flag == QualityFlags::QUALITY_SIMULATED);
}
