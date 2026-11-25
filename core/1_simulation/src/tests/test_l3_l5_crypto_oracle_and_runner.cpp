#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

#include "ed25519_scalar.hpp"
#include "col-storaged/storaged_engine.hpp"
#include "col-execd/execd_self_host.hpp"
#include "col-kmsd/kms_assimilation.hpp"

#define SOVEREIGN_RUNNER_NO_MAIN 1
#include "sovereign_runner.cpp"

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif
#define COL_MESHD_NO_MAIN 1
#include "col-meshd/main.cpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

namespace {

std::array<uint8_t, 32> HexToArray32(std::string_view hex) {
    REQUIRE(hex.size() == 64U);
    std::array<uint8_t, 32> out{};
    auto nibble = [](char c) -> uint8_t {
        if (c >= '0' && c <= '9') return static_cast<uint8_t>(c - '0');
        if (c >= 'a' && c <= 'f') return static_cast<uint8_t>(10 + (c - 'a'));
        if (c >= 'A' && c <= 'F') return static_cast<uint8_t>(10 + (c - 'A'));
        return 0U;
    };
    for (size_t i = 0U; i < 32U; ++i) {
        out[i] = static_cast<uint8_t>((nibble(hex[i * 2U]) << 4U) | nibble(hex[i * 2U + 1U]));
    }
    return out;
}

std::array<uint8_t, 64> HexToArray64(std::string_view hex) {
    REQUIRE(hex.size() == 128U);
    std::array<uint8_t, 64> out{};
    auto nibble = [](char c) -> uint8_t {
        if (c >= '0' && c <= '9') return static_cast<uint8_t>(c - '0');
        if (c >= 'a' && c <= 'f') return static_cast<uint8_t>(10 + (c - 'a'));
        if (c >= 'A' && c <= 'F') return static_cast<uint8_t>(10 + (c - 'A'));
        return 0U;
    };
    for (size_t i = 0U; i < 64U; ++i) {
        out[i] = static_cast<uint8_t>((nibble(hex[i * 2U]) << 4U) | nibble(hex[i * 2U + 1U]));
    }
    return out;
}

std::string BytesToHex(const uint8_t* data, size_t len) {
    static constexpr char kHex[] = "0123456789abcdef";
    std::string out(len * 2U, '0');
    for (size_t i = 0U; i < len; ++i) {
        out[i * 2U] = kHex[(data[i] >> 4U) & 0x0fU];
        out[i * 2U + 1U] = kHex[data[i] & 0x0fU];
    }
    return out;
}

} // namespace

TEST_CASE("STACK-EPIC-10: Pure-integer SHA-256, SHA-512 & RFC 8032 Ed25519 KATs", "[stack][ed25519][kat]") {
    using oasis::stack::crypto::Ed25519;
    using oasis::stack::crypto::Sha256;
    using oasis::stack::crypto::Sha512;

    REQUIRE(Sha256::HashString("") == "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855");
    REQUIRE(Sha256::HashString("abc") == "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad");

    const auto s512_empty = Sha512::Hash(nullptr, 0U);
    REQUIRE(BytesToHex(s512_empty.data(), s512_empty.size()) ==
            "cf83e1357eefb8bdf1542850d66d8007d620e4050b5715dc83f4a921d36ce9ce"
            "47d0d13c5d85f2b0ff8318d2877eec2f63b931bd47417a81a538327af927da3e");

    // RFC 8032 Section 7.1 Vector 1 (empty message)
    {
        const auto sk = HexToArray32("9d61b19deffd5a60ba844af492ec2cc44449c5697b326919703bac031cae7f60");
        const auto pk_expected = HexToArray32("d75a980182b10ab7d54bfed3c964073a0ee172f3daa62325af021a68f707511a");
        const auto sig_expected = HexToArray64(
            "e5564300c360ac729086e2cc806e828a84877f1eb8e5d974d873e06522490155"
            "5fb8821590a33bacc61e39701cf9b46bd25bf5f0595bbe24655141438e7a100b");

        REQUIRE(Ed25519::PublicKeyFromSeed(sk) == pk_expected);
        const auto sig = Ed25519::Sign(sk, nullptr, 0U);
        REQUIRE(sig == sig_expected);
        REQUIRE(Ed25519::Verify(pk_expected, nullptr, 0U, sig));

        auto bad_sig = sig;
        bad_sig[63] ^= 0x01U;
        REQUIRE_FALSE(Ed25519::Verify(pk_expected, nullptr, 0U, bad_sig));

        const uint8_t non_empty = 0x00U;
        REQUIRE_FALSE(Ed25519::Verify(pk_expected, &non_empty, 1U, sig));
    }

    // RFC 8032 Section 7.1 Vector 2 (1-byte 0x72)
    {
        const auto sk = HexToArray32("4ccd089b28ff96da9db6c346ec114e0f5b8a319f35aba624da8cf6ed4fb8a6fb");
        const auto pk_expected = HexToArray32("3d4017c3e843895a92b70aa74d1b7ebc9c982ccf2ec4968cc0cd55f12af4660c");
        const uint8_t msg[1] = {0x72U};
        const auto sig_expected = HexToArray64(
            "92a009a9f0d4cab8720e820b5f642540a2b27b5416503f8fb3762223ebdb69da"
            "085ac1e43e15996e458f3613d0f11d8c387b2eaeb4302aeeb00d291612bb0c00");

        REQUIRE(Ed25519::PublicKeyFromSeed(sk) == pk_expected);
        const auto sig = Ed25519::Sign(sk, msg, 1U);
        REQUIRE(sig == sig_expected);
        REQUIRE(Ed25519::Verify(pk_expected, msg, 1U, sig));
    }

    // RFC 8032 Section 7.1 Vector 3 (2-byte 0xaf, 0x82) + non-canonical S rejection
    {
        const auto sk = HexToArray32("c5aa8df43f9f837bedb7442f31dcb7b166d38535076f094b85ce3a2e0b4458f7");
        const auto pk_expected = HexToArray32("fc51cd8e6218a1a38da47ed00230f0580816ed13ba3303ac5deb911548908025");
        const uint8_t msg[2] = {0xafU, 0x82U};
        const auto sig_expected = HexToArray64(
            "6291d657deec24024827e69c3abe01a30ce548a284743a445e3680d7db5ac3ac"
            "18ff9b538d16f290ae67f760984dc6594a7c15e9716ed28dc027beceea1ec40a");

        REQUIRE(Ed25519::PublicKeyFromSeed(sk) == pk_expected);
        const auto sig = Ed25519::Sign(sk, msg, 2U);
        REQUIRE(sig == sig_expected);
        REQUIRE(Ed25519::Verify(pk_expected, msg, 2U, sig));

        // High-bit / > l S malleability check
        auto malleable_sig = sig;
        malleable_sig[63] |= 0x20U;
        REQUIRE_FALSE(Ed25519::Verify(pk_expected, msg, 2U, malleable_sig));
    }
}

TEST_CASE("STACK-EPIC-10 & SS-EP5-003: Shamir (m, n) Social Recovery & FROST 2-Round Quorum Sign", "[l5][kmsd][shamir][frost]") {
    using oasis::stack::crypto::Ed25519;
    using oasis::stack::crypto::FrostParticipantSecret;
    using oasis::stack::crypto::FrostRound1Commitment;
    using oasis::stack::crypto::FrostRound1NonceState;
    using oasis::stack::crypto::FrostRound2Share;
    using oasis::stack::crypto::FrostThreshold;
    using oasis::stack::crypto::ShamirSecretSharing;
    using oasis::stack::crypto::ShamirShare;

    // Direct 3-of-5 Shamir reconstruction & FROST subset consistency
    {
        const auto group_seed = HexToArray32("a1b2c3d4e5f60718293a4b5c6d7e8f90112233445566778899aabbccddeeff00");
        std::array<uint8_t, 32> group_pub{};
        std::vector<FrostParticipantSecret> participants;
        REQUIRE(FrostThreshold::DealerKeygen(3U, 5U, group_seed, group_pub, participants));
        REQUIRE(participants.size() == 5U);

        // Quorum {1, 3, 5} signs message and standard Ed25519 verifies it against group_pub
        const std::vector<FrostParticipantSecret> quorum = {participants[0], participants[2], participants[4]};
        std::array<uint8_t, 64> sig{};
        REQUIRE(collective::l5::FrostThresholdCeremonyEngine::ExecuteTwoRoundQuorumSign(
            3U, group_pub, "COL-GOVERNANCE-CAPABILITY-V5", quorum, participants, 42ULL, sig));
        REQUIRE(Ed25519::Verify(group_pub, "COL-GOVERNANCE-CAPABILITY-V5", sig));
        REQUIRE_FALSE(Ed25519::Verify(group_pub, "COL-GOVERNANCE-CAPABILITY-TAMPERED", sig));

        // Below-threshold quorum {1, 2} must fail
        const std::vector<FrostParticipantSecret> sub_quorum = {participants[0], participants[1]};
        std::array<uint8_t, 64> sub_sig{};
        REQUIRE_FALSE(collective::l5::FrostThresholdCeremonyEngine::ExecuteTwoRoundQuorumSign(
            3U, group_pub, "COL-GOVERNANCE-CAPABILITY-V5", sub_quorum, participants, 43ULL, sub_sig));

        // Compromised participant share verification in Round 2 aggregation must fail
        std::vector<FrostRound1NonceState> nonces(3);
        std::vector<FrostRound1Commitment> commits(3);
        for (size_t i = 0U; i < 3U; ++i) {
            REQUIRE(FrostThreshold::Round1Commit(quorum[i], 99ULL, nonces[i], commits[i]));
        }
        std::vector<FrostRound2Share> shares(3);
        for (size_t i = 0U; i < 3U; ++i) {
            REQUIRE(FrostThreshold::Round2SignShare(
                quorum[i], nonces[i], group_pub, "FROST-SHARE-CHECK", commits, shares[i]));
        }
        shares[1].z_share[0] ^= 0x55U;
        std::array<uint8_t, 64> forged_sig{};
        REQUIRE_FALSE(FrostThreshold::AggregateSignature(
            3U, group_pub, "FROST-SHARE-CHECK", commits, shares, participants, forged_sig));
    }

    // Shamir Social Recovery Engine (m=3, n=5) preserving 100% reputation & soulbound credentials
    {
        collective::l5::ShamirSocialRecoveryEngine engine;
        const auto master_seed = HexToArray32("0102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f20");
        const auto new_hw_seed = HexToArray32("201f1e1d1c1b1a191817161514131211100f0e0d0c0b0a090807060504030201");
        std::vector<ShamirShare> shards;
        REQUIRE(engine.RegisterStewardIdentity(
            "steward-nordic-01",
            master_seed,
            3U,
            5U,
            9850U,
            1U,
            {1001ULL, 2002ULL, 3003ULL},
            shards));
        REQUIRE(shards.size() == 5U);

        // m - 1 = 2 shards fails
        const std::vector<ShamirShare> insufficient = {shards[0], shards[4]};
        const auto fail_res = engine.ExecuteSocialKeyRecovery("steward-nordic-01", insufficient, new_hw_seed);
        REQUIRE_FALSE(fail_res.succeeded);
        REQUIRE_FALSE(fail_res.master_key_verified);
        REQUIRE(fail_res.reason == "INSUFFICIENT_SHAMIR_SHARDS");

        // m = 3 distinct shards {1, 3, 5} succeeds and binds new hardware pubkey with valid master signature
        const std::vector<ShamirShare> quorum = {shards[0], shards[2], shards[4]};
        const auto ok_res = engine.ExecuteSocialKeyRecovery("steward-nordic-01", quorum, new_hw_seed);
        REQUIRE(ok_res.succeeded);
        REQUIRE(ok_res.master_key_verified);
        REQUIRE(ok_res.binding_signature_valid);
        REQUIRE(ok_res.preserved_reputation_bp == 9850U);
        REQUIRE(ok_res.preserved_credentials == std::vector<uint64_t>{1001ULL, 2002ULL, 3003ULL});
        REQUIRE(ok_res.new_hardware_pubkey == Ed25519::PublicKeyFromSeed(new_hw_seed));
        const auto* rec = engine.FindSteward("steward-nordic-01");
        REQUIRE(rec != nullptr);
        REQUIRE(rec->bound_hardware_pubkey == ok_res.new_hardware_pubkey);
        REQUIRE(rec->recovery_epoch == 1ULL);
    }

    // Direct SplitScalar / ReconstructScalar duplicate coordinate rejection
    {
        const auto sec = HexToArray32("0100000000000000000000000000000000000000000000000000000000000000");
        std::vector<ShamirShare> shares;
        REQUIRE(ShamirSecretSharing::SplitScalar(sec, 3U, 5U, 777ULL, shares));
        std::array<uint8_t, 32> out{};
        REQUIRE_FALSE(ShamirSecretSharing::InterpolateAtZeroUnchecked({shares[0], shares[0], shares[1]}, out));
    }
}

TEST_CASE("SS-EP3-006: Microgrid State Trie Sharding & Spatial Correlation Oracle Fraud Rejection", "[l3][storaged][oracle][sharding]") {
    using oasis::daemons::storaged::LocalizedMicrogridStateTrieEngine;
    using oasis::daemons::storaged::MicrogridPartitionOp;
    using oasis::daemons::storaged::OracleClaimKind;
    using oasis::daemons::storaged::SpatialCorrelationOracleValidator;
    using oasis::daemons::storaged::SpatialOracleTelemetryClaim;

    LocalizedMicrogridStateTrieEngine trie;
    SpatialCorrelationOracleValidator oracle;

    // 1. Valid daytime solar telemetry commits exact 1 mW * 1s = 1,000 uJ into domain 101
    SpatialOracleTelemetryClaim solar_ok{};
    solar_ok.node_id_hash = 0x1010ULL;
    solar_ok.microgrid_domain_id = 101ULL;
    solar_ok.timestamp_hlc = 1'728'750'010'000ULL;
    solar_ok.claimed_power_mw = 2'400'000LL;  // 2.4 kW
    solar_ok.rated_capacity_mw = 3'000'000LL; // 3.0 kW nameplate
    solar_ok.sample_duration_s = 10U;
    solar_ok.irradiance_bp = 8500U;
    solar_ok.neighbor_irradiance_bp = 8200U;
    solar_ok.claim_kind = static_cast<uint8_t>(OracleClaimKind::SOLAR_ARRAY);
    solar_ok.source_quality_flags = SpatialCorrelationOracleValidator::kQualityHardwareRoot;

    const auto solar_dec = oracle.ValidateAndCommitToShard(solar_ok, trie, 1ULL);
    REQUIRE(solar_dec.valid);
    REQUIRE_FALSE(solar_dec.quarantined);
    REQUIRE(solar_dec.minted_exergy_credits_uj == 24'000'000'000LL);
    REQUIRE(trie.GetAssetBalanceUj(101ULL, 0x1010ULL) == 24'000'000'000LL);

    // 2. Spoof: 3 kW solar array claiming 25 kW at midnight (irradiance=0, neighbor=0)
    SpatialOracleTelemetryClaim midnight_spoof = solar_ok;
    midnight_spoof.claimed_power_mw = 25'000'000LL;
    midnight_spoof.irradiance_bp = 0U;
    midnight_spoof.neighbor_irradiance_bp = 0U;
    const auto night_dec = oracle.ValidateAndCommitToShard(midnight_spoof, trie, 2ULL);
    REQUIRE_FALSE(night_dec.valid);
    REQUIRE(night_dec.quarantined);
    REQUIRE(night_dec.resulting_quality_flags == SpatialCorrelationOracleValidator::kQualitySpoofSuspect);
    REQUIRE(night_dec.minted_exergy_credits_uj == 0LL);

    // 3. Spoof: Borehole water pump reporting positive L/min output while inverter draws 0 mA
    SpatialOracleTelemetryClaim pump_spoof{};
    pump_spoof.node_id_hash = 0x2020ULL;
    pump_spoof.microgrid_domain_id = 102ULL;
    pump_spoof.timestamp_hlc = 1'728'750'015'000ULL;
    pump_spoof.claimed_power_mw = 800'000LL;
    pump_spoof.rated_capacity_mw = 1'500'000LL;
    pump_spoof.claimed_water_flow_ml_per_s = 1'250LL;
    pump_spoof.measured_inverter_current_ma = 0LL;
    pump_spoof.claim_kind = static_cast<uint8_t>(OracleClaimKind::BOREHOLE_PUMP);
    pump_spoof.source_quality_flags = SpatialCorrelationOracleValidator::kQualityHardwareRoot;
    const auto pump_dec = oracle.ValidateAndCommitToShard(pump_spoof, trie, 3ULL);
    REQUIRE_FALSE(pump_dec.valid);
    REQUIRE(pump_dec.quarantined);
    REQUIRE(pump_dec.resulting_quality_flags == 0x20U);
    REQUIRE(pump_dec.rejection_code == 3U);
    REQUIRE(pump_dec.minted_exergy_credits_uj == 0LL);
    REQUIRE(trie.GetAssetBalanceUj(102ULL, 0x2020ULL) == 0LL);

    // 4. Local double-spend replay & overdraw guard inside partitioned microgrid domain 101
    MicrogridPartitionOp spend_ok{};
    spend_ok.microgrid_domain_id = 101ULL;
    spend_ok.asset_key_hash = 0x1010ULL;
    spend_ok.hlc_timestamp = 1'728'750'020'000ULL;
    spend_ok.op_seq = 10ULL;
    spend_ok.delta_value_uj = -10'000'000'000LL;
    spend_ok.origin_partition_id = 1U;
    REQUIRE(trie.ApplyLocalOperation(spend_ok));
    REQUIRE_FALSE(trie.ApplyLocalOperation(spend_ok)); // Duplicate op_seq double-spend replay

    MicrogridPartitionOp overdraw = spend_ok;
    overdraw.op_seq = 11ULL;
    overdraw.delta_value_uj = -20'000'000'000LL; // Exceeds remaining 14 GJ balance
    REQUIRE_FALSE(trie.ApplyLocalOperation(overdraw));

    const auto st101 = trie.GetShardState(101ULL);
    REQUIRE(st101.accepted_ops == 2ULL);
    REQUIRE(st101.rejected_double_spends == 2ULL);
    REQUIRE(st101.total_domain_balance_uj == 14'000'000'000LL);
    REQUIRE(oracle.QuarantinedCount() == 2ULL);
    REQUIRE(oracle.AcceptedCount() == 1ULL);
}

TEST_CASE("SS-EP4-003 & L2 Bounds: Signed 96B Actuator Pulse Auto-Close & Mesh Distance Bounding", "[l4][l2][execd][meshd]") {
    using oasis::daemons::execd::ActuatorCommandSignerVerifier;
    using oasis::daemons::execd::SignedActuatorCommandEnvelope;
    using oasis::daemons::execd::SignedActuatorSlot;
    using oasis::stack::crypto::Ed25519;

    static_assert(sizeof(SignedActuatorCommandEnvelope) == 96U);
    static_assert(sizeof(SignedActuatorSlot) == 128U);

    const auto l4_seed = HexToArray32("778899aabbccddeeff00112233445566778899aabbccddeeff00112233445566");
    const auto l4_pub = Ed25519::PublicKeyFromSeed(l4_seed);
    ActuatorCommandSignerVerifier verifier;

    // 1. Authorized solenoid irrigation valve 0x12, 15,000 ms pulse, auto-closes at expiry
    SignedActuatorCommandEnvelope env{};
    env.command_id = 5001ULL;
    env.target_value_si = 2500LL;
    env.slew_rate_si_per_sec = 500LL;
    env.device_id = 0x12U;
    env.duration_ms = 15000U;
    REQUIRE(ActuatorCommandSignerVerifier::SignEnvelope(env, l4_seed));
    REQUIRE(verifier.VerifyAndPulseActuator(env, l4_pub, 1000ULL));
    REQUIRE(verifier.IsDeviceOpen(0x12U));

    const auto uhai_cmd = ActuatorCommandSignerVerifier::ToUhaiActuatorCommand(env, 99ULL, 1000ULL);
    REQUIRE(uhai_cmd.target_actuator_id == 0x12U);
    REQUIRE(uhai_cmd.quality_flag == oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT);
    REQUIRE(uhai_cmd.target_value_si == 2500LL);

    REQUIRE(verifier.StepHardwareTimers(15999ULL) == 0U);
    REQUIRE(verifier.IsDeviceOpen(0x12U));
    REQUIRE(verifier.StepHardwareTimers(16000ULL) == 1U);
    REQUIRE_FALSE(verifier.IsDeviceOpen(0x12U));
    const auto closed_state = verifier.GetDeviceState(0x12U);
    REQUIRE(closed_state.auto_closed_count == 1ULL);
    REQUIRE(closed_state.target_value_si == 0LL);

    // 2. Reject forged/tampered envelope and > 60,000 ms duration
    auto tampered = env;
    tampered.target_value_si = 999999LL;
    REQUIRE_FALSE(verifier.VerifyAndPulseActuator(tampered, l4_pub, 17000ULL));

    SignedActuatorCommandEnvelope over_limit = env;
    over_limit.duration_ms = 60001U;
    REQUIRE_FALSE(ActuatorCommandSignerVerifier::SignEnvelope(over_limit, l4_seed));
    REQUIRE_FALSE(verifier.VerifyAndPulseActuator(over_limit, l4_pub, 17000ULL));
    REQUIRE(verifier.RejectedSignatureCount() == 1ULL);
    REQUIRE(verifier.RejectedDurationCount() == 1ULL);

    // 3. L2 RF/UWB Distance-Bounding verification (col-meshd)
    uint64_t dist_m = 0ULL;
    REQUIRE(oasis::daemons::meshd::VerifyMeshDistanceBoundingNs(200000ULL, 1ULL, 50000ULL, &dist_m));
    REQUIRE(dist_m >= 29970ULL);
    REQUIRE(dist_m <= 29990ULL);

    // 40 ms WAN VPN RTT (~5,995 km) & relay delay_ns > 1 ns rejected
    REQUIRE_FALSE(oasis::daemons::meshd::VerifyMeshDistanceBoundingNs(40000000ULL, 1ULL, 50000ULL, &dist_m));
    REQUIRE(dist_m > 50000ULL);
    REQUIRE_FALSE(oasis::daemons::meshd::VerifyMeshDistanceBoundingNs(10000ULL, 2ULL, 50000ULL, &dist_m));
}

TEST_CASE("SS-EP8-001: Headless 10-Node x 10,000-Tick Deterministic SHA-256 Merkle Parity & >1k TPS", "[ss-ep8-001][runner][parity]") {
    oasis::tools::runner::ClusterConfig cfg{};
    cfg.nodes = 10U;
    cfg.ticks = 10000U;
    cfg.seed = 1337ULL;
    cfg.min_ticks_per_sec = 1000ULL;

    const auto run1 = oasis::tools::runner::RunDeterministicClusterParity(cfg);
    const auto run2 = oasis::tools::runner::RunDeterministicClusterParity(cfg);

    REQUIRE(run1.passed);
    REQUIRE(run2.passed);
    REQUIRE(run1.total_node_ticks == 100000ULL);
    REQUIRE(run1.total_l3_ops == 100000ULL);
    REQUIRE(run1.ticks_per_sec > 1000ULL);
    REQUIRE(run1.l3_merkle_root == run2.l3_merkle_root);
    REQUIRE(run1.l4_state_root == run2.l4_state_root);
    REQUIRE(run1.combined_sha256 == run2.combined_sha256);
    REQUIRE(run1.combined_sha256_hex == run2.combined_sha256_hex);

    auto alt_cfg = cfg;
    alt_cfg.seed = 1338ULL;
    const auto alt_run = oasis::tools::runner::RunDeterministicClusterParity(alt_cfg);
    REQUIRE(alt_run.combined_sha256 != run1.combined_sha256);
}
