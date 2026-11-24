#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>
#include <map>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#include "core/chill_loop.hpp"

namespace oasis::orchestrator {

inline constexpr int64_t kMicroJoulesPerKwh  = 3'600'000'000'000LL; // 1 kWh = 3.6 MJ = 3.6e12 uJ
inline constexpr int64_t kMicroJoulesPerKcal = 4'184'000'000LL;     // 1 kcal = 4,184 J = 4.184e9 uJ

// Pure-integer deterministic triangle wave in [-10000, +10000] bp (0 IEEE-754 floats)
[[nodiscard]] constexpr int64_t DeterministicCycleWaveBp(
    uint64_t sim_tick,
    uint64_t period_ticks = 28800ULL,
    uint64_t phase_offset_ticks = 0ULL
) noexcept {
    if (period_ticks == 0ULL) {
        return 0LL;
    }
    const uint64_t pos     = (sim_tick + phase_offset_ticks) % period_ticks;
    const uint64_t quarter = period_ticks / 4ULL;
    const uint64_t half    = period_ticks / 2ULL;
    const uint64_t three_q = quarter * 3ULL;
    if (quarter == 0ULL) {
        return 0LL;
    }
    if (pos < quarter) {
        return static_cast<int64_t>((pos * 10000ULL) / quarter);
    }
    if (pos < three_q) {
        return 10000LL - static_cast<int64_t>(((pos - quarter) * 20000ULL) / half);
    }
    return -10000LL + static_cast<int64_t>(((pos - three_q) * 10000ULL) / (period_ticks - three_q));
}

// ============================================================================
// PILLAR 1: Asynchronous Node Proxies (Semi-Stochastic Single-Player Multiplayer)
// ============================================================================

struct AsyncNodeProxy {
    uint32_t node_id{1};
    std::string did{"did:mesh:node01:maya"};
    std::string steward_name{"Maya (Node 01 - Lot 404)"};
    std::string role_label{"Biochar & Kiln Steward"};
    uint8_t trust_ring{1}; // R1 or R3
    int64_t exergy_balance_uj{-16'200'000'000'000LL};  // Canonical 64-bit SI uJ (-4.5 kWh)
    int64_t water_balance_ml{12'000LL};                // Canonical 64-bit SI mL (12.0 L)
    int64_t caloric_balance_uj{1'673'600'000'000LL};   // Canonical 64-bit SI uJ (400 kcal)
    int32_t cob_biochar_balance{4};
    uint16_t active_bounty_task_id{1}; // 1=Roof Solar, 2=Backyard Swale, 3=Harvest&Cook, 4=Salvage Exchange
    std::string active_bounty_title{"BPMN #B-101: Supply +4.5 kWh Roof Solar to Lot 404 Kiln"};
    std::string required_l5_vc{"Solar_Grid_Apprentice_VC"};
    uint32_t reward_value_tokens{15};
    bool bounty_fulfilled{false};
};

struct CollectiveNetworkState {
    std::array<AsyncNodeProxy, 3> peer_nodes{{
        AsyncNodeProxy{
            1u,
            "did:mesh:node01:maya",
            "Maya (Node 01 - Lot 404)",
            "Biochar & Kiln Steward",
            1u,
            -16'200'000'000'000LL,
            12'000LL,
            1'673'600'000'000LL,
            4,
            1u,
            "BPMN #B-101: Supply +4.5 kWh Roof Solar to Lot 404 Kiln",
            "Solar_Grid_Apprentice_VC",
            15u,
            false
        },
        AsyncNodeProxy{
            2u,
            "did:mesh:node02:kael",
            "Kael (Node 02 - Lot 406)",
            "Hydro & Seed Bank Steward",
            1u,
            21'600'000'000'000LL,
            -8'000LL,
            2'719'600'000'000LL,
            2,
            2u,
            "BPMN #B-102: Dig +8.0 L/d Backyard Swale Catchment for Lot 406",
            "Hydro_Earthworks_VC",
            12u,
            false
        },
        AsyncNodeProxy{
            3u,
            "did:mesh:node03:soren",
            "Soren (Node 03 - Lot 408)",
            "Microgrid Forge Steward",
            3u,
            34'200'000'000'000LL,
            14'000LL,
            -6'694'400'000'000LL,
            3,
            3u,
            "BPMN #B-103: Harvest & Cook 2 Sovereign Meals (+1,600 kcal) for Lot 408",
            "Sovereign_Kitchen_Steward_VC",
            20u,
            false
        }
    }};
    uint32_t collective_value_tokens{25}; // Player's Layer 3 mutual-credit ValueTokens
    std::string storage_mode{"GitHub/JSON Legacy Snapshot Bridge -> Horizon: L3 CRDT"};
};

[[nodiscard]] inline CollectiveNetworkState CreateDefaultCollectiveNetwork() {
    return CollectiveNetworkState{};
}

// Pure-integer deterministic updates of peer node SI balances (no floating-point sin/cos).
inline void StepAsyncNodeProxies(CollectiveNetworkState& net, uint64_t sim_tick) noexcept {
    const int64_t wave_a_bp = DeterministicCycleWaveBp(sim_tick, 28800ULL, 0ULL);
    const int64_t wave_b_bp = DeterministicCycleWaveBp(sim_tick, 28800ULL, 7200ULL);

    // Node 01: Maya (Lot 404 — Biochar & Kiln)
    auto& maya = net.peer_nodes[0];
    const int64_t maya_exergy_delta_uj = (1'260'000'000'000LL * wave_a_bp) / 10000LL; // +/-0.35 kWh
    maya.exergy_balance_uj = (!maya.bounty_fulfilled)
        ? (-16'200'000'000'000LL + maya_exergy_delta_uj)
        : (8'640'000'000'000LL + maya_exergy_delta_uj);
    maya.water_balance_ml   = 12'000LL + (1'200LL * wave_b_bp) / 10000LL;
    maya.caloric_balance_uj = 1'673'600'000'000LL + (188'280'000'000LL * wave_a_bp) / 10000LL;

    // Node 02: Kael (Lot 406 — Hydro & Seed Bank)
    auto& kael = net.peer_nodes[1];
    kael.exergy_balance_uj = 21'600'000'000'000LL + (1'440'000'000'000LL * wave_b_bp) / 10000LL;
    const int64_t kael_water_delta_ml = (450LL * wave_a_bp) / 10000LL;
    kael.water_balance_ml = (!kael.bounty_fulfilled)
        ? (-8'000LL + kael_water_delta_ml)
        : (4'500LL + kael_water_delta_ml);
    kael.caloric_balance_uj = 2'719'600'000'000LL + (209'200'000'000LL * wave_b_bp) / 10000LL;

    // Node 03: Soren (Lot 408 — Microgrid Forge)
    auto& soren = net.peer_nodes[2];
    soren.exergy_balance_uj = 34'200'000'000'000LL + (2'160'000'000'000LL * wave_a_bp) / 10000LL;
    soren.water_balance_ml  = 14'000LL + (800LL * wave_b_bp) / 10000LL;
    const int64_t soren_cal_delta_uj = (313'800'000'000LL * wave_b_bp) / 10000LL;
    soren.caloric_balance_uj = (!soren.bounty_fulfilled)
        ? (-6'694'400'000'000LL + soren_cal_delta_uj)
        : (2'175'680'000'000LL + (251'040'000'000LL * wave_b_bp) / 10000LL);
}

// Marks the matching peer Node Proxy's bounty as fulfilled, awards reward_value_tokens to
// net.collective_value_tokens, and delivers the peer node's reciprocal surplus into stock.
inline bool FulfillBpmnBountyForTask(
    CollectiveNetworkState& net,
    uint16_t completed_task_id,
    oasis::chill::GenesisCampStockComponent& stock
) noexcept {
    for (auto& node : net.peer_nodes) {
        if (node.active_bounty_task_id == completed_task_id && !node.bounty_fulfilled) {
            node.bounty_fulfilled = true;
            net.collective_value_tokens += node.reward_value_tokens;

            if (completed_task_id == 1u) {
                // Maya (Node 01): +2 Cob/Biochar lumps & resolves solar deficit (+2.4 kWh)
                node.exergy_balance_uj = 8'640'000'000'000LL;
                stock.cob_earth_lumps += 2u;
            } else if (completed_task_id == 2u) {
                // Kael (Node 02): +2 Seed Packs & resolves swale catchment deficit (+4.5 L)
                node.water_balance_ml = 4'500LL;
                stock.seed_packs_remaining += 2u;
            } else if (completed_task_id == 3u) {
                // Soren (Node 03): +1 Solar PV Kit & resolves kitchen meal deficit (+520 kcal)
                node.caloric_balance_uj = 2'175'680'000'000LL;
                stock.solar_kits_remaining += 1u;
            }
            return true;
        }
    }
    return false;
}

inline bool FulfillBpmnBountyForTask(
    CollectiveNetworkState& net,
    uint16_t completed_task_id
) noexcept {
    oasis::chill::GenesisCampStockComponent dummy_stock{};
    return FulfillBpmnBountyForTask(net, completed_task_id, dummy_stock);
}

// ============================================================================
// SPRINT 28 (EPIC-12): Binary 24B StateDeltaOp CRDT Sync & Zero-Float W3C Trust Gates
// ============================================================================

enum class CrdtOpType : uint8_t {
    REGISTER_SET = 0u,
    COUNTER_ADD  = 1u,
    SET_INSERT   = 2u,
    SET_REMOVE   = 3u
};

enum class ProxyPropertyId : uint16_t {
    EXERGY_BALANCE_UJ   = 1u,
    WATER_BALANCE_ML    = 2u,
    CALORIC_BALANCE_UJ  = 3u,
    COB_BIOCHAR_BALANCE = 4u,
    BOUNTY_FULFILLED    = 5u
};

struct alignas(8) StateDeltaOp {
    uint64_t hlc_timestamp{0ULL}; // [0..7] 48-bit physical ms << 16 | 16-bit logical counter
    uint32_t entity_id{0u};       // [8..11] 1..3 peer node ID or entity
    uint16_t property_id{0u};     // [12..13] ProxyPropertyId
    uint8_t  op_type{0u};         // [14] CrdtOpType
    uint8_t  padding{0u};         // [15] explicit zero padding
    uint64_t value_payload{0ULL}; // [16..23] bit-cast int64_t for signed deltas or u64 value
};
static_assert(sizeof(StateDeltaOp) == 24u, "StateDeltaOp must be exactly 24 bytes.");
static_assert(alignof(StateDeltaOp) == 8u, "StateDeltaOp must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<StateDeltaOp>, "StateDeltaOp must be standard-layout.");
static_assert(std::is_trivially_copyable_v<StateDeltaOp>, "StateDeltaOp must be trivially copyable.");

[[nodiscard]] inline uint64_t EncodeSignedDeltaPayload(int64_t v) noexcept {
    uint64_t out = 0ULL;
    std::memcpy(&out, &v, sizeof(out));
    return out;
}

[[nodiscard]] inline int64_t DecodeSignedDeltaPayload(uint64_t raw) noexcept {
    int64_t out = 0LL;
    std::memcpy(&out, &raw, sizeof(out));
    return out;
}

[[nodiscard]] inline CollectiveNetworkState CreateSoloAutarkicNetwork() {
    CollectiveNetworkState net{};
    net.storage_mode = "SOLO_AUTARKIC";
    return net;
}

inline bool ApplyStateDeltaOpToProxy(
    CollectiveNetworkState& net,
    const StateDeltaOp& op,
    uint64_t current_hlc_physical_ms = 0ULL,
    uint64_t max_drift_ms = 500ULL
) noexcept {
    if (op.property_id < 1u || op.property_id > 5u || op.op_type > 3u) {
        return false;
    }
    if (current_hlc_physical_ms > 0ULL) {
        const uint64_t op_ms = (op.hlc_timestamp >> 16u);
        if (op_ms > current_hlc_physical_ms + max_drift_ms) {
            return false;
        }
    }

    AsyncNodeProxy* target = nullptr;
    for (auto& node : net.peer_nodes) {
        if (node.node_id == op.entity_id) {
            target = &node;
            break;
        }
    }
    if (target == nullptr) {
        return false;
    }

    const int64_t signed_val = DecodeSignedDeltaPayload(op.value_payload);
    const bool is_add = (op.op_type == static_cast<uint8_t>(CrdtOpType::COUNTER_ADD));
    switch (static_cast<ProxyPropertyId>(op.property_id)) {
        case ProxyPropertyId::EXERGY_BALANCE_UJ:
            target->exergy_balance_uj = is_add ? (target->exergy_balance_uj + signed_val) : signed_val;
            return true;
        case ProxyPropertyId::WATER_BALANCE_ML:
            target->water_balance_ml = is_add ? (target->water_balance_ml + signed_val) : signed_val;
            return true;
        case ProxyPropertyId::CALORIC_BALANCE_UJ:
            target->caloric_balance_uj = is_add ? (target->caloric_balance_uj + signed_val) : signed_val;
            return true;
        case ProxyPropertyId::COB_BIOCHAR_BALANCE: {
            const int64_t cur = static_cast<int64_t>(target->cob_biochar_balance);
            target->cob_biochar_balance = static_cast<int32_t>(is_add ? (cur + signed_val) : signed_val);
            return true;
        }
        case ProxyPropertyId::BOUNTY_FULFILLED:
            if (op.op_type == static_cast<uint8_t>(CrdtOpType::SET_REMOVE)) {
                target->bounty_fulfilled = false;
            } else if (op.op_type == static_cast<uint8_t>(CrdtOpType::SET_INSERT)) {
                target->bounty_fulfilled = true;
            } else {
                target->bounty_fulfilled = (op.value_payload != 0ULL);
            }
            return true;
    }
    return false;
}

[[nodiscard]] inline std::array<StateDeltaOp, 15> EmitProxyStateDeltaOps(
    const CollectiveNetworkState& net,
    uint64_t hlc_timestamp
) noexcept {
    std::array<StateDeltaOp, 15> ops{};
    size_t idx = 0u;
    for (const auto& node : net.peer_nodes) {
        ops[idx++] = StateDeltaOp{hlc_timestamp, node.node_id, static_cast<uint16_t>(ProxyPropertyId::EXERGY_BALANCE_UJ),
                                  static_cast<uint8_t>(CrdtOpType::REGISTER_SET), 0u, EncodeSignedDeltaPayload(node.exergy_balance_uj)};
        ops[idx++] = StateDeltaOp{hlc_timestamp, node.node_id, static_cast<uint16_t>(ProxyPropertyId::WATER_BALANCE_ML),
                                  static_cast<uint8_t>(CrdtOpType::REGISTER_SET), 0u, EncodeSignedDeltaPayload(node.water_balance_ml)};
        ops[idx++] = StateDeltaOp{hlc_timestamp, node.node_id, static_cast<uint16_t>(ProxyPropertyId::CALORIC_BALANCE_UJ),
                                  static_cast<uint8_t>(CrdtOpType::REGISTER_SET), 0u, EncodeSignedDeltaPayload(node.caloric_balance_uj)};
        ops[idx++] = StateDeltaOp{hlc_timestamp, node.node_id, static_cast<uint16_t>(ProxyPropertyId::COB_BIOCHAR_BALANCE),
                                  static_cast<uint8_t>(CrdtOpType::REGISTER_SET), 0u,
                                  EncodeSignedDeltaPayload(static_cast<int64_t>(node.cob_biochar_balance))};
        ops[idx++] = StateDeltaOp{hlc_timestamp, node.node_id, static_cast<uint16_t>(ProxyPropertyId::BOUNTY_FULFILLED),
                                  static_cast<uint8_t>(CrdtOpType::REGISTER_SET), 0u, node.bounty_fulfilled ? 1ULL : 0ULL};
    }
    return ops;
}

namespace detail {

[[nodiscard]] inline bool ParseDecimalToMilliUnits(std::string_view token, int64_t& out_milli) noexcept {
    if (token.empty()) {
        return false;
    }
    size_t pos = 0u;
    bool neg = false;
    if (token[pos] == '-') {
        neg = true;
        ++pos;
    } else if (token[pos] == '+') {
        ++pos;
    }
    if (pos >= token.size()) {
        return false;
    }
    int64_t whole = 0LL;
    bool any_digit = false;
    while (pos < token.size() && token[pos] >= '0' && token[pos] <= '9') {
        whole = whole * 10LL + static_cast<int64_t>(token[pos] - '0');
        any_digit = true;
        ++pos;
    }
    int64_t frac = 0LL;
    int64_t scale = 100LL;
    if (pos < token.size() && token[pos] == '.') {
        ++pos;
        while (pos < token.size() && token[pos] >= '0' && token[pos] <= '9') {
            if (scale >= 1LL) {
                frac += static_cast<int64_t>(token[pos] - '0') * scale;
                scale /= 10LL;
            }
            any_digit = true;
            ++pos;
        }
    }
    if (!any_digit || pos != token.size()) {
        return false;
    }
    const int64_t magnitude = whole * 1000LL + frac;
    out_milli = neg ? -magnitude : magnitude;
    return true;
}

[[nodiscard]] inline size_t FindMatchingDelimiter(
    std::string_view json,
    size_t open_pos,
    char open_ch,
    char close_ch
) noexcept {
    if (open_pos >= json.size() || json[open_pos] != open_ch) {
        return std::string_view::npos;
    }
    int depth = 0;
    bool in_str = false;
    bool escape = false;
    for (size_t i = open_pos; i < json.size(); ++i) {
        const char ch = json[i];
        if (in_str) {
            if (escape) {
                escape = false;
            } else if (ch == '\\') {
                escape = true;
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
                return i;
            }
        }
    }
    return std::string_view::npos;
}

[[nodiscard]] inline std::string_view ExtractJsonSection(
    std::string_view json,
    std::string_view key,
    char open_ch,
    char close_ch
) noexcept {
    std::string needle = "\"";
    needle.append(key);
    needle.push_back('"');
    const size_t key_pos = json.find(needle);
    if (key_pos == std::string_view::npos) {
        return {};
    }
    const size_t start = json.find(open_ch, key_pos + needle.size());
    if (start == std::string_view::npos) {
        return {};
    }
    const size_t end = FindMatchingDelimiter(json, start, open_ch, close_ch);
    if (end == std::string_view::npos) {
        return {};
    }
    return json.substr(start, (end - start) + 1u);
}

[[nodiscard]] inline std::string_view ExtractJsonStringField(
    std::string_view obj,
    std::string_view key
) noexcept {
    std::string needle = "\"";
    needle.append(key);
    needle.push_back('"');
    const size_t key_pos = obj.find(needle);
    if (key_pos == std::string_view::npos) {
        return {};
    }
    const size_t colon = obj.find(':', key_pos + needle.size());
    if (colon == std::string_view::npos) {
        return {};
    }
    size_t pos = colon + 1u;
    while (pos < obj.size() && (obj[pos] == ' ' || obj[pos] == '\t' || obj[pos] == '\r' || obj[pos] == '\n')) {
        ++pos;
    }
    if (pos >= obj.size() || obj[pos] != '"') {
        return {};
    }
    const size_t start = pos + 1u;
    const size_t end = obj.find('"', start);
    if (end == std::string_view::npos) {
        return {};
    }
    return obj.substr(start, end - start);
}

[[nodiscard]] inline bool ExtractJsonNumberMilliField(
    std::string_view obj,
    std::string_view key,
    int64_t& out_milli
) noexcept {
    std::string needle = "\"";
    needle.append(key);
    needle.push_back('"');
    const size_t key_pos = obj.find(needle);
    if (key_pos == std::string_view::npos) {
        return false;
    }
    const size_t colon = obj.find(':', key_pos + needle.size());
    if (colon == std::string_view::npos) {
        return false;
    }
    size_t pos = colon + 1u;
    while (pos < obj.size() && (obj[pos] == ' ' || obj[pos] == '\t' || obj[pos] == '\r' || obj[pos] == '\n')) {
        ++pos;
    }
    size_t end = pos;
    while (end < obj.size() && ((obj[end] >= '0' && obj[end] <= '9') || obj[end] == '-' || obj[end] == '+' || obj[end] == '.')) {
        ++end;
    }
    return ParseDecimalToMilliUnits(obj.substr(pos, end - pos), out_milli);
}

[[nodiscard]] inline bool JsonArrayContainsInt(std::string_view arr, uint16_t value) noexcept {
    int64_t acc = -1LL;
    bool in_num = false;
    for (const char ch : arr) {
        if (ch >= '0' && ch <= '9') {
            acc = in_num ? (acc * 10LL + static_cast<int64_t>(ch - '0')) : static_cast<int64_t>(ch - '0');
            in_num = true;
        } else {
            if (in_num && acc == static_cast<int64_t>(value)) {
                return true;
            }
            in_num = false;
            acc = -1LL;
        }
    }
    return in_num && acc == static_cast<int64_t>(value);
}

[[nodiscard]] inline bool JsonArrayContainsString(std::string_view arr, std::string_view value) noexcept {
    if (value.empty()) {
        return false;
    }
    size_t pos = 0u;
    while (pos < arr.size()) {
        const size_t q1 = arr.find('"', pos);
        if (q1 == std::string_view::npos) {
            break;
        }
        const size_t q2 = arr.find('"', q1 + 1u);
        if (q2 == std::string_view::npos) {
            break;
        }
        if (arr.substr(q1 + 1u, (q2 - q1) - 1u) == value) {
            return true;
        }
        pos = q2 + 1u;
    }
    return false;
}

inline void SetReasonCode(char (&dst)[40], std::string_view msg) noexcept {
    std::memset(dst, 0, sizeof(dst));
    const size_t n = std::min(msg.size(), sizeof(dst) - 1u);
    if (n > 0u) {
        std::memcpy(dst, msg.data(), n);
    }
}

} // namespace detail

struct alignas(8) TrustGateEvaluationResult {
    int64_t shortest_dijkstra_milli{-1LL};
    int64_t max_allowed_milli{3000LL};
    char    reason_code[40]{};
    bool    authorized{false};
    bool    vc_required_match{false};
    bool    did_holds_vc{false};
    bool    not_slashed{false};
    uint8_t pad_[4]{0u, 0u, 0u, 0u};
};
static_assert(sizeof(TrustGateEvaluationResult) == 64u, "TrustGateEvaluationResult must be 64 bytes.");
static_assert(alignof(TrustGateEvaluationResult) == 8u, "TrustGateEvaluationResult must be 8-byte aligned.");

[[nodiscard]] inline TrustGateEvaluationResult EvaluateTrustGateForBounty(
    std::string_view trust_gates_json,
    std::string_view local_did,
    std::string_view peer_did,
    std::string_view required_vc,
    uint16_t task_id
) {
    TrustGateEvaluationResult res{};
    detail::SetReasonCode(res.reason_code, "TRUST_GATE_NOT_EVALUATED");
    if (trust_gates_json.empty() || local_did.empty() || peer_did.empty()) {
        detail::SetReasonCode(res.reason_code, "MISSING_DID_OR_CATALOG");
        return res;
    }

    int64_t max_allowed_milli = 3000LL;
    int64_t slash_thresh_milli = -1000LL;
    const std::string_view perm_obj = detail::ExtractJsonSection(trust_gates_json, "permission_engine", '{', '}');
    if (!perm_obj.empty()) {
        (void)detail::ExtractJsonNumberMilliField(perm_obj, "max_allowed_graph_distance", max_allowed_milli);
        (void)detail::ExtractJsonNumberMilliField(perm_obj, "slashing_threshold_edge_weight", slash_thresh_milli);
    }
    res.max_allowed_milli = max_allowed_milli;

    struct GraphEdge {
        std::string src{};
        std::string dst{};
        int64_t     cost_milli{1000LL};
    };
    std::vector<GraphEdge> edges;
    bool any_slashed = false;

    const std::string_view edges_arr = detail::ExtractJsonSection(trust_gates_json, "did_trust_graph_edges", '[', ']');
    size_t scan = 0u;
    while (scan < edges_arr.size()) {
        const size_t obj_start = edges_arr.find('{', scan);
        if (obj_start == std::string_view::npos) {
            break;
        }
        const size_t obj_end = detail::FindMatchingDelimiter(edges_arr, obj_start, '{', '}');
        if (obj_end == std::string_view::npos) {
            break;
        }
        const std::string_view obj = edges_arr.substr(obj_start, (obj_end - obj_start) + 1u);
        const std::string_view src = detail::ExtractJsonStringField(obj, "source_did");
        const std::string_view dst = detail::ExtractJsonStringField(obj, "target_did");
        const std::string_view status = detail::ExtractJsonStringField(obj, "status");
        int64_t weight_milli = 1000LL;
        int64_t cost_milli = 1000LL;
        (void)detail::ExtractJsonNumberMilliField(obj, "weight", weight_milli);
        if (!detail::ExtractJsonNumberMilliField(obj, "dijkstra_cost", cost_milli)) {
            cost_milli = weight_milli;
        }

        const bool touches_actor = (src == local_did || dst == local_did || src == peer_did || dst == peer_did);
        if (touches_actor && (weight_milli <= slash_thresh_milli || status.find("SLASH") != std::string_view::npos)) {
            any_slashed = true;
        } else if (!src.empty() && !dst.empty() && weight_milli > slash_thresh_milli && cost_milli >= 0LL &&
                   status.find("SLASH") == std::string_view::npos) {
            edges.push_back(GraphEdge{std::string(src), std::string(dst), cost_milli});
        }
        scan = obj_end + 1u;
    }

    res.not_slashed = !any_slashed;
    if (!res.not_slashed) {
        detail::SetReasonCode(res.reason_code, "SLASHED_DID_REJECTED");
        return res;
    }

    // Pure-integer std::map Dijkstra shortest path (zero floats, zero std::unordered_map)
    std::map<std::string, int64_t> dist;
    std::map<std::string, bool> visited;
    dist[std::string(local_did)] = 0LL;
    for (size_t iter = 0u; iter < edges.size() + 2u; ++iter) {
        std::string best_node;
        int64_t best_d = -1LL;
        for (const auto& [did_key, d_val] : dist) {
            if (!visited[did_key] && (best_d < 0LL || d_val < best_d)) {
                best_d = d_val;
                best_node = did_key;
            }
        }
        if (best_node.empty() || best_d < 0LL) {
            break;
        }
        visited[best_node] = true;
        for (const auto& edge : edges) {
            if (edge.src != best_node) {
                continue;
            }
            const int64_t cand = best_d + edge.cost_milli;
            auto it = dist.find(edge.dst);
            if (it == dist.end() || cand < it->second) {
                dist[edge.dst] = cand;
            }
        }
    }

    const auto target_it = dist.find(std::string(peer_did));
    if (target_it != dist.end()) {
        res.shortest_dijkstra_milli = target_it->second;
    }
    if (res.shortest_dijkstra_milli < 0LL || res.shortest_dijkstra_milli > res.max_allowed_milli) {
        detail::SetReasonCode(res.reason_code, "TRUST_DISTANCE_EXCEEDED");
        return res;
    }

    if (required_vc == "None_Inalienable_Rest_Right") {
        res.vc_required_match = true;
        res.did_holds_vc = true;
        res.authorized = true;
        detail::SetReasonCode(res.reason_code, "INALIENABLE_REST_AUTHORIZED");
        return res;
    }

    const std::string_view vc_catalog = detail::ExtractJsonSection(trust_gates_json, "verifiable_credential_catalog", '{', '}');
    const std::string_view vc_obj = detail::ExtractJsonSection(vc_catalog, required_vc, '{', '}');
    if (vc_obj.empty()) {
        detail::SetReasonCode(res.reason_code, "UNKNOWN_REQUIRED_VC");
        return res;
    }
    const std::string_view req_tasks = detail::ExtractJsonSection(vc_obj, "required_for_tasks", '[', ']');
    const std::string_view holders = detail::ExtractJsonSection(vc_obj, "holders", '[', ']');
    res.vc_required_match = detail::JsonArrayContainsInt(req_tasks, task_id);
    res.did_holds_vc = detail::JsonArrayContainsString(holders, local_did);
    if (!res.vc_required_match) {
        detail::SetReasonCode(res.reason_code, "VC_TASK_SCOPE_MISMATCH");
        return res;
    }
    if (!res.did_holds_vc) {
        detail::SetReasonCode(res.reason_code, "MISSING_SKILL_CREDENTIAL");
        return res;
    }

    res.authorized = true;
    detail::SetReasonCode(res.reason_code, "TRUST_GATE_AUTHORIZED");
    return res;
}

inline bool FulfillBpmnBountyForTask(
    CollectiveNetworkState& net,
    uint16_t completed_task_id,
    oasis::chill::GenesisCampStockComponent& stock,
    std::string_view trust_gates_json,
    std::string_view local_did
) {
    if (!trust_gates_json.empty()) {
        for (const auto& node : net.peer_nodes) {
            if (node.active_bounty_task_id == completed_task_id && !node.bounty_fulfilled) {
                const TrustGateEvaluationResult gate = EvaluateTrustGateForBounty(
                    trust_gates_json,
                    local_did,
                    node.did,
                    node.required_l5_vc,
                    completed_task_id
                );
                if (!gate.authorized) {
                    return false;
                }
                break;
            }
        }
    }
    return FulfillBpmnBountyForTask(net, completed_task_id, stock);
}

// ============================================================================
// PILLAR 3: BPMN 2.0 State Machine & Multi-Day Temporal Workflow Scheduler
// ============================================================================

enum class BpmnStage : uint8_t {
    REJECTED         = 0,
    L6_INGEST        = 1,
    L5_TRUST_GATE    = 2,
    L2_PHYSICS_CHECK = 3,
    L3_ESCROW_LOCK   = 4,
    L1B_ACTUATION    = 5,
    L3_SETTLED       = 6
};

[[nodiscard]] constexpr const char* FormatBpmnStageBadge(BpmnStage stage) noexcept {
    switch (stage) {
        case BpmnStage::REJECTED:         return "[REJECTED]";
        case BpmnStage::L6_INGEST:        return "[L6 INGEST]";
        case BpmnStage::L5_TRUST_GATE:    return "[L5 GATE]";
        case BpmnStage::L2_PHYSICS_CHECK: return "[L2 PHYSICS]";
        case BpmnStage::L3_ESCROW_LOCK:   return "[L5 LOCKED]";
        case BpmnStage::L1B_ACTUATION:    return "[L1B EXECUTING]";
        case BpmnStage::L3_SETTLED:       return "[L3 SETTLED]";
        default:                          return "[L6 INGEST]";
    }
}

// Per core/6_intent/INTENT_SPEC.md Section 4 (Intent Lifecycles), citizens in Layer 6 see
// Intent Lifecycle states ([PENDING], [REJECTED], [ESCROWED], [ACTUATING], [FULFILLED]).
[[nodiscard]] constexpr const char* FormatIntentLifecycleBadge(BpmnStage stage) noexcept {
    switch (stage) {
        case BpmnStage::REJECTED:         return "[REJECTED]";
        case BpmnStage::L6_INGEST:
        case BpmnStage::L5_TRUST_GATE:
        case BpmnStage::L2_PHYSICS_CHECK: return "[PENDING]";
        case BpmnStage::L3_ESCROW_LOCK:   return "[ESCROWED]";
        case BpmnStage::L1B_ACTUATION:    return "[ACTUATING]";
        case BpmnStage::L3_SETTLED:       return "[FULFILLED]";
        default:                          return "[PENDING]";
    }
}

struct ScheduledWorkflowSlot {
    uint32_t scheduled_day{1}; // Day 1..7
    uint16_t task_id{2}; // 1=Roof Solar, 2=Backyard Swale, 3=Harvest & Cook, 4=Requisition Kits, 5=RestIntent
    std::string task_label{"Dig Backyard Rain Swale"};
    std::string required_l5_vc{"Hydro_Earthworks_VC"};
    bool l5_gate_locked{false};
    bool l3_escrow_locked{false};
    bool dispatched_to_founder{false};
    bool completed{false};
    BpmnStage bpmn_stage{BpmnStage::L6_INGEST};
};

struct TemporalScheduleState {
    std::array<ScheduledWorkflowSlot, 4> days{{
        ScheduledWorkflowSlot{
            1u,
            2u,
            "Dig Backyard Rain Swale",
            "Hydro_Earthworks_VC",
            true,
            true,
            false,
            false,
            BpmnStage::L3_ESCROW_LOCK
        },
        ScheduledWorkflowSlot{
            2u,
            1u,
            "Mount Roof Solar Panel",
            "Solar_Grid_Apprentice_VC",
            true,
            true,
            false,
            false,
            BpmnStage::L3_ESCROW_LOCK
        },
        ScheduledWorkflowSlot{
            3u,
            3u,
            "Harvest Garden & Cook 2 Meals",
            "Sovereign_Kitchen_Steward_VC",
            true,
            true,
            false,
            false,
            BpmnStage::L3_ESCROW_LOCK
        },
        ScheduledWorkflowSlot{
            4u,
            4u,
            "Settle L3 Escrow & Requisition +2 PV Kits",
            "Solar_Grid_Apprentice_VC",
            true,
            true,
            false,
            false,
            BpmnStage::L3_ESCROW_LOCK
        }
    }};
    bool auto_dispatch_enabled{true};
};

[[nodiscard]] inline TemporalScheduleState CreateDefaultTemporalSchedule() {
    return TemporalScheduleState{};
}

// Matches formatSimClock in shell_minimal.html:
// Day 1 starts at 06:00 (360 minutes from midnight); 20 ticks = 1 simulated minute; 1440 minutes = 1 day.
[[nodiscard]] constexpr uint32_t ComputeSimDayFromTick(uint64_t sim_tick) noexcept {
    const uint32_t total_minutes = 360u + static_cast<uint32_t>(sim_tick / 20ULL);
    return (total_minutes / 1440u) + 1u;
}

inline bool LockScheduleL5Gates(TemporalScheduleState& sched, uint8_t founder_trust_ring = 1) noexcept {
    if (founder_trust_ring > 3u) {
        for (auto& slot : sched.days) {
            if (!slot.completed && !slot.dispatched_to_founder) {
                slot.l5_gate_locked = false;
                slot.l3_escrow_locked = false;
                slot.bpmn_stage = BpmnStage::L5_TRUST_GATE;
            }
        }
        return false;
    }

    for (auto& slot : sched.days) {
        if (!slot.completed) {
            slot.l5_gate_locked = true;
            slot.l3_escrow_locked = true;
            if (!slot.dispatched_to_founder) {
                slot.bpmn_stage = BpmnStage::L3_ESCROW_LOCK;
            }
        }
    }
    return true;
}

[[nodiscard]] inline uint16_t StepTemporalSchedule(
    TemporalScheduleState& sched,
    uint64_t sim_tick,
    bool founder_is_idle
) noexcept {
    if (!sched.auto_dispatch_enabled || !founder_is_idle) {
        return 0u;
    }

    const uint32_t current_day = ComputeSimDayFromTick(sim_tick);
    for (auto& slot : sched.days) {
        if (!slot.completed &&
            !slot.dispatched_to_founder &&
            slot.l5_gate_locked &&
            slot.scheduled_day <= current_day) {
            slot.dispatched_to_founder = true;
            slot.bpmn_stage = BpmnStage::L1B_ACTUATION;
            return slot.task_id;
        }
    }
    return 0u;
}

inline bool UpdateScheduleSlotTask(
    TemporalScheduleState& sched,
    uint32_t day_index_1_based,
    uint16_t new_task_id
) {
    if (day_index_1_based < 1u || day_index_1_based > sched.days.size()) {
        return false;
    }
    if (new_task_id < 1u || new_task_id > 5u) {
        return false;
    }

    auto& slot = sched.days[day_index_1_based - 1u];
    slot.scheduled_day = day_index_1_based;
    slot.task_id = new_task_id;

    switch (new_task_id) {
        case 1u:
            slot.task_label = "Mount Roof Solar Panel";
            slot.required_l5_vc = "Solar_Grid_Apprentice_VC";
            break;
        case 2u:
            slot.task_label = "Dig Backyard Rain Swale";
            slot.required_l5_vc = "Hydro_Earthworks_VC";
            break;
        case 3u:
            slot.task_label = "Harvest Garden & Cook 2 Meals";
            slot.required_l5_vc = "Sovereign_Kitchen_Steward_VC";
            break;
        case 4u:
            slot.task_label = "Settle L3 Escrow & Requisition +2 PV Kits";
            slot.required_l5_vc = "Solar_Grid_Apprentice_VC";
            break;
        case 5u:
        default:
            slot.task_label = "mesh:RestIntent — Patio Hearth Rest & Recovery";
            slot.required_l5_vc = "None_Inalienable_Rest_Right";
            break;
    }

    slot.l5_gate_locked = true;
    slot.l3_escrow_locked = true;
    slot.dispatched_to_founder = false;
    slot.completed = false;
    slot.bpmn_stage = BpmnStage::L3_ESCROW_LOCK;
    return true;
}

inline bool CompleteScheduledTask(
    TemporalScheduleState& sched,
    uint16_t completed_task_id
) noexcept {
    // First prefer a slot that was already dispatched to the Founder
    for (auto& slot : sched.days) {
        if (!slot.completed && slot.dispatched_to_founder && slot.task_id == completed_task_id) {
            slot.completed = true;
            slot.bpmn_stage = BpmnStage::L3_SETTLED;
            return true;
        }
    }
    // Otherwise mark the earliest uncompleted slot matching completed_task_id
    for (auto& slot : sched.days) {
        if (!slot.completed && slot.task_id == completed_task_id) {
            slot.dispatched_to_founder = true;
            slot.completed = true;
            slot.bpmn_stage = BpmnStage::L3_SETTLED;
            return true;
        }
    }
    return false;
}

} // namespace oasis::orchestrator

namespace oasis {
    using oasis::orchestrator::AsyncNodeProxy;
    using oasis::orchestrator::CollectiveNetworkState;
    using oasis::orchestrator::CreateDefaultCollectiveNetwork;
    using oasis::orchestrator::CreateSoloAutarkicNetwork;
    using oasis::orchestrator::StepAsyncNodeProxies;
    using oasis::orchestrator::FulfillBpmnBountyForTask;
    using oasis::orchestrator::CrdtOpType;
    using oasis::orchestrator::ProxyPropertyId;
    using oasis::orchestrator::StateDeltaOp;
    using oasis::orchestrator::EncodeSignedDeltaPayload;
    using oasis::orchestrator::DecodeSignedDeltaPayload;
    using oasis::orchestrator::ApplyStateDeltaOpToProxy;
    using oasis::orchestrator::EmitProxyStateDeltaOps;
    using oasis::orchestrator::TrustGateEvaluationResult;
    using oasis::orchestrator::EvaluateTrustGateForBounty;
    using oasis::orchestrator::BpmnStage;
    using oasis::orchestrator::FormatBpmnStageBadge;
    using oasis::orchestrator::FormatIntentLifecycleBadge;
    using oasis::orchestrator::ScheduledWorkflowSlot;
    using oasis::orchestrator::TemporalScheduleState;
    using oasis::orchestrator::CreateDefaultTemporalSchedule;
    using oasis::orchestrator::ComputeSimDayFromTick;
    using oasis::orchestrator::LockScheduleL5Gates;
    using oasis::orchestrator::StepTemporalSchedule;
    using oasis::orchestrator::UpdateScheduleSlotTask;
    using oasis::orchestrator::CompleteScheduledTask;
} // namespace oasis
