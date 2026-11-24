#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

namespace oasis::core::memory {

inline constexpr uint64_t kKibibyteBytes              = 1'024ULL;
inline constexpr uint64_t kMebibyteBytes              = 1'024ULL * kKibibyteBytes; // 1,048,576 B
inline constexpr uint64_t kWasmLinearMemoryTotalBytes = 256ULL * kMebibyteBytes; // 268,435,456 B (-sINITIAL_MEMORY=268435456)
inline constexpr bool     kWasmMemoryGrowthForbidden  = true;                    // -sALLOW_MEMORY_GROWTH=0

enum class WasmPartitionId : uint32_t {
    ACTIVE_VOXEL_CHUNKS = 0u, // 16.38 MiB
    COARSE_DDA_OCTREE   = 1u, // 32.00 MiB
    MATERIALS_AND_TEXT  = 2u, // 16.00 MiB
    FLECS_ECS_TABLES    = 3u, // 32.00 MiB
    PSYCH_AUTONOMY      = 4u, //  8.00 MiB
    UHAI_IPC_RING       = 5u, //  4.00 MiB
    AUDIO_SYNTH_DSP     = 6u, // 32.00 MiB
    CAD_PREVIEW_MESH    = 7u, // 16.00 MiB
    THREAD_STACK_POOL   = 8u, // 32.00 MiB
    HEADROOM_CUSHION    = 9u  // 67.62 MiB
};

inline constexpr size_t kWasmPartitionCount = 10u;

// Architecture-independent 16B entry (identical sizeof/alignof across 64-bit native & 32-bit wasm32, 0 implicit padding)
struct alignas(8) WasmPartitionBudgetEntry {
    WasmPartitionId id{WasmPartitionId::ACTIVE_VOXEL_CHUNKS};
    uint32_t        nominal_centi_mib{0u}; // Fixed-point centi-MiB (e.g. 1638 == 16.38 MiB, 0 IEEE-754 floats)
    uint64_t        budget_bytes{0ULL};
};
static_assert(sizeof(WasmPartitionBudgetEntry) == 16u, "WasmPartitionBudgetEntry must be 16 bytes.");
static_assert(alignof(WasmPartitionBudgetEntry) == 8u, "WasmPartitionBudgetEntry must be 8-byte aligned.");

[[nodiscard]] constexpr const char* WasmPartitionName(WasmPartitionId id) noexcept {
    switch (id) {
        case WasmPartitionId::ACTIVE_VOXEL_CHUNKS: return "active_voxel_chunks";
        case WasmPartitionId::COARSE_DDA_OCTREE:   return "coarse_dda_octree";
        case WasmPartitionId::MATERIALS_AND_TEXT:  return "materials_and_text";
        case WasmPartitionId::FLECS_ECS_TABLES:    return "flecs_ecs_tables";
        case WasmPartitionId::PSYCH_AUTONOMY:      return "psych_autonomy";
        case WasmPartitionId::UHAI_IPC_RING:       return "uhai_ipc_ring";
        case WasmPartitionId::AUDIO_SYNTH_DSP:     return "audio_synth_dsp";
        case WasmPartitionId::CAD_PREVIEW_MESH:    return "cad_preview_mesh";
        case WasmPartitionId::THREAD_STACK_POOL:   return "thread_stack_pool";
        case WasmPartitionId::HEADROOM_CUSHION:    return "headroom_cushion";
    }
    return "unknown_partition";
}

// STORY-6.3 static integer byte table:
// 16.38 + 32 + 16 + 32 + 8 + 4 + 32 + 16 + 32 + 67.62 MiB == 256.00 MiB (268,435,456 B)
inline constexpr uint64_t kActiveChunksBudgetBytes = (1638ULL * kMebibyteBytes + 50ULL) / 100ULL; // 17,175,675 B
inline constexpr uint64_t kCoarseDdaBudgetBytes    = 32ULL * kMebibyteBytes;
inline constexpr uint64_t kMaterialsBudgetBytes    = 16ULL * kMebibyteBytes;
inline constexpr uint64_t kFlecsEcsBudgetBytes     = 32ULL * kMebibyteBytes;
inline constexpr uint64_t kPsychAutonomyBytes      = 8ULL * kMebibyteBytes;
inline constexpr uint64_t kUhaiRingBudgetBytes     = 4ULL * kMebibyteBytes;
inline constexpr uint64_t kAudioSynthBudgetBytes   = 32ULL * kMebibyteBytes;
inline constexpr uint64_t kCadMeshBudgetBytes      = 16ULL * kMebibyteBytes;
inline constexpr uint64_t kThreadStackBudgetBytes  = 32ULL * kMebibyteBytes;
inline constexpr uint64_t kFixedPrimaryBudgetSum   =
    kActiveChunksBudgetBytes + kCoarseDdaBudgetBytes + kMaterialsBudgetBytes +
    kFlecsEcsBudgetBytes + kPsychAutonomyBytes + kUhaiRingBudgetBytes +
    kAudioSynthBudgetBytes + kCadMeshBudgetBytes + kThreadStackBudgetBytes;
inline constexpr uint64_t kHeadroomCushionBytes = kWasmLinearMemoryTotalBytes - kFixedPrimaryBudgetSum; // 70,904,709 B (~67.62 MiB)

struct alignas(8) WasmLinearMemoryPartitionTable {
    std::array<WasmPartitionBudgetEntry, kWasmPartitionCount> entries{{
        WasmPartitionBudgetEntry{WasmPartitionId::ACTIVE_VOXEL_CHUNKS, 1638u, kActiveChunksBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::COARSE_DDA_OCTREE,   3200u, kCoarseDdaBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::MATERIALS_AND_TEXT,  1600u, kMaterialsBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::FLECS_ECS_TABLES,    3200u, kFlecsEcsBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::PSYCH_AUTONOMY,       800u, kPsychAutonomyBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::UHAI_IPC_RING,        400u, kUhaiRingBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::AUDIO_SYNTH_DSP,     3200u, kAudioSynthBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::CAD_PREVIEW_MESH,    1600u, kCadMeshBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::THREAD_STACK_POOL,   3200u, kThreadStackBudgetBytes},
        WasmPartitionBudgetEntry{WasmPartitionId::HEADROOM_CUSHION,    6762u, kHeadroomCushionBytes}
    }};

    [[nodiscard]] constexpr uint64_t TotalBudgetBytes() const noexcept {
        uint64_t sum = 0ULL;
        for (const auto& entry : entries) {
            sum += entry.budget_bytes;
        }
        return sum;
    }

    [[nodiscard]] constexpr uint32_t TotalNominalCentiMib() const noexcept {
        uint32_t sum = 0u;
        for (const auto& entry : entries) {
            sum += entry.nominal_centi_mib;
        }
        return sum;
    }

    [[nodiscard]] constexpr uint64_t EntryBytes(WasmPartitionId id) const noexcept {
        for (const auto& entry : entries) {
            if (entry.id == id) {
                return entry.budget_bytes;
            }
        }
        return 0ULL;
    }

    [[nodiscard]] constexpr bool FitsWithinPartition(WasmPartitionId id, uint64_t used_bytes) const noexcept {
        return used_bytes <= EntryBytes(id);
    }

    [[nodiscard]] constexpr bool ValidateStrict256MibCeiling() const noexcept {
        return TotalBudgetBytes() == kWasmLinearMemoryTotalBytes &&
               TotalNominalCentiMib() == 25600u &&
               kWasmMemoryGrowthForbidden;
    }
};

inline constexpr WasmLinearMemoryPartitionTable kWasmLinearMemoryTable{};

static_assert(sizeof(WasmLinearMemoryPartitionTable) == 160u, "Partition table must be 160 bytes.");
static_assert(kWasmLinearMemoryTotalBytes == 268'435'456ULL, "WASM linear memory ceiling must equal 268,435,456 B.");
static_assert(kWasmLinearMemoryTable.TotalBudgetBytes() == 268'435'456ULL, "Partition sum must equal exact 256.00 MiB.");
static_assert(kWasmLinearMemoryTable.TotalNominalCentiMib() == 25600u, "Centi-MiB table must sum to 256.00 MiB.");
static_assert(kWasmLinearMemoryTable.ValidateStrict256MibCeiling(), "256 MiB ceiling invariant violated.");
static_assert(kHeadroomCushionBytes > 70'000'000ULL, "Headroom cushion must remain ~67.62 MiB.");
static_assert(kThreadStackBudgetBytes >= 2'097'152ULL, "Thread stack partition must exceed -sSTACK_SIZE=2097152.");

} // namespace oasis::core::memory

namespace oasis {
    using oasis::core::memory::WasmPartitionId;
    using oasis::core::memory::WasmPartitionBudgetEntry;
    using oasis::core::memory::WasmLinearMemoryPartitionTable;
    using oasis::core::memory::WasmPartitionName;
    using oasis::core::memory::kWasmLinearMemoryTotalBytes;
    using oasis::core::memory::kWasmLinearMemoryTable;
} // namespace oasis
