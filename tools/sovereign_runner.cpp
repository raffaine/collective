#include <array>
#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

#include "ed25519_scalar.hpp"
#if __has_include("airgap_filter.hpp")
#include "airgap_filter.hpp"
#else
#include "../src/daemons/col-telemetryd/airgap_filter.hpp"
#endif
#include "storaged_engine.hpp"
#include "execd_self_host.hpp"
#if __has_include("adversary_engine.hpp")
#include "adversary_engine.hpp"
#else
#include "../src/daemons/col-adversaryd/adversary_engine.hpp"
#endif
#include "v51_observation_ingestor.hpp"

namespace oasis::tools::runner {

struct ClusterConfig {
    uint64_t seed{1337ULL};
    uint64_t min_ticks_per_sec{1000ULL};
    uint32_t nodes{10U};
    uint32_t ticks{10000U};
};
static_assert(sizeof(ClusterConfig) == 24);

struct ClusterParityResult {
    std::string l3_merkle_root_hex{};
    std::string l4_state_root_hex{};
    std::string combined_sha256_hex{};
    std::array<uint8_t, 32> l3_merkle_root{};
    std::array<uint8_t, 32> l4_state_root{};
    std::array<uint8_t, 32> combined_sha256{};
    uint64_t total_node_ticks{0ULL};
    uint64_t total_l3_ops{0ULL};
    uint64_t total_l4_pulses{0ULL};
    uint64_t total_l4_auto_closes{0ULL};
    int64_t  total_cluster_exergy_uj{0LL};
    uint64_t elapsed_us{0ULL};
    uint64_t ticks_per_sec{0ULL};
    uint32_t nodes{0U};
    uint32_t ticks{0U};
    bool     passed{false};
    [[maybe_unused]] uint8_t pad_[7]{0U};
};

namespace detail {

[[nodiscard]] inline uint64_t SplitMix64(uint64_t& state) noexcept {
    state += 0x9e3779b97f4a7c15ULL;
    uint64_t z = state;
    z = (z ^ (z >> 30U)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27U)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31U);
}

inline void AppendLe32(oasis::stack::crypto::Sha256& h, uint32_t v) noexcept {
    const std::array<uint8_t, 4> buf = {
        static_cast<uint8_t>(v & 0xffU),
        static_cast<uint8_t>((v >> 8U) & 0xffU),
        static_cast<uint8_t>((v >> 16U) & 0xffU),
        static_cast<uint8_t>((v >> 24U) & 0xffU)
    };
    h.Update(buf.data(), buf.size());
}

inline void AppendLe64(oasis::stack::crypto::Sha256& h, uint64_t v) noexcept {
    std::array<uint8_t, 8> buf{};
    for (size_t i = 0U; i < 8U; ++i) {
        buf[i] = static_cast<uint8_t>((v >> (i * 8U)) & 0xffULL);
    }
    h.Update(buf.data(), buf.size());
}

inline void AppendSignedLe64(oasis::stack::crypto::Sha256& h, int64_t v) noexcept {
    uint64_t raw = 0ULL;
    std::memcpy(&raw, &v, sizeof(raw));
    AppendLe64(h, raw);
}

[[nodiscard]] inline std::array<uint8_t, 32> ComputeBinaryMerkleRoot(
    const std::vector<std::array<uint8_t, 32>>& leaves) {
    if (leaves.empty()) {
        return oasis::stack::crypto::Sha256::Hash("COL-EMPTY-MERKLE-V1");
    }
    std::vector<std::array<uint8_t, 32>> level = leaves;
    while (level.size() > 1U) {
        std::vector<std::array<uint8_t, 32>> next;
        next.reserve((level.size() + 1U) / 2U);
        for (size_t i = 0U; i < level.size(); i += 2U) {
            const auto& left = level[i];
            const auto& right = (i + 1U < level.size()) ? level[i + 1U] : level[i];
            oasis::stack::crypto::Sha256 node_hasher;
            const uint8_t tag = 0x01U;
            node_hasher.Update(&tag, 1U);
            node_hasher.Update(left.data(), left.size());
            node_hasher.Update(right.data(), right.size());
            next.push_back(node_hasher.Final());
        }
        level = std::move(next);
    }
    return level[0];
}

struct VirtualNodeState {
    oasis::daemons::storaged::DeltaCrdtLedgerEngine crdt{1'728'750'000'000ULL};
    oasis::daemons::storaged::LocalizedMicrogridStateTrieEngine shard_trie{};
    oasis::daemons::execd::ActuatorCommandSignerVerifier execd_verifier{};
    std::array<uint8_t, 32> l4_seed{};
    std::array<uint8_t, 32> l4_pubkey{};
    uint64_t rng_state{0ULL};
    uint64_t crdt_op_seq{0ULL};
    uint64_t shard_op_seq{0ULL};
    uint64_t actuator_cmd_seq{0ULL};
    uint32_t node_id{0U};
    uint32_t domain_id{0U};
};

} // namespace detail

[[nodiscard]] inline ClusterParityResult RunDeterministicClusterParity(const ClusterConfig& cfg) {
    ClusterParityResult res{};
    res.nodes = cfg.nodes;
    res.ticks = cfg.ticks;
    if (cfg.nodes == 0U || cfg.ticks == 0U) {
        return res;
    }

    static constexpr uint64_t kBasePhysicalMs = 1'728'750'000'000ULL;
    static constexpr uint64_t kTickDurationMs = 100ULL;
    static constexpr uint32_t kAssetsPerNode = 4U;

    std::vector<detail::VirtualNodeState> nodes(cfg.nodes);
    for (uint32_t n = 0U; n < cfg.nodes; ++n) {
        auto& node = nodes[n];
        node.node_id = n + 1U;
        node.domain_id = 100U + n;
        node.rng_state = cfg.seed ^ (static_cast<uint64_t>(node.node_id) * 0x9e3779b97f4a7c15ULL);

        oasis::stack::crypto::Sha256 seed_hasher;
        static constexpr char kSeedTag[] = "COL-NODE-L4-SEED-V1";
        seed_hasher.Update(kSeedTag, sizeof(kSeedTag) - 1U);
        detail::AppendLe64(seed_hasher, cfg.seed);
        detail::AppendLe32(seed_hasher, node.node_id);
        node.l4_seed = seed_hasher.Final();
        node.l4_pubkey = oasis::stack::crypto::Ed25519::PublicKeyFromSeed(node.l4_seed);
    }

    const auto start_tp = std::chrono::steady_clock::now();

    for (uint32_t t = 0U; t < cfg.ticks; ++t) {
        const uint64_t now_ms = kBasePhysicalMs + static_cast<uint64_t>(t) * kTickDurationMs;
        for (uint32_t n = 0U; n < cfg.nodes; ++n) {
            auto& node = nodes[n];
            const uint64_t rnd = detail::SplitMix64(node.rng_state);
            const uint32_t slot = static_cast<uint32_t>(rnd & (kAssetsPerNode - 1U)) + 1U;
            const uint64_t hlc = oasis::daemons::storaged::HlcClock::MakeTimestamp(
                now_ms, static_cast<uint16_t>((t & 0xfffU) + n + 1U));

            // 1. L3 Delta-CRDT deterministic ledger update
            oasis::daemons::storaged::StateDeltaOp dop{};
            dop.hlc_timestamp = hlc;
            dop.entity_id = node.node_id * 16U + slot;
            dop.property_id = static_cast<uint16_t>(
                oasis::daemons::storaged::StateDeltaPropertyId::EXERGY_BALANCE_UJ);
            dop.op_type = static_cast<uint8_t>(
                oasis::daemons::storaged::CrdtOpType::COUNTER_ADD);
            const int64_t crdt_delta = static_cast<int64_t>((rnd >> 8U) & 0xfffULL) + 100LL;
            dop.value_payload = oasis::daemons::storaged::PackSignedDeltaPayload(crdt_delta);
            if (node.crdt.ApplyDelta(dop, static_cast<int64_t>(now_ms))) {
                ++node.crdt_op_seq;
            }

            // 2. L3 Localized Microgrid State Trie sharded operation
            oasis::daemons::storaged::MicrogridPartitionOp mop{};
            mop.microgrid_domain_id = node.domain_id;
            mop.asset_key_hash = static_cast<uint64_t>(node.domain_id) * 1000ULL + slot;
            mop.hlc_timestamp = hlc;
            mop.op_seq = ++node.shard_op_seq;
            mop.delta_value_uj = static_cast<int64_t>((rnd >> 20U) & 0x7ffULL) + 250LL;
            mop.origin_partition_id = node.node_id;
            mop.op_type = 1U;
            (void)node.shard_trie.ApplyLocalOperation(mop);

            // 3. L4 Ed25519 SignedActuatorCommandEnvelope pulse dispatch + deterministic timer expiry
            if ((t % 500U) == 0U) {
                oasis::daemons::execd::SignedActuatorCommandEnvelope env{};
                env.command_id = ++node.actuator_cmd_seq;
                env.target_value_si = static_cast<int64_t>((rnd >> 32U) & 0x3ffULL) + 50LL;
                env.slew_rate_si_per_sec = 500LL;
                env.device_id = 0x10U + slot - 1U;
                env.duration_ms = 25000U;
                if (oasis::daemons::execd::ActuatorCommandSignerVerifier::SignEnvelope(env, node.l4_seed)) {
                    (void)node.execd_verifier.VerifyAndPulseActuator(env, node.l4_pubkey, now_ms);
                }
            }
            (void)node.execd_verifier.StepHardwareTimers(now_ms);
        }
    }

    const auto end_tp = std::chrono::steady_clock::now();
    const int64_t raw_us = std::chrono::duration_cast<std::chrono::microseconds>(end_tp - start_tp).count();
    res.elapsed_us = (raw_us > 0LL) ? static_cast<uint64_t>(raw_us) : 1ULL;
    res.total_node_ticks = static_cast<uint64_t>(cfg.nodes) * static_cast<uint64_t>(cfg.ticks);
    res.ticks_per_sec = (static_cast<uint64_t>(cfg.ticks) * 1'000'000ULL) / res.elapsed_us;

    std::vector<std::array<uint8_t, 32>> l3_leaves;
    std::vector<std::array<uint8_t, 32>> l4_leaves;
    l3_leaves.reserve(cfg.nodes);
    l4_leaves.reserve(cfg.nodes);

    for (uint32_t n = 0U; n < cfg.nodes; ++n) {
        const auto& node = nodes[n];
        const auto shard = node.shard_trie.GetShardState(node.domain_id);
        res.total_l3_ops += shard.accepted_ops;
        res.total_cluster_exergy_uj += shard.total_domain_balance_uj;

        oasis::stack::crypto::Sha256 l3h;
        static constexpr char kL3Tag[] = "COL-L3-NODE-LEAF-V1";
        l3h.Update(kL3Tag, sizeof(kL3Tag) - 1U);
        detail::AppendLe32(l3h, node.node_id);
        detail::AppendLe32(l3h, node.domain_id);
        l3h.Update(shard.merkle_root_sha256.data(), shard.merkle_root_sha256.size());
        detail::AppendLe64(l3h, shard.accepted_ops);
        detail::AppendLe64(l3h, shard.rejected_double_spends);
        detail::AppendSignedLe64(l3h, shard.total_domain_balance_uj);
        for (uint32_t s = 1U; s <= kAssetsPerNode; ++s) {
            const uint32_t eid = node.node_id * 16U + s;
            const int64_t crdt_bal = node.crdt.GetCounterTotal(
                eid,
                static_cast<uint16_t>(oasis::daemons::storaged::StateDeltaPropertyId::EXERGY_BALANCE_UJ));
            const int64_t shard_bal = node.shard_trie.GetAssetBalanceUj(
                node.domain_id, static_cast<uint64_t>(node.domain_id) * 1000ULL + s);
            detail::AppendLe32(l3h, eid);
            detail::AppendSignedLe64(l3h, crdt_bal);
            detail::AppendSignedLe64(l3h, shard_bal);
        }
        l3_leaves.push_back(l3h.Final());

        res.total_l4_pulses += node.execd_verifier.AcceptedDispatchCount();
        oasis::stack::crypto::Sha256 l4h;
        static constexpr char kL4Tag[] = "COL-L4-NODE-LEAF-V1";
        l4h.Update(kL4Tag, sizeof(kL4Tag) - 1U);
        detail::AppendLe32(l4h, node.node_id);
        detail::AppendLe64(l4h, node.execd_verifier.AcceptedDispatchCount());
        detail::AppendLe64(l4h, node.execd_verifier.RejectedSignatureCount());
        detail::AppendLe64(l4h, node.execd_verifier.RejectedDurationCount());
        for (uint32_t s = 0U; s < kAssetsPerNode; ++s) {
            const uint32_t dev_id = 0x10U + s;
            const auto st = node.execd_verifier.GetDeviceState(dev_id);
            res.total_l4_auto_closes += st.auto_closed_count;
            detail::AppendLe32(l4h, dev_id);
            detail::AppendLe64(l4h, st.active_command_id);
            detail::AppendLe64(l4h, st.started_ms);
            detail::AppendLe64(l4h, st.expires_at_ms);
            detail::AppendSignedLe64(l4h, st.target_value_si);
            detail::AppendSignedLe64(l4h, st.slew_rate_si_per_sec);
            detail::AppendLe64(l4h, st.pulses_activated);
            detail::AppendLe64(l4h, st.auto_closed_count);
            detail::AppendLe32(l4h, st.active_duration_ms);
            const uint8_t open_byte = st.is_open ? 1U : 0U;
            l4h.Update(&open_byte, 1U);
        }
        l4_leaves.push_back(l4h.Final());
    }

    res.l3_merkle_root = detail::ComputeBinaryMerkleRoot(l3_leaves);
    res.l4_state_root = detail::ComputeBinaryMerkleRoot(l4_leaves);

    oasis::stack::crypto::Sha256 comb;
    static constexpr char kCombTag[] = "COL-SOVEREIGN-PARITY-ROOT-V1";
    comb.Update(kCombTag, sizeof(kCombTag) - 1U);
    detail::AppendLe32(comb, cfg.nodes);
    detail::AppendLe32(comb, cfg.ticks);
    detail::AppendLe64(comb, cfg.seed);
    comb.Update(res.l3_merkle_root.data(), res.l3_merkle_root.size());
    comb.Update(res.l4_state_root.data(), res.l4_state_root.size());
    res.combined_sha256 = comb.Final();

    res.l3_merkle_root_hex = oasis::stack::crypto::Sha256::DigestToHex(res.l3_merkle_root);
    res.l4_state_root_hex = oasis::stack::crypto::Sha256::DigestToHex(res.l4_state_root);
    res.combined_sha256_hex = oasis::stack::crypto::Sha256::DigestToHex(res.combined_sha256);
    res.passed = (res.ticks_per_sec >= cfg.min_ticks_per_sec);
    return res;
}

struct alignas(8) Track0ParityResult {
    oasis::stack::NodeFitnessVectorV50 mode0_manual{};
    oasis::stack::NodeFitnessVectorV50 mode1_automated{};
    std::string combined_sha256_hex{};
    uint32_t ticks{0U};
    bool mode0_viable{false};
    bool mode1_viable{false};
    bool toil_reduced{false};
    bool determinism_ok{false};
};

[[nodiscard]] inline Track0ParityResult RunTrack0ManualVsAutomatedParity(
    uint64_t seed  = 1337ULL,
    uint32_t ticks = 240U
) {
    Track0ParityResult out{};
    out.ticks = ticks;
    if (ticks == 0U) {
        return out;
    }

    oasis::stack::NodePolicyProfileV50 policy{};
    policy.node_id_hash               = 0x4C4F54343032ULL ^ seed;
    policy.policy_cid_prefix          = 0xC011EC71FE0001ULL;
    policy.min_food_kcal_reserve      = 1800ULL;
    policy.min_water_reserve_ml       = 150'000ULL;
    policy.target_soil_moisture_bp    = 4200u;
    policy.target_enclosed_temp_mk    = 293'150u;
    policy.toil_alert_threshold_ticks = 60u;

    oasis::stack::SimPhysicalObservationIngestor ingestor{};
    oasis::uhai::OasisPhysicalObservationSnapshot m0{};
    oasis::uhai::OasisPhysicalObservationSnapshot m1{};

    auto seed_obs = [&](oasis::uhai::OasisPhysicalObservationSnapshot& s) noexcept {
        s.wasm_heap_bytes       = 268'435'456ULL;
        s.water_stored_ml       = 420'000ULL;
        s.food_kcal_available   = 2600u;
        s.soil_organic_bp       = 4500u;
        s.soil_moisture_bp      = 4000u;
        s.min_enclosed_temp_mk  = 292'800u;
        s.quiet_sanctuary_cb    = 220u;
        s.peak_acoustic_cb      = 480u;
        s.resident_count        = 4u;
        s.active_chunk_count    = 128u;
        s.render_entity_count   = 9u;
        s.tick_alloc_delta      = 0u;
    };
    seed_obs(m0);
    seed_obs(m1);

    uint64_t rng0 = seed ^ 0xA11CE0001ULL;
    uint64_t rng1 = seed ^ 0xA11CE0001ULL;
    oasis::stack::NodeFitnessVectorV50 last0{};
    oasis::stack::NodeFitnessVectorV50 last1{};
    oasis::daemons::execd::SignedActuatorCommandEnvelope unused_guard{};
    (void)unused_guard;

    for (uint32_t t = 1U; t <= ticks; ++t) {
        const uint64_t r0 = detail::SplitMix64(rng0);
        const uint64_t r1 = detail::SplitMix64(rng1);

        // Mode 0 (Manual Homestead): viable subsistence survival without stack automation,
        // incurring manual irrigation/thermal checks and baseline manual chores.
        m0.sim_ticks = t;
        m0.sim_time_s = static_cast<uint64_t>(t);
        m0.exergy_gen_uj += 18'000'000ULL + (r0 & 0xffffULL);
        m0.exergy_load_uj += 9'500'000ULL;
        m0.water_stored_ml += 500ULL;
        m0.water_consumed_ml += 220ULL;
        m0.manual_chore_ticks += ((t % 3U) == 0U) ? 2U : 1U;
        m0.free_discretionary_ticks += ((t % 3U) == 0U) ? 0U : 1U;
        if ((t % 20U) == 0U) {
            m0.manual_monitoring_trips += 1U;
        }
        m0.world_sha256_prefix = oasis::stack::SimPhysicalObservationIngestor::ComputeFnv1aMix(
            m0.world_sha256_prefix, r0 ^ static_cast<uint64_t>(t)
        );
        last0 = ingestor.IngestObservation(m0, policy, 0u, nullptr);

        // Mode 1 (Stack-Assisted): automation relays offload repetitive monitoring trips & chores
        m1.sim_ticks = t;
        m1.sim_time_s = static_cast<uint64_t>(t);
        m1.exergy_gen_uj += 20'500'000ULL + (r1 & 0xffffULL);
        m1.exergy_load_uj += 10'200'000ULL;
        m1.water_stored_ml += 520ULL;
        m1.water_consumed_ml += 180ULL;
        m1.soil_moisture_bp = 4350u;
        m1.min_enclosed_temp_mk = 293'500u;
        m1.manual_chore_ticks += ((t % 5U) == 0U) ? 1U : 0U;
        m1.free_discretionary_ticks += ((t % 5U) == 0U) ? 1U : 2U;
        if ((t % 120U) == 0U) {
            m1.manual_monitoring_trips += 1U;
        }
        m1.world_sha256_prefix = oasis::stack::SimPhysicalObservationIngestor::ComputeFnv1aMix(
            m1.world_sha256_prefix, r1 ^ static_cast<uint64_t>(t)
        );
        oasis::uhai::ActuatorCommand sitl_cmd{};
        last1 = ingestor.IngestObservation(m1, policy, 1u, &sitl_cmd);
    }

    out.mode0_manual = last0;
    out.mode1_automated = last1;
    out.mode0_viable = (last0.manual_viable != 0U) && (last0.determinism_ok != 0U);
    out.mode1_viable = (last1.manual_viable != 0U) && (last1.determinism_ok != 0U);
    out.toil_reduced = (m1.manual_chore_ticks < m0.manual_chore_ticks) &&
                       (m1.manual_monitoring_trips < m0.manual_monitoring_trips) &&
                       (m1.free_discretionary_ticks > m0.free_discretionary_ticks) &&
                       (last1.toil_liberation_bp > last0.toil_liberation_bp);
    out.determinism_ok = (last0.determinism_ok != 0U) && (last1.determinism_ok != 0U) &&
                         (last1.quality_flag == oasis::uhai::QUALITY_SIMULATED);

    oasis::stack::crypto::Sha256 h;
    static constexpr char kTrack0Tag[] = "COL-V9-TRACK0-PARITY-V1";
    h.Update(kTrack0Tag, sizeof(kTrack0Tag) - 1U);
    detail::AppendLe64(h, seed);
    detail::AppendLe32(h, ticks);
    detail::AppendLe64(h, last0.fitness_digest_u64);
    detail::AppendLe64(h, last1.fitness_digest_u64);
    detail::AppendLe32(h, m0.manual_chore_ticks);
    detail::AppendLe32(h, m1.manual_chore_ticks);
    detail::AppendLe32(h, m1.free_discretionary_ticks);
    out.combined_sha256_hex = oasis::stack::crypto::Sha256::DigestToHex(h.Final());
    return out;
}

struct alignas(8) Track05SeamParityResult {
    std::string combined_sha256_hex{};
    uint64_t    ticks{0ULL};
    uint64_t    l3_frames_ingested{0ULL};
    uint64_t    l3_mesh_ingested{0ULL};
    uint64_t    l4_tasks_generated{0ULL};
    uint64_t    l4_to_l3_setpoints{0ULL};
    uint64_t    l3_to_sim_l2_popped{0ULL};
    uint64_t    l7_impulses_generated{0ULL};
    int64_t     l3_crdt_exergy_uj{0LL};
    bool        airgap_0x01_blocked{false};
    bool        determinism_ok{false};
    bool        blocks_manual_3d_zero{true};
    [[maybe_unused]] uint8_t pad_[5]{0u, 0u, 0u, 0u, 0u};
};

[[nodiscard]] inline Track05SeamParityResult RunTrack05SimL2ToL7FullStackParity(
    uint64_t seed  = 1337ULL,
    uint32_t ticks = 240U
) {
    Track05SeamParityResult res{};
    res.ticks = ticks;
    if (ticks == 0U) {
        res.determinism_ok = false;
        return res;
    }

    static constexpr uint64_t kBaseMs = 1'728'750'000'000ULL;
    oasis::daemons::storaged::DeltaCrdtLedgerEngine crdt{kBaseMs};
    oasis::daemons::storaged::LocalizedMicrogridStateTrieEngine trie{};
    oasis::daemons::storaged::SimL2ToL3IngressAdapter l3_adapter{};
    oasis::airgap::HardwareAirgapFilter hw_airgap{};

    l3_adapter.Reset();
    hw_airgap.Reset();

    uint64_t rng = seed ^ 0x5E43B1D9ULL;
    uint64_t cmd_seq = 0ULL;
    uint64_t imp_seq = 0ULL;
    bool all_non_blocking = true;
    bool all_airgap_blocked = true;
    oasis::stack::crypto::Sha256 digest;
    static constexpr char kTag[] = "COL-V91-TRACK05-SEAM-PARITY-V1";
    digest.Update(kTag, sizeof(kTag) - 1U);
    detail::AppendLe64(digest, seed);
    detail::AppendLe32(digest, ticks);

    static constexpr std::array<oasis::uhai::SimL2ChannelKind, 4u> kChannels = {
        oasis::uhai::SimL2ChannelKind::POWER_CT_CLAMP_MW,
        oasis::uhai::SimL2ChannelKind::THERMAL_PROBE_MK,
        oasis::uhai::SimL2ChannelKind::REED_SWITCH_LATCH,
        oasis::uhai::SimL2ChannelKind::SOIL_MOISTURE_BP
    };

    for (uint32_t t = 1U; t <= ticks; ++t) {
        const uint64_t now_ms = kBaseMs + static_cast<uint64_t>(t) * 100ULL;
        const uint64_t r = detail::SplitMix64(rng);
        const auto ch = kChannels[t % kChannels.size()];

        oasis::uhai::SimL2TelemetryFrame frame{};
        frame.device_uid       = 0x1000ULL + static_cast<uint64_t>(t % 4U) + 1ULL;
        frame.sim_tick         = t;
        frame.sim_time_ms      = now_ms;
        frame.domain_hash      = 100ULL + static_cast<uint64_t>(t % 4U);
        frame.sequence_num     = t;
        frame.channel_kind     = static_cast<uint16_t>(ch);
        frame.fleet_tier_flags = ((t % 3U) == 0U)
            ? oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT
            : oasis::uhai::QualityFlags::QUALITY_RETROFIT_HYBRID;
        frame.quality_flag     = oasis::uhai::QualityFlags::QUALITY_SIMULATED;

        if (ch == oasis::uhai::SimL2ChannelKind::POWER_CT_CLAMP_MW) {
            frame.si_reading      = ((t % 12U) == 0U) ? 9'850'000LL : 425'000LL;
            frame.exergy_delta_uj = 45'000'000LL + static_cast<int64_t>(r & 0xfffULL);
        } else if (ch == oasis::uhai::SimL2ChannelKind::THERMAL_PROBE_MK) {
            frame.si_reading      = ((t % 20U) == 0U) ? 324'150LL : 312'150LL;
            frame.exergy_delta_uj = 32'000'000LL;
        } else if (ch == oasis::uhai::SimL2ChannelKind::REED_SWITCH_LATCH) {
            frame.si_reading      = ((t % 8U) == 0U) ? 1LL : 0LL;
            frame.exergy_delta_uj = 0LL;
        } else {
            frame.si_reading      = 3'200LL + static_cast<int64_t>(r & 0x3ffULL);
            frame.exergy_delta_uj = 12'000'000LL;
        }

        oasis::uhai::L3ToL4LiftDigest lift{};
        if (l3_adapter.IngestTelemetryFrame(frame, &crdt, &trie, now_ms, &lift)) {
            res.l3_crdt_exergy_uj += frame.exergy_delta_uj;

            oasis::uhai::SimL3ToL2ActuationSetpoint sp{};
            oasis::uhai::L4OrchestratedTaskRecord task{};
            if (oasis::daemons::execd::EvaluateL3LiftAndOrchestrate(lift, ++cmd_seq, sp, task)) {
                ++res.l4_tasks_generated;
                if (task.blocks_manual_3d != 0u) {
                    all_non_blocking = false;
                }
                if (l3_adapter.EnqueueDownwardSetpoint(sp)) {
                    ++res.l4_to_l3_setpoints;
                }
                if (oasis::airgap::EvaluateSimL3SetpointIsolation(hw_airgap, sp) !=
                    oasis::airgap::AirgapDecision::DROPPED_SIMULATED_SECURITY_VIOLATION) {
                    all_airgap_blocked = false;
                }
                detail::AppendLe64(digest, task.task_uid);
                detail::AppendSignedLe64(digest, sp.target_si_value);
            }
        }

        oasis::uhai::SimL3ToL2ActuationSetpoint popped{};
        while (l3_adapter.PopDownwardSetpoint(popped)) {
            ++res.l3_to_sim_l2_popped;
            detail::AppendLe64(digest, popped.command_id);
        }

        if ((t % 10U) == 0U) {
            oasis::uhai::SimL2MeshFrame mf{};
            mf.link_uid           = 0x3001ULL;
            mf.sim_tick           = t;
            mf.payload_cid_prefix = 0xCAFE0000ULL + t;
            mf.payload_kb         = 128u;
            mf.rtt_ms             = 14u;
            mf.packet_loss_bp     = 0u;
            mf.acoustic_cb        = 220u;
            mf.quality_flag       = oasis::uhai::QualityFlags::QUALITY_SIMULATED;
            (void)l3_adapter.IngestMeshFrame(mf);
        }

        if ((t % 40U) == 0U) {
            const auto imp = collective::l7::BuildDesFogShockImpulse(
                collective::l7::ThreatLevel::LEVEL_2_HOSTILE,
                collective::l7::AdversaryEventType::UTILITY_SURPRISE_RATE_ADJUSTMENT,
                ++imp_seq,
                now_ms
            );
            if (imp.quality_flag == oasis::uhai::QualityFlags::QUALITY_SIMULATED && imp.hazard_delta_bp > 0u) {
                ++res.l7_impulses_generated;
                detail::AppendLe64(digest, imp.event_seq);
                detail::AppendLe32(digest, imp.hazard_delta_bp);
            }
        }
    }

    res.l3_frames_ingested     = l3_adapter.AcceptedTelemetryFrames();
    res.l3_mesh_ingested       = l3_adapter.AcceptedMeshFrames();
    res.airgap_0x01_blocked    = all_airgap_blocked && (hw_airgap.GetDroppedSimulated() == res.l4_tasks_generated);
    res.blocks_manual_3d_zero  = all_non_blocking;
    res.determinism_ok         = (res.l3_frames_ingested == ticks) &&
                                 (res.l4_tasks_generated == ticks) &&
                                 (res.l4_to_l3_setpoints == ticks) &&
                                 (res.l3_to_sim_l2_popped == ticks) &&
                                 (res.l7_impulses_generated > 0ULL) &&
                                 res.airgap_0x01_blocked &&
                                 res.blocks_manual_3d_zero;
    res.combined_sha256_hex    = oasis::stack::crypto::Sha256::DigestToHex(digest.Final());
    return res;
}

} // namespace oasis::tools::runner

#ifndef SOVEREIGN_RUNNER_NO_MAIN
int main(int argc, char* argv[]) {
    oasis::tools::runner::ClusterConfig cfg{};
    bool run_track0_parity = false;
    bool run_seam_parity   = false;
    std::string seam_out_path{};
    for (int i = 1; i < argc; ++i) {
        const std::string_view arg(argv[i]);
        auto next_u64 = [&](uint64_t& out) -> bool {
            if (i + 1 >= argc) {
                return false;
            }
            char* end_ptr = nullptr;
            const unsigned long long parsed = std::strtoull(argv[++i], &end_ptr, 10);
            if (end_ptr == argv[i] || *end_ptr != '\0') {
                return false;
            }
            out = static_cast<uint64_t>(parsed);
            return true;
        };

        if (arg == "--nodes") {
            uint64_t v = 0ULL;
            if (!next_u64(v) || v == 0ULL || v > 4096ULL) {
                std::cerr << "[col-test-runner] ERROR: invalid --nodes value\n";
                return 2;
            }
            cfg.nodes = static_cast<uint32_t>(v);
        } else if (arg == "--ticks") {
            uint64_t v = 0ULL;
            if (!next_u64(v) || v == 0ULL || v > 10000000ULL) {
                std::cerr << "[col-test-runner] ERROR: invalid --ticks value\n";
                return 2;
            }
            cfg.ticks = static_cast<uint32_t>(v);
        } else if (arg == "--seed") {
            if (!next_u64(cfg.seed)) {
                std::cerr << "[col-test-runner] ERROR: invalid --seed value\n";
                return 2;
            }
        } else if (arg == "--min-tps") {
            if (!next_u64(cfg.min_ticks_per_sec)) {
                std::cerr << "[col-test-runner] ERROR: invalid --min-tps value\n";
                return 2;
            }
        } else if (arg == "--track0-parity") {
            run_track0_parity = true;
        } else if (arg == "--seam-parity") {
            run_seam_parity = true;
        } else if (arg == "--seam-out") {
            if (i + 1 >= argc) {
                std::cerr << "[col-test-runner] ERROR: missing --seam-out path\n";
                return 2;
            }
            seam_out_path = argv[++i];
        } else if (arg == "--help" || arg == "-h") {
            std::cout << "Usage: col_test_runner [--nodes 10] [--ticks 10000] [--seed 1337] [--min-tps 1000] [--track0-parity] [--seam-parity [--seam-out FILE]]\n";
            return 0;
        } else {
            std::cerr << "[col-test-runner] ERROR: unknown argument '" << arg << "'\n";
            return 2;
        }
    }

    if (run_seam_parity) {
        const auto sp = oasis::tools::runner::RunTrack05SimL2ToL7FullStackParity(cfg.seed, cfg.ticks);
        if (!seam_out_path.empty()) {
            std::ofstream ofs(seam_out_path, std::ios::binary | std::ios::trunc);
            if (!ofs.is_open()) {
                std::cerr << "[col-test-runner] ERROR: cannot open --seam-out '" << seam_out_path << "'\n";
                return 5;
            }
            ofs << "{\n"
                << "  \"schema\": \"collective.sim_l2_seam_report.v1\",\n"
                << "  \"ticks\": " << sp.ticks << ",\n"
                << "  \"l3_frames_ingested\": " << sp.l3_frames_ingested << ",\n"
                << "  \"l3_mesh_ingested\": " << sp.l3_mesh_ingested << ",\n"
                << "  \"l4_tasks_generated\": " << sp.l4_tasks_generated << ",\n"
                << "  \"l4_to_l3_setpoints\": " << sp.l4_to_l3_setpoints << ",\n"
                << "  \"l3_to_sim_l2_popped\": " << sp.l3_to_sim_l2_popped << ",\n"
                << "  \"l7_impulses_generated\": " << sp.l7_impulses_generated << ",\n"
                << "  \"l3_crdt_exergy_uj\": " << sp.l3_crdt_exergy_uj << ",\n"
                << "  \"airgap_0x01_blocked\": " << (sp.airgap_0x01_blocked ? "true" : "false") << ",\n"
                << "  \"blocks_manual_3d_zero\": " << (sp.blocks_manual_3d_zero ? "true" : "false") << ",\n"
                << "  \"determinism_ok\": " << (sp.determinism_ok ? "true" : "false") << ",\n"
                << "  \"sha256_seam\": \"" << sp.combined_sha256_hex << "\"\n"
                << "}\n";
        }
        std::cout << "[col-test-runner][seam-parity]"
                  << " ticks=" << sp.ticks
                  << " l3_frames=" << sp.l3_frames_ingested
                  << " l3_mesh=" << sp.l3_mesh_ingested
                  << " l4_tasks=" << sp.l4_tasks_generated
                  << " setpoints=" << sp.l4_to_l3_setpoints
                  << " l7_impulses=" << sp.l7_impulses_generated
                  << " airgap_0x01_blocked=" << (sp.airgap_0x01_blocked ? 1 : 0)
                  << " sha256_seam=" << sp.combined_sha256_hex
                  << " status=" << (sp.determinism_ok ? "PASS" : "FAIL")
                  << "\n";
        return sp.determinism_ok ? 0 : 4;
    }

    if (run_track0_parity) {
        const auto tp = oasis::tools::runner::RunTrack0ManualVsAutomatedParity(cfg.seed, cfg.ticks);
        const bool pass = tp.mode0_viable && tp.mode1_viable && tp.toil_reduced && tp.determinism_ok;
        std::cout << "[col-test-runner][track0-parity]"
                  << " ticks=" << tp.ticks
                  << " seed=" << cfg.seed
                  << " mode0_viable=" << (tp.mode0_viable ? 1 : 0)
                  << " mode1_viable=" << (tp.mode1_viable ? 1 : 0)
                  << " toil_reduced=" << (tp.toil_reduced ? 1 : 0)
                  << " mode0_toil_liberation_bp=" << tp.mode0_manual.toil_liberation_bp
                  << " mode1_toil_liberation_bp=" << tp.mode1_automated.toil_liberation_bp
                  << " sha256_parity=" << tp.combined_sha256_hex
                  << " status=" << (pass ? "PASS" : "FAIL")
                  << "\n";
        return pass ? 0 : 4;
    }

    const auto r = oasis::tools::runner::RunDeterministicClusterParity(cfg);
    std::cout << "[col-test-runner]"
              << " nodes=" << r.nodes
              << " ticks=" << r.ticks
              << " seed=" << cfg.seed
              << " elapsed_us=" << r.elapsed_us
              << " ticks_per_sec=" << r.ticks_per_sec
              << " l3_ops=" << r.total_l3_ops
              << " l4_pulses=" << r.total_l4_pulses
              << " l4_auto_closes=" << r.total_l4_auto_closes
              << " total_exergy_uj=" << r.total_cluster_exergy_uj
              << " l3_merkle_root=" << r.l3_merkle_root_hex
              << " l4_state_root=" << r.l4_state_root_hex
              << " sha256_merkle_root=" << r.combined_sha256_hex
              << " status=" << (r.passed ? "PASS" : "FAIL")
              << "\n";

    return r.passed ? 0 : 3;
}
#endif
