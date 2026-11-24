#pragma once

#include <array>
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <type_traits>

#ifndef __EMSCRIPTEN__
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#endif

namespace oasis::uhai {

// Telemetry Sample Quality Flags (Story 7.4 Hardware-in-the-Loop Isolation + Sprint 23 S23-UHAI-QF-02)
namespace QualityFlags {
    constexpr uint8_t QUALITY_SIMULATED         = 0x01; // Emitted by external SITL (e.g. Oasis)
    constexpr uint8_t QUALITY_HARDWARE_ROOT     = 0x02; // Hardware secure element (ATECC608A) verified
    constexpr uint8_t QUALITY_SCAVENGED_L7_SHIM = 0x04; // Stage I: Unverified L7 cloud-bridged/clamp shim
    constexpr uint8_t QUALITY_RETROFIT_HYBRID   = 0x08; // Stage II: Open ESP32/RISC-V local retrofit telemetry
    constexpr uint8_t QUALITY_OUT_OF_BOUNDS     = 0x10; // Physical transducer limits breached
    constexpr uint8_t QUALITY_SPOOF_SUSPECT     = 0x20; // Flagged by spatial/thermodynamic cross-check
}
constexpr uint8_t QUALITY_SIMULATED         = QualityFlags::QUALITY_SIMULATED;
constexpr uint8_t QUALITY_HARDWARE_ROOT     = QualityFlags::QUALITY_HARDWARE_ROOT;
constexpr uint8_t QUALITY_SCAVENGED_L7_SHIM = QualityFlags::QUALITY_SCAVENGED_L7_SHIM;
constexpr uint8_t QUALITY_RETROFIT_HYBRID   = QualityFlags::QUALITY_RETROFIT_HYBRID;
constexpr uint8_t QUALITY_OUT_OF_BOUNDS     = QualityFlags::QUALITY_OUT_OF_BOUNDS;
constexpr uint8_t QUALITY_SPOOF_SUSPECT     = QualityFlags::QUALITY_SPOOF_SUSPECT;

constexpr size_t CACHE_LINE_SIZE = 64;
constexpr size_t RING_CAPACITY = 1024; // Power of 2
constexpr uint32_t UHAI_MAGIC = 0x55484149; // "UHAI" (0x55484149)
constexpr uint32_t UHAI_VERSION = 2;
constexpr const char* DEFAULT_SHM_NAME = "/uhai_telemetry";
constexpr const char* DEFAULT_GATEWAY_SHM_NAME = "/uhai_telemetry_gateway";

#pragma pack(push, 8)
struct alignas(8) TelemetrySample {
    uint64_t frame_count{0};        // Monotonic engine simulation/render frame count (8 bytes)
    uint64_t timestamp_ns{0};       // Nanosecond timestamp (HLC or steady_clock) (8 bytes)
    union {
        int64_t sample_rate_mhz{0}; // Canonical mHz sample/frame rate (60 Hz = 60,000 mHz) (8 bytes)
        int64_t fps_milli;          // mHz alias (8 bytes)
    };
    union {
        int64_t homeostatic_strain_bp{0}; // Canonical homeostatic strain [0..10,000 bp] (8 bytes)
        int64_t founder_stress_bp;        // Basis-points alias [0..10,000 bp] (8 bytes)
    };
    uint32_t memory_slot_count{0};  // Founder episodic memory ring buffer count (4 bytes)
    uint8_t  biome_id{0};           // Active legacy biome: 0=Suburban, 1=Urban, 2=Permaculture (1 byte)
    union {
        uint8_t quality_flags{0};   // Bitfield flags (legacy/plural name)
        uint8_t quality_flag;       // Singular name (Story 7.4)
    };
    uint16_t reserved{0};           // Struct padding for strict 8-byte alignment (2 bytes)
};
#pragma pack(pop)
static_assert(sizeof(TelemetrySample) == 40, "TelemetrySample must be exactly 40 bytes.");

// Story 5.5: Upward Compilation Loop Intent Data Structures (Anti-Bleed Invariant 4)
enum class IntentType : uint16_t {
    UNKNOWN             = 0,
    SPATIAL_AFFORDANCE  = 1, // Cadastral blueprint placement / chore affordance
    POLICY_REFINEMENT   = 2, // In silico verified policy export (Story 5.5)
    WORK_TOKEN_DISPATCH = 3, // Layer 4 BPMN VM work token
    RESOURCE_REBALANCE  = 4  // Microgrid/cistern dispatch rebalance
};

#pragma pack(push, 8)
struct alignas(8) SpatialIntentPayload {
    uint8_t  intent_cid[32]{};        // SHA256 / CID digest of JSON-LD schema or treaty specification (32 bytes)
    uint8_t  author_did[32]{};        // Opaque 32-byte founder DID handle (Anti-Bleed Inv 2) (32 bytes)
    uint64_t timestamp_ns{0};         // Nanosecond epoch timestamp (8 bytes)
    uint16_t intent_type{0};          // IntentType enum (2 bytes)
    uint8_t  quality_flag{0x01};      // QUALITY_SIMULATED (0x01) or QUALITY_HARDWARE_ROOT (0x02) (1 byte)
    uint8_t  status{0};               // Lifecycle status: 0=Draft, 1=Validated, 2=Compiled (1 byte)
    uint32_t payload_bytes{0};        // Byte length of inline JSON-LD payload (4 bytes)
    int64_t  spatial_origin_mm[3]{};  // 3D origin in millimeters (1 voxel = 1,000 mm) (24 bytes)
    int64_t  spatial_extents_mm[3]{}; // Bounding box extents in millimeters (1 voxel = 1,000 mm) (24 bytes)
    char     schema_uri[32]{};        // JSON-LD schema or target URI (32 bytes)
    char     payload_jsonld[128]{};   // Compact canonical JSON-LD intent payload (128 bytes)
};
#pragma pack(pop)
static_assert(sizeof(SpatialIntentPayload) == 288, "SpatialIntentPayload must be exactly 288 bytes.");

struct alignas(CACHE_LINE_SIZE) SpatialIntentSlot {
    SpatialIntentPayload intent;
    uint8_t pad[32]{}; // Pads 288 bytes to 320 bytes (5 CPU cache lines)
};
static_assert(sizeof(SpatialIntentSlot) == 320, "SpatialIntentSlot must occupy 5 cache lines (320 bytes).");
static_assert(std::is_standard_layout_v<SpatialIntentSlot>, "SpatialIntentSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<SpatialIntentSlot>, "SpatialIntentSlot must be trivially copyable.");

// Story 8.3: Interactive Spatial Affordance & Chore Designator Action Types
enum class DesignatorActionType : uint16_t {
    NONE                      = 0,
    DIG_SWALE                 = 1,
    PLANT_COVER_CROP          = 2,
    DESIGNATE_HAUL_ZONE       = 3,
    BUILD_WALL_COB            = 4,
    BUILD_WALL_URBANITE       = 5,
    INSTALL_DOOR_TIMBER       = 6,
    BUILD_ROOF                = 7,
    BUILD_HEARTH              = 8,
    INSTALL_INVERTER          = 9,
    ERECT_SOLAR               = 10,
    HAUL_TO_STORAGE           = 11,
    DESIGNATE_SLEEP_ZONE      = 12,
    DESIGNATE_RECREATION_ZONE = 13,
    CANCEL_DESIGNATION        = 14
};

// SS-EP6-006: Sovereign Stack Layer 6 Gateway Security Configuration (TLS 1.3 / Port 8443 / VLAN 30)
#pragma pack(push, 8)
struct alignas(8) GatewaySecurityConfig {
    uint16_t port{8443};             // Local Mesh HTTPS/WSS port (8443)
    uint16_t vlan_id{30};            // Sovereign Civic Boundary VLAN (VLAN 30)
    bool     tls_1_3_enforced{true}; // Strict TLS 1.3 enforcement
    bool     did_auth_required{true};// Ed25519 / WebCrypto DID authentication required
    uint8_t  reserved[2]{0};         // Explicit padding to 8 bytes (-Wpadded clean)
};
#pragma pack(pop)
static_assert(sizeof(GatewaySecurityConfig) == 8, "GatewaySecurityConfig must be exactly 8 bytes.");
static_assert(alignof(GatewaySecurityConfig) == 8, "GatewaySecurityConfig must align to 8 bytes.");
static_assert(std::is_standard_layout_v<GatewaySecurityConfig>, "GatewaySecurityConfig must be standard layout.");
static_assert(std::is_trivially_copyable_v<GatewaySecurityConfig>, "GatewaySecurityConfig must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) TelemetrySlot {
    TelemetrySample sample;
    uint8_t pad[24]{}; // Pads 40 bytes to 64 bytes (1 CPU cache line)
};
static_assert(sizeof(TelemetrySlot) == 64, "TelemetrySlot must be exactly 64 bytes.");

// Dual Sprint 9: Temporal Flow Contracts (Story 2.4, Anti-Bleed Invariant 3)
enum class FlowResourceType : uint16_t {
    UNKNOWN        = 0,
    ELECTRICITY    = 1, // uJ per tick (1 kWh = 3,600,000,000,000 uJ)
    WATER          = 2, // mL per tick (1 L = 1,000 mL)
    CALORIES       = 3, // uJ per tick (1 kcal = 4,184,000,000 uJ)
    DATA_BANDWIDTH = 4  // Routing exergy (uJ per tick)
};

enum class FlowContractStatus : uint8_t {
    ACTIVE     = 0, // Contract is active / fulfilling
    TERMINATED = 1, // Revoked / cancelled early by sender
    COMPLETED  = 2  // Completed at end_logical_tick
};

#pragma pack(push, 8)
struct alignas(8) FlowContract {
    uint64_t contract_id{0};          // 8 bytes
    uint64_t sender_node_id{0};       // 8 bytes
    uint64_t consumer_node_id{0};     // 8 bytes
    uint64_t start_logical_tick{0};   // 8 bytes
    uint64_t end_logical_tick{0};     // 8 bytes
    union {
        int64_t rate_uj_per_tick{0};  // 8 bytes (Canonical microjoules per tick)
        int64_t rate_si_per_tick;     // 8 bytes (Unit-aware canonical SI: uJ or mL per tick)
    };
    uint16_t resource_type{0};        // 2 bytes
    uint8_t  status{0};               // 1 byte
    uint8_t  quality_flags{0x01};     // 1 byte (0x01 = QUALITY_SIMULATED)
    uint32_t reserved{0};             // 4 bytes
    uint8_t  auth_signature[8]{0};    // 8 bytes
};
#pragma pack(pop)
static_assert(sizeof(FlowContract) == 64, "FlowContract must be exactly 64 bytes.");

struct alignas(CACHE_LINE_SIZE) FlowContractSlot {
    FlowContract contract;
};
static_assert(sizeof(FlowContractSlot) == 64, "FlowContractSlot must be exactly 64 bytes.");

// ============================================================================
// Dual Sprint 10: Sovereign Stack Layer 4/5 Companion Telemetry & Governance
// ============================================================================

enum class YieldReason : uint8_t {
    HUMAN_TASK_GATE_COMPLETION     = 0x01,
    RESOURCE_DEFICIT_CURTAILMENT   = 0x02,
    UNRESOLVABLE_MORAL_CONFLICT    = 0x03,
    TREATY_BREACH_EXCEPTION        = 0x04,
    SUBSTRATE_DRIFT_ADAPTER_REQUIRED = 0x05,
    TRUE_CONSTRAINT_HARD_BLOCK     = 0x06,
    ENVELOPE_LEASE_CONTENTION      = 0x07,
    SCAVENGED_L7_BLIND_HARDBLOCK   = 0x08
};

enum class ApprovalStatus : uint8_t {
    PENDING_REVIEW       = 0x00,
    RATIFIED_APPROVED    = 0x01,
    REJECTED_COMPENSATED = 0x02,
    ESCALATED_ASSEMBLY   = 0x03
};

#pragma pack(push, 8)
struct alignas(8) L4ExecutionTelemetry {
    uint64_t tick_count{0};                  // Monotonic 10 Hz execution VM tick
    uint64_t timestamp_ns{0};                // Nanosecond timestamp of sample
    uint64_t instruction_fuel_remaining{0};  // Wasmtime instruction fuel remaining
    uint64_t instruction_fuel_budget{0};     // Instruction fuel allocated per tick
    uint64_t memory_fuel_bytes_used{0};      // Linear memory bytes committed
    uint64_t memory_fuel_bytes_limit{0};     // Max linear memory budget
    uint32_t active_workflow_count{0};       // Active BPMN 2.0 DAG instances
    uint32_t active_token_count{0};          // Executing Wasmtime tokens across DAGs
    uint32_t queue_depth[5]{0};              // 5-Tier Priority Queue load (Tier 1..5)
    uint32_t queue_dropped[5]{0};            // 5-Tier Priority Queue dropped/shed count
    uint32_t vm_tick_rate_mhz{10000u};       // Nominal VM tick rate in mHz (10 Hz = 10,000 mHz)
    uint8_t  shedding_active{0};             // 1 if load shedding is engaged
    uint8_t  sandbox_flags{0x01};            // 0x01 = Sandboxed, 0x02 = Deterministic
    uint16_t reserved{0};                    // 8-byte alignment padding
};
#pragma pack(pop)
static_assert(sizeof(L4ExecutionTelemetry) == 104, "L4ExecutionTelemetry must be exactly 104 bytes.");
static_assert(alignof(L4ExecutionTelemetry) == 8, "L4ExecutionTelemetry must align to 8 bytes.");
static_assert(std::is_standard_layout_v<L4ExecutionTelemetry>, "L4ExecutionTelemetry must be standard layout.");
static_assert(std::is_trivially_copyable_v<L4ExecutionTelemetry>, "L4ExecutionTelemetry must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) L4WorkflowSlot {
    L4ExecutionTelemetry telemetry;
    uint8_t pad[24]; // 104 + 24 = 128 bytes (2 cache lines)
};
static_assert(sizeof(L4WorkflowSlot) == 128, "L4WorkflowSlot must occupy exactly 2 cache lines (128 bytes).");
static_assert(std::is_standard_layout_v<L4WorkflowSlot>, "L4WorkflowSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<L4WorkflowSlot>, "L4WorkflowSlot must be trivially copyable.");

#pragma pack(push, 8)
struct alignas(8) ClaimHandle {
    uint8_t  prf_tag[16]{0};      // Pseudorandom cryptographic claim handle tag (zero plaintext DID!)
    uint32_t capability_mask{0};  // Authorized Layer 4/2 hardware capability bitmask
    uint32_t expiry_tick{0};      // Monotonic expiration tick
};
#pragma pack(pop)
static_assert(sizeof(ClaimHandle) == 24, "ClaimHandle must be exactly 24 bytes.");
static_assert(alignof(ClaimHandle) == 8, "ClaimHandle must align to 8 bytes.");
static_assert(std::is_standard_layout_v<ClaimHandle>, "ClaimHandle must be standard layout.");
static_assert(std::is_trivially_copyable_v<ClaimHandle>, "ClaimHandle must be trivially copyable.");

namespace detail {

[[nodiscard]] constexpr uint64_t MixSeedBytesU64(std::string_view seed, uint64_t lane) noexcept {
    uint64_t h = 0xCBF29CE484222325ULL ^ (lane * 0x9E3779B97F4A7C15ULL);
    for (unsigned char c : seed) {
        h ^= static_cast<uint64_t>(c);
        h *= 0x100000001B3ULL;
    }
    h ^= (h >> 30U);
    h *= 0xBF58476D1CE4E5B9ULL;
    h ^= (h >> 27U);
    h *= 0x94D049BB133111EBULL;
    h ^= (h >> 31U);
    return h;
}

} // namespace detail

[[nodiscard]] constexpr std::array<uint8_t, 32> MakeAnonymousLeaseCid(std::string_view seed) noexcept {
    std::array<uint8_t, 32> cid{};
    for (uint64_t lane = 0ULL; lane < 4ULL; ++lane) {
        const uint64_t v = detail::MixSeedBytesU64(seed, lane + 1ULL);
        for (uint64_t b = 0ULL; b < 8ULL; ++b) {
            cid[static_cast<size_t>(lane * 8ULL + b)] =
                static_cast<uint8_t>((v >> ((7ULL - b) * 8ULL)) & 0xFFULL);
        }
    }
    return cid;
}

[[nodiscard]] constexpr ClaimHandle MakeClaimHandle(
    std::string_view seed,
    uint32_t capability_mask = 0x01U,
    uint32_t expiry_tick = 864000U) noexcept {
    ClaimHandle handle{};
    for (uint64_t lane = 0ULL; lane < 2ULL; ++lane) {
        const uint64_t v = detail::MixSeedBytesU64(seed, lane + 0x101ULL);
        for (uint64_t b = 0ULL; b < 8ULL; ++b) {
            handle.prf_tag[static_cast<size_t>(lane * 8ULL + b)] =
                static_cast<uint8_t>((v >> ((7ULL - b) * 8ULL)) & 0xFFULL);
        }
    }
    handle.capability_mask = capability_mask;
    handle.expiry_tick = expiry_tick;
    return handle;
}

[[nodiscard]] inline std::string FormatBytesHex(const uint8_t* bytes, size_t count) {
    static constexpr char kHex[] = "0123456789abcdef";
    std::string out(count * 2U, '0');
    for (size_t i = 0U; i < count; ++i) {
        const uint8_t b = (bytes != nullptr) ? bytes[i] : 0U;
        out[i * 2U] = kHex[(b >> 4U) & 0x0FU];
        out[i * 2U + 1U] = kHex[b & 0x0FU];
    }
    return out;
}

template <size_t N>
[[nodiscard]] inline std::string FormatBytesHex(const std::array<uint8_t, N>& arr) {
    return FormatBytesHex(arr.data(), arr.size());
}

#pragma pack(push, 8)
struct alignas(8) UpwardYieldPacket {
    uint64_t yield_id{0};                  // Monotonic yield identifier
    uint64_t workflow_token_id{0};         // BPMN execution token ID in col-execd
    uint64_t timestamp_hlc{0};             // Hybrid Logical Clock of yield event
    YieldReason reason{YieldReason::HUMAN_TASK_GATE_COMPLETION}; // Reason for upward yield
    uint8_t priority_tier{1};              // 1 to 5
    uint8_t reserved[6]{0};                // Alignment padding
    char task_gate_id[64]{0};              // BPMN activity ID (e.g. "Gate_Quality_Inspect")
    uint8_t anonymous_lease_cid[32]{0};    // @96: Blinded content-addressed L6/L4 lease CID
    ClaimHandle claim_handle{};            // @128: 24B zero-DID PRF capability claim handle
    uint8_t reserved_handle[8]{0};         // @152: Alignment padding to offset 160
    int64_t saved_exergy_uj{0};            // @160: Escrow amount strictly in microjoules (1 MJ = 10^12 uJ)
    char description[256]{0};              // @168: Human-readable task description
    uint8_t sha256_spec_digest[32]{0};     // @424: Hash of task specification
};
#pragma pack(pop)
static_assert(sizeof(UpwardYieldPacket) == 456, "UpwardYieldPacket must be exactly 456 bytes.");
static_assert(alignof(UpwardYieldPacket) == 8, "UpwardYieldPacket must align to 8 bytes.");
static_assert(offsetof(UpwardYieldPacket, anonymous_lease_cid) == 96, "anonymous_lease_cid offset must be 96.");
static_assert(offsetof(UpwardYieldPacket, claim_handle) == 128, "claim_handle offset must be 128.");
static_assert(offsetof(UpwardYieldPacket, reserved_handle) == 152, "reserved_handle offset must be 152.");
static_assert(offsetof(UpwardYieldPacket, saved_exergy_uj) == 160, "saved_exergy_uj offset must be 160.");
static_assert(offsetof(UpwardYieldPacket, description) == 168, "description offset must be 168.");
static_assert(offsetof(UpwardYieldPacket, sha256_spec_digest) == 424, "sha256_spec_digest offset must be 424.");
static_assert(std::is_standard_layout_v<UpwardYieldPacket>, "UpwardYieldPacket must be standard layout.");
static_assert(std::is_trivially_copyable_v<UpwardYieldPacket>, "UpwardYieldPacket must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) UpwardYieldSlot {
    UpwardYieldPacket packet;
    uint8_t pad[56]; // 456 + 56 = 512 bytes (8 cache lines)
};
static_assert(sizeof(UpwardYieldSlot) == 512, "UpwardYieldSlot must occupy exactly 8 cache lines (512 bytes).");
static_assert(std::is_standard_layout_v<UpwardYieldSlot>, "UpwardYieldSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<UpwardYieldSlot>, "UpwardYieldSlot must be trivially copyable.");

#pragma pack(push, 8)
struct alignas(8) GovernanceResolutionPacket {
    uint64_t yield_id{0};                  // Matching yield identifier
    uint64_t resolution_hlc{0};            // Timestamp of resolution
    ApprovalStatus status{ApprovalStatus::PENDING_REVIEW}; // RATIFIED_APPROVED or REJECTED
    uint8_t trust_ring{0};                 // R0 through R6
    uint8_t reserved[6]{0};                // Alignment padding
    char steward_approver_did[64]{0};      // DID of approving steward
    uint8_t ed25519_signature[64]{0};      // Web Crypto / ATECC608A signature
    int64_t released_escrow_mj{0};         // Exergy credit amount released from escrow
    char resolution_rationale[256]{0};     // Deliberative justification
};
#pragma pack(pop)
static_assert(sizeof(GovernanceResolutionPacket) == 416, "GovernanceResolutionPacket must be exactly 416 bytes.");
static_assert(alignof(GovernanceResolutionPacket) == 8, "GovernanceResolutionPacket must align to 8 bytes.");
static_assert(std::is_standard_layout_v<GovernanceResolutionPacket>, "GovernanceResolutionPacket must be standard layout.");
static_assert(std::is_trivially_copyable_v<GovernanceResolutionPacket>, "GovernanceResolutionPacket must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) GovernanceResolutionSlot {
    GovernanceResolutionPacket packet;
    uint8_t pad[32]; // 416 + 32 = 448 bytes (7 cache lines)
};
static_assert(sizeof(GovernanceResolutionSlot) == 448, "GovernanceResolutionSlot must occupy exactly 7 cache lines (448 bytes).");
static_assert(std::is_standard_layout_v<GovernanceResolutionSlot>, "GovernanceResolutionSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<GovernanceResolutionSlot>, "GovernanceResolutionSlot must be trivially copyable.");

#pragma pack(push, 8)
struct alignas(8) L5GovernanceTelemetry {
    uint64_t timestamp_ns{0};                // Nanosecond timestamp of sample
    uint32_t pending_approval_count{0};      // Pending upward-yielded task gates
    uint32_t active_treaty_count{0};         // Active Ricardian treaties in deliberation
    uint32_t ratified_treaty_count{0};       // Ratified treaties in effect
    uint32_t active_referendum_count{0};     // Open assembly ballots / referendums
    int64_t  bilateral_credit_limit_mj{0};   // Upper bound on bilateral mutual credit channel
    int64_t  net_credit_balance_mj{0};       // Live mutual credit net balance
    int64_t  escrow_locked_mj{0};            // Exergy credits held in active escrows
    uint8_t  steward_trust_ring{0};          // Node steward trust ring tier (R0..R6)
    uint8_t  governance_flags{0x01};         // 0x01 = Bicameral Quorum Met
    uint8_t  reserved[14]{0};                // Struct padding to 64 bytes
};
#pragma pack(pop)
static_assert(sizeof(L5GovernanceTelemetry) == 64, "L5GovernanceTelemetry must be exactly 64 bytes.");
static_assert(alignof(L5GovernanceTelemetry) == 8, "L5GovernanceTelemetry must align to 8 bytes.");
static_assert(std::is_standard_layout_v<L5GovernanceTelemetry>, "L5GovernanceTelemetry must be standard layout.");
static_assert(std::is_trivially_copyable_v<L5GovernanceTelemetry>, "L5GovernanceTelemetry must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) L5GovernanceSlot {
    L5GovernanceTelemetry telemetry;
};
static_assert(sizeof(L5GovernanceSlot) == 64, "L5GovernanceSlot must be exactly 64 bytes.");
static_assert(std::is_standard_layout_v<L5GovernanceSlot>, "L5GovernanceSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<L5GovernanceSlot>, "L5GovernanceSlot must be trivially copyable.");

#pragma pack(push, 8)
struct alignas(8) TreatyRatificationPayload {
    char treaty_cid[65]{0};             // SHA-256 hex string (64 chars + null)
    uint8_t trust_ring_scope{0};        // Maximum ring boundary (e.g. R3)
    uint8_t bicameral_tier{0};          // 1 = Core (80%), 2 = Meta (66%), 3 = Ordinary (50%)
    uint8_t reserved_byte{0};           // Natural alignment padding to offset 68
    uint32_t cooloff_seconds_remaining{0};// Mandatory cooloff countdown (offset 68..71)
    int64_t bilateral_credit_limit_mj{0}; // Credit channel bound (+/- C) (offset 72..79)
    char counterparty_node_did[64]{0};  // Peered Node DID (offset 80..143)
    uint8_t initiator_signature[64]{0}; // Ed25519 signature of initiating steward (offset 144..207)
    uint8_t peer_signature[64]{0};      // Ed25519 signature of counterparty steward (offset 208..271)
    uint8_t tail_padding[8]{0};         // 8-byte tail alignment padding (offset 272..279)
};
#pragma pack(pop)
static_assert(sizeof(TreatyRatificationPayload) == 280, "TreatyRatificationPayload must be exactly 280 bytes.");
static_assert(alignof(TreatyRatificationPayload) == 8, "TreatyRatificationPayload must align to 8 bytes.");
static_assert(std::is_standard_layout_v<TreatyRatificationPayload>, "TreatyRatificationPayload must be standard layout.");
static_assert(std::is_trivially_copyable_v<TreatyRatificationPayload>, "TreatyRatificationPayload must be trivially copyable.");

// ============================================================================
// Dual Sprint 12: Layer 7 Demographic Shock & Legacy Migration Wave (SS-EP7-007)
// ============================================================================

enum class MigrationTriggerReason : uint8_t {
    FIAT_INFLATION = 1,
    GRID_BLACKOUT  = 2,
    CLIMATE_SHOCK  = 3
};

#pragma pack(push, 8)
struct alignas(8) MigrationWaveArrivalEvent {
    uint64_t timestamp_hlc{0};                        // 8B (0..7): HLC timestamp of wave arrival
    int64_t  caloric_deficit_uj{2'510'400'000'000LL}; // 8B (8..15): Immediate per-capita caloric need in uJ (600 kcal * 4,184,000,000)
    uint32_t wave_id{0};                              // 4B (16..19): Monotonic wave sequence identifier
    uint32_t deterministic_seed{0};                   // 4B (20..23): PRNG sub-seed for reproducible cohort traits
    uint32_t legacy_distress_bp{0};                   // 4B (24..27): Macro distress scalar [0..10,000 bp]
    uint32_t initial_stress_mean_bp{6500u};           // 4B (28..31): Baseline cohort stress scalar [5,000..8,500 bp]
    uint16_t cohort_size{1};                          // 2B (32..33): Number of arriving migrants (1..12)
    uint8_t  initial_trust_ring{6};                   // 1B (34): Defaults to 6 (Ring R6: Unverified Migrant)
    uint8_t  trigger_reason_code{1};                  // 1B (35): 1=FiatInflation, 2=GridBlackout, 3=ClimateShock
    uint32_t reserved{0};                             // 4B (36..39): 8-byte alignment tail padding
};
#pragma pack(pop)
static_assert(sizeof(MigrationWaveArrivalEvent) == 40, "MigrationWaveArrivalEvent must be exactly 40 bytes.");
static_assert(alignof(MigrationWaveArrivalEvent) == 8, "MigrationWaveArrivalEvent must align to 8 bytes.");
static_assert(std::is_standard_layout_v<MigrationWaveArrivalEvent>, "MigrationWaveArrivalEvent must be standard layout.");
static_assert(std::is_trivially_copyable_v<MigrationWaveArrivalEvent>, "MigrationWaveArrivalEvent must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) MigrationWaveSlot {
    MigrationWaveArrivalEvent event{};
    uint8_t pad[24]{}; // 24B explicit cache-line padding -> 64 bytes
};
static_assert(sizeof(MigrationWaveSlot) == 64, "MigrationWaveSlot must occupy 1 cache line (64 bytes).");
static_assert(std::is_standard_layout_v<MigrationWaveSlot>, "MigrationWaveSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<MigrationWaveSlot>, "MigrationWaveSlot must be trivially copyable.");

// ============================================================================
// Dual Sprint 13: Progressive Trust Ring (R6 -> R3 -> R1) Assimilation (SS-EP5-007)
// ============================================================================

enum class TrustRingTier : uint8_t {
    RING_R1_VOUCHED_STEWARD       = 1,
    RING_R3_PROBATIONARY_RESIDENT = 3,
    RING_R6_UNVERIFIED_MIGRANT    = 6
};

#pragma pack(push, 8)
struct alignas(8) TrustRingPromotionEvent {
    uint64_t timestamp_hlc{0};                // Offset 0 (8B)
    uint64_t migrant_did_hash{0};             // Offset 8 (8B)
    int64_t  verified_sweat_equity_uj{0};     // Offset 16 (8B: 1 MJ = 10^12 uJ)
    uint16_t sheltered_days{0};               // Offset 24 (2B)
    uint8_t  from_ring{6};                    // Offset 26 (1B: e.g. 6 or 3)
    uint8_t  to_ring{6};                      // Offset 27 (1B: e.g. 3 or 1)
    uint8_t  frost_quorum_signers{0};         // Offset 28 (1B: >=2 for R3->R1)
    uint8_t  quality_flag{QUALITY_SIMULATED}; // Offset 29 (1B: 0x01)
    uint8_t  regression_frozen{0};            // Offset 30 (1B)
    uint8_t  has_bt_survival_floor{1};        // Offset 31 (1B: always 1)
    uint64_t reserved_pad{0};                 // Offset 32 (8B -> 40B total)
};
#pragma pack(pop)
static_assert(sizeof(TrustRingPromotionEvent) == 40, "TrustRingPromotionEvent must be 40 bytes.");
static_assert(alignof(TrustRingPromotionEvent) == 8, "TrustRingPromotionEvent must be 8-byte aligned.");
static_assert(std::is_standard_layout_v<TrustRingPromotionEvent>, "TrustRingPromotionEvent must be standard layout.");
static_assert(std::is_trivially_copyable_v<TrustRingPromotionEvent>, "TrustRingPromotionEvent must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) TrustRingPromotionSlot {
    TrustRingPromotionEvent promotion{};
    uint8_t pad[24]{};
};
static_assert(sizeof(TrustRingPromotionSlot) == 64, "TrustRingPromotionSlot must occupy 1 cache line (64 bytes).");
static_assert(std::is_standard_layout_v<TrustRingPromotionSlot>, "TrustRingPromotionSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<TrustRingPromotionSlot>, "TrustRingPromotionSlot must be trivially copyable.");

// Sprint 23 (S23-UHAI-QF-02): Additive Fixed-Point SI ActuatorCommand (80B <= 96B) & 128B ActuatorSlot
#pragma pack(push, 8)
struct alignas(8) ActuatorCommand {
    uint64_t command_id{0};             // Offset 0  (8B): Monotonic L4 actuation command ID
    uint64_t workflow_token_id{0};      // Offset 8  (8B): Originating BPMN execution token ID
    uint64_t timestamp_hlc{0};          // Offset 16 (8B): HLC issuance timestamp
    uint32_t target_actuator_id{0};     // Offset 24 (4B): Canonical physical actuator registry ID
    uint16_t action_code{0};            // Offset 28 (2B): Bounded action enum / command opcode
    uint8_t  quality_flag{QualityFlags::QUALITY_HARDWARE_ROOT}; // Offset 30 (1B): Airgap flag (0x02 req for L1 HAL)
    uint8_t  reserved_flags{0};         // Offset 31 (1B): Explicit alignment padding
    int64_t  target_value_si{0};        // Offset 32 (8B): Canonical fixed-point SI target (mK, uJ, ml, bp)
    int64_t  slew_rate_si_per_sec{0};   // Offset 40 (8B): Canonical slew rate clamp (SI units/s)
    uint8_t  ed25519_sig_prefix[32]{0}; // Offset 48 (32B): Execution authority Ed25519 signature digest/prefix
};
#pragma pack(pop)
static_assert(sizeof(ActuatorCommand) == 80, "ActuatorCommand must be 80 bytes (<= 96B canonical max).");
static_assert(sizeof(ActuatorCommand) <= 96, "ActuatorCommand must fit inside 96B bound.");
static_assert(alignof(ActuatorCommand) == 8, "ActuatorCommand must align to 8 bytes.");
static_assert(std::is_standard_layout_v<ActuatorCommand>, "ActuatorCommand must be standard layout.");
static_assert(std::is_trivially_copyable_v<ActuatorCommand>, "ActuatorCommand must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) ActuatorSlot {
    ActuatorCommand command{};
    uint8_t pad[48]{}; // Pads 80 bytes to 128 bytes (2 CPU cache lines)
};
static_assert(sizeof(ActuatorSlot) == 128, "ActuatorSlot must occupy exactly 2 cache lines (128 bytes).");
static_assert(alignof(ActuatorSlot) == 64, "ActuatorSlot must align to 64 bytes.");
static_assert(std::is_standard_layout_v<ActuatorSlot>, "ActuatorSlot must be standard layout.");
static_assert(std::is_trivially_copyable_v<ActuatorSlot>, "ActuatorSlot must be trivially copyable.");

struct alignas(CACHE_LINE_SIZE) SharedRingHeader {
    // Cache Line 0 (offset 0..63): Producer write state & overrun accounting
    alignas(CACHE_LINE_SIZE) std::atomic<uint64_t> write_index{0};
    std::atomic<uint64_t> dropped_frames{0}; // Atomic counter for overrun telemetry drops
    uint8_t pad0[48];

    // Cache Line 1 (offset 64..127): Consumer read state
    alignas(CACHE_LINE_SIZE) std::atomic<uint64_t> read_index{0};
    uint8_t pad1[56];

    // Cache Line 2 (offset 128..191): Static read-only configuration
    alignas(CACHE_LINE_SIZE) uint32_t capacity{RING_CAPACITY};
    uint32_t element_size{sizeof(TelemetrySlot)};
    uint32_t magic_signature{UHAI_MAGIC}; // "UHAI"
    uint32_t version{UHAI_VERSION};
    uint8_t pad2[48];
};
static_assert(sizeof(SharedRingHeader) == 192, "SharedRingHeader must occupy exactly 3 cache lines (192 bytes).");

constexpr size_t TOTAL_SHM_SIZE = sizeof(SharedRingHeader) + RING_CAPACITY * sizeof(TelemetrySlot);
static_assert(TOTAL_SHM_SIZE == 65728, "Total UHAI shared memory size must be 65728 bytes.");

constexpr const char* DEFAULT_FLOW_SHM_NAME = "/uhai_flow";
constexpr size_t TOTAL_FLOW_SHM_SIZE = sizeof(SharedRingHeader) + RING_CAPACITY * sizeof(FlowContractSlot);
static_assert(TOTAL_FLOW_SHM_SIZE == 65728, "Total UHAI flow SHM size must be 65728 bytes.");

constexpr size_t TOTAL_GATEWAY_SHM_SIZE = sizeof(SharedRingHeader) + RING_CAPACITY * sizeof(TelemetrySlot);
static_assert(TOTAL_GATEWAY_SHM_SIZE == 65728, "Total UHAI gateway SHM size must be 65728 bytes.");

constexpr const char* DEFAULT_SPATIAL_INTENT_SHM_NAME = "/uhai_spatial_intent";
constexpr size_t TOTAL_SPATIAL_INTENT_SHM_SIZE = sizeof(SharedRingHeader) + RING_CAPACITY * sizeof(SpatialIntentSlot);
static_assert(TOTAL_SPATIAL_INTENT_SHM_SIZE == 327872, "Total UHAI spatial intent SHM size must be 327872 bytes.");

constexpr const char* DEFAULT_MIGRATION_WAVE_SHM_NAME = "/uhai_migration_waves";
constexpr size_t TOTAL_MIGRATION_WAVE_SHM_SIZE = sizeof(SharedRingHeader) + RING_CAPACITY * sizeof(MigrationWaveSlot);
static_assert(TOTAL_MIGRATION_WAVE_SHM_SIZE == 65728, "Total UHAI migration wave SHM size must be 65728 bytes.");

constexpr const char* DEFAULT_TRUST_PROMOTION_SHM_NAME = "/uhai_trust_promotions";
constexpr size_t TOTAL_TRUST_PROMOTION_SHM_SIZE = sizeof(SharedRingHeader) + RING_CAPACITY * sizeof(TrustRingPromotionSlot);
static_assert(TOTAL_TRUST_PROMOTION_SHM_SIZE == 65728, "Total UHAI trust promotion SHM size must be 65728 bytes.");

template <typename SlotT = TelemetrySlot, size_t Capacity = RING_CAPACITY>
class LockFreeSpscRing {
    static_assert((Capacity > 0) && ((Capacity & (Capacity - 1)) == 0),
                  "Capacity must be a power of 2 for bitwise masking");
public:
    explicit LockFreeSpscRing(void* raw_shm_ptr)
        : header_(reinterpret_cast<SharedRingHeader*>(raw_shm_ptr)),
          buffer_(reinterpret_cast<SlotT*>(static_cast<char*>(raw_shm_ptr) + sizeof(SharedRingHeader))) {}

    // Disable copy and assignment semantics
    LockFreeSpscRing(const LockFreeSpscRing&) = delete;
    LockFreeSpscRing& operator=(const LockFreeSpscRing&) = delete;
    LockFreeSpscRing(LockFreeSpscRing&&) = default;
    LockFreeSpscRing& operator=(LockFreeSpscRing&&) = default;

    template <typename ItemT>
    bool Push(const ItemT& item) {
        const uint64_t w = header_->write_index.load(std::memory_order_relaxed);
        const uint64_t r = header_->read_index.load(std::memory_order_acquire);
        if ((w - r) >= Capacity) {
            header_->dropped_frames.fetch_add(1, std::memory_order_relaxed);
            return false; // Buffer full; overrun recorded atomically
        }

        if constexpr (requires { buffer_[0].sample = item; }) {
            buffer_[w & (Capacity - 1)].sample = item;
        } else if constexpr (requires { buffer_[0].contract = item; }) {
            buffer_[w & (Capacity - 1)].contract = item;
        } else if constexpr (requires { buffer_[0].telemetry = item; }) {
            buffer_[w & (Capacity - 1)].telemetry = item;
        } else if constexpr (requires { buffer_[0].packet = item; }) {
            buffer_[w & (Capacity - 1)].packet = item;
        } else if constexpr (requires { buffer_[0].intent = item; }) {
            buffer_[w & (Capacity - 1)].intent = item;
        } else if constexpr (requires { buffer_[0].event = item; }) {
            buffer_[w & (Capacity - 1)].event = item;
        } else if constexpr (requires { buffer_[0].promotion = item; }) {
            buffer_[w & (Capacity - 1)].promotion = item;
        } else if constexpr (requires { buffer_[0].command = item; }) {
            buffer_[w & (Capacity - 1)].command = item;
        } else {
            buffer_[w & (Capacity - 1)] = item;
        }

        header_->write_index.store(w + 1, std::memory_order_release);
        return true;
    }

    template <typename ItemT>
    bool push(const ItemT& item) {
        return Push(item);
    }

    template <typename ItemT>
    bool Pop(ItemT& item) {
        const uint64_t r = header_->read_index.load(std::memory_order_relaxed);
        const uint64_t w = header_->write_index.load(std::memory_order_acquire);
        if (r == w) {
            return false; // Buffer empty; underrun handled gracefully
        }

        if constexpr (requires { item = buffer_[0].sample; }) {
            item = buffer_[r & (Capacity - 1)].sample;
        } else if constexpr (requires { item = buffer_[0].contract; }) {
            item = buffer_[r & (Capacity - 1)].contract;
        } else if constexpr (requires { item = buffer_[0].telemetry; }) {
            item = buffer_[r & (Capacity - 1)].telemetry;
        } else if constexpr (requires { item = buffer_[0].packet; }) {
            item = buffer_[r & (Capacity - 1)].packet;
        } else if constexpr (requires { item = buffer_[0].intent; }) {
            item = buffer_[r & (Capacity - 1)].intent;
        } else if constexpr (requires { item = buffer_[0].event; }) {
            item = buffer_[r & (Capacity - 1)].event;
        } else if constexpr (requires { item = buffer_[0].promotion; }) {
            item = buffer_[r & (Capacity - 1)].promotion;
        } else if constexpr (requires { item = buffer_[0].command; }) {
            item = buffer_[r & (Capacity - 1)].command;
        } else {
            item = buffer_[r & (Capacity - 1)];
        }

        header_->read_index.store(r + 1, std::memory_order_release);
        return true;
    }

    template <typename ItemT>
    bool pop(ItemT& item) {
        return Pop(item);
    }

    template <typename T = SlotT>
    requires requires(T s) { s.sample; }
    std::optional<TelemetrySample> Pop() {
        TelemetrySample s;
        if (Pop(s)) {
            return s;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.sample; }
    std::optional<TelemetrySample> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.contract; }
    std::optional<FlowContract> Pop() {
        FlowContract c;
        if (Pop(c)) {
            return c;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.contract; }
    std::optional<FlowContract> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.telemetry; }
    auto Pop() -> std::optional<decltype(std::declval<T>().telemetry)> {
        decltype(std::declval<T>().telemetry) t{};
        if (Pop(t)) {
            return t;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.telemetry; }
    auto pop() -> std::optional<decltype(std::declval<T>().telemetry)> {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.packet; }
    auto Pop() -> std::optional<decltype(std::declval<T>().packet)> {
        decltype(std::declval<T>().packet) p{};
        if (Pop(p)) {
            return p;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.packet; }
    auto pop() -> std::optional<decltype(std::declval<T>().packet)> {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.intent; }
    std::optional<SpatialIntentPayload> Pop() {
        SpatialIntentPayload i{};
        if (Pop(i)) {
            return i;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.intent; }
    std::optional<SpatialIntentPayload> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.event; }
    std::optional<MigrationWaveArrivalEvent> Pop() {
        MigrationWaveArrivalEvent e{};
        if (Pop(e)) {
            return e;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.event; }
    std::optional<MigrationWaveArrivalEvent> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.promotion; }
    std::optional<TrustRingPromotionEvent> Pop() {
        TrustRingPromotionEvent p{};
        if (Pop(p)) {
            return p;
        }
        return std::nullopt;
    }

    template <typename T = SlotT>
    requires requires(T s) { s.promotion; }
    std::optional<TrustRingPromotionEvent> pop() {
        return Pop();
    }

    [[nodiscard]] bool IsEmpty() const noexcept {
        return header_->read_index.load(std::memory_order_relaxed) ==
               header_->write_index.load(std::memory_order_relaxed);
    }

    [[nodiscard]] uint64_t Size() const noexcept {
        const uint64_t w = header_->write_index.load(std::memory_order_relaxed);
        const uint64_t r = header_->read_index.load(std::memory_order_relaxed);
        return (w >= r) ? (w - r) : 0;
    }

    [[nodiscard]] uint64_t DroppedCount() const noexcept {
        return header_->dropped_frames.load(std::memory_order_relaxed);
    }

    [[nodiscard]] SharedRingHeader* GetHeader() noexcept { return header_; }
    [[nodiscard]] const SharedRingHeader* GetHeader() const noexcept { return header_; }
    [[nodiscard]] SlotT* GetBuffer() noexcept { return buffer_; }
    [[nodiscard]] const SlotT* GetBuffer() const noexcept { return buffer_; }

private:
    SharedRingHeader* header_{nullptr};
    SlotT* buffer_{nullptr};
};

class UhaiTelemetryChannel {
public:
    enum class ChannelMode {
        Producer,
        Consumer,
        VirtualInMemory
    };

    explicit UhaiTelemetryChannel(ChannelMode mode = ChannelMode::Producer,
                                  const std::string& shm_name = DEFAULT_SHM_NAME)
        : mode_(mode), shm_name_(shm_name) {
        Initialize();
    }

    ~UhaiTelemetryChannel() {
        Close();
    }

    UhaiTelemetryChannel(const UhaiTelemetryChannel&) = delete;
    UhaiTelemetryChannel& operator=(const UhaiTelemetryChannel&) = delete;

    UhaiTelemetryChannel(UhaiTelemetryChannel&& other) noexcept
        : mode_(other.mode_),
          shm_name_(std::move(other.shm_name_)),
          raw_ptr_(other.raw_ptr_),
          shm_size_(other.shm_size_),
          fd_(other.fd_),
          is_posix_shm_(other.is_posix_shm_),
          ring_(std::move(other.ring_)) {
        other.raw_ptr_ = nullptr;
        other.shm_size_ = 0;
        other.fd_ = -1;
        other.is_posix_shm_ = false;
    }

    UhaiTelemetryChannel& operator=(UhaiTelemetryChannel&& other) noexcept {
        if (this != &other) {
            Close();
            mode_ = other.mode_;
            shm_name_ = std::move(other.shm_name_);
            raw_ptr_ = other.raw_ptr_;
            shm_size_ = other.shm_size_;
            fd_ = other.fd_;
            is_posix_shm_ = other.is_posix_shm_;
            ring_ = std::move(other.ring_);

            other.raw_ptr_ = nullptr;
            other.shm_size_ = 0;
            other.fd_ = -1;
            other.is_posix_shm_ = false;
        }
        return *this;
    }

    [[nodiscard]] bool IsValid() const noexcept {
        return raw_ptr_ != nullptr && ring_ != nullptr;
    }

    bool Push(const TelemetrySample& sample) {
        if (!IsValid()) return false;
        return ring_->Push(sample);
    }

    bool Pop(TelemetrySample& sample) {
        if (!IsValid()) return false;
        return ring_->Pop(sample);
    }

    [[nodiscard]] SharedRingHeader* GetHeader() noexcept {
        return ring_ ? ring_->GetHeader() : nullptr;
    }

    [[nodiscard]] const SharedRingHeader* GetHeader() const noexcept {
        return ring_ ? ring_->GetHeader() : nullptr;
    }

    [[nodiscard]] LockFreeSpscRing<TelemetrySlot, RING_CAPACITY>* GetRing() noexcept {
        return ring_.get();
    }

    void Close() {
#ifndef __EMSCRIPTEN__
        if (is_posix_shm_ && raw_ptr_) {
            ::munmap(raw_ptr_, shm_size_);
            raw_ptr_ = nullptr;
        }
        if (fd_ >= 0) {
            ::close(fd_);
            fd_ = -1;
        }
#endif
        if (!is_posix_shm_ && raw_ptr_) {
            std::free(raw_ptr_);
            raw_ptr_ = nullptr;
        }
        ring_.reset();
        shm_size_ = 0;
        is_posix_shm_ = false;
    }

    static bool Unlink(const std::string& shm_name = DEFAULT_SHM_NAME) {
#ifndef __EMSCRIPTEN__
        return (::shm_unlink(shm_name.c_str()) == 0);
#else
        (void)shm_name;
        return true;
#endif
    }

private:
    void Initialize() {
        shm_size_ = TOTAL_SHM_SIZE;

#ifndef __EMSCRIPTEN__
        if (mode_ != ChannelMode::VirtualInMemory) {
            int flags = (mode_ == ChannelMode::Producer) ? (O_CREAT | O_RDWR) : (O_CREAT | O_RDWR);
            fd_ = ::shm_open(shm_name_.c_str(), flags, 0666);
            if (fd_ >= 0) {
                // Ensure size on newly created shm
                struct stat sb;
                if (::fstat(fd_, &sb) == 0 && sb.st_size < static_cast<off_t>(shm_size_)) {
                    if (::ftruncate(fd_, static_cast<off_t>(shm_size_)) != 0) {
                        ::close(fd_);
                        fd_ = -1;
                    }
                }
            }

            if (fd_ >= 0) {
                void* ptr = ::mmap(nullptr, shm_size_, PROT_READ | PROT_WRITE, MAP_SHARED, fd_, 0);
                if (ptr != MAP_FAILED) {
                    raw_ptr_ = ptr;
                    is_posix_shm_ = true;

                    auto* hdr = reinterpret_cast<SharedRingHeader*>(raw_ptr_);
                    if (mode_ == ChannelMode::Producer) {
                        if (hdr->magic_signature != UHAI_MAGIC || hdr->version != UHAI_VERSION) {
                            hdr->write_index.store(0, std::memory_order_relaxed);
                            hdr->dropped_frames.store(0, std::memory_order_relaxed);
                            hdr->read_index.store(0, std::memory_order_relaxed);
                            hdr->capacity = RING_CAPACITY;
                            hdr->element_size = sizeof(TelemetrySlot);
                            hdr->magic_signature = UHAI_MAGIC;
                            hdr->version = UHAI_VERSION;
                        }
                    }
                    ring_ = std::make_unique<LockFreeSpscRing<TelemetrySlot, RING_CAPACITY>>(raw_ptr_);
                    return;
                } else {
                    ::close(fd_);
                    fd_ = -1;
                }
            }
        }
#endif

        // In-memory fallback (WASM or POSIX failure fallback)
        void* ptr = nullptr;
        if (posix_memalign(&ptr, CACHE_LINE_SIZE, shm_size_) == 0 && ptr != nullptr) {
            std::memset(ptr, 0, shm_size_);
            raw_ptr_ = ptr;
            is_posix_shm_ = false;

            auto* hdr = reinterpret_cast<SharedRingHeader*>(raw_ptr_);
            hdr->write_index.store(0, std::memory_order_relaxed);
            hdr->dropped_frames.store(0, std::memory_order_relaxed);
            hdr->read_index.store(0, std::memory_order_relaxed);
            hdr->capacity = RING_CAPACITY;
            hdr->element_size = sizeof(TelemetrySlot);
            hdr->magic_signature = UHAI_MAGIC;
            hdr->version = UHAI_VERSION;

            ring_ = std::make_unique<LockFreeSpscRing<TelemetrySlot, RING_CAPACITY>>(raw_ptr_);
        }
    }

    ChannelMode mode_{ChannelMode::Producer};
    [[maybe_unused]] uint32_t pad_mode_{0};
    std::string shm_name_{DEFAULT_SHM_NAME};
    void* raw_ptr_{nullptr};
    size_t shm_size_{0};
    int fd_{-1};
    bool is_posix_shm_{false};
    [[maybe_unused]] uint8_t pad_tail_[3]{0};
    std::unique_ptr<LockFreeSpscRing<TelemetrySlot, RING_CAPACITY>> ring_{nullptr};
};

template <typename SlotT = FlowContractSlot, size_t Capacity = RING_CAPACITY>
class UhaiChannel {
public:
    enum class ChannelMode {
        Producer,
        Consumer,
        VirtualInMemory
    };

    static const char* DefaultShmName() {
        if constexpr (std::is_same_v<SlotT, TelemetrySlot>) {
            return DEFAULT_SHM_NAME;
        } else if constexpr (std::is_same_v<SlotT, SpatialIntentSlot>) {
            return "/uhai_spatial_intent";
        } else if constexpr (std::is_same_v<SlotT, L4WorkflowSlot>) {
            return "/uhai_l4_execution";
        } else if constexpr (std::is_same_v<SlotT, L5GovernanceSlot>) {
            return "/uhai_l5_governance";
        } else if constexpr (std::is_same_v<SlotT, UpwardYieldSlot>) {
            return "/uhai_l5_yields";
        } else if constexpr (std::is_same_v<SlotT, GovernanceResolutionSlot>) {
            return "/uhai_l5_resolutions";
        } else if constexpr (std::is_same_v<SlotT, MigrationWaveSlot>) {
            return "/uhai_migration_waves";
        } else if constexpr (std::is_same_v<SlotT, TrustRingPromotionSlot>) {
            return "/uhai_trust_promotions";
        } else {
            return DEFAULT_FLOW_SHM_NAME;
        }
    }

    explicit UhaiChannel(ChannelMode mode = ChannelMode::Consumer)
        : UhaiChannel(mode, DefaultShmName()) {}

    UhaiChannel(ChannelMode mode, const std::string& shm_name)
        : mode_(mode), shm_name_(shm_name) {
        Initialize();
    }

    ~UhaiChannel() {
        Close();
    }

    UhaiChannel(const UhaiChannel&) = delete;
    UhaiChannel& operator=(const UhaiChannel&) = delete;

    UhaiChannel(UhaiChannel&& other) noexcept
        : mode_(other.mode_),
          shm_name_(std::move(other.shm_name_)),
          raw_ptr_(other.raw_ptr_),
          shm_size_(other.shm_size_),
          fd_(other.fd_),
          is_posix_shm_(other.is_posix_shm_),
          ring_(std::move(other.ring_)) {
        other.raw_ptr_ = nullptr;
        other.shm_size_ = 0;
        other.fd_ = -1;
        other.is_posix_shm_ = false;
    }

    UhaiChannel& operator=(UhaiChannel&& other) noexcept {
        if (this != &other) {
            Close();
            mode_ = other.mode_;
            shm_name_ = std::move(other.shm_name_);
            raw_ptr_ = other.raw_ptr_;
            shm_size_ = other.shm_size_;
            fd_ = other.fd_;
            is_posix_shm_ = other.is_posix_shm_;
            ring_ = std::move(other.ring_);

            other.raw_ptr_ = nullptr;
            other.shm_size_ = 0;
            other.fd_ = -1;
            other.is_posix_shm_ = false;
        }
        return *this;
    }

    [[nodiscard]] bool IsValid() const noexcept {
        return raw_ptr_ != nullptr && ring_ != nullptr;
    }

    template <typename ItemT>
    bool Push(const ItemT& item) {
        if (!IsValid()) return false;
        return ring_->Push(item);
    }

    template <typename ItemT>
    bool push(const ItemT& item) {
        return Push(item);
    }

    template <typename ItemT>
    bool Pop(ItemT& item) {
        if (!IsValid()) return false;
        return ring_->Pop(item);
    }

    template <typename ItemT>
    bool pop(ItemT& item) {
        return Pop(item);
    }

    template <typename T = SlotT>
    requires requires(T s) { s.contract; }
    std::optional<FlowContract> Pop() {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.contract; }
    std::optional<FlowContract> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.sample; }
    std::optional<TelemetrySample> Pop() {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.sample; }
    std::optional<TelemetrySample> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.telemetry; }
    auto Pop() -> std::optional<decltype(std::declval<T>().telemetry)> {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.telemetry; }
    auto pop() -> std::optional<decltype(std::declval<T>().telemetry)> {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.packet; }
    auto Pop() -> std::optional<decltype(std::declval<T>().packet)> {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.packet; }
    auto pop() -> std::optional<decltype(std::declval<T>().packet)> {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.intent; }
    std::optional<SpatialIntentPayload> Pop() {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.intent; }
    std::optional<SpatialIntentPayload> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.event; }
    std::optional<MigrationWaveArrivalEvent> Pop() {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.event; }
    std::optional<MigrationWaveArrivalEvent> pop() {
        return Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.promotion; }
    std::optional<TrustRingPromotionEvent> Pop() {
        if (!IsValid()) return std::nullopt;
        return ring_->Pop();
    }

    template <typename T = SlotT>
    requires requires(T s) { s.promotion; }
    std::optional<TrustRingPromotionEvent> pop() {
        return Pop();
    }

    [[nodiscard]] SharedRingHeader* GetHeader() noexcept {
        return ring_ ? ring_->GetHeader() : nullptr;
    }

    [[nodiscard]] const SharedRingHeader* GetHeader() const noexcept {
        return ring_ ? ring_->GetHeader() : nullptr;
    }

    [[nodiscard]] LockFreeSpscRing<SlotT, Capacity>* GetRing() noexcept {
        return ring_.get();
    }

    void Close() {
#ifndef __EMSCRIPTEN__
        if (is_posix_shm_ && raw_ptr_) {
            ::munmap(raw_ptr_, shm_size_);
            raw_ptr_ = nullptr;
        }
        if (fd_ >= 0) {
            ::close(fd_);
            fd_ = -1;
        }
#endif
        if (!is_posix_shm_ && raw_ptr_) {
            std::free(raw_ptr_);
            raw_ptr_ = nullptr;
        }
        ring_.reset();
        shm_size_ = 0;
        is_posix_shm_ = false;
    }

    static bool Unlink(const std::string& shm_name = DefaultShmName()) {
#ifndef __EMSCRIPTEN__
        return (::shm_unlink(shm_name.c_str()) == 0);
#else
        (void)shm_name;
        return true;
#endif
    }

private:
    void Initialize() {
        shm_size_ = sizeof(SharedRingHeader) + Capacity * sizeof(SlotT);

#ifndef __EMSCRIPTEN__
        if (mode_ != ChannelMode::VirtualInMemory) {
            int flags = (mode_ == ChannelMode::Producer) ? (O_CREAT | O_RDWR) : (O_CREAT | O_RDWR);
            fd_ = ::shm_open(shm_name_.c_str(), flags, 0666);
            if (fd_ >= 0) {
                struct stat sb;
                if (::fstat(fd_, &sb) == 0 && sb.st_size < static_cast<off_t>(shm_size_)) {
                    if (::ftruncate(fd_, static_cast<off_t>(shm_size_)) != 0) {
                        ::close(fd_);
                        fd_ = -1;
                    }
                }
            }

            if (fd_ >= 0) {
                void* ptr = ::mmap(nullptr, shm_size_, PROT_READ | PROT_WRITE, MAP_SHARED, fd_, 0);
                if (ptr != MAP_FAILED) {
                    raw_ptr_ = ptr;
                    is_posix_shm_ = true;

                    auto* hdr = reinterpret_cast<SharedRingHeader*>(raw_ptr_);
                    if (hdr->magic_signature != UHAI_MAGIC || hdr->version != UHAI_VERSION) {
                        hdr->write_index.store(0, std::memory_order_relaxed);
                        hdr->dropped_frames.store(0, std::memory_order_relaxed);
                        hdr->read_index.store(0, std::memory_order_relaxed);
                        hdr->capacity = static_cast<uint32_t>(Capacity);
                        hdr->element_size = static_cast<uint32_t>(sizeof(SlotT));
                        hdr->magic_signature = UHAI_MAGIC;
                        hdr->version = UHAI_VERSION;
                    }
                    ring_ = std::make_unique<LockFreeSpscRing<SlotT, Capacity>>(raw_ptr_);
                    return;
                } else {
                    ::close(fd_);
                    fd_ = -1;
                }
            }
        }
#endif

        // In-memory fallback (WASM or POSIX failure fallback)
        void* ptr = nullptr;
        if (posix_memalign(&ptr, CACHE_LINE_SIZE, shm_size_) == 0 && ptr != nullptr) {
            std::memset(ptr, 0, shm_size_);
            raw_ptr_ = ptr;
            is_posix_shm_ = false;

            auto* hdr = reinterpret_cast<SharedRingHeader*>(raw_ptr_);
            hdr->write_index.store(0, std::memory_order_relaxed);
            hdr->dropped_frames.store(0, std::memory_order_relaxed);
            hdr->read_index.store(0, std::memory_order_relaxed);
            hdr->capacity = static_cast<uint32_t>(Capacity);
            hdr->element_size = static_cast<uint32_t>(sizeof(SlotT));
            hdr->magic_signature = UHAI_MAGIC;
            hdr->version = UHAI_VERSION;

            ring_ = std::make_unique<LockFreeSpscRing<SlotT, Capacity>>(raw_ptr_);
        }
    }

    ChannelMode mode_{ChannelMode::Producer};
    [[maybe_unused]] uint32_t pad_mode_{0};
    std::string shm_name_{DefaultShmName()};
    void* raw_ptr_{nullptr};
    size_t shm_size_{0};
    int fd_{-1};
    bool is_posix_shm_{false};
    [[maybe_unused]] uint8_t pad_tail_[3]{0};
    std::unique_ptr<LockFreeSpscRing<SlotT, Capacity>> ring_{nullptr};
};

template <typename SlotT, typename PayloadT = void, size_t Capacity = RING_CAPACITY>
using UhaiTypedChannel = UhaiChannel<SlotT, Capacity>;

using UhaiFlowChannel = UhaiChannel<FlowContractSlot, RING_CAPACITY>;
using UhaiGatewayChannel = UhaiChannel<TelemetrySlot, RING_CAPACITY>;
using UhaiSpatialIntentChannel = UhaiChannel<SpatialIntentSlot, RING_CAPACITY>;
using UhaiL4Channel = UhaiChannel<L4WorkflowSlot, RING_CAPACITY>;
using UhaiL5Channel = UhaiChannel<L5GovernanceSlot, RING_CAPACITY>;
using UhaiYieldChannel = UhaiChannel<UpwardYieldSlot, RING_CAPACITY>;
using UhaiResolutionChannel = UhaiChannel<GovernanceResolutionSlot, RING_CAPACITY>;
using UhaiMigrationWaveChannel = UhaiChannel<MigrationWaveSlot, RING_CAPACITY>;
using UhaiTrustPromotionChannel = UhaiTypedChannel<TrustRingPromotionSlot, TrustRingPromotionEvent>;

} // namespace oasis::uhai

namespace oasis::flow {

struct TemporalFlowContractComponent {
    static constexpr size_t MAX_CONTRACTS = 64;
    oasis::uhai::FlowContract contracts[MAX_CONTRACTS]{};
    size_t active_count{0};
    int64_t total_electricity_received_uj{0};
    int64_t total_water_received_ml{0};
    int64_t total_calories_received_uj{0};

    bool AddOrUpdateContract(const oasis::uhai::FlowContract& incoming, uint64_t current_tick = 0) {
        if (incoming.rate_si_per_tick < 0) {
            return false;
        }

        for (size_t i = 0; i < active_count; ++i) {
            if (contracts[i].contract_id == incoming.contract_id) {
                // Prevent out-of-order resurrection of terminated contract
                if (contracts[i].status == static_cast<uint8_t>(oasis::uhai::FlowContractStatus::TERMINATED)) {
                    if (incoming.status != static_cast<uint8_t>(oasis::uhai::FlowContractStatus::TERMINATED)) {
                        return false; // Reject resurrection to ACTIVE
                    }
                    if (incoming.end_logical_tick > 0 && incoming.end_logical_tick < contracts[i].end_logical_tick) {
                        contracts[i].end_logical_tick = incoming.end_logical_tick;
                    } else if (incoming.end_logical_tick == 0 || incoming.end_logical_tick <= current_tick) {
                        contracts[i].end_logical_tick = current_tick;
                    }
                    return true;
                }

                if (incoming.status == static_cast<uint8_t>(oasis::uhai::FlowContractStatus::TERMINATED)) {
                    contracts[i].status = incoming.status;
                    if (incoming.end_logical_tick > 0 && incoming.end_logical_tick < contracts[i].end_logical_tick) {
                        contracts[i].end_logical_tick = incoming.end_logical_tick;
                    } else {
                        // Clamp end tick immediately to current_tick
                        contracts[i].end_logical_tick = current_tick;
                    }
                } else {
                    contracts[i] = incoming;
                }
                return true;
            }
        }
        if (active_count < MAX_CONTRACTS) {
            if (incoming.status == static_cast<uint8_t>(oasis::uhai::FlowContractStatus::TERMINATED)) {
                if (incoming.end_logical_tick > current_tick) {
                    contracts[active_count++] = incoming;
                    return true;
                }
                return false;
            } else if (incoming.status != static_cast<uint8_t>(oasis::uhai::FlowContractStatus::COMPLETED)) {
                contracts[active_count++] = incoming;
                return true;
            }
        }
        return false;
    }

    void StepTick(uint64_t current_tick, int64_t& out_solar_uj, int64_t& out_rain_ml, int64_t& out_calories_uj) {
        for (size_t i = 0; i < active_count; ) {
            auto& c = contracts[i];
            if (current_tick >= c.end_logical_tick ||
                (c.status == static_cast<uint8_t>(oasis::uhai::FlowContractStatus::TERMINATED) && current_tick >= c.end_logical_tick)) {
                // Expired or reached termination tick: retire without leak
                contracts[i] = contracts[--active_count];
                continue;
            }

            if (current_tick >= c.start_logical_tick && current_tick < c.end_logical_tick) {
                if (c.resource_type == static_cast<uint16_t>(oasis::uhai::FlowResourceType::ELECTRICITY)) {
                    out_solar_uj += c.rate_si_per_tick;
                    total_electricity_received_uj += c.rate_si_per_tick;
                } else if (c.resource_type == static_cast<uint16_t>(oasis::uhai::FlowResourceType::WATER)) {
                    out_rain_ml += c.rate_si_per_tick;
                    total_water_received_ml += c.rate_si_per_tick;
                } else if (c.resource_type == static_cast<uint16_t>(oasis::uhai::FlowResourceType::CALORIES)) {
                    out_calories_uj += c.rate_si_per_tick;
                    total_calories_received_uj += c.rate_si_per_tick;
                }
            }
            ++i;
        }
    }

    [[nodiscard]] const oasis::uhai::FlowContract* FindContract(uint64_t contract_id) const noexcept {
        for (size_t i = 0; i < active_count; ++i) {
            if (contracts[i].contract_id == contract_id) {
                return &contracts[i];
            }
        }
        return nullptr;
    }
};

} // namespace oasis::flow

namespace oasis::uhai {
    using oasis::flow::TemporalFlowContractComponent;
} // namespace oasis::uhai

namespace oasis::gateway {
    using oasis::uhai::GatewaySecurityConfig;
} // namespace oasis::gateway

// Alias namespace for backwards compatibility
namespace uhai {
    using oasis::uhai::CACHE_LINE_SIZE;
    using oasis::uhai::RING_CAPACITY;
    using oasis::uhai::UHAI_MAGIC;
    using oasis::uhai::UHAI_VERSION;
    using oasis::uhai::DEFAULT_SHM_NAME;
    using oasis::uhai::TOTAL_SHM_SIZE;
    using oasis::uhai::QUALITY_SIMULATED;
    using oasis::uhai::QUALITY_HARDWARE_ROOT;
    using oasis::uhai::QUALITY_SCAVENGED_L7_SHIM;
    using oasis::uhai::QUALITY_RETROFIT_HYBRID;
    using oasis::uhai::QUALITY_OUT_OF_BOUNDS;
    using oasis::uhai::QUALITY_SPOOF_SUSPECT;
    using oasis::uhai::TelemetrySample;
    using oasis::uhai::TelemetrySlot;
    using oasis::uhai::ActuatorCommand;
    using oasis::uhai::ActuatorSlot;
    using oasis::uhai::SharedRingHeader;
    using oasis::uhai::IntentType;
    using oasis::uhai::SpatialIntentPayload;
    using oasis::uhai::SpatialIntentSlot;
    using oasis::uhai::DesignatorActionType;
    using oasis::uhai::GatewaySecurityConfig;
    using oasis::uhai::DEFAULT_SPATIAL_INTENT_SHM_NAME;
    using oasis::uhai::TOTAL_SPATIAL_INTENT_SHM_SIZE;
    using oasis::uhai::MigrationTriggerReason;
    using oasis::uhai::MigrationWaveArrivalEvent;
    using oasis::uhai::MigrationWaveSlot;
    using oasis::uhai::DEFAULT_MIGRATION_WAVE_SHM_NAME;
    using oasis::uhai::TOTAL_MIGRATION_WAVE_SHM_SIZE;
    using oasis::uhai::TrustRingTier;
    using oasis::uhai::TrustRingPromotionEvent;
    using oasis::uhai::TrustRingPromotionSlot;
    using oasis::uhai::DEFAULT_TRUST_PROMOTION_SHM_NAME;
    using oasis::uhai::TOTAL_TRUST_PROMOTION_SHM_SIZE;
    using oasis::uhai::LockFreeSpscRing;
    using oasis::uhai::UhaiTelemetryChannel;

    using oasis::uhai::FlowResourceType;
    using oasis::uhai::FlowContractStatus;
    using oasis::uhai::FlowContract;
    using oasis::uhai::FlowContractSlot;
    using oasis::uhai::DEFAULT_FLOW_SHM_NAME;
    using oasis::uhai::TOTAL_FLOW_SHM_SIZE;
    using oasis::uhai::DEFAULT_GATEWAY_SHM_NAME;
    using oasis::uhai::TOTAL_GATEWAY_SHM_SIZE;
    using oasis::uhai::UhaiChannel;
    using oasis::uhai::UhaiTypedChannel;
    using oasis::uhai::UhaiFlowChannel;
    using oasis::uhai::UhaiGatewayChannel;
    using oasis::uhai::UhaiSpatialIntentChannel;
    using oasis::uhai::UhaiL4Channel;
    using oasis::uhai::UhaiL5Channel;
    using oasis::uhai::UhaiYieldChannel;
    using oasis::uhai::UhaiResolutionChannel;
    using oasis::uhai::UhaiMigrationWaveChannel;
    using oasis::uhai::UhaiTrustPromotionChannel;
    using oasis::uhai::TemporalFlowContractComponent;

    using oasis::uhai::YieldReason;
    using oasis::uhai::ApprovalStatus;
    using oasis::uhai::L4ExecutionTelemetry;
    using oasis::uhai::L4WorkflowSlot;
    using oasis::uhai::ClaimHandle;
    using oasis::uhai::MakeAnonymousLeaseCid;
    using oasis::uhai::MakeClaimHandle;
    using oasis::uhai::FormatBytesHex;
    using oasis::uhai::UpwardYieldPacket;
    using oasis::uhai::UpwardYieldSlot;
    using oasis::uhai::GovernanceResolutionPacket;
    using oasis::uhai::GovernanceResolutionSlot;
    using oasis::uhai::L5GovernanceTelemetry;
    using oasis::uhai::L5GovernanceSlot;
    using oasis::uhai::TreatyRatificationPayload;

    template <typename T = TelemetrySample, size_t Capacity = RING_CAPACITY>
    using SPSCRingBuffer = oasis::uhai::LockFreeSpscRing<TelemetrySlot, Capacity>;
} // namespace uhai

namespace collective::uhai {
    using namespace oasis::uhai;
} // namespace collective::uhai

namespace collective::governance {
    using oasis::uhai::YieldReason;
    using oasis::uhai::ApprovalStatus;
    using oasis::uhai::ClaimHandle;
    using oasis::uhai::MakeAnonymousLeaseCid;
    using oasis::uhai::MakeClaimHandle;
    using oasis::uhai::FormatBytesHex;
    using oasis::uhai::UpwardYieldPacket;
    using oasis::uhai::UpwardYieldSlot;
    using oasis::uhai::GovernanceResolutionPacket;
    using oasis::uhai::GovernanceResolutionSlot;
    using oasis::uhai::L5GovernanceTelemetry;
    using oasis::uhai::L5GovernanceSlot;
    using oasis::uhai::TreatyRatificationPayload;
    using oasis::uhai::TrustRingTier;
    using oasis::uhai::TrustRingPromotionEvent;
    using oasis::uhai::TrustRingPromotionSlot;
} // namespace collective::governance
