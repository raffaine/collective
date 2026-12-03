#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <cstring>
#include <span>
#include <string>
#include <vector>

#include "ed25519_scalar.hpp"
#include "uds_ipc_transport.hpp"
#include "kms_assimilation.hpp"
#include "storaged_engine.hpp"
#include "execd_self_host.hpp"
#include "swarm_engine.hpp"
#include "adversary_engine.hpp"
#include "commons_engine.hpp"
#include "gateway_server.hpp"

using namespace oasis::uhai;

TEST_CASE("V9.1 SS9-W1-001/004: XChaCha20-Poly1305, UDS Codecs & RS(k,n) Blind VLAN 40 Vault",
          "[v9.1][ss9-w1-001][ss9-w1-004][crypto][storage]") {
    static_assert(sizeof(oasis::daemons::kmsd::BeaconDemotionReceiptV50) == 40u);
    static_assert(sizeof(oasis::daemons::kmsd::TombstoneAndSuccessorManifestV50) == 192u);
    static_assert(sizeof(oasis::daemons::storaged::ErasureCodedStorageLeaseV50) == 80u);
    static_assert(sizeof(oasis::daemons::storaged::LocalFirstR0PersonalPocketDriveV50) == 64u);

    // 1. Pure-integer XChaCha20-Poly1305 AEAD seal/open + tamper rejection
    std::array<uint8_t, 32> key{};
    std::array<uint8_t, 24> nonce{};
    for (size_t i = 0u; i < key.size(); ++i) key[i] = static_cast<uint8_t>(i * 7u + 3u);
    for (size_t i = 0u; i < nonce.size(); ++i) nonce[i] = static_cast<uint8_t>(i * 11u + 5u);
    const std::string aad_str = "COL-VLAN40-TEST";
    const std::string msg_str = "Sovereign shard payload zero floats pure integer deterministic AEAD";
    std::array<uint8_t, 16> tag{};
    auto ct = oasis::stack::crypto::XChaCha20Poly1305::Seal(
        key,
        nonce,
        std::span<const uint8_t>(reinterpret_cast<const uint8_t*>(aad_str.data()), aad_str.size()),
        std::span<const uint8_t>(reinterpret_cast<const uint8_t*>(msg_str.data()), msg_str.size()),
        tag
    );
    REQUIRE(ct.size() == msg_str.size());

    std::vector<uint8_t> pt{};
    REQUIRE(oasis::stack::crypto::XChaCha20Poly1305::Open(
        key,
        nonce,
        std::span<const uint8_t>(reinterpret_cast<const uint8_t*>(aad_str.data()), aad_str.size()),
        ct,
        tag,
        pt
    ));
    REQUIRE(std::string(pt.begin(), pt.end()) == msg_str);

    // Tamper 1 bit -> AEAD open MUST fail
    ct[0] ^= 0x01u;
    REQUIRE_FALSE(oasis::stack::crypto::XChaCha20Poly1305::Open(
        key,
        nonce,
        std::span<const uint8_t>(reinterpret_cast<const uint8_t*>(aad_str.data()), aad_str.size()),
        ct,
        tag,
        pt
    ));

    // 2. GF(2^8) RS(3,5) encoding + arbitrary 2-shard loss reconstruction + VLAN 40 Phi_t == 0
    std::vector<std::vector<uint8_t>> data_shards(3u, std::vector<uint8_t>(32u, 0u));
    for (size_t r = 0u; r < 3u; ++r) {
        for (size_t c = 0u; c < 32u; ++c) {
            data_shards[r][c] = static_cast<uint8_t>((r + 1u) * 37u + c);
        }
    }
    std::vector<std::vector<uint8_t>> encoded{};
    REQUIRE(oasis::daemons::storaged::ReedSolomonGf256Codec::Encode(data_shards, 5u, encoded));
    REQUIRE(encoded.size() == 5u);

    std::vector<bool> present{false, true, false, true, true};
    encoded[0].assign(32u, 0xFFu);
    encoded[2].assign(32u, 0x00u);
    std::vector<std::vector<uint8_t>> recovered{};
    REQUIRE(oasis::daemons::storaged::ReedSolomonGf256Codec::Reconstruct(3u, 5u, present, encoded, recovered));
    REQUIRE(recovered == data_shards);

    const auto blind_env = oasis::daemons::storaged::SealBlindOffsiteShardVlan40(
        key, nonce, 404ULL, 1u, std::span<const uint8_t>(data_shards[0].data(), data_shards[0].size())
    );
    REQUIRE(blind_env.phi_t_exported == 0u);
    std::vector<uint8_t> shard_pt{};
    REQUIRE(oasis::daemons::storaged::OpenBlindOffsiteShardVlan40(key, blind_env, shard_pt));
    REQUIRE(shard_pt == data_shards[0]);

    // 3. Personal Pocket Drive < 100 ms key shred & STORAGE_MEDIA_KB ingestion in col-storaged
    oasis::daemons::storaged::LocalFirstR0PersonalPocketDriveV50 drive{};
    drive.drive_uid = 801ULL;
    auto drive_key = key;
    oasis::daemons::storaged::ShredPersonalPocketDriveKeys(drive, drive_key);
    REQUIRE(drive.shredded == 1u);
    REQUIRE(drive.active == 0u);
    REQUIRE(drive.shred_latency_us < 100'000u);
    for (uint8_t b : drive_key) {
        REQUIRE(b == 0u);
    }

    oasis::daemons::storaged::SimL2ToL3IngressAdapter ingestor{};
    ingestor.Reset();
    SimL2TelemetryFrame media_tf{};
    media_tf.device_uid   = 0xBEEF0010ULL;
    media_tf.domain_hash  = 0ULL;
    media_tf.channel_kind = static_cast<uint16_t>(SimL2ChannelKind::STORAGE_MEDIA_KB);
    media_tf.si_reading   = 768LL;
    media_tf.quality_flag = QualityFlags::QUALITY_SIMULATED;
    REQUIRE(ingestor.IngestTelemetryFrame(media_tf, nullptr, nullptr, 1'728'750'000'000ULL, nullptr));
    REQUIRE(ingestor.LastStorageMediaKb() == 768ULL);
    REQUIRE(ingestor.StorageBayCheckCount() == 1ULL);

    // 4. UDS Frame Codecs: BEACON_DEMOTE|, CANARY_PROOF|, DETOX_BUNDLE|
    std::string f_demote{};
    REQUIRE(oasis::stack::ipc::EncodeBeaconDemoteUdsFrame(6u, 5u, 9001ULL, 42u, 0u, 123456ULL, f_demote));
    uint8_t s = 0u, d = 0u;
    uint64_t b_uid = 0ULL, hlc = 0ULL;
    uint32_t lat = 0u;
    uint16_t fbp = 99u;
    REQUIRE(oasis::stack::ipc::DecodeBeaconDemoteUdsFrame(f_demote, s, d, b_uid, lat, fbp, hlc));
    REQUIRE(b_uid == 9001ULL);
    REQUIRE(lat == 42u);
    REQUIRE(fbp == 0u);

    std::string f_canary{};
    REQUIRE(oasis::stack::ipc::EncodeCanaryProofUdsFrame(4u, 5u, 77ULL, 8250u, 8500u, 10'000ULL, f_canary));
    uint64_t nh = 0ULL, st = 0ULL;
    uint32_t fz = 0u, hr = 0u;
    REQUIRE(oasis::stack::ipc::DecodeCanaryProofUdsFrame(f_canary, s, d, nh, fz, hr, st));
    REQUIRE(fz == 8250u);
    REQUIRE(hr == 8500u);

    std::string f_detox{};
    REQUIRE(oasis::stack::ipc::EncodeDetoxBundleUdsFrame(6u, 7u, 55ULL, 0u, 2u, 999ULL, f_detox));
    uint64_t buid = 0ULL;
    uint32_t tm = 0u, df = 0u;
    REQUIRE(oasis::stack::ipc::DecodeDetoxBundleUdsFrame(f_detox, s, d, buid, tm, df, hlc));
    REQUIRE(df == 2u);
}

TEST_CASE("V9.1 SS9-W1-002/005: KMS Proxy/6-Gate Merger, Execd/Swarmd CFH, & Adversaryd Detox",
          "[v9.1][ss9-w1-002][ss9-w1-005][kms][execd][detox]") {
    static_assert(sizeof(oasis::daemons::execd::DeterministicComputeBatchLeaseV50) == 112u);
    static_assert(sizeof(collective::l7::DetoxQuarantineVerdictV50) == 96u);
    static_assert(oasis::daemons::kmsd::StatelessRendezvousProxyV32::StaticMemoryFootprintBytes() <= 64u * 1024u * 1024u);

    // 1. StatelessRendezvousProxyV32 + <100 ms key shred + cohort scale N_s > R + 2
    oasis::daemons::kmsd::StatelessRendezvousProxyV32 proxy{};
    proxy.Reset();
    REQUIRE_FALSE(proxy.AdmitEphemeralOffer(100ULL, 0xABCULL, 1000ULL, 30'000u, 1u));
    REQUIRE(proxy.AdmitEphemeralOffer(100ULL, 0xABCULL, 1000ULL, 30'000u, 0u));
    std::array<uint8_t, 32> eph_key{};
    eph_key.fill(0x5Au);
    const auto receipt = proxy.DemoteBeaconAndShred(100ULL, eph_key, 2000ULL);
    REQUIRE(receipt.key_wipe_verified == 1u);
    REQUIRE(receipt.shred_sla_met == 1u);
    REQUIRE(receipt.shred_latency_us < 100'000u);
    REQUIRE(proxy.DemotionCount() == 1u);

    REQUIRE(oasis::daemons::kmsd::VerifyCohortScaleGovernanceInvariant(1u, 0u, 0u));
    REQUIRE(oasis::daemons::kmsd::VerifyCohortScaleGovernanceInvariant(5u, 20'000u, 0u));
    REQUIRE_FALSE(oasis::daemons::kmsd::VerifyCohortScaleGovernanceInvariant(4u, 20'000u, 0u));
    REQUIRE_FALSE(oasis::daemons::kmsd::VerifyCohortScaleGovernanceInvariant(5u, 0u, 1u));

    // 2. EvaluateZeroCanaryFitnessV50 + 6-Gate CELLULAR_NODE_MERGER
    oasis::stack::NodeFitnessVectorV50 base_fit{};
    base_fit.manual_viable = 1u;
    base_fit.toil_liberation_bp = 6'500u;
    oasis::stack::NodeFitnessVectorV50 updated_fit{};
    const auto canary = oasis::daemons::kmsd::EvaluateZeroCanaryFitnessV50(
        base_fit, 8'500u, 5u, 3u, 340u, 512u, &updated_fit
    );
    REQUIRE(canary.f_zero_bp >= 7'000u);
    REQUIRE(canary.meets_f_zero_floor == 1u);
    REQUIRE(updated_fit.reserved_a == canary.f_zero_bp);

    oasis::daemons::kmsd::CellularMergerGateInput merger_in{};
    merger_in.node_did                    = "did:peer:retire01";
    merger_in.successor_did               = "did:peer:succ02";
    merger_in.node_id_hash                = 11ULL;
    merger_in.successor_id_hash           = 22ULL;
    merger_in.retired_hlc                 = 5000ULL;
    merger_in.l3_final_merkle_root_u64    = 0xDEAD1234ULL;
    merger_in.f_source_bp                 = 8'100u;
    merger_in.f_target_bp                 = 7'600u;
    merger_in.resident_count              = 4u;
    merger_in.handed_over_residents       = 4u;
    merger_in.assistive_gear_count        = 2u;
    merger_in.transferred_assistive_gear  = 2u;
    merger_in.shamir_k                    = 3u;
    merger_in.shamir_n                    = 5u;
    merger_in.l3_bcc_settled              = 1u;
    merger_in.l7_utility_closure_verified = 1u;
    merger_in.zero_roster_leak_verified   = 1u;
    const auto tombstone = oasis::daemons::kmsd::EvaluateCellularNodeMergerSixGates(merger_in, receipt);
    REQUIRE(tombstone.six_gates_verified == 1u);
    REQUIRE(tombstone.gates_passed_bitmask == 0x3fu);

    // 3. Execd/Swarmd Compute-Follows-Heat arbitration & L7 Detox
    oasis::daemons::execd::DeterministicComputeBatchLeaseV50 lease{};
    lease.lease_uid             = 777ULL;
    lease.node_id_hash          = 0x2001ULL;
    lease.target_power_mw       = 850'000u;
    lease.hydronic_recovery_bp  = 8'400u;
    lease.recovery_mode         = 1u; // BPHE needs >= 8,500
    lease.measured_acoustic_cb  = 340u;
    SimL3ToL2ActuationSetpoint sp{};
    L4OrchestratedTaskRecord task{};
    REQUIRE_FALSE(oasis::daemons::execd::EvaluateComputeFollowsHeatArbitration(
        lease, false, false, 1ULL, 1000ULL, sp, task));

    lease.hydronic_recovery_bp = 8'500u;
    REQUIRE(oasis::daemons::execd::EvaluateComputeFollowsHeatArbitration(
        lease, false, false, 2ULL, 1000ULL, sp, task));
    REQUIRE(sp.priority_tier == 900u);
    REQUIRE(sp.target_si_value == 850'000LL);

    REQUIRE(oasis::daemons::execd::EvaluateComputeFollowsHeatArbitration(
        lease, false, true, 3ULL, 2000ULL, sp, task));
    REQUIRE(sp.priority_tier == 980u);
    REQUIRE(sp.target_si_value == 65'000LL);

    REQUIRE(oasis::daemons::execd::EvaluateComputeFollowsHeatArbitration(
        lease, true, true, 4ULL, 3000ULL, sp, task));
    REQUIRE(sp.priority_tier == 999u);
    REQUIRE(sp.target_si_value == 0LL);

    oasis::swarm::SwarmState swarm{};
    oasis::stack::SharedStackRuntime rt{};
    REQUIRE_FALSE(oasis::stack::DispatchComputeFollowsHeatPeerBatch(swarm, 777ULL, 8'400u, 1u, 1000ULL, 1ULL, &rt));
    REQUIRE(oasis::stack::DispatchComputeFollowsHeatPeerBatch(swarm, 777ULL, 8'500u, 1u, 1000ULL, 2ULL, &rt));
    REQUIRE(swarm.total_events_emitted == 1ULL);

    const auto detox_bad = collective::l7::EvaluateDetoxQuarantineBundle(
        10ULL, collective::l7::kDetoxFlagTelemetryPhoneHome, 0u, 0u, 5000ULL);
    REQUIRE(detox_bad.quarantined == 1u);
    REQUIRE(detox_bad.admitted_clean == 0u);

    const auto detox_ok = collective::l7::EvaluateDetoxQuarantineBundle(11ULL, 0u, 0u, 0u, 5001ULL);
    REQUIRE(detox_ok.admitted_clean == 1u);
    REQUIRE(detox_ok.quarantined == 0u);

    const auto cloud_imp = collective::l7::BuildDesFogShockImpulse(
        collective::l7::ThreatLevel::LEVEL_2_HOSTILE,
        collective::l7::AdversaryEventType::CLOUD_SAAS_SUBSCRIPTION_LOCKOUT,
        1ULL,
        6000ULL
    );
    REQUIRE(cloud_imp.domain_id == 0u);
    REQUIRE(cloud_imp.quality_flag == QualityFlags::QUALITY_SIMULATED);
}

TEST_CASE("V9.1 SS9-W1-003/005: col-commonsd Ontology Lifecycle & col-gatewayd Forge Routes",
          "[v9.1][ss9-w1-003][ss9-w1-005][commonsd][gatewayd]") {
    static_assert(sizeof(oasis::commons::OntologyLifecycleRecordV50) == 144u);

    oasis::commons::SemanticIntentCompiler compiler{};
    const std::string bad_genesis =
        R"({"@context":"https://w3id.org/collective/v1/","type":"NodeGenesisIntent","actor":"did:peer:zero1","fiatGovernanceWeightMintedBp":100})";
    const auto r_bad = compiler.CompileDraft("g_bad", bad_genesis, 1000ULL);
    REQUIRE_FALSE(r_bad.valid);
    REQUIRE(r_bad.validation_error == "FIAT_GOVERNANCE_WEIGHT_FORBIDDEN");

    const std::string float_json = R"({"@context":{"@vocab":null},"ratio":1.5})";
    REQUIRE(oasis::commons::CanonicalizeJsonRfc8785(float_json).empty());

    const std::string unordered_json = R"({"b":2,"a":{"y":10,"x":5},"@context":{"@vocab":null}})";
    REQUIRE(oasis::commons::HasVocabNullConstraint(unordered_json));
    const std::string canon = oasis::commons::CanonicalizeJsonRfc8785(unordered_json);
    REQUIRE(canon == R"({"@context":{"@vocab":null},"a":{"x":5,"y":10},"b":2})");
    const std::string digest = oasis::commons::ComputeRdfcLikeDigestHex(canon);
    REQUIRE(digest.size() == 64u);

    oasis::gateway::GatewayServer gw("/oasis_v91_forge_test");

    // 1. L1-L5/L7 direct writes still fail closed with HTTP 405
    oasis::gateway::HttpRequest illegal_write{};
    illegal_write.method = "POST";
    illegal_write.path   = "/api/v1/l4/workflows";
    illegal_write.body   = R"({"test":1})";
    REQUIRE(gw.HandleRequest(illegal_write).status_code == 405);

    // 2. NodeGenesisIntent via Forge route succeeds with 0 fiat governance weight
    oasis::gateway::HttpRequest gen_req{};
    gen_req.method = "POST";
    gen_req.path   = "/api/l6/v1/domain/forge/genesis";
    gen_req.body   = R"({"@context":{"@vocab":null,"col":"https://w3id.org/collective/v1/"},"type":"NodeGenesisIntent","actor":"did:peer:zero01","nodeId":"node.zero.hearth","fiatGovernanceWeightMintedBp":0})";
    const auto gen_res = gw.HandleRequest(gen_req);
    REQUIRE(gen_res.status_code == 200);
    REQUIRE(gen_res.body.find("\"fiat_governance_weight_minted_bp\": 0") != std::string::npos);

    // 3. Beacon demote (< 100 ms) + BEACON_DEMOTE| frame
    oasis::gateway::HttpRequest demote_req{};
    demote_req.method = "POST";
    demote_req.path   = "/api/l6/v1/domain/forge/beacon/demote";
    demote_req.body   = R"({"beacon_uid":9001})";
    const auto demote_res = gw.HandleRequest(demote_req);
    REQUIRE(demote_res.status_code == 200);
    REQUIRE(demote_res.body.find("\"ephemeral_key_zeroed\": true") != std::string::npos);
    REQUIRE(demote_res.body.find("BEACON_DEMOTE|6|5|9001|") != std::string::npos);

    // 4. Gate C: Submit dynamic SHACL property -> immediately served by /api/l6/v1/domain/forge/schema
    oasis::gateway::HttpRequest bad_ont{};
    bad_ont.method = "POST";
    bad_ont.path   = "/api/l6/v1/domain/forge/ontology";
    bad_ont.body   = R"({"domain":"forge","path":"rs_parity_shards"})";
    REQUIRE(gw.HandleRequest(bad_ont).status_code == 400);

    oasis::gateway::HttpRequest good_ont{};
    good_ont.method = "POST";
    good_ont.path   = "/api/l6/v1/domain/forge/ontology";
    good_ont.body   = R"({"@context":{"@vocab":null},"domain":"forge","khronos_phase":5,"property":{"path":"rs_parity_shards","name":"Reed-Solomon Parity Shards","datatype":"integer","unit":"count","minInclusive":2,"maxInclusive":16,"defaultValue":2}})";
    const auto ont_res = gw.HandleRequest(good_ont);
    REQUIRE(ont_res.status_code == 200);
    REQUIRE(ont_res.body.find("\"vocab_null_enforced\": true") != std::string::npos);

    oasis::gateway::HttpRequest schema_req{};
    schema_req.method = "GET";
    schema_req.path   = "/api/l6/v1/domain/forge/schema";
    const auto schema_res = gw.HandleRequest(schema_req);
    REQUIRE(schema_res.status_code == 200);
    REQUIRE(schema_res.body.find("\"path\": \"rs_parity_shards\"") != std::string::npos);

    // 5. Detox quarantine inspection + Forge status
    oasis::gateway::HttpRequest detox_req{};
    detox_req.method = "POST";
    detox_req.path   = "/api/l6/v1/domain/forge/detox";
    detox_req.body   = R"({"telemetry_endpoints":1,"drm_flags":0,"source_cid":"cid:test:bad"})";
    const auto detox_res = gw.HandleRequest(detox_req);
    REQUIRE(detox_res.status_code == 200);
    REQUIRE(detox_res.body.find("\"quarantined\": true") != std::string::npos);

    oasis::gateway::HttpRequest status_req{};
    status_req.method = "GET";
    status_req.path   = "/api/l6/v1/domain/forge/status";
    const auto status_res = gw.HandleRequest(status_req);
    REQUIRE(status_res.status_code == 200);
    REQUIRE(status_res.body.find("\"beacon_demoted\": true") != std::string::npos);
    REQUIRE(status_res.body.find("\"rs_k\": 3") != std::string::npos);
}
