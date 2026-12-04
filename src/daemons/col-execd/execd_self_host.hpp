#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <map>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#ifndef __EMSCRIPTEN__
#include <cerrno>
#include <fcntl.h>
#include <unistd.h>
#endif

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpadded"
#endif

#if __has_include("uhai/uhai_ring_buffer.hpp")
#include "uhai/uhai_ring_buffer.hpp"
#include "uhai/sim_l2_l3_contract.hpp"
#else
#include "../../../core/1_simulation/src/uhai/uhai_ring_buffer.hpp"
#include "../../../core/1_simulation/src/uhai/sim_l2_l3_contract.hpp"
#endif

#if defined(__clang__)
#pragma clang diagnostic pop
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#include "../col-storaged/storaged_engine.hpp"
#if __has_include("../col-telemetryd/airgap_filter.hpp")
#include "../col-telemetryd/airgap_filter.hpp"
#else
#include "airgap_filter.hpp"
#endif
#if __has_include("v51_observation_ingestor.hpp")
#include "v51_observation_ingestor.hpp"
#elif __has_include("../../stack/v51_observation_ingestor.hpp")
#include "../../stack/v51_observation_ingestor.hpp"
#else
#include "../../../src/stack/v51_observation_ingestor.hpp"
#endif

namespace oasis::daemons::execd {

/**
 * @brief Scenario Zero Full-Spectrum Software & Digital Asset Taxonomy (SCN-ZERO-SOFTWARE).
 */
enum class SoftwareAssetCategory : uint8_t {
    OS_AND_KERNEL_DISTRO        = 1,
    L6_NATIVE_OR_DETOXED_APP    = 2,
    VIDEO_GAME_OR_ENGINE        = 3,
    COMMUNITY_WASM_MOD          = 4,
    REUSABLE_LIBRARY_OR_SDK     = 5,
    CONSTITUTIONAL_STACK_DAEMON = 6
};

/**
 * @brief Recursive BOM/SBOM Resolution Tiers (Scenario Alpha & Scenario Zero).
 */
enum class BomResolutionTier : uint8_t {
    LOCAL_STOCK_OR_FAB          = 1,
    MESH_PEER_BCC_SUBORDER      = 2,
    UPWARD_YIELD_L7_PROCUREMENT = 3,
    TIER_1_LOCAL_WORKSHOP       = 1,
    TIER_2_MESH_PEER_AND_BETA   = 2,
    TIER_3_LAYER7_LEAF_IMPORT   = 3
};
using DAGSourceTier = BomResolutionTier;
using enum BomResolutionTier;

/**
 * @brief Pillar I & II: Studio Capability Advertisement, Unconditional Studio Veto & Recursive SBOM DAG.
 *
 * Strictly 8-byte aligned and padded for -Wpadded cleanliness with zero IEEE-754 floats.
 */
struct alignas(8) SoftwareCommissionSpec {
    std::string project_id{};
    SoftwareAssetCategory category{SoftwareAssetCategory::L6_NATIVE_OR_DETOXED_APP};
    bool contains_surveillance_telemetry{false};
    bool contains_drm_lock_in{false};
    bool contains_predatory_dark_patterns{false};
    bool vetoed_by_studio_conscience{false}; // Unconditional Protocol of Refusal
    [[maybe_unused]] uint8_t pad_0_[3]{0};
    uint32_t total_sbom_dependencies{0};
    uint32_t vendored_and_detoxed_sbom_dependencies{0};
};
static_assert(alignof(SoftwareCommissionSpec) == 8, "SoftwareCommissionSpec must be 8-byte aligned.");

/**
 * @brief Evaluate Unconditional Studio Veto (`Protocol of Refusal`), Anti-Dark-Pattern Gate & SBOM DAG.
 */
[[nodiscard]] inline bool EvaluateStudioVetoAndSbomDag(const SoftwareCommissionSpec& spec) noexcept {
    // 1. Unconditional Sovereign Studio Veto (Protocol of Refusal)
    if (spec.vetoed_by_studio_conscience) {
        return false;
    }

    // 2. Anti-Surveillance, Anti-DRM & Anti-Dark-Pattern Constitutional Gate
    if (spec.contains_surveillance_telemetry ||
        spec.contains_drm_lock_in ||
        spec.contains_predatory_dark_patterns) {
        return false;
    }

    // 3. Every SBOM dependency in the DAG must be 100% vendored & detoxed (zero live L7 cloud tethers)
    return spec.vendored_and_detoxed_sbom_dependencies == spec.total_sbom_dependencies;
}

[[nodiscard]] inline bool evaluate_studio_veto_and_sbom_dag(const SoftwareCommissionSpec& spec) noexcept {
    return EvaluateStudioVetoAndSbomDag(spec);
}

/**
 * @brief Pillar III & IV: 3-Node Reproducible Build, 20-Year Hardware Frugality & Oasis Canary Gate.
 *
 * Strictly 8-byte aligned and padded for -Wpadded cleanliness with zero IEEE-754 floats.
 */
struct alignas(8) SoftwareVerificationReport {
    SoftwareAssetCategory category{SoftwareAssetCategory::VIDEO_GAME_OR_ENGINE};
    [[maybe_unused]] uint8_t pad_0_[7]{0};
    std::string builder_1_sha256{};
    std::string builder_2_sha256{};
    std::string builder_3_sha256{};
    uint32_t external_network_calls_during_build{0}; // Must be 0 (hermetic sandbox)
    union {
        uint32_t idle_ram_mib_on_salvaged_laptop{240};
        uint32_t idle_ram_mib;
    };
    uint32_t max_ram_budget_mib{512};                // 20-year hardware longevity frugality gate
    bool exposes_sandboxed_mod_abi{true};
    [[maybe_unused]] uint8_t pad_1_[3]{0};
    // Constitutional Stack / RTOS extra gates:
    uint32_t floating_point_opcodes_detected{0};
    uint32_t layer_skipping_imports_detected{0};
    uint32_t oasis_shadow_soak_ticks{12000};
    uint32_t unhandled_panics_or_deadlocks{0};
    bool human_steward_co_signed{true};
    bool ai_unsupervised_deploy_attempted{false};
    [[maybe_unused]] uint8_t pad_2_[6]{0};
};
static_assert(alignof(SoftwareVerificationReport) == 8, "SoftwareVerificationReport must be 8-byte aligned.");

/**
 * @brief Verify Software Release Pipeline across Universal Gates A & B and Constitutional Gate C.
 */
[[nodiscard]] inline bool VerifySoftwareReleasePipeline(const SoftwareVerificationReport& r) noexcept {
    if (r.ai_unsupervised_deploy_attempted || !r.human_steward_co_signed) {
        return false;
    }
    if (r.external_network_calls_during_build > 0) {
        return false;
    }

    // 3-Node Bit-for-Bit Reproducible Hash Consensus
    if (r.builder_1_sha256.empty() ||
        r.builder_1_sha256 != r.builder_2_sha256 ||
        r.builder_2_sha256 != r.builder_3_sha256) {
        return false;
    }

    // 20-Year Salvaged Hardware Frugality Gate
    if (r.idle_ram_mib_on_salvaged_laptop > r.max_ram_budget_mib) {
        return false;
    }

    // Games and Apps must expose the composable Modding/Plugin ABI
    if ((r.category == SoftwareAssetCategory::VIDEO_GAME_OR_ENGINE ||
         r.category == SoftwareAssetCategory::L6_NATIVE_OR_DETOXED_APP) &&
        !r.exposes_sandboxed_mod_abi) {
        return false;
    }

    // Constitutional Stack Daemons additionally require 0 float opcodes, 0 layer skipping & >= 10,000-tick Oasis Canary Soak
    if (r.category == SoftwareAssetCategory::CONSTITUTIONAL_STACK_DAEMON) {
        if (r.floating_point_opcodes_detected > 0 || r.layer_skipping_imports_detected > 0) {
            return false;
        }
        if (r.oasis_shadow_soak_ticks < 10000U || r.unhandled_panics_or_deadlocks > 0) {
            return false;
        }
    }
    return true;
}

[[nodiscard]] inline bool verify_software_release_pipeline(const SoftwareVerificationReport& r) noexcept {
    return VerifySoftwareReleasePipeline(r);
}

/**
 * @brief Pillar V & VI: Thermodynamic Compute Heat Recovery (>= 8000 bp) & Pairwise BCC Bounty Settlement.
 */
struct alignas(8) BccSoftwareChannel {
    int64_t balance_studio_to_peer_uj{0};
    int64_t balance_peer_to_studio_uj{0};
    int64_t credit_limit_uj{200000000000000LL};
};
static_assert(sizeof(BccSoftwareChannel) == 24, "BccSoftwareChannel must be 24 bytes.");
static_assert(alignof(BccSoftwareChannel) == 8, "BccSoftwareChannel must be 8-byte aligned.");

/**
 * @brief Verify >= 8000 bp (80%) hydronic heat recovery and settle BCC bounty & net compute exergy.
 */
[[nodiscard]] constexpr bool ComputeHydronicHeatRecoveryAndBcc(
    BccSoftwareChannel& ch,
    uint64_t sbom_bounty_uj,
    uint64_t gross_compile_render_uj,
    uint64_t hydronic_heat_recovered_uj) noexcept {
    if (gross_compile_render_uj == 0 || hydronic_heat_recovered_uj > gross_compile_render_uj) {
        return false;
    }
    const uint64_t recovery_bp = (hydronic_heat_recovered_uj * 10000ULL) / gross_compile_render_uj;
    if (recovery_bp < 8000ULL) {
        return false; // Must recover >= 8000 bp (80%) of server heat into settlement hydronics
    }

    const uint64_t net_compute_uj = gross_compile_render_uj - hydronic_heat_recovered_uj;
    const uint64_t total_transfer_uj = sbom_bounty_uj + net_compute_uj;
    if (ch.balance_peer_to_studio_uj + static_cast<int64_t>(total_transfer_uj) > ch.credit_limit_uj) {
        return false;
    }
    ch.balance_peer_to_studio_uj += static_cast<int64_t>(total_transfer_uj);
    ch.balance_studio_to_peer_uj -= static_cast<int64_t>(total_transfer_uj);
    return (ch.balance_peer_to_studio_uj + ch.balance_studio_to_peer_uj) == 0;
}

[[nodiscard]] constexpr bool ComputeHydronicHeatRecoveryAndBcc(
    oasis::daemons::storaged::PairwiseBccChannel& ch,
    uint64_t sbom_bounty_uj,
    uint64_t gross_compile_render_uj,
    uint64_t hydronic_heat_recovered_uj) noexcept {
    if (gross_compile_render_uj == 0 || hydronic_heat_recovered_uj > gross_compile_render_uj) {
        return false;
    }
    const uint64_t recovery_bp = (hydronic_heat_recovered_uj * 10000ULL) / gross_compile_render_uj;
    if (recovery_bp < 8000ULL) {
        return false;
    }
    const uint64_t net_compute_uj = gross_compile_render_uj - hydronic_heat_recovered_uj;
    const uint64_t total_transfer_uj = sbom_bounty_uj + net_compute_uj;
    return oasis::daemons::storaged::SettlePairwiseBccTransfer(ch, total_transfer_uj);
}

[[nodiscard]] constexpr bool ComputeHydronicHeatRecoveryAndBcc(
    BccSoftwareChannel& ch,
    uint64_t gross_compile_render_uj,
    uint64_t hydronic_heat_recovered_uj) noexcept {
    return ComputeHydronicHeatRecoveryAndBcc(ch, 0ULL, gross_compile_render_uj, hydronic_heat_recovered_uj);
}

[[nodiscard]] constexpr bool ComputeHydronicHeatRecoveryAndBcc(
    oasis::daemons::storaged::PairwiseBccChannel& ch,
    uint64_t gross_compile_render_uj,
    uint64_t hydronic_heat_recovered_uj) noexcept {
    return ComputeHydronicHeatRecoveryAndBcc(ch, 0ULL, gross_compile_render_uj, hydronic_heat_recovered_uj);
}

[[nodiscard]] constexpr bool ComputeHydronicHeatRecoveryAndBcc(
    uint64_t gross_compile_render_uj,
    uint64_t hydronic_heat_recovered_uj,
    uint64_t* out_net_compute_uj = nullptr) noexcept {
    if (gross_compile_render_uj == 0 || hydronic_heat_recovered_uj > gross_compile_render_uj) {
        return false;
    }
    const uint64_t recovery_bp = (hydronic_heat_recovered_uj * 10000ULL) / gross_compile_render_uj;
    if (recovery_bp < 8000ULL) {
        return false;
    }
    if (out_net_compute_uj != nullptr) {
        *out_net_compute_uj = gross_compile_render_uj - hydronic_heat_recovered_uj;
    }
    return true;
}

[[nodiscard]] constexpr bool settle_sbom_bounty_and_compute_bcc(
    BccSoftwareChannel& ch,
    uint64_t sbom_bounty_uj,
    uint64_t gross_compile_render_uj,
    uint64_t hydronic_heat_recovered_uj) noexcept {
    return ComputeHydronicHeatRecoveryAndBcc(ch, sbom_bounty_uj, gross_compile_render_uj, hydronic_heat_recovered_uj);
}

/**
 * @brief Recursive BOM/SBOM Component Node (Scenario Alpha & Scenario Zero).
 */
struct alignas(8) RecursiveBomNode {
    uint64_t component_cid_hash{0};
    uint64_t required_mass_mg{0};
    uint64_t required_exergy_uj{3600000000000ULL};
    uint64_t peer_supplier_did_hash{0};
    BomResolutionTier resolved_tier{BomResolutionTier::LOCAL_STOCK_OR_FAB};
    bool available_locally{false};
    bool available_on_mesh{false};
    bool upward_yield_emitted{false};
    [[maybe_unused]] uint8_t pad_[4]{0};
};
static_assert(sizeof(RecursiveBomNode) == 40, "RecursiveBomNode must be exactly 40 bytes.");
static_assert(alignof(RecursiveBomNode) == 8, "RecursiveBomNode must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<RecursiveBomNode>, "RecursiveBomNode must be standard layout.");
static_assert(std::is_trivially_copyable_v<RecursiveBomNode>, "RecursiveBomNode must be trivially copyable.");

/**
 * @brief Resolve a blueprint BOM/SBOM item across Tier 1 (Local), Tier 2 (Mesh Peer BCC), or Tier 3 (Upward Yield to L5->L6->L7).
 */
inline BomResolutionTier ResolveRecursiveBomNode(
    uint64_t component_cid_hash,
    bool available_locally,
    bool available_on_mesh,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr,
    uint64_t required_exergy_uj = 3600000000000ULL,
    oasis::daemons::storaged::PairwiseBccChannel* mesh_bcc_channel = nullptr) noexcept {
    if (available_locally) {
        return BomResolutionTier::LOCAL_STOCK_OR_FAB;
    }

    if (available_on_mesh) {
        if (mesh_bcc_channel != nullptr && required_exergy_uj > 0) {
            if (!oasis::daemons::storaged::SettlePairwiseBccTransfer(*mesh_bcc_channel, required_exergy_uj)) {
                // Fall through to Tier 3 upward yield if mesh BCC credit window is exhausted
            } else {
                return BomResolutionTier::MESH_PEER_BCC_SUBORDER;
            }
        } else {
            return BomResolutionTier::MESH_PEER_BCC_SUBORDER;
        }
    }

    // Tier 3: Unresolved locally and on mesh -> emit UpwardYieldPacket to L5 -> L6 -> L7 GPO Carapace
    if (out_yield_packet != nullptr) {
        constexpr uint64_t kMicrojoulesPerMegajoule = 1000000000000ULL;
        std::memset(out_yield_packet, 0, sizeof(oasis::uhai::UpwardYieldPacket));
        out_yield_packet->yield_id = (component_cid_hash != 0) ? component_cid_hash : 1ULL;
        out_yield_packet->workflow_token_id = component_cid_hash;
        out_yield_packet->timestamp_hlc = 1000ULL;
        out_yield_packet->reason = oasis::uhai::YieldReason::RESOURCE_DEFICIT_CURTAILMENT;
        out_yield_packet->priority_tier = 2U;
        (void)kMicrojoulesPerMegajoule;
        out_yield_packet->saved_exergy_uj = static_cast<int64_t>(required_exergy_uj);
        std::snprintf(out_yield_packet->task_gate_id, sizeof(out_yield_packet->task_gate_id),
                      "Gate_L7_GPO_Procurement");
        const auto anon_cid = oasis::uhai::MakeAnonymousLeaseCid("cid:anon:l4-execd-bom-lease");
        std::memcpy(out_yield_packet->anonymous_lease_cid, anon_cid.data(), anon_cid.size());
        out_yield_packet->claim_handle = oasis::uhai::MakeClaimHandle(
            "cid:anon:l4-execd-bom-lease", 0x01U, 864000U);
        std::snprintf(out_yield_packet->description, sizeof(out_yield_packet->description),
                      "Tier 3 BOM leaf import required via L5->L6->L7 GPO for CID 0x%llx",
                      static_cast<unsigned long long>(component_cid_hash));
    }

    return BomResolutionTier::UPWARD_YIELD_L7_PROCUREMENT;
}

inline BomResolutionTier ResolveRecursiveBomNode(
    uint64_t component_cid_hash,
    bool available_locally,
    bool available_on_mesh,
    oasis::uhai::UpwardYieldPacket& out_yield_packet,
    uint64_t required_exergy_uj = 3600000000000ULL,
    oasis::daemons::storaged::PairwiseBccChannel* mesh_bcc_channel = nullptr) noexcept {
    return ResolveRecursiveBomNode(
        component_cid_hash,
        available_locally,
        available_on_mesh,
        &out_yield_packet,
        required_exergy_uj,
        mesh_bcc_channel);
}

inline BomResolutionTier ResolveRecursiveBomNode(
    RecursiveBomNode& node,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr,
    oasis::daemons::storaged::PairwiseBccChannel* mesh_bcc_channel = nullptr) noexcept {
    oasis::uhai::UpwardYieldPacket local_pkt{};
    oasis::uhai::UpwardYieldPacket* target_pkt = (out_yield_packet != nullptr) ? out_yield_packet : &local_pkt;

    node.resolved_tier = ResolveRecursiveBomNode(
        node.component_cid_hash,
        node.available_locally,
        node.available_on_mesh,
        target_pkt,
        node.required_exergy_uj,
        mesh_bcc_channel);
    node.upward_yield_emitted = (node.resolved_tier == BomResolutionTier::UPWARD_YIELD_L7_PROCUREMENT);
    return node.resolved_tier;
}

// ============================================================================
// Sprint 25 — Deterministic SHA-256 Digest Helper (Zero-Float RFC 6234 Core)
// ============================================================================

[[nodiscard]] inline std::string ComputeDeterministicSha256Hex(std::string_view input) {
    static constexpr std::array<uint32_t, 64> K = {
        0x428a2f98u, 0x71374491u, 0xb5c0fbcfu, 0xe9b5dba5u, 0x3956c25bu, 0x59f111f1u, 0x923f82a4u, 0xab1c5ed5u,
        0xd807aa98u, 0x12835b01u, 0x243185beu, 0x550c7dc3u, 0x72be5d74u, 0x80deb1feu, 0x9bdc06a7u, 0xc19bf174u,
        0xe49b69c1u, 0xefbe4786u, 0x0fc19dc6u, 0x240ca1ccu, 0x2de92c6fu, 0x4a7484aau, 0x5cb0a9dcu, 0x76f988dau,
        0x983e5152u, 0xa831c66du, 0xb00327c8u, 0xbf597fc7u, 0xc6e00bf3u, 0xd5a79147u, 0x06ca6351u, 0x14292967u,
        0x27b70a85u, 0x2e1b2138u, 0x4d2c6dfcu, 0x53380d13u, 0x650a7354u, 0x766a0abbu, 0x81c2c92eu, 0x92722c85u,
        0xa2bfe8a1u, 0xa81a664bu, 0xc24b8b70u, 0xc76c51a3u, 0xd192e819u, 0xd6990624u, 0xf40e3585u, 0x106aa070u,
        0x19a4c116u, 0x1e376c08u, 0x2748774cu, 0x34b0bcb5u, 0x391c0cb3u, 0x4ed8aa4au, 0x5b9cca4fu, 0x682e6ff3u,
        0x748f82eeu, 0x78a5636fu, 0x84c87814u, 0x8cc70208u, 0x90beffeau, 0xa4506cebu, 0xbef9a3f7u, 0xc67178f2u};

    auto rotr = [](uint32_t x, uint32_t n) noexcept -> uint32_t {
        return (x >> n) | (x << (32u - n));
    };

    std::array<uint32_t, 8> state = {
        0x6a09e667u, 0xbb67ae85u, 0x3c6ef372u, 0xa54ff53au,
        0x510e527fu, 0x9b05688cu, 0x1f83d9abu, 0x5be0cd19u};

    std::vector<uint8_t> padded(input.begin(), input.end());
    const uint64_t bit_len = static_cast<uint64_t>(padded.size()) * 8ULL;
    padded.push_back(0x80u);
    while ((padded.size() % 64U) != 56U) {
        padded.push_back(0x00u);
    }
    for (int i = 7; i >= 0; --i) {
        padded.push_back(static_cast<uint8_t>((bit_len >> (i * 8)) & 0xFFULL));
    }

    for (size_t offset = 0; offset < padded.size(); offset += 64U) {
        std::array<uint32_t, 64> w{};
        for (size_t i = 0; i < 16U; ++i) {
            const size_t b = offset + i * 4U;
            w[i] = (static_cast<uint32_t>(padded[b]) << 24) |
                   (static_cast<uint32_t>(padded[b + 1U]) << 16) |
                   (static_cast<uint32_t>(padded[b + 2U]) << 8) |
                   static_cast<uint32_t>(padded[b + 3U]);
        }
        for (size_t i = 16U; i < 64U; ++i) {
            const uint32_t s0 = rotr(w[i - 15U], 7u) ^ rotr(w[i - 15U], 18u) ^ (w[i - 15U] >> 3u);
            const uint32_t s1 = rotr(w[i - 2U], 17u) ^ rotr(w[i - 2U], 19u) ^ (w[i - 2U] >> 10u);
            w[i] = w[i - 16U] + s0 + w[i - 7U] + s1;
        }
        uint32_t a = state[0], b = state[1], c = state[2], d = state[3];
        uint32_t e = state[4], f = state[5], g = state[6], h = state[7];
        for (size_t i = 0; i < 64U; ++i) {
            const uint32_t s1 = rotr(e, 6u) ^ rotr(e, 11u) ^ rotr(e, 25u);
            const uint32_t ch = (e & f) ^ ((~e) & g);
            const uint32_t t1 = h + s1 + ch + K[i] + w[i];
            const uint32_t s0 = rotr(a, 2u) ^ rotr(a, 13u) ^ rotr(a, 22u);
            const uint32_t maj = (a & b) ^ (a & c) ^ (b & c);
            const uint32_t t2 = s0 + maj;
            h = g; g = f; f = e; e = d + t1;
            d = c; c = b; b = a; a = t1 + t2;
        }
        state[0] += a; state[1] += b; state[2] += c; state[3] += d;
        state[4] += e; state[5] += f; state[6] += g; state[7] += h;
    }

    static constexpr char kHex[] = "0123456789abcdef";
    std::string out(64U, '0');
    for (size_t i = 0; i < 8U; ++i) {
        for (int nib = 7; nib >= 0; --nib) {
            out[i * 8U + static_cast<size_t>(7 - nib)] = kHex[(state[i] >> (nib * 4)) & 0x0Fu];
        }
    }
    return out;
}

// ============================================================================
// Sprint 25 — Semantic Diff Record (Shared across L4 Hardware Cascade & L5 Substrate Drift)
// ============================================================================

struct alignas(8) SemanticDiffRecord {
    uint64_t diff_id{0ULL};
    uint64_t emitted_tick{0ULL};
    oasis::uhai::YieldReason yield_reason{oasis::uhai::YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED};
    uint8_t cascade_tier{3U};
    bool resolved{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0};
    std::string source_daemon{};
    std::string affected_uri{};
    std::string reason_code{};
    std::string summary{};
    std::string anonymous_lease_cid{};
    std::string adapter_cid{};
};
static_assert(alignof(SemanticDiffRecord) == 8, "SemanticDiffRecord must be 8-byte aligned.");

// ============================================================================
// STORY-16.2 — 3-Tier BPMN Hardware Adaptation Cascade (Zero IEEE-754 Floats)
// ============================================================================

enum class HardwareAdaptationTier : uint8_t {
    SI_PARAMETER_SCALING        = 1,
    MACRO_ACTIVITY_SUBSTITUTION = 2,
    TRUE_CONSTRAINT_HARD_BLOCK  = 3
};

struct alignas(8) WorkflowHardwareRequirement {
    uint64_t workflow_token_id{0ULL};
    uint64_t base_ramp_duration_ms{10000ULL};
    int64_t required_thermal_power_mw{2400000LL};
    int64_t required_target_temp_mk{473150LL};
    int64_t required_working_volume_ml{20000LL};
    int64_t required_exergy_uj{3600000000000LL};
    bool requires_sterile_autoclave{false};
    bool allows_macro_substitution{true};
    [[maybe_unused]] uint8_t pad_0_[6]{0};
    std::string workflow_id{};
    std::string activity_id{};
    std::string required_capability{};
    std::string preferred_macro_substitute{};
};
static_assert(alignof(WorkflowHardwareRequirement) == 8, "WorkflowHardwareRequirement must be 8-byte aligned.");

struct alignas(8) LocalHardwareTwinCapabilities {
    int64_t available_thermal_power_mw{1200000LL};
    int64_t max_achievable_temp_mk{523150LL};
    int64_t max_working_volume_ml{40000LL};
    int64_t available_exergy_uj{10000000000000LL};
    bool has_griddle_surface{false};
    bool has_convection_oven{true};
    bool has_sterile_autoclave{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0};
    std::string node_id{"node-alpha"};
    std::string available_primary_capability{"thermal.contact_searing"};
    std::string available_fallback_macro{"wf.sub.convection_roast"};
    std::string hardware_class{"salvaged_node"};
};
static_assert(alignof(LocalHardwareTwinCapabilities) == 8, "LocalHardwareTwinCapabilities must be 8-byte aligned.");

struct alignas(8) BpmnCascadeAdaptationResult {
    uint64_t scaled_ramp_duration_ms{0ULL};
    uint64_t scaling_factor_k{1ULL};
    uint64_t scale_factor_k_bp{10000ULL};
    HardwareAdaptationTier tier{HardwareAdaptationTier::SI_PARAMETER_SCALING};
    bool feasible{true};
    bool upward_yield_emitted{false};
    bool semantic_diff_emitted{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0};
    SemanticDiffRecord semantic_diff{};
    std::string original_activity_id{};
    std::string adapted_activity_id{};
    std::string macro_substituted_from{};
    std::string adaptation_rationale{};
};
static_assert(alignof(BpmnCascadeAdaptationResult) == 8, "BpmnCascadeAdaptationResult must be 8-byte aligned.");

[[nodiscard]] inline std::string LookupKnownMacroSubstitute(
    const WorkflowHardwareRequirement& req,
    const LocalHardwareTwinCapabilities& hw) {
    if (!req.allows_macro_substitution) {
        return {};
    }
    if (!req.preferred_macro_substitute.empty()) {
        if (req.preferred_macro_substitute == "wf.sub.convection_roast" && !hw.has_convection_oven) {
            return {};
        }
        return req.preferred_macro_substitute;
    }
    if (req.activity_id == "wf.sub.griddle_sear" && hw.has_convection_oven) {
        return "wf.sub.convection_roast";
    }
    if (req.activity_id == "wf.sub.steam_jacket_kettle" && hw.has_convection_oven) {
        return "wf.sub.batch_hydronic_simmer";
    }
    if (!hw.available_fallback_macro.empty() && hw.available_fallback_macro != req.activity_id) {
        return hw.available_fallback_macro;
    }
    return {};
}

/**
 * @brief Evaluate the 3-Tier BPMN Hardware Adaptation Cascade (`STORY-16.2`) using strictly 64-bit integer SI math.
 *
 * - Tier 1 (`SI_PARAMETER_SCALING`): Local mechanism exists; scales duration via integer ceiling factor
 *   `k = ceil(P_req / P_avail)` so total delivered SI thermal energy (`P_avail * scaled_ramp_duration_ms`) >= required.
 * - Tier 2 (`MACRO_ACTIVITY_SUBSTITUTION`): Lacks primary actuator (e.g. griddle surface) -> swaps equivalent
 *   semantic macro (`wf.sub.griddle_sear -> wf.sub.convection_roast`) without violating safety or thermodynamic invariants.
 * - Tier 3 (`TRUE_CONSTRAINT_HARD_BLOCK`): Physical impossibility (e.g. sterile autoclave absent, insufficient max temp
 *   or vessel volume, zero thermal capacity, or un-substitutable activity) -> halts locally & emits an anonymous
 *   `UpwardYieldPacket` (`TRUE_CONSTRAINT_HARD_BLOCK`, `"cid:anon:l4-execd-bom-lease"`) plus `SemanticDiffRecord`.
 */
[[nodiscard]] inline BpmnCascadeAdaptationResult EvaluateBpmnHardwareCascadeV50(
    const WorkflowHardwareRequirement& req,
    const LocalHardwareTwinCapabilities& hw,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr,
    uint64_t diff_id_seed = 1ULL) {
    BpmnCascadeAdaptationResult res{};
    res.original_activity_id = req.activity_id;

    const bool physical_hard_block =
        (req.requires_sterile_autoclave && !hw.has_sterile_autoclave) ||
        (hw.available_thermal_power_mw <= 0) ||
        (hw.max_achievable_temp_mk < req.required_target_temp_mk) ||
        (hw.max_working_volume_ml < req.required_working_volume_ml) ||
        (hw.available_exergy_uj < req.required_exergy_uj);

    auto compute_integer_scaling = [&](uint64_t& out_k, uint64_t& out_k_bp, uint64_t& out_ms) noexcept {
        if (hw.available_thermal_power_mw >= req.required_thermal_power_mw) {
            out_k = 1ULL;
            out_k_bp = 10000ULL;
            out_ms = req.base_ramp_duration_ms;
            return;
        }
        const uint64_t p_req = static_cast<uint64_t>(req.required_thermal_power_mw);
        const uint64_t p_avail = static_cast<uint64_t>(hw.available_thermal_power_mw);
        out_k = (p_req + p_avail - 1ULL) / p_avail;
        out_k_bp = (p_req * 10000ULL + p_avail - 1ULL) / p_avail;
        out_ms = (req.base_ramp_duration_ms * p_req + p_avail - 1ULL) / p_avail;
    };

    if (!physical_hard_block) {
        const bool needs_griddle_swap =
            (req.activity_id == "wf.sub.griddle_sear" && !hw.has_griddle_surface);
        const bool capability_mismatch =
            (!req.required_capability.empty() && req.required_capability != hw.available_primary_capability);

        if (!needs_griddle_swap && !capability_mismatch) {
            res.tier = HardwareAdaptationTier::SI_PARAMETER_SCALING;
            res.feasible = true;
            compute_integer_scaling(res.scaling_factor_k, res.scale_factor_k_bp, res.scaled_ramp_duration_ms);
            res.adapted_activity_id = req.activity_id;
            res.adaptation_rationale =
                "Tier 1 SI Parameter Scaling: integer factor k=" + std::to_string(res.scaling_factor_k) +
                ", scaled_ramp_duration_ms=" + std::to_string(res.scaled_ramp_duration_ms);
            return res;
        }

        const std::string macro = LookupKnownMacroSubstitute(req, hw);
        if (!macro.empty()) {
            res.tier = HardwareAdaptationTier::MACRO_ACTIVITY_SUBSTITUTION;
            res.feasible = true;
            compute_integer_scaling(res.scaling_factor_k, res.scale_factor_k_bp, res.scaled_ramp_duration_ms);
            res.macro_substituted_from = req.activity_id;
            res.adapted_activity_id = macro;
            res.adaptation_rationale =
                "Tier 2 Macro Substitution: " + req.activity_id + " -> " + macro +
                " (scaled_ramp_duration_ms=" + std::to_string(res.scaled_ramp_duration_ms) + ")";
            return res;
        }
    }

    // Tier 3: True-Constraint Hard-Block (L4 halts safely and yields anonymously to L5->L6->L7)
    res.tier = HardwareAdaptationTier::TRUE_CONSTRAINT_HARD_BLOCK;
    res.feasible = false;
    res.upward_yield_emitted = true;
    res.semantic_diff_emitted = true;
    res.scaled_ramp_duration_ms = 0ULL;
    res.scaling_factor_k = 0ULL;
    res.scale_factor_k_bp = 0ULL;
    res.adapted_activity_id = "YIELD_L5_TRUE_CONSTRAINT_HARD_BLOCK";
    res.adaptation_rationale =
        "Tier 3 True-Constraint Hard-Block: un-substitutable physical/safety constraint on " + req.activity_id;

    res.semantic_diff.diff_id = diff_id_seed;
    res.semantic_diff.emitted_tick = 0ULL;
    res.semantic_diff.yield_reason = oasis::uhai::YieldReason::TRUE_CONSTRAINT_HARD_BLOCK;
    res.semantic_diff.cascade_tier = 3U;
    res.semantic_diff.resolved = false;
    res.semantic_diff.source_daemon = "col-execd";
    res.semantic_diff.affected_uri = "urn:collective:workflow:" + (req.workflow_id.empty() ? req.activity_id : req.workflow_id);
    res.semantic_diff.reason_code = "TRUE_CONSTRAINT_HARD_BLOCK";
    res.semantic_diff.summary = res.adaptation_rationale;
    res.semantic_diff.anonymous_lease_cid = "cid:anon:l4-execd-bom-lease";

    if (out_yield_packet != nullptr) {
        std::memset(out_yield_packet, 0, sizeof(oasis::uhai::UpwardYieldPacket));
        out_yield_packet->yield_id = diff_id_seed;
        out_yield_packet->workflow_token_id = req.workflow_token_id;
        out_yield_packet->reason = oasis::uhai::YieldReason::TRUE_CONSTRAINT_HARD_BLOCK;
        out_yield_packet->priority_tier = 1U;
        std::snprintf(out_yield_packet->task_gate_id, sizeof(out_yield_packet->task_gate_id),
                      "%s", req.activity_id.c_str());
        const auto anon_cid = oasis::uhai::MakeAnonymousLeaseCid("cid:anon:l4-execd-bom-lease");
        std::memcpy(out_yield_packet->anonymous_lease_cid, anon_cid.data(), anon_cid.size());
        const uint32_t cap_mask = req.requires_sterile_autoclave ? 0x04U : 0x01U;
        out_yield_packet->claim_handle = oasis::uhai::MakeClaimHandle(
            "cid:anon:l4-execd-bom-lease", cap_mask, 864000U);
        out_yield_packet->saved_exergy_uj = req.required_exergy_uj;
        std::snprintf(out_yield_packet->description, sizeof(out_yield_packet->description),
                      "Tier 3 Hard-Block [%s]: capability %s unmet on %s",
                      req.activity_id.c_str(), req.required_capability.c_str(), hw.node_id.c_str());
    }

    return res;
}

[[nodiscard]] inline BpmnCascadeAdaptationResult AdaptWorkflowToLocalHardware(
    const WorkflowHardwareRequirement& req,
    const LocalHardwareTwinCapabilities& hw,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr,
    uint64_t diff_id_seed = 1ULL) {
    return EvaluateBpmnHardwareCascadeV50(req, hw, out_yield_packet, diff_id_seed);
}

// ============================================================================
// STORY-17.1 Core — Khronos Lifecycle, AppCapabilityManifestV1 & Software Agora
// ============================================================================

enum class KhronosLifecyclePhase : uint8_t {
    PHASE_1_GENESIS_COMMISSION = 1,
    PHASE_2_DETOX_SBOM_BUILD   = 2,
    PHASE_3_CANARY_CONSENSUS   = 3,
    PHASE_4_AGORA_RATIFICATION = 4,
    PHASE_5_STEWARDSHIP_SERVICE = 5,
    DORMANT_EQUILIBRIUM        = 6,
    GENESIS_COMMISSION         = 1,
    DETOX_AND_SBOM_BUILD       = 2,
    CANARY_SOAK_AND_CONSENSUS  = 3,
    AGORA_RATIFICATION         = 4,
    SERVICING_AND_FORK_FREEDOM = 5
};

[[nodiscard]] inline const char* KhronosPhaseName(KhronosLifecyclePhase phase) noexcept {
    switch (phase) {
    case KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION: return "PHASE_1_GENESIS_COMMISSION";
    case KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD:   return "PHASE_2_DETOX_SBOM_BUILD";
    case KhronosLifecyclePhase::PHASE_3_CANARY_CONSENSUS:   return "PHASE_3_CANARY_CONSENSUS";
    case KhronosLifecyclePhase::PHASE_4_AGORA_RATIFICATION: return "PHASE_4_AGORA_RATIFICATION";
    case KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE: return "PHASE_5_STEWARDSHIP_SERVICE";
    case KhronosLifecyclePhase::DORMANT_EQUILIBRIUM:        return "DORMANT_EQUILIBRIUM";
    }
    return "UNKNOWN";
}

struct alignas(8) AppCapabilityManifestV1 {
    uint64_t schema_version{1ULL};
    uint64_t max_wasm_linear_memory_bytes{268435456ULL}; // 256 MiB fixed cap (STORY-6.3)
    uint32_t max_ram_budget_mib{512U};                   // <= 512 MiB salvaged-hardware floor
    uint32_t floating_point_opcodes_l2_l5{0U};           // Must remain literal 0
    bool zero_float_l2_l5{true};
    bool telemetry_opt_out{true};
    bool drm_free{true};
    bool dark_pattern_free{true};
    bool zero_layer_skipping{true};
    bool reproducible_3_node_verified{false};
    bool hermetic_offline_first{true};
    bool fork_freedom_granted{true};
    std::string context_uri{"https://w3id.org/collective/v1/"};
    std::string app_id{"urn:collective:app:scenario-zero-forge-studio"};
    std::string manifest_cid{};
    std::string license_spdx{"CERN-OHL-P-2.0 AND CC-BY-SA-4.0"};
};
static_assert(alignof(AppCapabilityManifestV1) == 8, "AppCapabilityManifestV1 must be 8-byte aligned.");

struct alignas(8) SoftwareAgoraPackageManifest {
    uint64_t package_version_num{1ULL};
    uint64_t total_exergy_certified_uj{0ULL};
    uint32_t sbom_dependency_count{0U};
    uint32_t detoxic_verified_count{0U};
    bool is_fork_origin{false};
    bool source_recipe_attached{true};
    bool steward_assembly_ratified{false};
    bool deprecated_by_successor{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0};
    AppCapabilityManifestV1 capability_manifest{};
    std::string package_id{"pkg:collective/scenario-zero-forge-studio"};
    std::string version_semver{"5.3.0-autopoietic"};
    std::string upstream_fork_cid{};
    std::string package_cid{};
    std::string steward_group_id{"wg-scenario-zero-stewards"};
    std::string release_channel{"agora-l6-verified"};
};
static_assert(alignof(SoftwareAgoraPackageManifest) == 8, "SoftwareAgoraPackageManifest must be 8-byte aligned.");

struct alignas(8) ZeroSoftwareLifecycleState {
    KhronosLifecyclePhase current_phase{KhronosLifecyclePhase::PHASE_1_GENESIS_COMMISSION};
    bool dormant_equilibrium{false};
    bool substrate_drift_active{false};
    bool fork_permitted{true};
    [[maybe_unused]] uint8_t pad_0_[4]{0};
    uint64_t phase_transitions_total{0ULL};
    uint64_t active_canary_soak_ticks{12000ULL};
    uint64_t working_group_member_count{1ULL};
    SoftwareCommissionSpec commission_spec{};
    SoftwareVerificationReport verification_report{};
    SoftwareAgoraPackageManifest agora_manifest{};
    std::vector<SemanticDiffRecord> semantic_diffs{};
    std::string last_gate_error{};
    std::string active_lens{"scenario-zero"};

    [[nodiscard]] std::string ComputeDeterministicManifestCid() const {
        std::string canonical;
        canonical.reserve(512U);
        canonical += "app=" + agora_manifest.capability_manifest.app_id;
        canonical += "|pkg=" + agora_manifest.package_id;
        canonical += "|ver=" + agora_manifest.version_semver;
        canonical += "|wasm_cap=" + std::to_string(agora_manifest.capability_manifest.max_wasm_linear_memory_bytes);
        canonical += "|ram_mib=" + std::to_string(verification_report.max_ram_budget_mib);
        canonical += "|fp_l2_l5=" + std::to_string(verification_report.floating_point_opcodes_detected);
        canonical += "|sbom=" + std::to_string(commission_spec.vendored_and_detoxed_sbom_dependencies);
        canonical += "|b1=" + verification_report.builder_1_sha256;
        canonical += "|b2=" + verification_report.builder_2_sha256;
        canonical += "|b3=" + verification_report.builder_3_sha256;
        return "cid:sha256:" + ComputeDeterministicSha256Hex(canonical);
    }

    [[nodiscard]] bool PassesConstitutionalDetoxAndSbom() const noexcept {
        return !commission_spec.project_id.empty() && EvaluateStudioVetoAndSbomDag(commission_spec);
    }

    [[nodiscard]] bool PassesCanaryAndConsensusGates() const noexcept {
        if (verification_report.max_ram_budget_mib > 512U ||
            verification_report.idle_ram_mib_on_salvaged_laptop > 512U) {
            return false;
        }
        if (agora_manifest.capability_manifest.max_wasm_linear_memory_bytes > 268435456ULL) {
            return false;
        }
        if (verification_report.floating_point_opcodes_detected > 0U ||
            agora_manifest.capability_manifest.floating_point_opcodes_l2_l5 > 0U ||
            verification_report.layer_skipping_imports_detected > 0U ||
            verification_report.oasis_shadow_soak_ticks < 10000U) {
            return false;
        }
        return VerifySoftwareReleasePipeline(verification_report);
    }

    [[nodiscard]] bool AdvanceKhronosPhase(KhronosLifecyclePhase target_phase) {
        last_gate_error.clear();
        const uint8_t cur_num = static_cast<uint8_t>(current_phase);
        const uint8_t tgt_num = static_cast<uint8_t>(target_phase);

        if (target_phase == current_phase) {
            return true;
        }

        // Legal transitions: monotonic 1->2->3->4->5->6, or wake-up 6->2/5 on substrate drift
        const bool valid_monotonic = (tgt_num == cur_num + 1U);
        const bool valid_wakeup =
            (current_phase == KhronosLifecyclePhase::DORMANT_EQUILIBRIUM) &&
            (target_phase == KhronosLifecyclePhase::PHASE_2_DETOX_SBOM_BUILD ||
             target_phase == KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE);
        if (!valid_monotonic && !valid_wakeup) {
            last_gate_error = "Illegal Khronos transition order";
            return false;
        }

        if (tgt_num >= 2U && target_phase != KhronosLifecyclePhase::DORMANT_EQUILIBRIUM) {
            if (!PassesConstitutionalDetoxAndSbom()) {
                last_gate_error = "Phase 2 blocked: Studio Veto, telemetry/DRM gate, or un-vendored SBOM DAG";
                return false;
            }
            agora_manifest.sbom_dependency_count = commission_spec.total_sbom_dependencies;
            agora_manifest.detoxic_verified_count = commission_spec.vendored_and_detoxed_sbom_dependencies;
            agora_manifest.capability_manifest.telemetry_opt_out = !commission_spec.contains_surveillance_telemetry;
            agora_manifest.capability_manifest.drm_free = !commission_spec.contains_drm_lock_in;
            agora_manifest.capability_manifest.dark_pattern_free = !commission_spec.contains_predatory_dark_patterns;
        }

        if (tgt_num >= 3U && target_phase != KhronosLifecyclePhase::DORMANT_EQUILIBRIUM) {
            if (!PassesCanaryAndConsensusGates()) {
                last_gate_error =
                    "Phase 3 blocked: <= 512 MiB RAM, <= 256 MiB WASM cap, 0 floating-point opcodes, >= 10,000 soak ticks, or 3-node SHA-256 consensus failed";
                return false;
            }
            active_canary_soak_ticks = verification_report.oasis_shadow_soak_ticks;
        }

        if (tgt_num >= 4U && target_phase != KhronosLifecyclePhase::DORMANT_EQUILIBRIUM) {
            const std::string cid = ComputeDeterministicManifestCid();
            agora_manifest.capability_manifest.reproducible_3_node_verified = true;
            agora_manifest.capability_manifest.zero_float_l2_l5 = true;
            agora_manifest.capability_manifest.zero_layer_skipping = true;
            agora_manifest.capability_manifest.manifest_cid = cid;
            agora_manifest.package_cid = cid;
            agora_manifest.steward_assembly_ratified = true;
        }

        if (target_phase == KhronosLifecyclePhase::PHASE_5_STEWARDSHIP_SERVICE) {
            if (!agora_manifest.steward_assembly_ratified || agora_manifest.package_cid.empty()) {
                last_gate_error = "Phase 5 blocked: Agora ratification and manifest CID required";
                return false;
            }
            fork_permitted = agora_manifest.source_recipe_attached;
            dormant_equilibrium = false;
        }

        if (target_phase == KhronosLifecyclePhase::DORMANT_EQUILIBRIUM) {
            dormant_equilibrium = true;
            substrate_drift_active = false;
            if (working_group_member_count == 0ULL) {
                working_group_member_count = 1ULL;
            }
        } else {
            dormant_equilibrium = false;
        }

        current_phase = target_phase;
        ++phase_transitions_total;
        return true;
    }

    [[nodiscard]] SoftwareAgoraPackageManifest ForkAgoraPackage(
        std::string new_package_id,
        std::string new_steward_group_id) const {
        SoftwareAgoraPackageManifest forked = agora_manifest;
        forked.is_fork_origin = true;
        forked.upstream_fork_cid = agora_manifest.package_cid;
        forked.package_id = std::move(new_package_id);
        forked.steward_group_id = std::move(new_steward_group_id);
        forked.package_version_num = 1ULL;
        forked.capability_manifest.fork_freedom_granted = true;
        forked.package_cid = "cid:sha256:" + ComputeDeterministicSha256Hex(
            forked.package_id + "|fork_of=" + forked.upstream_fork_cid + "|group=" + forked.steward_group_id);
        forked.capability_manifest.manifest_cid = forked.package_cid;
        return forked;
    }
};
static_assert(alignof(ZeroSoftwareLifecycleState) == 8, "ZeroSoftwareLifecycleState must be 8-byte aligned.");

// ============================================================================
// Sprint 27 (EPIC-14 / SS-EP11-003): Fast-Path Hazard Preemption (<= 100 ms)
// & Slow-Path Compiled Precedent Guard Predicate Table (std::map only, 0 floats)
// ============================================================================

struct alignas(8) FastPathHazardPreemptionResult {
    uint64_t receipt_cid_hash{0ULL};
    int64_t  observed_latency_ms{0LL};
    int64_t  measured_acoustic_cb{0LL};
    int64_t  measured_power_mw{0LL};
    uint16_t hazard_class{0U};
    uint16_t priority_tier{0U};
    uint8_t  quality_flags{0U};
    bool     accepted{false};
    bool     zero_ballot_delay{true};
    [[maybe_unused]] uint8_t pad_0_[1]{0U};
    std::string reason{};
};
static_assert(alignof(FastPathHazardPreemptionResult) == 8,
              "FastPathHazardPreemptionResult must be 8-byte aligned.");

[[nodiscard]] inline FastPathHazardPreemptionResult EvaluateFastPathHazardPreemption(
    const oasis::airgap::EnvelopingPartitionTelemetryFrameV50& frame,
    uint16_t preemption_priority_tier,
    int64_t observed_latency_ms = 18LL,
    uint64_t preempted_lease_hash = 0ULL,
    uint8_t preempted_count = 1U,
    oasis::daemons::storaged::PreemptionReceiptRecordV50* out_receipt = nullptr) {
    FastPathHazardPreemptionResult out{};
    out.observed_latency_ms = observed_latency_ms;
    out.measured_acoustic_cb = frame.boundary_acoustic_cb;
    out.measured_power_mw = frame.instant_power_mw;
    out.hazard_class = frame.active_hazard_class;
    out.priority_tier = preemption_priority_tier;
    out.quality_flags = frame.quality_flags;
    out.zero_ballot_delay = true;

    if ((frame.quality_flags & oasis::uhai::QUALITY_SIMULATED) != 0U) {
        out.accepted = false;
        out.reason = "SITL_AIRGAP_VIOLATION";
        return out;
    }
    if (!oasis::airgap::HardwareAirgapFilter::IsHardwareProvenanceTierFlag(frame.quality_flags)) {
        out.accepted = false;
        out.reason = "UNTRUSTED_HARDWARE_PROVENANCE";
        return out;
    }
    if (frame.active_hazard_class == 0U) {
        out.accepted = false;
        out.reason = "NO_ACTIVE_HAZARD_CLASS";
        return out;
    }
    if (preemption_priority_tier < 900U) {
        out.accepted = false;
        out.reason = "PREEMPTION_PRIORITY_BELOW_THRESHOLD";
        return out;
    }
    if (observed_latency_ms < 0LL || observed_latency_ms > 100LL) {
        out.accepted = false;
        out.reason = "FAST_PATH_LATENCY_SLA_EXCEEDED";
        return out;
    }

    uint64_t cid_hash = 14695981039346656037ULL;
    cid_hash ^= frame.timestamp_ns + 1ULL;
    cid_hash *= 1099511628211ULL;
    cid_hash ^= frame.envelope_node_hash ^ static_cast<uint64_t>(frame.active_hazard_class);
    cid_hash *= 1099511628211ULL;
    cid_hash ^= static_cast<uint64_t>(preemption_priority_tier) ^ preempted_lease_hash;
    cid_hash *= 1099511628211ULL;
    if (cid_hash == 0ULL) {
        cid_hash = 1ULL;
    }

    out.receipt_cid_hash = cid_hash;
    out.accepted = true;
    out.reason = "FAST_PATH_HAZARD_PREEMPTION_EXECUTED";

    if (out_receipt != nullptr) {
        *out_receipt = oasis::daemons::storaged::PreemptionReceiptRecordV50{};
        out_receipt->receipt_cid_hash = cid_hash;
        out_receipt->preempted_lease_hash = preempted_lease_hash;
        out_receipt->hazard_frame_ts_ns = frame.timestamp_ns;
        out_receipt->measured_acoustic_cb = frame.boundary_acoustic_cb;
        out_receipt->measured_power_mw = frame.instant_power_mw;
        out_receipt->preemption_latency_ms = static_cast<uint32_t>(observed_latency_ms);
        out_receipt->hazard_class = frame.active_hazard_class;
        out_receipt->priority_tier = preemption_priority_tier;
        out_receipt->quality_flags = frame.quality_flags;
        out_receipt->preempted_count = preempted_count;
    }
    return out;
}

struct alignas(8) CompiledPrecedentRuleV50 {
    std::string conflict_key{};
    std::string precedent_rule_cid{};
    std::string resolution_code{};
    int64_t compensation_window_ms{7'200'000LL};
    bool requires_dual_sensor_corroboration{true};
    bool auto_resolve_without_ballot{true};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
};
static_assert(alignof(CompiledPrecedentRuleV50) == 8,
              "CompiledPrecedentRuleV50 must be 8-byte aligned.");

struct alignas(8) PrecedentGuardMatch {
    int64_t eval_latency_us{12LL};
    bool matched{false};
    bool resolved_without_ballot{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
    std::string precedent_rule_cid{};
    std::string resolution_code{};
};
static_assert(alignof(PrecedentGuardMatch) == 8, "PrecedentGuardMatch must be 8-byte aligned.");

class PrecedentGuardPredicateTable {
public:
    bool InstallPrecedent(const CompiledPrecedentRuleV50& rule) {
        if (rule.conflict_key.empty() || rule.precedent_rule_cid.empty()) {
            return false;
        }
        rules_[rule.conflict_key] = rule;
        return true;
    }

    [[nodiscard]] PrecedentGuardMatch EvaluateGuard(
        std::string_view conflict_key,
        bool dual_sensor_corroborated = true) const {
        PrecedentGuardMatch out{};
        auto it = rules_.find(std::string(conflict_key));
        if (it == rules_.end()) {
            return out;
        }
        const auto& rule = it->second;
        out.matched = true;
        out.precedent_rule_cid = rule.precedent_rule_cid;
        out.resolution_code = rule.resolution_code;
        if (rule.auto_resolve_without_ballot &&
            (!rule.requires_dual_sensor_corroboration || dual_sensor_corroborated)) {
            out.resolved_without_ballot = true;
        }
        return out;
    }

    [[nodiscard]] size_t Count() const noexcept { return rules_.size(); }

    [[nodiscard]] const std::map<std::string, CompiledPrecedentRuleV50>& AllRules() const noexcept {
        return rules_;
    }

private:
    std::map<std::string, CompiledPrecedentRuleV50> rules_{};
};

// ============================================================================
// Sprint 29 (`SS-EP14-002`): 3-Tier Hardware Fleet Provenance Execution Cascade
// ============================================================================

struct alignas(8) ScavengedHardBlockResult {
    bool        hard_blocked{false};
    uint8_t     reason_code{0U};
    uint8_t     quality_flags{0U};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    int64_t     scrap_waste_uj{0LL};
    int64_t     erc_scrap_penalty_bp{0LL};
    int64_t     l7_tribute_cents{0LL};
    int64_t     repair_stall_sim_s{0LL};
    int64_t     fallback_meal_cents{0LL};
    std::string reason{};
};
static_assert(alignof(ScavengedHardBlockResult) == 8,
              "ScavengedHardBlockResult must align to 8 bytes.");

[[nodiscard]] inline ScavengedHardBlockResult EvaluateScavengedBlindHardBlock(
    std::string_view asset_id,
    uint8_t quality_flags,
    int64_t wear_accum_bp,
    int64_t l7_parts_charge_cents,
    uint32_t pantry_tiffins_remaining,
    int64_t batch_embodied_exergy_uj,
    bool forced_blind_fault,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr,
    uint64_t yield_id = 910'001ULL) {
    ScavengedHardBlockResult out{};
    out.quality_flags = quality_flags;
    if (quality_flags != oasis::uhai::QUALITY_SCAVENGED_L7_SHIM) {
        out.reason = "NOT_SCAVENGED_L7_SHIMMED";
        return out;
    }
    if (!forced_blind_fault && wear_accum_bp < 10'000LL) {
        out.reason = "BELOW_BLIND_HARDBLOCK_THRESHOLD";
        return out;
    }
    out.hard_blocked = true;
    out.reason_code = static_cast<uint8_t>(oasis::uhai::YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK);
    const int64_t clamped_tribute = std::clamp<int64_t>(l7_parts_charge_cents, 4'500LL, 18'000LL);
    out.l7_tribute_cents = clamped_tribute;
    out.repair_stall_sim_s = 172'800LL; // 48-hour vendor lockout
    out.fallback_meal_cents = (pantry_tiffins_remaining == 0U) ? 3'600LL : 0LL;
    out.erc_scrap_penalty_bp = 450LL;
    out.scrap_waste_uj = (batch_embodied_exergy_uj > 0LL) ? batch_embodied_exergy_uj : 1'800'000'000'000LL;
    out.reason = "SCAVENGED_L7_BLIND_HARDBLOCK";

    if (out_yield_packet != nullptr) {
        *out_yield_packet = oasis::uhai::UpwardYieldPacket{};
        out_yield_packet->yield_id = yield_id;
        out_yield_packet->workflow_token_id = 910'000ULL + yield_id;
        out_yield_packet->timestamp_hlc = 1'728'750'000'000'000'000ULL;
        out_yield_packet->reason = oasis::uhai::YieldReason::SCAVENGED_L7_BLIND_HARDBLOCK;
        const std::string gate_id = "SCAVENGED_BLIND:" + std::string(asset_id);
        std::strncpy(out_yield_packet->task_gate_id, gate_id.c_str(), sizeof(out_yield_packet->task_gate_id) - 1U);
        constexpr char kAnonLease[] = "cid:anon:l4-execd-bom-lease";
        std::memcpy(out_yield_packet->anonymous_lease_cid, kAnonLease, sizeof(kAnonLease) - 1U);
        out_yield_packet->saved_exergy_uj = out.scrap_waste_uj;
    }
    return out;
}

struct alignas(8) HybridWearAlertResult {
    bool        alert_active{false};
    bool        zero_l7_tribute{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
    int64_t     wear_accum_bp{0LL};
    int64_t     diagnostic_uncertainty_bp{300LL};
    std::string reason{};
};
static_assert(alignof(HybridWearAlertResult) == 8, "HybridWearAlertResult must align to 8 bytes.");

[[nodiscard]] inline HybridWearAlertResult EvaluateHybridAdvanceAlert(
    uint8_t quality_flags,
    int64_t wear_accum_bp) {
    HybridWearAlertResult out{};
    out.wear_accum_bp = wear_accum_bp;
    if (quality_flags != oasis::uhai::QUALITY_RETROFIT_HYBRID) {
        out.reason = "NOT_RIGHT_TO_REPAIR_HYBRID";
        return out;
    }
    out.zero_l7_tribute = true;
    out.diagnostic_uncertainty_bp = 300LL;
    out.alert_active = (wear_accum_bp >= 8'500LL);
    out.reason = out.alert_active
        ? "HYBRID_ADVANCE_SERVICE_ALERT_ZERO_TRIBUTE"
        : "HYBRID_NOMINAL_ZERO_TRIBUTE";
    return out;
}

struct alignas(8) OpenSpecPredictiveSwapResult {
    bool        swap_scheduled{false};
    bool        mid_batch_interrupted{false};
    bool        bigelow_invariant_preserved{true};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    int64_t     swap_duration_sim_s{0LL};
    int64_t     core_temp_mk{347'150LL};
    int64_t     hold_duration_ms{120'000LL};
    std::string workflow_id{};
    std::string reason{};
};
static_assert(alignof(OpenSpecPredictiveSwapResult) == 8,
              "OpenSpecPredictiveSwapResult must align to 8 bytes.");

[[nodiscard]] inline OpenSpecPredictiveSwapResult EvaluatePredictiveOpenSpecSwap(
    uint8_t quality_flags,
    int64_t wear_accum_bp,
    bool idle_solar_peak_ready,
    int64_t core_temp_mk = 347'150LL,
    int64_t hold_duration_ms = 120'000LL) {
    OpenSpecPredictiveSwapResult out{};
    out.core_temp_mk = core_temp_mk;
    out.hold_duration_ms = hold_duration_ms;
    out.bigelow_invariant_preserved =
        (core_temp_mk >= 347'150LL && hold_duration_ms >= 120'000LL);
    if (quality_flags != oasis::uhai::QUALITY_HARDWARE_ROOT) {
        out.reason = "NOT_NATIVE_OPEN_SPEC_0X02";
        return out;
    }
    out.mid_batch_interrupted = false;
    if (wear_accum_bp >= 9'000LL && idle_solar_peak_ready) {
        out.swap_scheduled = true;
        out.swap_duration_sim_s = 300LL; // 5-minute metric swap
        out.workflow_id = "wf:fab_predictive_metric_seal";
        out.reason = "NATIVE_OPEN_SPEC_PREDICTIVE_5MIN_SWAP_SCHEDULED";
    } else {
        out.reason = "NATIVE_OPEN_SPEC_NOMINAL_ZERO_BLEED";
    }
    return out;
}

// ============================================================================
// Sprint 30 (`SS-EP4-002` & `SS-EP4-004`):
// Six-Tier Inviolable Priority Shedding (F_t -> B_t -> C_t -> O_t -> E_t -> R_t)
// & Checksummed 64B Durable POSIX fsync Saga Transaction WAL
// Zero IEEE-754 floats, zero std::function, zero unordered_map, -Wpadded -Werror
// ============================================================================

enum class PriorityClass : uint8_t {
    FT_ECOLOGICAL_FLOOR = 0U, // Inviolable: battery thermal, river minimum, soil moisture (NEVER shed)
    BT_BASIC_NEEDS      = 1U, // Survival basics: medical refrigeration, hearth, potable water
    CT_COMMONS          = 2U, // Shared commons infrastructure workflows
    OT_ORDINARY         = 3U, // Ordinary stewardship tasks
    ET_ENHANCEMENTS     = 4U, // Workshop & discretionary enhancements
    RT_EXPORT           = 5U  // Layer 7 commercial / grid export (shed FIRST)
};

struct alignas(8) PriorityLoadTask {
    uint64_t      task_id_hash{0ULL};
    int64_t       required_exergy_uj{0LL};
    PriorityClass priority_class{PriorityClass::OT_ORDINARY};
    [[maybe_unused]] uint8_t pad_0_[7]{0U};
};
static_assert(sizeof(PriorityLoadTask) == 24, "PriorityLoadTask must be exactly 24 bytes.");
static_assert(alignof(PriorityLoadTask) == 8, "PriorityLoadTask must align to 8 bytes.");
static_assert(std::is_standard_layout_v<PriorityLoadTask>, "PriorityLoadTask must be standard layout.");
static_assert(std::is_trivially_copyable_v<PriorityLoadTask>, "PriorityLoadTask must be trivially copyable.");

struct alignas(8) PrioritySheddingPlan {
    int64_t  available_reserve_uj{0LL};
    int64_t  total_requested_uj{0LL};
    int64_t  retained_uj{0LL};
    int64_t  shed_uj{0LL};
    int64_t  ft_required_uj{0LL};
    uint32_t retained_count{0U};
    uint32_t shed_count{0U};
    uint32_t ft_total_count{0U};
    uint32_t ft_shed_count{0U}; // Constitutional Invariant: ALWAYS 0U
    bool     upward_yield_needed{false};
    bool     ft_exceeds_reserve{false};
    [[maybe_unused]] uint8_t pad_0_[6]{0U};
    std::array<uint32_t, 6> retained_per_tier{};
    std::array<uint32_t, 6> shed_per_tier{};
    std::vector<uint64_t>   retained_task_ids{};
    std::vector<uint64_t>   shed_task_ids{};
    oasis::uhai::UpwardYieldPacket emergency_yield_packet{};
};
static_assert(alignof(PrioritySheddingPlan) == 8, "PrioritySheddingPlan must align to 8 bytes.");

/**
 * @brief Evaluate deterministic six-tier priority shedding (SS-EP4-002).
 *        Retains 100% of FT_ECOLOGICAL_FLOOR tasks under ANY deficit (even 0 reserve),
 *        allocating remaining reserves top-down (B_t -> C_t -> O_t -> E_t -> R_t),
 *        which sheds strictly bottom-up (R_t -> E_t -> O_t -> C_t -> B_t).
 */
[[nodiscard]] inline PrioritySheddingPlan EvaluateSixTierPriorityShedding(
    const std::vector<PriorityLoadTask>& tasks,
    int64_t available_reserve_uj,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr) {
    PrioritySheddingPlan plan{};
    const int64_t clamped_reserve = (available_reserve_uj > 0LL) ? available_reserve_uj : 0LL;
    plan.available_reserve_uj = clamped_reserve;

    std::array<std::vector<PriorityLoadTask>, 6> buckets{};
    for (const auto& t : tasks) {
        const size_t idx = std::min<size_t>(static_cast<size_t>(t.priority_class), 5U);
        const int64_t req = (t.required_exergy_uj > 0LL) ? t.required_exergy_uj : 0LL;
        PriorityLoadTask clean = t;
        clean.required_exergy_uj = req;
        plan.total_requested_uj += req;
        buckets[idx].push_back(clean);
    }

    // Tier 0 (F_t): Inviolable Ecological Floor — NEVER shed under ANY deficit.
    for (const auto& ft : buckets[0]) {
        ++plan.ft_total_count;
        plan.ft_required_uj += ft.required_exergy_uj;
        plan.retained_uj += ft.required_exergy_uj;
        ++plan.retained_count;
        ++plan.retained_per_tier[0];
        plan.retained_task_ids.push_back(ft.task_id_hash);
    }
    plan.ft_shed_count = 0U;

    int64_t remaining_budget = 0LL;
    if (plan.ft_required_uj > clamped_reserve) {
        plan.ft_exceeds_reserve = true;
        plan.upward_yield_needed = true;
    } else {
        remaining_budget = clamped_reserve - plan.ft_required_uj;
    }

    // Tiers 1..5 (B_t .. R_t): Retain higher tiers first; excess lower tiers are shed.
    for (size_t tier = 1U; tier <= 5U; ++tier) {
        for (const auto& t : buckets[tier]) {
            if (t.required_exergy_uj <= remaining_budget) {
                remaining_budget -= t.required_exergy_uj;
                plan.retained_uj += t.required_exergy_uj;
                ++plan.retained_count;
                ++plan.retained_per_tier[tier];
                plan.retained_task_ids.push_back(t.task_id_hash);
            } else {
                plan.shed_uj += t.required_exergy_uj;
                ++plan.shed_count;
                ++plan.shed_per_tier[tier];
                plan.shed_task_ids.push_back(t.task_id_hash);
                plan.upward_yield_needed = true;
            }
        }
    }

    if (plan.upward_yield_needed) {
        plan.emergency_yield_packet.yield_id = 940'001ULL;
        plan.emergency_yield_packet.workflow_token_id =
            plan.shed_task_ids.empty() ? 940'001ULL : plan.shed_task_ids.front();
        plan.emergency_yield_packet.timestamp_hlc = 1'728'750'000'000'000'000ULL;
        plan.emergency_yield_packet.reason = oasis::uhai::YieldReason::RESOURCE_DEFICIT_CURTAILMENT;
        plan.emergency_yield_packet.priority_tier = 1U;
        plan.emergency_yield_packet.saved_exergy_uj = plan.shed_uj;
        std::snprintf(plan.emergency_yield_packet.task_gate_id,
                      sizeof(plan.emergency_yield_packet.task_gate_id),
                      "Gate_L4_SixTier_Shedding");
        const auto anon_cid = oasis::uhai::MakeAnonymousLeaseCid("cid:anon:l4-execd-bom-lease");
        std::memcpy(plan.emergency_yield_packet.anonymous_lease_cid, anon_cid.data(), anon_cid.size());
        plan.emergency_yield_packet.claim_handle =
            oasis::uhai::MakeClaimHandle("cid:anon:l4-execd-bom-lease", 0x02U, 3600U);
        std::snprintf(plan.emergency_yield_packet.description,
                      sizeof(plan.emergency_yield_packet.description),
                      "L4 shedding retained F_t=%u tasks (%lld uJ); shed=%u tasks (%lld uJ)",
                      plan.ft_total_count,
                      static_cast<long long>(plan.ft_required_uj),
                      plan.shed_count,
                      static_cast<long long>(plan.shed_uj));
        if (out_yield_packet != nullptr) {
            *out_yield_packet = plan.emergency_yield_packet;
        }
    }
    return plan;
}

[[nodiscard]] inline PrioritySheddingPlan EvaluateMultiTierPrioritySheddingFromL3(
    const std::vector<PriorityLoadTask>& tasks,
    const oasis::daemons::storaged::StoragedEngine& storaged,
    uint64_t steward_node_hash = 0ULL,
    oasis::uhai::UpwardYieldPacket* out_yield_packet = nullptr) {
    const int64_t available_reserve_uj = storaged.QueryAvailableExergyReserveUj(steward_node_hash);
    return EvaluateSixTierPriorityShedding(tasks, available_reserve_uj, out_yield_packet);
}

// ---- `SS-EP4-004` Checksummed 64B SagaWalEntry & Durable POSIX fsync Journal ----

enum class SagaWalRecordType : uint8_t {
    BEGIN            = 1U,
    PREPARE          = 2U,
    COMMIT_STEP      = 3U,
    FAIL_STEP        = 4U,
    COMPENSATE_DONE  = 5U,
    SAGA_COMMITTED   = 6U,
    SAGA_ROLLED_BACK = 7U
};

enum class SagaExecutionState : uint8_t {
    INIT           = 0U,
    IN_PROGRESS    = 1U,
    COMPENSATING   = 2U,
    COMMITTED      = 3U,
    ROLLED_BACK    = 4U,
    FAILED_CORRUPT = 5U
};

struct alignas(8) SagaWalEntry {
    uint64_t magic_version{0x5341474157414C31ULL}; // [0..7]   "SAGAWAL1"
    uint64_t saga_id{0ULL};                        // [8..15]
    uint64_t seq_no{0ULL};                         // [16..23]
    int64_t  exergy_delta_uj{0LL};                 // [24..31]
    uint64_t resource_id_hash{0ULL};               // [32..39]
    uint32_t step_index{0U};                       // [40..43]
    uint32_t total_steps{0U};                      // [44..47]
    uint16_t forward_action_code{0U};              // [48..49]
    uint16_t compensate_action_code{0U};           // [50..51]
    uint8_t  record_type{0U};                      // [52]     SagaWalRecordType
    uint8_t  saga_state{0U};                       // [53]     SagaExecutionState
    uint8_t  reserved_pad[2]{0U, 0U};              // [54..55]
    uint32_t flags{0U};                            // [56..59]
    uint32_t crc32_checksum{0U};                   // [60..63] IEEE CRC-32 over bytes [0..59]
};
static_assert(sizeof(SagaWalEntry) == 64, "SagaWalEntry must be exactly 64 bytes.");
static_assert(alignof(SagaWalEntry) == 8, "SagaWalEntry must align to 8 bytes.");
static_assert(std::is_standard_layout_v<SagaWalEntry>, "SagaWalEntry must be standard layout.");
static_assert(std::is_trivially_copyable_v<SagaWalEntry>, "SagaWalEntry must be trivially copyable.");

namespace detail {

[[nodiscard]] constexpr std::array<uint32_t, 256> MakeCrc32Table() noexcept {
    std::array<uint32_t, 256> tbl{};
    for (uint32_t i = 0U; i < 256U; ++i) {
        uint32_t c = i;
        for (uint32_t b = 0U; b < 8U; ++b) {
            c = ((c & 1U) != 0U) ? (0xEDB88320U ^ (c >> 1U)) : (c >> 1U);
        }
        tbl[i] = c;
    }
    return tbl;
}

inline constexpr std::array<uint32_t, 256> kSagaCrc32Table = MakeCrc32Table();

} // namespace detail

[[nodiscard]] inline uint32_t ComputeSagaEntryCrc32(const SagaWalEntry& entry) noexcept {
    std::array<uint8_t, 64> raw{};
    std::memcpy(raw.data(), &entry, sizeof(SagaWalEntry));
    uint32_t crc = 0xFFFFFFFFU;
    for (size_t i = 0U; i < 60U; ++i) {
        const uint8_t idx = static_cast<uint8_t>((crc ^ raw[i]) & 0xFFU);
        crc = detail::kSagaCrc32Table[idx] ^ (crc >> 8U);
    }
    return crc ^ 0xFFFFFFFFU;
}

[[nodiscard]] inline bool VerifySagaEntryChecksum(const SagaWalEntry& entry) noexcept {
    if (entry.magic_version != 0x5341474157414C31ULL) {
        return false;
    }
    return entry.crc32_checksum == ComputeSagaEntryCrc32(entry);
}

struct alignas(8) SagaWalReadReport {
    bool     torn_tail_detected{false};
    bool     corrupt_record_detected{false};
    [[maybe_unused]] uint8_t pad_0_[2]{0U, 0U};
    uint32_t rejected_corrupt_entries{0U};
    uint64_t torn_tail_bytes{0ULL};
    std::vector<SagaWalEntry> entries{};
};
static_assert(alignof(SagaWalReadReport) == 8, "SagaWalReadReport must align to 8 bytes.");

class SagaWalJournal {
public:
    explicit SagaWalJournal(std::string wal_path = "/var/lib/collective/l4/saga_wal.log")
        : wal_path_(std::move(wal_path)) {}

    [[nodiscard]] const std::string& WalPath() const noexcept { return wal_path_; }
    [[nodiscard]] uint64_t FsyncCount() const noexcept { return fsync_count_; }

    bool Append(SagaWalEntry entry) {
        entry.magic_version = 0x5341474157414C31ULL;
        entry.crc32_checksum = ComputeSagaEntryCrc32(entry);
#ifndef __EMSCRIPTEN__
        const int fd = ::open(wal_path_.c_str(), O_WRONLY | O_CREAT | O_APPEND, 0640);
        if (fd < 0) {
            return false;
        }
        std::array<uint8_t, 64> wire{};
        std::memcpy(wire.data(), &entry, sizeof(SagaWalEntry));
        size_t off = 0U;
        while (off < wire.size()) {
            const ssize_t wrote = ::write(fd, wire.data() + off, wire.size() - off);
            if (wrote < 0) {
                if (errno == EINTR) {
                    continue;
                }
                ::close(fd);
                return false;
            }
            off += static_cast<size_t>(wrote);
        }
        if (::fsync(fd) != 0 && errno != EINVAL) {
            ::close(fd);
            return false;
        }
        ++fsync_count_;
        ::close(fd);
        return true;
#else
        emscripten_entries_.push_back(entry);
        ++fsync_count_;
        return true;
#endif
    }

    [[nodiscard]] SagaWalReadReport ReadAndValidate() const {
        SagaWalReadReport report{};
#ifndef __EMSCRIPTEN__
        const int fd = ::open(wal_path_.c_str(), O_RDONLY);
        if (fd < 0) {
            return report;
        }
        std::array<uint8_t, 64> buf{};
        while (true) {
            size_t got = 0U;
            bool eof = false;
            while (got < buf.size()) {
                const ssize_t r = ::read(fd, buf.data() + got, buf.size() - got);
                if (r < 0) {
                    if (errno == EINTR) {
                        continue;
                    }
                    ::close(fd);
                    return report;
                }
                if (r == 0) {
                    eof = true;
                    break;
                }
                got += static_cast<size_t>(r);
            }
            if (got == 0U && eof) {
                break;
            }
            if (got < buf.size()) {
                report.torn_tail_detected = true;
                report.torn_tail_bytes = got;
                break;
            }
            SagaWalEntry rec{};
            std::memcpy(&rec, buf.data(), sizeof(SagaWalEntry));
            if (!VerifySagaEntryChecksum(rec)) {
                report.corrupt_record_detected = true;
                ++report.rejected_corrupt_entries;
                break;
            }
            report.entries.push_back(rec);
        }
        ::close(fd);
        return report;
#else
        for (const auto& rec : emscripten_entries_) {
            if (!VerifySagaEntryChecksum(rec)) {
                report.corrupt_record_detected = true;
                ++report.rejected_corrupt_entries;
                break;
            }
            report.entries.push_back(rec);
        }
        return report;
#endif
    }

    void RemoveBackingFileIfExists() {
#ifndef __EMSCRIPTEN__
        (void)::unlink(wal_path_.c_str());
#else
        emscripten_entries_.clear();
#endif
    }

private:
    std::string wal_path_{};
    uint64_t    fsync_count_{0ULL};
#ifdef __EMSCRIPTEN__
    std::vector<SagaWalEntry> emscripten_entries_{};
#endif
};

struct alignas(8) SagaStepDescriptor {
    bool     (*forward_fn)(void*, const SagaStepDescriptor&){nullptr};
    void     (*compensate_fn)(void*, const SagaStepDescriptor&){nullptr};
    int64_t  exergy_delta_uj{0LL};
    uint64_t resource_id_hash{0ULL};
    uint32_t step_index{0U};
    uint16_t forward_action_code{0U};
    uint16_t compensate_action_code{0U};
};
static_assert(alignof(SagaStepDescriptor) == 8, "SagaStepDescriptor must align to 8 bytes.");

struct alignas(8) SagaExecutionSummary {
    bool     committed{false};
    bool     rolled_back{false};
    bool     already_terminal{false};
    bool     wal_io_error{false};
    uint32_t completed_steps{0U};
    uint32_t compensated_steps{0U};
    uint32_t rejected_corrupt_entries{0U};
    std::vector<uint16_t> executed_forward_codes{};
    std::vector<uint16_t> executed_compensate_codes{};
    std::string reason{};
};
static_assert(alignof(SagaExecutionSummary) == 8, "SagaExecutionSummary must align to 8 bytes.");

class SagaCoordinator {
public:
    explicit SagaCoordinator(SagaWalJournal& journal) : journal_(journal) {}

    [[nodiscard]] SagaExecutionSummary ExecuteSaga(
        uint64_t saga_id,
        const std::vector<SagaStepDescriptor>& steps,
        void* context = nullptr) {
        return ExecuteInternal(saga_id, steps, context, -1LL);
    }

    /**
     * @brief Fault-injection helper: commits steps [0..crash_after_step_idx] to fsync'd WAL
     *        and exits immediately without committing terminal state or running compensation.
     */
    [[nodiscard]] SagaExecutionSummary ExecuteUntilStepAndSimulateCrash(
        uint64_t saga_id,
        const std::vector<SagaStepDescriptor>& steps,
        uint32_t crash_after_step_idx,
        void* context = nullptr) {
        return ExecuteInternal(saga_id, steps, context, static_cast<int64_t>(crash_after_step_idx));
    }

    /**
     * @brief Idempotent crash-recovery pass: scans verified WAL records for `saga_id`,
     *        replays reverse-order compensations C_{k-1}..C_1 for all COMMIT_STEP entries
     *        not yet paired with COMPENSATE_DONE, and seals SAGA_ROLLED_BACK.
     */
    [[nodiscard]] SagaExecutionSummary RecoverSaga(
        uint64_t saga_id,
        const std::vector<SagaStepDescriptor>& steps,
        void* context = nullptr) {
        SagaExecutionSummary summary{};
        const SagaWalReadReport log = journal_.ReadAndValidate();
        summary.rejected_corrupt_entries = log.rejected_corrupt_entries;

        bool saw_begin = false;
        bool saw_terminal = false;
        uint64_t max_seq = 0ULL;
        std::map<uint32_t, bool> committed_steps;
        std::map<uint32_t, bool> compensated_steps;

        for (const auto& rec : log.entries) {
            if (rec.saga_id != saga_id) {
                continue;
            }
            max_seq = std::max(max_seq, rec.seq_no + 1ULL);
            const auto rtype = static_cast<SagaWalRecordType>(rec.record_type);
            if (rtype == SagaWalRecordType::BEGIN) {
                saw_begin = true;
            } else if (rtype == SagaWalRecordType::COMMIT_STEP) {
                committed_steps[rec.step_index] = true;
            } else if (rtype == SagaWalRecordType::COMPENSATE_DONE) {
                compensated_steps[rec.step_index] = true;
            } else if (rtype == SagaWalRecordType::SAGA_COMMITTED) {
                saw_terminal = true;
                summary.committed = true;
                summary.already_terminal = true;
                summary.reason = "SAGA_ALREADY_COMMITTED_IDEMPOTENT";
            } else if (rtype == SagaWalRecordType::SAGA_ROLLED_BACK) {
                saw_terminal = true;
                summary.rolled_back = true;
                summary.already_terminal = true;
                summary.reason = "SAGA_ALREADY_ROLLED_BACK_IDEMPOTENT";
            }
        }

        if (!saw_begin) {
            summary.reason = "SAGA_ID_NOT_FOUND_IN_WAL";
            return summary;
        }
        if (saw_terminal) {
            return summary;
        }

        const uint32_t total_steps = static_cast<uint32_t>(steps.size());
        uint64_t seq = max_seq;
        // Reverse-order compensation from highest committed step index downward.
        for (auto it = committed_steps.rbegin(); it != committed_steps.rend(); ++it) {
            const uint32_t step_idx = it->first;
            if (!it->second || compensated_steps[step_idx]) {
                continue;
            }
            SagaStepDescriptor desc{};
            if (step_idx < steps.size()) {
                desc = steps[step_idx];
            } else {
                desc.step_index = step_idx;
            }
            if (desc.compensate_fn != nullptr) {
                desc.compensate_fn(context, desc);
            }
            summary.executed_compensate_codes.push_back(desc.compensate_action_code);
            ++summary.compensated_steps;

            SagaWalEntry comp{};
            comp.saga_id = saga_id;
            comp.seq_no = seq++;
            comp.exergy_delta_uj = -desc.exergy_delta_uj;
            comp.resource_id_hash = desc.resource_id_hash;
            comp.step_index = step_idx;
            comp.total_steps = total_steps;
            comp.forward_action_code = desc.forward_action_code;
            comp.compensate_action_code = desc.compensate_action_code;
            comp.record_type = static_cast<uint8_t>(SagaWalRecordType::COMPENSATE_DONE);
            comp.saga_state = static_cast<uint8_t>(SagaExecutionState::COMPENSATING);
            if (!journal_.Append(comp)) {
                summary.wal_io_error = true;
                summary.reason = "WAL_APPEND_IO_ERROR";
                return summary;
            }
        }

        SagaWalEntry done{};
        done.saga_id = saga_id;
        done.seq_no = seq;
        done.total_steps = total_steps;
        done.record_type = static_cast<uint8_t>(SagaWalRecordType::SAGA_ROLLED_BACK);
        done.saga_state = static_cast<uint8_t>(SagaExecutionState::ROLLED_BACK);
        if (!journal_.Append(done)) {
            summary.wal_io_error = true;
            summary.reason = "WAL_APPEND_IO_ERROR";
            return summary;
        }
        summary.rolled_back = true;
        summary.reason = log.corrupt_record_detected
                             ? "SAGA_RECOVERED_STOPPING_AT_CORRUPT_TAIL"
                             : "SAGA_CRASH_RECOVERED_ROLLED_BACK";
        return summary;
    }

private:
    [[nodiscard]] SagaExecutionSummary ExecuteInternal(
        uint64_t saga_id,
        const std::vector<SagaStepDescriptor>& steps,
        void* context,
        int64_t crash_after_step_idx) {
        SagaExecutionSummary summary{};
        const uint32_t total_steps = static_cast<uint32_t>(steps.size());
        uint64_t seq = 0ULL;

        SagaWalEntry begin{};
        begin.saga_id = saga_id;
        begin.seq_no = seq++;
        begin.total_steps = total_steps;
        begin.record_type = static_cast<uint8_t>(SagaWalRecordType::BEGIN);
        begin.saga_state = static_cast<uint8_t>(SagaExecutionState::IN_PROGRESS);
        if (!journal_.Append(begin)) {
            summary.wal_io_error = true;
            summary.reason = "WAL_APPEND_IO_ERROR";
            return summary;
        }

        std::vector<SagaStepDescriptor> committed_stack;
        for (size_t i = 0U; i < steps.size(); ++i) {
            const SagaStepDescriptor& step = steps[i];
            const uint32_t idx = (step.step_index != 0U || i == 0U) ? step.step_index : static_cast<uint32_t>(i);

            SagaWalEntry prep{};
            prep.saga_id = saga_id;
            prep.seq_no = seq++;
            prep.exergy_delta_uj = step.exergy_delta_uj;
            prep.resource_id_hash = step.resource_id_hash;
            prep.step_index = idx;
            prep.total_steps = total_steps;
            prep.forward_action_code = step.forward_action_code;
            prep.compensate_action_code = step.compensate_action_code;
            prep.record_type = static_cast<uint8_t>(SagaWalRecordType::PREPARE);
            prep.saga_state = static_cast<uint8_t>(SagaExecutionState::IN_PROGRESS);
            if (!journal_.Append(prep)) {
                summary.wal_io_error = true;
                summary.reason = "WAL_APPEND_IO_ERROR";
                return summary;
            }

            const bool ok = (step.forward_fn == nullptr) ? true : step.forward_fn(context, step);
            if (ok) {
                summary.executed_forward_codes.push_back(step.forward_action_code);
                ++summary.completed_steps;
                SagaWalEntry commit_step = prep;
                commit_step.seq_no = seq++;
                commit_step.record_type = static_cast<uint8_t>(SagaWalRecordType::COMMIT_STEP);
                if (!journal_.Append(commit_step)) {
                    summary.wal_io_error = true;
                    summary.reason = "WAL_APPEND_IO_ERROR";
                    return summary;
                }
                SagaStepDescriptor committed_desc = step;
                committed_desc.step_index = idx;
                committed_stack.push_back(committed_desc);

                if (crash_after_step_idx >= 0LL && static_cast<int64_t>(i) == crash_after_step_idx) {
                    summary.reason = "SIMULATED_MID_SAGA_CRASH";
                    return summary;
                }
            } else {
                SagaWalEntry fail_step = prep;
                fail_step.seq_no = seq++;
                fail_step.record_type = static_cast<uint8_t>(SagaWalRecordType::FAIL_STEP);
                fail_step.saga_state = static_cast<uint8_t>(SagaExecutionState::COMPENSATING);
                if (!journal_.Append(fail_step)) {
                    summary.wal_io_error = true;
                    summary.reason = "WAL_APPEND_IO_ERROR";
                    return summary;
                }

                for (auto it = committed_stack.rbegin(); it != committed_stack.rend(); ++it) {
                    if (it->compensate_fn != nullptr) {
                        it->compensate_fn(context, *it);
                    }
                    summary.executed_compensate_codes.push_back(it->compensate_action_code);
                    ++summary.compensated_steps;

                    SagaWalEntry comp{};
                    comp.saga_id = saga_id;
                    comp.seq_no = seq++;
                    comp.exergy_delta_uj = -it->exergy_delta_uj;
                    comp.resource_id_hash = it->resource_id_hash;
                    comp.step_index = it->step_index;
                    comp.total_steps = total_steps;
                    comp.forward_action_code = it->forward_action_code;
                    comp.compensate_action_code = it->compensate_action_code;
                    comp.record_type = static_cast<uint8_t>(SagaWalRecordType::COMPENSATE_DONE);
                    comp.saga_state = static_cast<uint8_t>(SagaExecutionState::COMPENSATING);
                    if (!journal_.Append(comp)) {
                        summary.wal_io_error = true;
                        summary.reason = "WAL_APPEND_IO_ERROR";
                        return summary;
                    }
                }

                SagaWalEntry rolled{};
                rolled.saga_id = saga_id;
                rolled.seq_no = seq;
                rolled.total_steps = total_steps;
                rolled.record_type = static_cast<uint8_t>(SagaWalRecordType::SAGA_ROLLED_BACK);
                rolled.saga_state = static_cast<uint8_t>(SagaExecutionState::ROLLED_BACK);
                if (!journal_.Append(rolled)) {
                    summary.wal_io_error = true;
                    summary.reason = "WAL_APPEND_IO_ERROR";
                    return summary;
                }
                summary.rolled_back = true;
                summary.reason = "SAGA_STEP_FAILED_COMPENSATED";
                return summary;
            }
        }

        SagaWalEntry done{};
        done.saga_id = saga_id;
        done.seq_no = seq;
        done.total_steps = total_steps;
        done.record_type = static_cast<uint8_t>(SagaWalRecordType::SAGA_COMMITTED);
        done.saga_state = static_cast<uint8_t>(SagaExecutionState::COMMITTED);
        if (!journal_.Append(done)) {
            summary.wal_io_error = true;
            summary.reason = "WAL_APPEND_IO_ERROR";
            return summary;
        }
        summary.committed = true;
        summary.reason = "SAGA_COMMITTED";
        return summary;
    }

    SagaWalJournal& journal_;
};

// ============================================================================
// Sprint 33 (SS-EP4-003): Cryptographically Bounded Fixed-Point SI
// SignedActuatorCommandEnvelope (96B) / SignedActuatorSlot (128B) & Pulse Timer
// (Preserves uhai_ring_buffer.hpp untouched; zero OpenSSL, zero floats, zero fmov)
// ============================================================================

struct alignas(8) SignedActuatorCommandEnvelope {
    uint64_t command_id{0ULL};            // [0..7]
    int64_t  target_value_si{0LL};        // [8..15] Fixed-point SI setpoint (mL/s, mW, bp)
    int64_t  slew_rate_si_per_sec{0LL};   // [16..23] Bounded rate of change in SI/s
    uint32_t device_id{0U};               // [24..27] Hardware solenoid/relay ID (e.g. 0x12)
    uint32_t duration_ms{0U};             // [28..31] Strictly clamped [1..60,000 ms]
    std::array<uint8_t, 64> ed25519_sig{}; // [32..95] RFC 8032 Ed25519 signature -> 96B exact
};
static_assert(sizeof(SignedActuatorCommandEnvelope) == 96,
              "SignedActuatorCommandEnvelope must be exactly 96 bytes.");
static_assert(alignof(SignedActuatorCommandEnvelope) == 8);
static_assert(std::is_standard_layout_v<SignedActuatorCommandEnvelope>);
static_assert(std::is_trivially_copyable_v<SignedActuatorCommandEnvelope>);

struct alignas(64) SignedActuatorSlot {
    SignedActuatorCommandEnvelope envelope{};     // [0..95]
    std::array<uint8_t, 32> slot_padding{};       // [96..127] Explicit dual-cache-line tail
};
static_assert(sizeof(SignedActuatorSlot) == 128, "SignedActuatorSlot must be exactly 128 bytes.");
static_assert(alignof(SignedActuatorSlot) == 64);
static_assert(std::is_standard_layout_v<SignedActuatorSlot>);
static_assert(std::is_trivially_copyable_v<SignedActuatorSlot>);

struct alignas(8) ActuatorPulseDeviceState {
    uint64_t active_command_id{0ULL};
    uint64_t started_ms{0ULL};
    uint64_t expires_at_ms{0ULL};
    int64_t  target_value_si{0LL};
    int64_t  slew_rate_si_per_sec{0LL};
    uint64_t pulses_activated{0ULL};
    uint64_t auto_closed_count{0ULL};
    uint32_t device_id{0U};
    uint32_t active_duration_ms{0U};
    bool     is_open{false};
    [[maybe_unused]] uint8_t pad_[7]{0U};
};

class ActuatorCommandSignerVerifier {
public:
    static constexpr uint32_t kMaxPulseDurationMs = 60000U;

    [[nodiscard]] static std::array<uint8_t, 48> BuildCanonicalPayload(
        const SignedActuatorCommandEnvelope& env) noexcept {
        std::array<uint8_t, 48> buf{};
        static constexpr char kTag[17] = "COL-ACTUATOR-V5\0";
        oasis::stack::crypto::ScalarCopyBytes(
            buf.data(), reinterpret_cast<const uint8_t*>(kTag), 16U);
        auto write_le64 = [&](size_t off, uint64_t v) noexcept {
            for (size_t i = 0U; i < 8U; ++i) {
                buf[off + i] = static_cast<uint8_t>((v >> (i * 8U)) & 0xffULL);
            }
        };
        auto write_le32 = [&](size_t off, uint32_t v) noexcept {
            for (size_t i = 0U; i < 4U; ++i) {
                buf[off + i] = static_cast<uint8_t>((v >> (i * 8U)) & 0xffU);
            }
        };
        uint64_t raw_target = 0ULL;
        uint64_t raw_slew = 0ULL;
        std::memcpy(&raw_target, &env.target_value_si, sizeof(raw_target));
        std::memcpy(&raw_slew, &env.slew_rate_si_per_sec, sizeof(raw_slew));
        write_le64(16U, env.command_id);
        write_le64(24U, raw_target);
        write_le64(32U, raw_slew);
        write_le32(40U, env.device_id);
        write_le32(44U, env.duration_ms);
        return buf;
    }

    [[nodiscard]] static bool SignEnvelope(
        SignedActuatorCommandEnvelope& env,
        const std::array<uint8_t, 32>& l4_priv_seed) noexcept {
        if (env.command_id == 0ULL || env.device_id == 0U ||
            env.duration_ms == 0U || env.duration_ms > kMaxPulseDurationMs) {
            return false;
        }
        const std::array<uint8_t, 48> msg = BuildCanonicalPayload(env);
        env.ed25519_sig = oasis::stack::crypto::Ed25519::Sign(
            l4_priv_seed, msg.data(), msg.size());
        return true;
    }

    [[nodiscard]] static bool VerifyEnvelope(
        const SignedActuatorCommandEnvelope& env,
        const std::array<uint8_t, 32>& l4_pubkey) noexcept {
        if (env.command_id == 0ULL || env.device_id == 0U ||
            env.duration_ms == 0U || env.duration_ms > kMaxPulseDurationMs) {
            return false;
        }
        const std::array<uint8_t, 48> msg = BuildCanonicalPayload(env);
        return oasis::stack::crypto::Ed25519::Verify(
            l4_pubkey, msg.data(), msg.size(), env.ed25519_sig);
    }

    [[nodiscard]] static oasis::uhai::ActuatorCommand ToUhaiActuatorCommand(
        const SignedActuatorCommandEnvelope& env,
        uint64_t workflow_token_id = 0ULL,
        uint64_t timestamp_hlc = 0ULL) noexcept {
        oasis::uhai::ActuatorCommand cmd{};
        cmd.command_id = env.command_id;
        cmd.workflow_token_id = workflow_token_id;
        cmd.timestamp_hlc = timestamp_hlc;
        cmd.target_actuator_id = env.device_id;
        cmd.action_code = (env.target_value_si > 0LL) ? 1U : 0U;
        cmd.quality_flag = oasis::uhai::QualityFlags::QUALITY_HARDWARE_ROOT;
        cmd.target_value_si = env.target_value_si;
        cmd.slew_rate_si_per_sec = env.slew_rate_si_per_sec;
        oasis::stack::crypto::ScalarCopyBytes(cmd.ed25519_sig_prefix, env.ed25519_sig.data(), 32U);
        return cmd;
    }

    [[nodiscard]] bool VerifyAndPulseActuator(
        const SignedActuatorCommandEnvelope& env,
        const std::array<uint8_t, 32>& l4_pubkey,
        uint64_t now_ms) {
        if (env.command_id == 0ULL || env.device_id == 0U ||
            env.duration_ms == 0U || env.duration_ms > kMaxPulseDurationMs) {
            ++rejected_duration_count_;
            return false;
        }
        if (!VerifyEnvelope(env, l4_pubkey)) {
            ++rejected_signature_count_;
            return false;
        }
        auto& dev = devices_[env.device_id];
        dev.device_id = env.device_id;
        dev.active_command_id = env.command_id;
        dev.started_ms = now_ms;
        dev.expires_at_ms = now_ms + static_cast<uint64_t>(env.duration_ms);
        dev.target_value_si = env.target_value_si;
        dev.slew_rate_si_per_sec = env.slew_rate_si_per_sec;
        dev.active_duration_ms = env.duration_ms;
        dev.is_open = true;
        ++dev.pulses_activated;
        ++accepted_dispatch_count_;
        return true;
    }

    size_t StepHardwareTimers(uint64_t now_ms) noexcept {
        size_t closed_now = 0U;
        for (auto& [dev_id, st] : devices_) {
            (void)dev_id;
            if (st.is_open && now_ms >= st.expires_at_ms) {
                st.is_open = false;
                st.target_value_si = 0LL;
                st.slew_rate_si_per_sec = 0LL;
                st.active_duration_ms = 0U;
                ++st.auto_closed_count;
                ++closed_now;
            }
        }
        return closed_now;
    }

    [[nodiscard]] bool IsDeviceOpen(uint32_t device_id) const noexcept {
        auto it = devices_.find(device_id);
        return (it != devices_.end()) && it->second.is_open;
    }

    [[nodiscard]] ActuatorPulseDeviceState GetDeviceState(uint32_t device_id) const noexcept {
        auto it = devices_.find(device_id);
        return (it != devices_.end()) ? it->second : ActuatorPulseDeviceState{};
    }

    [[nodiscard]] uint64_t AcceptedDispatchCount() const noexcept { return accepted_dispatch_count_; }
    [[nodiscard]] uint64_t RejectedSignatureCount() const noexcept { return rejected_signature_count_; }
    [[nodiscard]] uint64_t RejectedDurationCount() const noexcept { return rejected_duration_count_; }

private:
    std::map<uint32_t, ActuatorPulseDeviceState> devices_{};
    uint64_t accepted_dispatch_count_{0ULL};
    uint64_t rejected_signature_count_{0ULL};
    uint64_t rejected_duration_count_{0ULL};
};

// ============================================================================
// Sprint 34 (STORY-5.5 / SS-EP12-003 / SS-EP12-002): Upward Policy Validator,
// Khronos BPMN 2.0 XML Validator & Franchise Delta Safety Gates (Zero-Float)
// ============================================================================

struct alignas(8) UpwardBundleValidationReport {
    std::string process_id{};
    std::string manifest_cid{};
    std::string error_reason{};
    uint32_t    node_count{0U};
    uint32_t    flow_count{0U};
    bool        valid{false};
    bool        zero_float_verified{false};
    bool        fiat_clean{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0U, 0U, 0U, 0U, 0U};
};
static_assert(alignof(UpwardBundleValidationReport) == 8,
              "UpwardBundleValidationReport must align to 8 bytes.");

struct alignas(8) KhronosBpmnXmlReport {
    std::string process_id{};
    std::string error_reason{};
    uint32_t    phase_count{0U};
    uint32_t    sequence_flow_count{0U};
    bool        valid{false};
    bool        has_dormant_equilibrium{false};
    bool        has_substrate_drift_wakeup{false};
    bool        fiat_clean{false};
    [[maybe_unused]] uint8_t pad_0_[4]{0U, 0U, 0U, 0U};
};
static_assert(alignof(KhronosBpmnXmlReport) == 8,
              "KhronosBpmnXmlReport must align to 8 bytes.");

namespace detail_s34 {

[[nodiscard]] inline bool ContainsForbiddenFiatToken(std::string_view text) noexcept {
    static constexpr std::array<std::string_view, 7> kForbidden = {
        "fiat_value",
        "usd_price",
        "sales_tax",
        "zoning_violation",
        "utility_bill",
        "monetary_cents",
        "fiat_escrow"
    };
    for (const auto tok : kForbidden) {
        if (text.find(tok) != std::string_view::npos) {
            return true;
        }
    }
    return false;
}

[[nodiscard]] inline size_t SkipWs(std::string_view s, size_t pos) noexcept {
    while (pos < s.size() && (s[pos] == ' ' || s[pos] == '\t' || s[pos] == '\n' || s[pos] == '\r')) {
        ++pos;
    }
    return pos;
}

[[nodiscard]] inline bool ExtractJsonStringField(
    std::string_view json,
    std::string_view key,
    std::string&     out_val
) {
    std::string needle;
    needle.reserve(key.size() + 2U);
    needle.push_back('"');
    needle.append(key);
    needle.push_back('"');
    const size_t kpos = json.find(needle);
    if (kpos == std::string_view::npos) {
        return false;
    }
    size_t pos = SkipWs(json, kpos + needle.size());
    if (pos >= json.size() || json[pos] != ':') {
        return false;
    }
    pos = SkipWs(json, pos + 1U);
    if (pos >= json.size() || json[pos] != '"') {
        return false;
    }
    ++pos;
    const size_t end = json.find('"', pos);
    if (end == std::string_view::npos) {
        return false;
    }
    out_val.assign(json.substr(pos, end - pos));
    return true;
}

[[nodiscard]] inline bool ExtractJsonBoolField(
    std::string_view json,
    std::string_view key,
    bool&            out_val
) noexcept {
    std::string needle;
    needle.reserve(key.size() + 2U);
    needle.push_back('"');
    needle.append(key);
    needle.push_back('"');
    const size_t kpos = json.find(needle);
    if (kpos == std::string_view::npos) {
        return false;
    }
    size_t pos = SkipWs(json, kpos + needle.size());
    if (pos >= json.size() || json[pos] != ':') {
        return false;
    }
    pos = SkipWs(json, pos + 1U);
    if (json.substr(pos, 4U) == "true") {
        out_val = true;
        return true;
    }
    if (json.substr(pos, 5U) == "false") {
        out_val = false;
        return true;
    }
    return false;
}

[[nodiscard]] inline bool ExtractBracketBlock(
    std::string_view  json,
    std::string_view  key,
    char              open_ch,
    char              close_ch,
    std::string_view& out_block
) noexcept {
    std::string needle;
    needle.reserve(key.size() + 2U);
    needle.push_back('"');
    needle.append(key);
    needle.push_back('"');
    const size_t kpos = json.find(needle);
    if (kpos == std::string_view::npos) {
        return false;
    }
    size_t pos = SkipWs(json, kpos + needle.size());
    if (pos >= json.size() || json[pos] != ':') {
        return false;
    }
    pos = SkipWs(json, pos + 1U);
    if (pos >= json.size() || json[pos] != open_ch) {
        return false;
    }
    const size_t start = pos;
    int depth = 0;
    bool in_str = false;
    bool esc = false;
    for (; pos < json.size(); ++pos) {
        const char ch = json[pos];
        if (esc) {
            esc = false;
            continue;
        }
        if (in_str) {
            if (ch == '\\') {
                esc = true;
            } else if (ch == '"') {
                in_str = false;
            }
            continue;
        }
        if (ch == '"') {
            in_str = true;
        } else if (ch == open_ch) {
            ++depth;
        } else if (ch == close_ch) {
            --depth;
            if (depth == 0) {
                out_block = json.substr(start, (pos - start) + 1U);
                return true;
            }
        }
    }
    return false;
}

[[nodiscard]] inline uint32_t CountSubstring(std::string_view haystack, std::string_view needle) noexcept {
    if (needle.empty()) {
        return 0U;
    }
    uint32_t count = 0U;
    size_t pos = 0U;
    while ((pos = haystack.find(needle, pos)) != std::string_view::npos) {
        ++count;
        pos += needle.size();
    }
    return count;
}

[[nodiscard]] inline bool HasDecimalFractionInJsonObject(std::string_view obj_block) noexcept {
    bool in_str = false;
    bool esc = false;
    for (size_t i = 0U; i < obj_block.size(); ++i) {
        const char ch = obj_block[i];
        if (esc) {
            esc = false;
            continue;
        }
        if (in_str) {
            if (ch == '\\') {
                esc = true;
            } else if (ch == '"') {
                in_str = false;
            }
            continue;
        }
        if (ch == '"') {
            in_str = true;
            continue;
        }
        if (ch == '.') {
            return true;
        }
    }
    return false;
}

} // namespace detail_s34

[[nodiscard]] inline bool ValidateCompiledUpwardBpmnBundle(
    std::string_view             json_text,
    UpwardBundleValidationReport& out
) {
    out = UpwardBundleValidationReport{};
    if (detail_s34::ContainsForbiddenFiatToken(json_text)) {
        out.error_reason = "FORBIDDEN_FIAT_TOKEN";
        return false;
    }
    out.fiat_clean = true;

    std::string bpmn_ver;
    if (!detail_s34::ExtractJsonStringField(json_text, "bpmn_version", bpmn_ver) || bpmn_ver != "2.0") {
        out.error_reason = "MISSING_OR_INVALID_BPMN_VERSION";
        return false;
    }
    if (!detail_s34::ExtractJsonStringField(json_text, "process_id", out.process_id) || out.process_id.empty()) {
        out.error_reason = "MISSING_PROCESS_ID";
        return false;
    }
    if (!detail_s34::ExtractJsonStringField(json_text, "manifest_cid", out.manifest_cid) ||
        out.manifest_cid.rfind("cid:sha256:", 0U) != 0U ||
        out.manifest_cid.size() <= 20U) {
        out.error_reason = "MISSING_OR_INVALID_MANIFEST_CID";
        return false;
    }

    bool zero_si = false;
    if (!detail_s34::ExtractJsonBoolField(json_text, "zero_float_si", zero_si) || !zero_si) {
        out.error_reason = "MISSING_ZERO_FLOAT_SI_ATTESTATION";
        return false;
    }

    std::string_view policy_limits_block;
    if (detail_s34::ExtractBracketBlock(json_text, "policy_limits", '{', '}', policy_limits_block)) {
        if (detail_s34::HasDecimalFractionInJsonObject(policy_limits_block)) {
            out.error_reason = "DECIMAL_FRACTION_IN_POLICY_LIMITS";
            return false;
        }
    }
    out.zero_float_verified = true;

    std::string_view nodes_block;
    std::string_view flows_block;
    if (!detail_s34::ExtractBracketBlock(json_text, "nodes", '[', ']', nodes_block) ||
        !detail_s34::ExtractBracketBlock(json_text, "sequence_flows", '[', ']', flows_block)) {
        out.error_reason = "MISSING_NODES_OR_SEQUENCE_FLOWS";
        return false;
    }
    out.node_count = detail_s34::CountSubstring(nodes_block, "\"id\"");
    out.flow_count = detail_s34::CountSubstring(flows_block, "\"id\"");
    if (out.node_count == 0U || out.flow_count == 0U) {
        out.error_reason = "EMPTY_NODES_OR_SEQUENCE_FLOWS";
        return false;
    }

    out.valid = true;
    return true;
}

[[nodiscard]] inline bool ParseAndValidateKhronosBpmnXml(
    std::string_view     xml,
    KhronosBpmnXmlReport& out
) {
    out = KhronosBpmnXmlReport{};
    if (detail_s34::ContainsForbiddenFiatToken(xml)) {
        out.error_reason = "FORBIDDEN_FIAT_TOKEN";
        return false;
    }
    out.fiat_clean = true;

    if (xml.find("<bpmn:definitions") == std::string_view::npos ||
        xml.find("</bpmn:definitions>") == std::string_view::npos) {
        out.error_reason = "MISSING_BPMN_DEFINITIONS";
        return false;
    }
    if (xml.find("<bpmn:process") == std::string_view::npos ||
        xml.find("id=\"wf_zero_software_lifecycle\"") == std::string_view::npos) {
        out.error_reason = "MISSING_WF_ZERO_SOFTWARE_LIFECYCLE_PROCESS";
        return false;
    }
    out.process_id = "wf_zero_software_lifecycle";

    static constexpr std::array<std::string_view, 5> kPhases = {
        "Phase1_FrictionToRFC",
        "Phase2_WorkingGroupCharter",
        "Phase3_InceptionAndBuild",
        "Phase4_SpecRatification",
        "Phase5_ServicingAndSubstrateDrift"
    };
    for (const auto p : kPhases) {
        if (xml.find(p) != std::string_view::npos) {
            ++out.phase_count;
        }
    }
    if (out.phase_count != 5U) {
        out.error_reason = "INCOMPLETE_5_PHASE_KHRONOS_GRAPH";
        return false;
    }

    out.has_dormant_equilibrium =
        (xml.find("DORMANT_EQUILIBRIUM") != std::string_view::npos);
    if (!out.has_dormant_equilibrium) {
        out.error_reason = "MISSING_DORMANT_EQUILIBRIUM";
        return false;
    }

    out.has_substrate_drift_wakeup =
        (xml.find("SUBSTRATE_DRIFT_ADAPTER_REQUIRED") != std::string_view::npos);
    if (!out.has_substrate_drift_wakeup) {
        out.error_reason = "MISSING_SUBSTRATE_DRIFT_WAKEUP";
        return false;
    }

    out.sequence_flow_count = detail_s34::CountSubstring(xml, "<bpmn:sequenceFlow");
    if (out.sequence_flow_count < 5U) {
        out.error_reason = "INSUFFICIENT_SEQUENCE_FLOWS";
        return false;
    }

    out.valid = true;
    return true;
}

[[nodiscard]] constexpr bool ValidateFranchiseDeltaSafetyGates(
    uint32_t haccp_temp_mk,
    uint32_t cold_chain_temp_mk,
    uint8_t  loto_locked
) noexcept {
    return (haccp_temp_mk >= 347'150U) &&
           (cold_chain_temp_mk <= 277'150U) &&
           (loto_locked == 1U);
}

[[nodiscard]] inline oasis::uhai::ActuatorCommand EvaluateSitlAutomationPlan(
    const oasis::stack::NodeFitnessVectorV50& fitness,
    const oasis::stack::NodePolicyProfileV50& policy
) noexcept {
    oasis::uhai::ActuatorCommand cmd{};
    cmd.workflow_token_id   = fitness.sim_ticks;
    cmd.timestamp_hlc       = fitness.sim_time_s * 1000ULL;
    cmd.target_actuator_id  = (fitness.recommended_device_id != 0u) ? fitness.recommended_device_id : 0x0101u;
    cmd.action_code         = static_cast<uint16_t>(fitness.automation_recommended != 0u ? 1u : 0u);
    cmd.quality_flag        = oasis::uhai::QUALITY_SIMULATED;
    cmd.target_value_si     = (fitness.recommended_target_si != 0)
        ? static_cast<int64_t>(fitness.recommended_target_si)
        : static_cast<int64_t>(policy.target_soil_moisture_bp);
    cmd.slew_rate_si_per_sec = 500LL;
    return cmd;
}

[[nodiscard]] inline bool EvaluateL3LiftAndOrchestrate(
    const oasis::uhai::L3ToL4LiftDigest&      lift,
    uint64_t                                   next_cmd_id,
    oasis::uhai::SimL3ToL2ActuationSetpoint&   out_setpoint,
    oasis::uhai::L4OrchestratedTaskRecord&     out_task
) noexcept {
    if (lift.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED || lift.device_uid == 0ULL) {
        return false;
    }
    out_setpoint = oasis::uhai::SimL3ToL2ActuationSetpoint{};
    out_task     = oasis::uhai::L4OrchestratedTaskRecord{};

    out_setpoint.command_id         = next_cmd_id;
    out_setpoint.target_device_uid  = lift.device_uid;
    out_setpoint.issued_sim_time_ms = lift.sim_time_ms;
    out_setpoint.ttl_ms             = 30'000u;
    out_setpoint.channel_kind       = lift.channel_kind;
    out_setpoint.quality_flag       = oasis::uhai::QualityFlags::QUALITY_SIMULATED;
    out_setpoint.source_layer       = 4u;

    out_task.task_uid               = next_cmd_id;
    out_task.target_device_uid      = lift.device_uid;
    out_task.issued_sim_time_ms     = lift.sim_time_ms;
    out_task.channel_kind           = lift.channel_kind;
    out_task.blocks_manual_3d       = 0u;
    out_task.quality_flag           = oasis::uhai::QualityFlags::QUALITY_SIMULATED;

    const char* tag = "steady_monitor";
    const auto ch   = static_cast<oasis::uhai::SimL2ChannelKind>(lift.channel_kind);
    if (lift.last_trip_kind == static_cast<uint8_t>(oasis::uhai::SimL2ControllerTripKind::SHIM_FAULT_HALT)) {
        out_setpoint.priority_tier       = 990u;
        out_setpoint.target_si_value     = 0LL;
        out_setpoint.ttl_ms              = 100u;
        out_task.priority_tier           = 990u;
        out_task.task_code               = 106u;
        out_task.recommended_action_code = 6u;
        out_task.requires_human_review   = 1u;
        tag                              = "shim_fault_chk";
    } else if (ch == oasis::uhai::SimL2ChannelKind::POWER_CT_CLAMP_MW && lift.latest_si_reading >= 9'600'000LL) {
        out_setpoint.priority_tier       = 999u;
        out_setpoint.target_si_value     = 425'000LL;
        out_task.priority_tier           = 999u;
        out_task.task_code               = 101u;
        out_task.recommended_action_code = 1u;
        out_task.requires_human_review   = 0u;
        tag                              = "power_shed_auto";
    } else if (ch == oasis::uhai::SimL2ChannelKind::THERMAL_PROBE_MK && lift.latest_si_reading >= 321'150LL) {
        out_setpoint.priority_tier       = 999u;
        out_setpoint.target_si_value     = 321'150LL;
        out_task.priority_tier           = 999u;
        out_task.task_code               = 102u;
        out_task.recommended_action_code = 2u;
        out_task.requires_human_review   = 1u;
        tag                              = "scald_trim_auto";
    } else if (ch == oasis::uhai::SimL2ChannelKind::REED_SWITCH_LATCH && lift.latest_si_reading != 0LL) {
        out_setpoint.priority_tier       = 980u;
        out_setpoint.target_si_value     = 120'000LL;
        out_task.priority_tier           = 980u;
        out_task.task_code               = 103u;
        out_task.recommended_action_code = 3u;
        out_task.requires_human_review   = 0u;
        tag                              = "autonomic_hold";
    } else if (ch == oasis::uhai::SimL2ChannelKind::SOIL_MOISTURE_BP && lift.latest_si_reading < 3'500LL) {
        out_setpoint.priority_tier       = 950u;
        out_setpoint.target_si_value     = 4'200LL;
        out_task.priority_tier           = 950u;
        out_task.task_code               = 104u;
        out_task.recommended_action_code = 4u;
        out_task.requires_human_review   = 0u;
        tag                              = "drip_irrigate";
    } else {
        out_setpoint.priority_tier       = 900u;
        out_setpoint.target_si_value     = lift.latest_si_reading;
        out_task.priority_tier           = 900u;
        out_task.task_code               = 100u;
        out_task.recommended_action_code = 0u;
        out_task.requires_human_review   = 0u;
        tag                              = "compute_heat";
    }
    out_task.target_si_value = out_setpoint.target_si_value;
    const size_t tag_len     = std::min<size_t>(std::strlen(tag), out_task.task_tag.size() - 1u);
    std::memcpy(out_task.task_tag.data(), tag, tag_len);
    out_task.task_tag[tag_len] = '\0';
    return true;
}

// ============================================================================
// Wave A Round 1 (SS9-W1-005): 112 B DeterministicComputeBatchLeaseV50 &
// Strict Priority-999 > Priority-980 (<=380 cB / <=65,000 mW / <=300 cB) > CFH
// ============================================================================

inline constexpr uint32_t kMinAirRecoveryEfficiencyBp    = 8'000u;
inline constexpr uint32_t kMinBpheRecoveryEfficiencyBp   = 8'500u;
inline constexpr uint32_t kPriority980QuietFloorMw       = 65'000u;
inline constexpr uint16_t kPriority980NightCeilingCb     = 380u;
inline constexpr uint16_t kPriority980LatchCeilingCb     = 300u;

struct alignas(8) DeterministicComputeBatchLeaseV50 {
    uint64_t lease_uid{0ULL};
    uint64_t node_id_hash{0ULL};
    uint64_t workload_cid_prefix{0ULL};
    uint64_t issued_hlc{0ULL};
    uint64_t max_exergy_uj{0ULL};
    uint64_t potw_attest_digest_u64{0ULL};
    uint64_t franchise_delta_digest_u64{0ULL};
    uint32_t target_power_mw{850'000u};
    uint32_t hydronic_recovery_bp{8'500u};
    uint32_t throttled_floor_mw{kPriority980QuietFloorMw};
    uint32_t reserved_u32{0u};
    uint16_t measured_acoustic_cb{340u};
    uint16_t acoustic_cap_cb{kPriority980NightCeilingCb};
    uint16_t priority_tier{900u};
    uint16_t recovery_mode{1u}; // 0=air (>=8000 bp), 1=BPHE hydronic (>=8500 bp)
    uint8_t  sanctuary_latch_closed{0u};
    uint8_t  potw_verified{1u};
    uint8_t  franchise_verified{1u};
    uint8_t  active_throttled{0u};
    uint8_t  admitted{0u};
    uint8_t  quality_flag{oasis::uhai::QualityFlags::QUALITY_SIMULATED};
    uint8_t  pad_[2]{0u, 0u};
    std::array<char, 24> batch_label{};
};
static_assert(sizeof(DeterministicComputeBatchLeaseV50) == 112u, "DeterministicComputeBatchLeaseV50 must be 112 bytes.");
static_assert(alignof(DeterministicComputeBatchLeaseV50) == 8u);
static_assert(std::is_trivially_copyable_v<DeterministicComputeBatchLeaseV50>);

[[nodiscard]] inline bool EvaluateComputeFollowsHeatArbitration(
    DeterministicComputeBatchLeaseV50&       lease,
    bool                                     safety_overtemp_or_breaker_trip,
    bool                                     quiet_curfew_hours,
    uint64_t                                 next_cmd_id,
    uint64_t                                 sim_time_ms,
    oasis::uhai::SimL3ToL2ActuationSetpoint& out_sp,
    oasis::uhai::L4OrchestratedTaskRecord&   out_task
) noexcept {
    const uint32_t min_rec_bp = (lease.recovery_mode == 0u)
        ? kMinAirRecoveryEfficiencyBp
        : kMinBpheRecoveryEfficiencyBp;
    if (lease.lease_uid == 0ULL || lease.hydronic_recovery_bp < min_rec_bp ||
        (lease.potw_verified == 0u && lease.franchise_verified == 0u)) {
        lease.admitted = 0u;
        return false;
    }

    out_sp   = oasis::uhai::SimL3ToL2ActuationSetpoint{};
    out_task = oasis::uhai::L4OrchestratedTaskRecord{};

    out_sp.command_id         = next_cmd_id;
    out_sp.target_device_uid  = lease.node_id_hash;
    out_sp.issued_sim_time_ms = sim_time_ms;
    out_sp.ttl_ms             = 30'000u;
    out_sp.channel_kind       = static_cast<uint16_t>(oasis::uhai::SimL2ChannelKind::HEATER_SSR_MW);
    out_sp.quality_flag       = lease.quality_flag;
    out_sp.source_layer       = 4u;

    out_task.task_uid           = next_cmd_id;
    out_task.target_device_uid  = lease.node_id_hash;
    out_task.issued_sim_time_ms = sim_time_ms;
    out_task.channel_kind       = out_sp.channel_kind;
    out_task.blocks_manual_3d   = 0u;
    out_task.quality_flag       = lease.quality_flag;

    const char* tag = "cfh_admitted";
    const uint16_t active_cap_cb = (lease.sanctuary_latch_closed != 0u)
        ? kPriority980LatchCeilingCb
        : kPriority980NightCeilingCb;

    if (safety_overtemp_or_breaker_trip) {
        lease.priority_tier        = 999u;
        lease.active_throttled     = 1u;
        lease.admitted             = 1u;
        out_sp.priority_tier       = 999u;
        out_sp.target_si_value     = 0LL;
        out_task.priority_tier     = 999u;
        out_task.task_code         = 999u;
        out_task.recommended_action_code = 1u;
        tag                        = "p999_safety_cut";
    } else if (lease.sanctuary_latch_closed != 0u || quiet_curfew_hours ||
               lease.measured_acoustic_cb > active_cap_cb) {
        lease.priority_tier        = 980u;
        lease.active_throttled     = 1u;
        lease.admitted             = 1u;
        out_sp.priority_tier       = 980u;
        out_sp.target_si_value     = static_cast<int64_t>(std::min(lease.target_power_mw, kPriority980QuietFloorMw));
        out_task.priority_tier     = 980u;
        out_task.task_code         = 980u;
        out_task.recommended_action_code = 2u;
        tag                        = "p980_quiet_hold";
    } else {
        lease.priority_tier        = 900u;
        lease.active_throttled     = 0u;
        lease.admitted             = 1u;
        out_sp.priority_tier       = 900u;
        out_sp.target_si_value     = static_cast<int64_t>(lease.target_power_mw);
        out_task.priority_tier     = 900u;
        out_task.task_code         = 900u;
        out_task.recommended_action_code = 0u;
        tag                        = "cfh_heat_batch";
    }
    out_task.target_si_value = out_sp.target_si_value;
    const size_t tlen = std::min<size_t>(std::strlen(tag), out_task.task_tag.size() - 1u);
    std::memcpy(out_task.task_tag.data(), tag, tlen);
    out_task.task_tag[tlen] = '\0';
    return true;
}

// ============================================================================
// Wave A Round 2 (SS9-W2-001): Priority-999 <= 100 ms Load-Shedding,
// Apprentice/Steward Breaker Reset Tasking & F_baseline == 10000 / F_tau >= 7500
// ============================================================================

inline constexpr int64_t  kTauMainBusCapMw          = 9'600'000LL;
inline constexpr uint32_t kTauLoadShedMaxLatencyMs  = 100u;
inline constexpr uint32_t kTauBaselineFitnessBp     = 10'000u;
inline constexpr uint32_t kTauFitnessFloorBp        = 7'500u;

[[nodiscard]] inline bool EvaluateTauElectricalLoadShedding(
    const oasis::uhai::SimL2TelemetryFrame&  frame,
    int64_t                                   bus_cap_mw,
    bool                                      breaker_tripped,
    bool                                      shim_fault_active,
    uint64_t                                  next_cmd_id,
    oasis::uhai::SimL3ToL2ActuationSetpoint& out_sp,
    oasis::uhai::L4OrchestratedTaskRecord&    out_task
) noexcept {
    if (frame.quality_flag != oasis::uhai::QualityFlags::QUALITY_SIMULATED ||
        frame.device_uid == 0ULL || bus_cap_mw <= 0LL) {
        return false;
    }

    out_sp   = oasis::uhai::SimL3ToL2ActuationSetpoint{};
    out_task = oasis::uhai::L4OrchestratedTaskRecord{};

    out_sp.command_id         = next_cmd_id;
    out_sp.target_device_uid  = frame.device_uid;
    out_sp.issued_sim_time_ms = frame.sim_time_ms;
    out_sp.ttl_ms             = kTauLoadShedMaxLatencyMs;
    out_sp.channel_kind       = static_cast<uint16_t>(oasis::uhai::SimL2ChannelKind::HEATER_SSR_MW);
    out_sp.quality_flag       = oasis::uhai::QualityFlags::QUALITY_SIMULATED;
    out_sp.source_layer       = 4u;

    out_task.task_uid           = next_cmd_id;
    out_task.target_device_uid  = frame.device_uid;
    out_task.issued_sim_time_ms = frame.sim_time_ms;
    out_task.channel_kind       = out_sp.channel_kind;
    out_task.blocks_manual_3d   = 0u;
    out_task.quality_flag       = oasis::uhai::QualityFlags::QUALITY_SIMULATED;

    const char* tag = "bus_nominal";
    if (breaker_tripped) {
        out_sp.priority_tier             = 999u;
        out_sp.target_si_value           = 0LL;
        out_task.priority_tier           = 999u;
        out_task.task_code               = 991u;
        out_task.recommended_action_code = 7u;
        out_task.requires_human_review   = 1u;
        tag                              = "breaker_reset";
    } else if (shim_fault_active ||
               frame.trip_kind == static_cast<uint8_t>(oasis::uhai::SimL2ControllerTripKind::SHIM_FAULT_HALT)) {
        out_sp.priority_tier             = 990u;
        out_sp.target_si_value           = 0LL;
        out_task.priority_tier           = 990u;
        out_task.task_code               = 992u;
        out_task.recommended_action_code = 6u;
        out_task.requires_human_review   = 1u;
        tag                              = "shim_fault_chk";
    } else if (frame.si_reading > bus_cap_mw) {
        out_sp.priority_tier             = 999u;
        out_sp.target_si_value           = 0LL;
        out_task.priority_tier           = 999u;
        out_task.task_code               = 999u;
        out_task.recommended_action_code = 1u;
        out_task.requires_human_review   = 0u;
        tag                              = "p999_load_shed";
    } else {
        out_sp.priority_tier             = 900u;
        out_sp.target_si_value           = frame.si_reading;
        out_task.priority_tier           = 900u;
        out_task.task_code               = 900u;
        out_task.recommended_action_code = 0u;
        out_task.requires_human_review   = 0u;
    }
    out_task.target_si_value = out_sp.target_si_value;
    const size_t tlen = std::min<size_t>(std::strlen(tag), out_task.task_tag.size() - 1u);
    std::memcpy(out_task.task_tag.data(), tag, tlen);
    out_task.task_tag[tlen] = '\0';
    return true;
}

struct alignas(8) TauFitnessEvaluationResultV50 {
    uint32_t f_baseline_bp{0u};
    uint32_t f_tau_bp{0u};
    uint32_t bus_safety_bp{0u};
    uint32_t fleet_open_spec_bp{0u};
    uint32_t sanctuary_readiness_bp{0u};
    uint32_t accessibility_compliance_bp{0u};
    uint32_t meets_f_tau_floor{0u};
    uint16_t fiat_minted_bp{0u};
    uint8_t  pad_[2]{0u, 0u};
};
static_assert(sizeof(TauFitnessEvaluationResultV50) == 32u);
static_assert(alignof(TauFitnessEvaluationResultV50) == 8u);
static_assert(std::is_trivially_copyable_v<TauFitnessEvaluationResultV50>);

[[nodiscard]] inline TauFitnessEvaluationResultV50 EvaluateTauFitnessV50(
    const oasis::stack::NodeFitnessVectorV50& base_fitness,
    uint32_t                                  bus_safety_bp,
    uint32_t                                  fleet_open_spec_bp,
    uint32_t                                  sanctuary_readiness_bp,
    uint32_t                                  accessibility_compliance_bp,
    oasis::stack::NodeFitnessVectorV50*       out_updated_fitness = nullptr
) noexcept {
    TauFitnessEvaluationResultV50 res{};
    res.bus_safety_bp               = std::min<uint32_t>(10'000u, bus_safety_bp);
    res.fleet_open_spec_bp          = std::min<uint32_t>(10'000u, fleet_open_spec_bp);
    res.sanctuary_readiness_bp      = std::min<uint32_t>(10'000u, sanctuary_readiness_bp);
    res.accessibility_compliance_bp = std::min<uint32_t>(10'000u, accessibility_compliance_bp);
    res.f_baseline_bp = (base_fitness.manual_viable != 0u && res.sanctuary_readiness_bp >= 7'500u &&
                         res.accessibility_compliance_bp >= 7'500u)
        ? kTauBaselineFitnessBp
        : std::min<uint32_t>(10'000u, (res.sanctuary_readiness_bp + res.accessibility_compliance_bp) / 2u);

    const uint64_t weighted =
        static_cast<uint64_t>(res.bus_safety_bp) * 30ULL +
        static_cast<uint64_t>(res.fleet_open_spec_bp) * 20ULL +
        static_cast<uint64_t>(res.sanctuary_readiness_bp) * 30ULL +
        static_cast<uint64_t>(res.accessibility_compliance_bp) * 20ULL;
    res.f_tau_bp           = static_cast<uint32_t>(std::min<uint64_t>(10'000ULL, weighted / 100ULL));
    res.meets_f_tau_floor  = (res.f_baseline_bp == kTauBaselineFitnessBp &&
                              res.f_tau_bp >= kTauFitnessFloorBp) ? 1u : 0u;
    res.fiat_minted_bp     = 0u;

    if (out_updated_fitness != nullptr) {
        *out_updated_fitness = base_fitness;
        out_updated_fitness->reserved_b = static_cast<uint64_t>(res.f_tau_bp);
        out_updated_fitness->reserved_c = res.f_baseline_bp;
    }
    return res;
}

} // namespace oasis::daemons::execd

namespace collective::scenario_zero {
using namespace oasis::daemons::execd;
} // namespace collective::scenario_zero

namespace collective::l4 {
using namespace oasis::daemons::execd;
} // namespace collective::l4
