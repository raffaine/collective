#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "interfaces.hpp"
#include "memory_partition_budget.hpp"
#include "voxel.hpp"

namespace oasis {

const int CHUNK_SIZE   = 32;
const int CHUNK_VOLUME = CHUNK_SIZE * CHUNK_SIZE * CHUNK_SIZE;

inline constexpr uint32_t kActiveSectorChunkCount = 128u;
inline constexpr uint32_t kChunkEdgeVoxels        = static_cast<uint32_t>(CHUNK_SIZE); // 32
inline constexpr uint32_t kVoxelsPerChunk         = kChunkEdgeVoxels * kChunkEdgeVoxels * kChunkEdgeVoxels; // 32,768
inline constexpr uint64_t kBytesPerChunk          = static_cast<uint64_t>(kVoxelsPerChunk) * sizeof(Voxel); // 131,072 B
inline constexpr uint64_t kActiveSectorPoolBytes  = static_cast<uint64_t>(kActiveSectorChunkCount) * kBytesPerChunk; // 16,777,216 B
inline constexpr size_t   kMaxCoarseMacroBlocks   = 512u;
inline constexpr int32_t  kSearchRadiusChunks     = 6;
inline constexpr size_t   kCandidateSide          = static_cast<size_t>(2 * kSearchRadiusChunks + 1); // 13
inline constexpr size_t   kCandidateCount         = kCandidateSide * kCandidateSide;                   // 169
inline constexpr size_t   kLookupAlignedCount     = ((kCandidateCount + 3u) / 4u) * 4u;                // 172 (344 B, % 8 == 0)
inline constexpr int32_t  kChunkOriginY           = -2;
inline constexpr size_t   kMaxPersistedVoxelEdits = 4096u; // 32,768 B fixed dirty-voxel persistence ring
inline constexpr uint32_t kSteadyStateChunkBudget = 4u;    // <= 4 dirty 128 KiB chunks/frame (< 150 us)
inline constexpr int32_t  kCorridorMinWorldX      = -128;
inline constexpr int32_t  kCorridorMaxWorldX      = 255;
inline constexpr int32_t  kCorridorMinWorldZ      = -128;
inline constexpr int32_t  kCorridorMaxWorldZ      = 255;

struct alignas(8) PersistedVoxelEdit {
    int16_t wx{0};
    int16_t wz{0};
    uint8_t ly{0u}; // wy - kChunkOriginY (y in [-2..29] -> ly in [0..31])
    uint8_t material_id{0u};
    uint8_t moisture{96u};
    uint8_t temperature{118u};
};
static_assert(sizeof(PersistedVoxelEdit) == 8u, "PersistedVoxelEdit must be 8 bytes.");
static_assert(alignof(PersistedVoxelEdit) == 8u, "PersistedVoxelEdit must be 8-byte aligned.");

static_assert(kBytesPerChunk == 131'072ULL, "Each 32^3 x 4B chunk must occupy exactly 131,072 bytes (128 KiB).");
static_assert(kActiveSectorPoolBytes == 16'777'216ULL, "128 active chunks must occupy exactly 16,777,216 bytes.");
static_assert(
    kActiveSectorPoolBytes <= oasis::core::memory::kActiveChunksBudgetBytes,
    "128-chunk active visibility pool (16,777,216 B) must fit within kActiveChunksBudgetBytes (17,175,675 B)."
);

class ChunkManager {
public:
    ChunkManager();

    void InitializeHeadless();

    void AddObserver(IChunkObserver* observer);

    void SetVoxel(int x, int y, int z, const Voxel& v);
    Voxel GetVoxel(int x, int y, int z) const;

    inline int GetIndex(int x, int y, int z) const {
        return x + (y * CHUNK_SIZE) + (z * CHUNK_SIZE * CHUNK_SIZE);
    }

    inline void GetCoords(int index, int& x, int& y, int& z) const {
        x = index % CHUNK_SIZE;
        y = (index / CHUNK_SIZE) % CHUNK_SIZE;
        z = index / (CHUNK_SIZE * CHUNK_SIZE);
    }

    std::vector<Voxel>& GetGrid() { return grid_; }
    const std::vector<Voxel>& GetGrid() const { return grid_; }

private:
    std::vector<Voxel>           grid_;
    std::vector<IChunkObserver*> observers_;
};

// Compressed hierarchical macro-block representation for outer chunks paged outside the 128-chunk active window
struct alignas(8) CoarseMacroBlock {
    int32_t  chunk_x{0};
    int32_t  chunk_z{0};
    uint32_t solid_voxel_count{0u};
    uint32_t dominant_material_id{0u};
    uint16_t mean_moisture_q8{0u};
    uint16_t mean_temp_mk_div100{2931u};
    uint32_t generation{0u};
    uint8_t  occupied{0u};
    uint8_t  active_demoted{0u};
    uint8_t  pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(CoarseMacroBlock) == 32u, "CoarseMacroBlock must be 32 bytes.");
static_assert(alignof(CoarseMacroBlock) == 8u, "CoarseMacroBlock must be 8-byte aligned.");

struct alignas(8) ActiveChunkSlotMeta {
    int64_t  dist_sq{0LL};
    int32_t  chunk_x{0};
    int32_t  chunk_z{0};
    uint32_t slab_slot_idx{0u};
    uint32_t last_touched_step{0u};
    uint8_t  resident{0u};
    uint8_t  dirty{0u};
    uint8_t  pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};
static_assert(sizeof(ActiveChunkSlotMeta) == 32u, "ActiveChunkSlotMeta must be 32 bytes.");
static_assert(alignof(ActiveChunkSlotMeta) == 8u, "ActiveChunkSlotMeta must be 8-byte aligned.");

struct alignas(8) ChunkRelativeOffset {
    int64_t dist_sq{0LL};
    int32_t dx{0};
    int32_t dz{0};
};
static_assert(sizeof(ChunkRelativeOffset) == 16u, "ChunkRelativeOffset must be 16 bytes.");
static_assert(alignof(ChunkRelativeOffset) == 8u, "ChunkRelativeOffset must be 8-byte aligned.");

// Pre-allocated 128-chunk active visibility window with distance-sorted paging & zero steady-state allocations.
class alignas(8) ActiveSectorChunkWindow {
public:
    ActiveSectorChunkWindow() noexcept = default;

    // Allocates the single 16,777,216 B active slab ONCE (or resets existing pool if already allocated).
    bool InitializePool(int32_t initial_cx = 0, int32_t initial_cz = 0) {
        std::array<ChunkRelativeOffset, kCandidateCount> candidates{};
        size_t cand_idx = 0u;
        for (int32_t dz = -kSearchRadiusChunks; dz <= kSearchRadiusChunks; ++dz) {
            for (int32_t dx = -kSearchRadiusChunks; dx <= kSearchRadiusChunks; ++dx) {
                const int64_t d2 = static_cast<int64_t>(dx) * static_cast<int64_t>(dx) +
                                   static_cast<int64_t>(dz) * static_cast<int64_t>(dz);
                candidates[cand_idx++] = ChunkRelativeOffset{d2, dx, dz};
            }
        }
        std::sort(candidates.begin(), candidates.end(), [](const ChunkRelativeOffset& a, const ChunkRelativeOffset& b) {
            if (a.dist_sq != b.dist_sq) {
                return a.dist_sq < b.dist_sq;
            }
            if (a.dx != b.dx) {
                return a.dx < b.dx;
            }
            return a.dz < b.dz;
        });

        offset_lookup_.fill(-1);
        for (size_t i = 0u; i < kActiveSectorChunkCount; ++i) {
            sorted_offsets_[i] = candidates[i];
            const size_t grid_idx = static_cast<size_t>(candidates[i].dz + kSearchRadiusChunks) * kCandidateSide +
                                    static_cast<size_t>(candidates[i].dx + kSearchRadiusChunks);
            offset_lookup_[grid_idx] = static_cast<int16_t>(i);
        }

        if (!voxel_slab_) {
            voxel_slab_ = std::make_unique<Voxel[]>(
                static_cast<size_t>(kActiveSectorChunkCount) * static_cast<size_t>(kVoxelsPerChunk)
            );
            pool_bytes_allocated_ = kActiveSectorPoolBytes;
        }

        coarse_blocks_.fill(CoarseMacroBlock{});
        persisted_edits_.fill(PersistedVoxelEdit{});
        coarse_count_           = 0u;
        coarse_write_cursor_    = 0u;
        persisted_edit_count_   = 0u;
        persisted_edit_cursor_  = 0u;
        boot_core_sync_pending_ = 1u;
        founder_cx_             = initial_cx;
        founder_cz_             = initial_cz;
        generation_             = 1u;
        total_pages_swapped_    = 0u;

        for (uint32_t i = 0u; i < kActiveSectorChunkCount; ++i) {
            active_slots_[i].dist_sq           = sorted_offsets_[i].dist_sq;
            active_slots_[i].chunk_x           = initial_cx + sorted_offsets_[i].dx;
            active_slots_[i].chunk_z           = initial_cz + sorted_offsets_[i].dz;
            active_slots_[i].slab_slot_idx     = i;
            active_slots_[i].last_touched_step = generation_;
            active_slots_[i].resident          = 1u;
            active_slots_[i].dirty             = 1u;
            SeedChunkSlabBaseline(i, active_slots_[i].chunk_x, active_slots_[i].chunk_z);
        }
        initialized_ = true;
        return voxel_slab_ != nullptr;
    }

    // Distance-sorted chunk streaming centered on (cx, cz) with ZERO heap allocations and outer coarse compression.
    void UpdateWindowAroundFounder(int32_t cx, int32_t cz) noexcept {
        if (!initialized_ || !voxel_slab_) {
            return;
        }
        if (cx == founder_cx_ && cz == founder_cz_) {
            return;
        }

        founder_cx_ = cx;
        founder_cz_ = cz;
        ++generation_;

        slot_matched_.fill(0u);
        target_satisfied_.fill(0u);

        // 1. Identify which active pool slots remain inside the new 128-chunk radius vs. outgoing outer chunks
        for (uint32_t s = 0u; s < kActiveSectorChunkCount; ++s) {
            auto& slot = active_slots_[s];
            const int32_t dx = slot.chunk_x - cx;
            const int32_t dz = slot.chunk_z - cz;
            int16_t target_idx = -1;
            if (dx >= -kSearchRadiusChunks && dx <= kSearchRadiusChunks &&
                dz >= -kSearchRadiusChunks && dz <= kSearchRadiusChunks) {
                const size_t grid_idx = static_cast<size_t>(dz + kSearchRadiusChunks) * kCandidateSide +
                                        static_cast<size_t>(dx + kSearchRadiusChunks);
                target_idx = offset_lookup_[grid_idx];
            }
            if (target_idx >= 0) {
                slot_matched_[s]                          = 1u;
                target_satisfied_[static_cast<size_t>(target_idx)] = 1u;
                slot.dist_sq                              = sorted_offsets_[static_cast<size_t>(target_idx)].dist_sq;
                slot.last_touched_step                    = generation_;
            } else if (slot.resident != 0u) {
                DemoteSlotToCoarseMacroBlock(slot);
            }
        }

        // 2. Stream missing target chunks into evicted pool slots in ascending distance order (0 allocations)
        uint32_t free_cursor = 0u;
        for (uint32_t t = 0u; t < kActiveSectorChunkCount; ++t) {
            if (target_satisfied_[t] != 0u) {
                continue;
            }
            while (free_cursor < kActiveSectorChunkCount && slot_matched_[free_cursor] != 0u) {
                ++free_cursor;
            }
            if (free_cursor >= kActiveSectorChunkCount) {
                break;
            }
            auto& slot = active_slots_[free_cursor];
            const int32_t tx = cx + sorted_offsets_[t].dx;
            const int32_t tz = cz + sorted_offsets_[t].dz;

            if (!TryRestoreChunkFromCoarseMacroBlock(slot.slab_slot_idx, tx, tz)) {
                SeedChunkSlabBaseline(slot.slab_slot_idx, tx, tz);
                ReplayPersistedEditsForChunk(slot.slab_slot_idx, tx, tz);
            }
            slot.dist_sq           = sorted_offsets_[t].dist_sq;
            slot.chunk_x           = tx;
            slot.chunk_z           = tz;
            slot.last_touched_step = generation_;
            slot.resident          = 1u;
            slot.dirty             = 1u;
            slot_matched_[free_cursor] = 1u;
            target_satisfied_[t]       = 1u;
            ++total_pages_swapped_;
        }

        // 3. Maintain active slot descriptors sorted strictly by squared distance from Founder 01
        std::sort(active_slots_.begin(), active_slots_.end(), [](const ActiveChunkSlotMeta& a, const ActiveChunkSlotMeta& b) {
            if (a.dist_sq != b.dist_sq) {
                return a.dist_sq < b.dist_sq;
            }
            if (a.chunk_x != b.chunk_x) {
                return a.chunk_x < b.chunk_x;
            }
            return a.chunk_z < b.chunk_z;
        });
    }

    [[nodiscard]] bool Initialized() const noexcept { return initialized_; }
    [[nodiscard]] size_t ActiveCount() const noexcept { return initialized_ ? kActiveSectorChunkCount : 0u; }
    [[nodiscard]] uint64_t PoolBytesAllocated() const noexcept { return pool_bytes_allocated_; }
    [[nodiscard]] int32_t FounderChunkX() const noexcept { return founder_cx_; }
    [[nodiscard]] int32_t FounderChunkZ() const noexcept { return founder_cz_; }
    [[nodiscard]] uint32_t Generation() const noexcept { return generation_; }
    [[nodiscard]] uint32_t TotalPagesSwapped() const noexcept { return total_pages_swapped_; }
    [[nodiscard]] uint32_t CoarseBlockCount() const noexcept { return coarse_count_; }

    [[nodiscard]] const ActiveChunkSlotMeta& SlotMeta(size_t rank) const noexcept {
        return active_slots_[std::min(rank, static_cast<size_t>(kActiveSectorChunkCount - 1u))];
    }

    [[nodiscard]] bool ContainsChunk(int32_t cx, int32_t cz) const noexcept {
        if (!initialized_) {
            return false;
        }
        for (const auto& s : active_slots_) {
            if (s.resident != 0u && s.chunk_x == cx && s.chunk_z == cz) {
                return true;
            }
        }
        return false;
    }

    [[nodiscard]] const Voxel* ChunkVoxels(size_t rank) const noexcept {
        if (!initialized_ || !voxel_slab_ || rank >= kActiveSectorChunkCount) {
            return nullptr;
        }
        const size_t slab_idx = static_cast<size_t>(active_slots_[rank].slab_slot_idx);
        return voxel_slab_.get() + (slab_idx * static_cast<size_t>(kVoxelsPerChunk));
    }

    [[nodiscard]] Voxel* MutableChunkVoxels(size_t rank) noexcept {
        if (!initialized_ || !voxel_slab_ || rank >= kActiveSectorChunkCount) {
            return nullptr;
        }
        const size_t slab_idx = static_cast<size_t>(active_slots_[rank].slab_slot_idx);
        return voxel_slab_.get() + (slab_idx * static_cast<size_t>(kVoxelsPerChunk));
    }

    [[nodiscard]] static constexpr int32_t FloorDiv32(int32_t v) noexcept {
        return (v >= 0) ? (v / 32) : ((v - 31) / 32);
    }

    [[nodiscard]] static constexpr uint32_t FloorMod32(int32_t v) noexcept {
        return static_cast<uint32_t>(v - (FloorDiv32(v) * 32));
    }

    [[nodiscard]] const Voxel* SlabVoxels() const noexcept { return voxel_slab_.get(); }
    [[nodiscard]] size_t SlabBytes() const noexcept { return initialized_ ? static_cast<size_t>(kActiveSectorPoolBytes) : 0u; }
    [[nodiscard]] size_t ChunkOffsetBytes(uint32_t slab_slot_idx) const noexcept {
        return static_cast<size_t>(slab_slot_idx) * static_cast<size_t>(kBytesPerChunk);
    }
    [[nodiscard]] uint32_t PersistedEditCount() const noexcept { return persisted_edit_count_; }
    [[nodiscard]] bool ConsumeBootCoreSyncPending() noexcept {
        const bool was = (boot_core_sync_pending_ != 0u);
        boot_core_sync_pending_ = 0u;
        return was;
    }
    void RequestBootCoreSync() noexcept { boot_core_sync_pending_ = 1u; }

    void MarkAllResidentDirty() noexcept {
        for (auto& s : active_slots_) {
            if (s.resident != 0u) {
                s.dirty = 1u;
            }
        }
        boot_core_sync_pending_ = 1u;
    }

    uint32_t CollectDirtySlots(uint32_t* out_ranks, uint32_t max_ranks, bool clear_dirty = true) noexcept {
        if (!initialized_ || out_ranks == nullptr || max_ranks == 0u) {
            return 0u;
        }
        uint32_t count = 0u;
        for (uint32_t rank = 0u; rank < kActiveSectorChunkCount && count < max_ranks; ++rank) {
            if (active_slots_[rank].resident != 0u && active_slots_[rank].dirty != 0u) {
                out_ranks[count++] = rank;
                if (clear_dirty) {
                    active_slots_[rank].dirty = 0u;
                }
            }
        }
        return count;
    }

    // Collects the synchronous 4x4 (16 chunks = 2 MiB) core ring around (founder_cx_, founder_cz_)
    uint32_t CollectBootCore4x4Slots(uint32_t* out_ranks, uint32_t max_ranks, bool clear_dirty = true) noexcept {
        if (!initialized_ || out_ranks == nullptr || max_ranks == 0u) {
            return 0u;
        }
        uint32_t count = 0u;
        for (uint32_t rank = 0u; rank < kActiveSectorChunkCount && count < max_ranks; ++rank) {
            auto& s = active_slots_[rank];
            if (s.resident == 0u) {
                continue;
            }
            const int32_t dx = s.chunk_x - founder_cx_;
            const int32_t dz = s.chunk_z - founder_cz_;
            if (dx >= -1 && dx <= 2 && dz >= -1 && dz <= 2) {
                out_ranks[count++] = rank;
                if (clear_dirty) {
                    s.dirty = 0u;
                }
            }
        }
        return count;
    }

    bool SetChunkVoxel(
        int32_t      cx,
        int32_t      cz,
        uint32_t     lx,
        uint32_t     ly,
        uint32_t     lz,
        const Voxel& v,
        bool         record_persist = true
    ) noexcept {
        if (!initialized_ || !voxel_slab_ ||
            lx >= kChunkEdgeVoxels || ly >= kChunkEdgeVoxels || lz >= kChunkEdgeVoxels) {
            return false;
        }
        if (record_persist) {
            const int32_t wx = cx * static_cast<int32_t>(kChunkEdgeVoxels) + static_cast<int32_t>(lx);
            const int32_t wz = cz * static_cast<int32_t>(kChunkEdgeVoxels) + static_cast<int32_t>(lz);
            RecordPersistedEdit(wx, wz, static_cast<uint8_t>(ly), v);
        }
        for (size_t rank = 0u; rank < kActiveSectorChunkCount; ++rank) {
            if (active_slots_[rank].resident != 0u &&
                active_slots_[rank].chunk_x == cx &&
                active_slots_[rank].chunk_z == cz) {
                Voxel* dst = MutableChunkVoxels(rank);
                if (dst == nullptr) {
                    return false;
                }
                const size_t idx = static_cast<size_t>(lx) +
                                   (static_cast<size_t>(ly) * kChunkEdgeVoxels) +
                                   (static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels);
                if (dst[idx].material_id != v.material_id ||
                    dst[idx].moisture != v.moisture ||
                    dst[idx].temperature != v.temperature) {
                    dst[idx]                  = v;
                    active_slots_[rank].dirty = 1u;
                } else {
                    dst[idx] = v;
                }
                return true;
            }
        }
        return record_persist;
    }

    bool SetWorldVoxel(
        int32_t      wx,
        int32_t      wy,
        int32_t      wz,
        const Voxel& v,
        bool         record_persist = true
    ) noexcept {
        const int32_t ly_signed = wy - kChunkOriginY;
        if (ly_signed < 0 || ly_signed >= static_cast<int32_t>(kChunkEdgeVoxels)) {
            return false;
        }
        return SetChunkVoxel(
            FloorDiv32(wx),
            FloorDiv32(wz),
            FloorMod32(wx),
            static_cast<uint32_t>(ly_signed),
            FloorMod32(wz),
            v,
            record_persist
        );
    }

    [[nodiscard]] Voxel GetWorldVoxel(int32_t wx, int32_t wy, int32_t wz) const noexcept {
        const int32_t ly_signed = wy - kChunkOriginY;
        if (ly_signed < 0 || ly_signed >= static_cast<int32_t>(kChunkEdgeVoxels)) {
            return Voxel{0u, 0u, 0u, 0u};
        }
        return GetChunkVoxel(
            FloorDiv32(wx),
            FloorDiv32(wz),
            FloorMod32(wx),
            static_cast<uint32_t>(ly_signed),
            FloorMod32(wz)
        );
    }

    [[nodiscard]] Voxel GetChunkVoxel(int32_t cx, int32_t cz, uint32_t lx, uint32_t ly, uint32_t lz) const noexcept {
        if (!initialized_ || !voxel_slab_ ||
            lx >= kChunkEdgeVoxels || ly >= kChunkEdgeVoxels || lz >= kChunkEdgeVoxels) {
            return Voxel{0u, 0u, 0u, 0u};
        }
        for (size_t rank = 0u; rank < kActiveSectorChunkCount; ++rank) {
            if (active_slots_[rank].resident != 0u &&
                active_slots_[rank].chunk_x == cx &&
                active_slots_[rank].chunk_z == cz) {
                const Voxel* src = ChunkVoxels(rank);
                if (src == nullptr) {
                    return Voxel{0u, 0u, 0u, 0u};
                }
                const size_t idx = static_cast<size_t>(lx) +
                                   (static_cast<size_t>(ly) * kChunkEdgeVoxels) +
                                   (static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels);
                return src[idx];
            }
        }
        return Voxel{0u, 0u, 0u, 0u};
    }

    [[nodiscard]] const CoarseMacroBlock* FindCoarseBlock(int32_t cx, int32_t cz) const noexcept {
        for (uint32_t i = 0u; i < coarse_count_; ++i) {
            if (coarse_blocks_[i].occupied != 0u &&
                coarse_blocks_[i].chunk_x == cx &&
                coarse_blocks_[i].chunk_z == cz) {
                return &coarse_blocks_[i];
            }
        }
        return nullptr;
    }

private:
    void RecordPersistedEdit(int32_t wx, int32_t wz, uint8_t ly, const Voxel& v) noexcept {
        if (wx < -32768 || wx > 32767 || wz < -32768 || wz > 32767 || ly >= kChunkEdgeVoxels) {
            return;
        }
        const int16_t sx = static_cast<int16_t>(wx);
        const int16_t sz = static_cast<int16_t>(wz);
        for (uint32_t i = 0u; i < persisted_edit_count_; ++i) {
            auto& e = persisted_edits_[i];
            if (e.wx == sx && e.wz == sz && e.ly == ly) {
                e.material_id = v.material_id;
                e.moisture    = v.moisture;
                e.temperature = v.temperature;
                return;
            }
        }
        const PersistedVoxelEdit entry{sx, sz, ly, v.material_id, v.moisture, v.temperature};
        if (persisted_edit_count_ < static_cast<uint32_t>(kMaxPersistedVoxelEdits)) {
            persisted_edits_[persisted_edit_count_++] = entry;
        } else {
            persisted_edits_[persisted_edit_cursor_] = entry;
            persisted_edit_cursor_ = (persisted_edit_cursor_ + 1u) % static_cast<uint32_t>(kMaxPersistedVoxelEdits);
        }
    }

    void ReplayPersistedEditsForChunk(uint32_t slab_slot_idx, int32_t cx, int32_t cz) noexcept {
        if (!voxel_slab_ || persisted_edit_count_ == 0u) {
            return;
        }
        Voxel* slab = voxel_slab_.get() + (static_cast<size_t>(slab_slot_idx) * static_cast<size_t>(kVoxelsPerChunk));
        for (uint32_t i = 0u; i < persisted_edit_count_; ++i) {
            const auto& e = persisted_edits_[i];
            if (FloorDiv32(e.wx) == cx && FloorDiv32(e.wz) == cz && e.ly < kChunkEdgeVoxels) {
                const uint32_t lx  = FloorMod32(e.wx);
                const uint32_t lz  = FloorMod32(e.wz);
                const size_t   idx = static_cast<size_t>(lx) +
                                     (static_cast<size_t>(e.ly) * kChunkEdgeVoxels) +
                                     (static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels);
                slab[idx] = Voxel{e.material_id, e.moisture, e.temperature, 1u};
            }
        }
    }

    // Continuous 384 x 384 m 3-Zone Corridor: West [-128..3] Oak Cul-de-Sac | Center [4..31] Lot 402 | East [32..255] Agroecology/Creek/Trail
    void SeedChunkSlabBaseline(uint32_t slab_slot_idx, int32_t cx, int32_t cz) noexcept {
        Voxel* slab = voxel_slab_.get() + (static_cast<size_t>(slab_slot_idx) * static_cast<size_t>(kVoxelsPerChunk));
        std::fill_n(slab, static_cast<size_t>(kVoxelsPerChunk), Voxel{0u, 0u, 0u, 0u});

        auto set_local = [&](uint32_t lx, int32_t wy, uint32_t lz, uint8_t mat, uint8_t moist = 96u) noexcept {
            const int32_t ly_s = wy - kChunkOriginY;
            if (ly_s < 0 || ly_s >= static_cast<int32_t>(kChunkEdgeVoxels)) {
                return;
            }
            const size_t idx = static_cast<size_t>(lx) +
                               (static_cast<size_t>(ly_s) * kChunkEdgeVoxels) +
                               (static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels);
            slab[idx] = Voxel{mat, moist, 118u, 1u};
        };

        for (uint32_t lz = 0u; lz < kChunkEdgeVoxels; ++lz) {
            const int32_t wz = cz * static_cast<int32_t>(kChunkEdgeVoxels) + static_cast<int32_t>(lz);
            for (uint32_t lx = 0u; lx < kChunkEdgeVoxels; ++lx) {
                const int32_t wx = cx * static_cast<int32_t>(kChunkEdgeVoxels) + static_cast<int32_t>(lx);
                if (wx < kCorridorMinWorldX || wx > kCorridorMaxWorldX ||
                    wz < kCorridorMinWorldZ || wz > kCorridorMaxWorldZ) {
                    continue;
                }

                // Subsurface horizons: y = -2 (clay subsoil), y = -1 (gravel/topsoil)
                set_local(lx, -2, lz, 64u, 80u);
                const bool in_road_corridor  = (wx >= -5 && wx <= 1);
                const bool in_creek_bed      = (wx >= 168 && wx <= 178);
                set_local(lx, -1, lz, (in_road_corridor || in_creek_bed) ? 65u : 67u, in_creek_bed ? 220u : 110u);

                // Ground surface (y = 0) and low corridor landmarks (y >= 1)
                if (wx >= -3 && wx <= 1) {
                    // Oak Ave N-S asphalt avenue & sidewalk apron
                    if (wx == -1 && ((wz & 3) >= 2)) {
                        set_local(lx, 0, lz, 2u, 32u); // centerline
                    } else if (wx >= -3 && wx <= 0) {
                        set_local(lx, 0, lz, 1u, 32u); // asphalt lane
                    } else {
                        set_local(lx, 0, lz, 3u, 40u); // eastern sidewalk curb
                    }
                    continue;
                }
                if (wx == -4 || wx == -5 || wx == 2 || wx == 3) {
                    set_local(lx, 0, lz, 3u, 40u);
                    continue;
                }

                // West Zone [-128..-6]: Oak Cul-de-Sac, neighbor lots 404/406/408 & community shop/transit bay
                if (wx < 4) {
                    if (wx >= -32 && wx <= -18 && wz >= 16 && wz <= 30) {
                        // Community tool library & transit bay pad
                        set_local(lx, 0, lz, 3u, 48u);
                        if ((wx == -32 || wx == -18 || wz == 16 || wz == 30) && !(wx == -18 && wz == 23)) {
                            set_local(lx, 1, lz, 5u);
                            set_local(lx, 2, lz, 5u);
                            set_local(lx, 3, lz, 5u);
                        }
                        if (wx >= -31 && wx <= -19 && wz >= 17 && wz <= 29) {
                            set_local(lx, 4, lz, 6u);
                        }
                    } else {
                        set_local(lx, 0, lz, 4u, 96u);
                        const int32_t lot_idx_z = ((wz % 24) + 24) % 24;
                        // Neighbor lots 404/406/408 along Oak Ave West
                        if (wx >= -20 && wx <= -10 && lot_idx_z >= 4 && lot_idx_z <= 12) {
                            if (wx == -20 || wx == -10 || lot_idx_z == 4 || lot_idx_z == 12) {
                                set_local(lx, 1, lz, 5u);
                                set_local(lx, 2, lz, 5u);
                                set_local(lx, 3, lz, 5u);
                            }
                            set_local(lx, 4, lz, 6u);
                        } else if (wx == -7 && lot_idx_z == 1) {
                            set_local(lx, 1, lz, 37u); // neighbor mailbox
                        } else if (wx == -24 && (lot_idx_z == 16 || lot_idx_z == 20)) {
                            set_local(lx, 1, lz, 35u);
                            set_local(lx, 2, lz, 36u);
                            set_local(lx, 3, lz, 36u);
                        }
                    }
                    continue;
                }

                // Center Zone [4..31, -8..23]: Lot 402 anchor (overlaid by live WorldGrid via SyncWorldChunkFromGrid)
                if (wx >= 4 && wx <= 31 && wz >= -8 && wz <= 23) {
                    set_local(lx, 0, lz, 4u, 96u);
                    continue;
                }

                // East Zone [32..255]: Agroecology (32..110), Silvopasture (111..167), Creek Weir (168..178), Trail Meadow (179..255)
                if (wx <= 110) {
                    // Permaculture Zone 2-3 keyline swales & cover-crop strips
                    const bool is_cover_strip = ((wx % 12) >= 2 && (wx % 12) <= 5) && (((wz % 10) + 10) % 10 >= 2 && ((wz % 10) + 10) % 10 <= 7);
                    set_local(lx, 0, lz, is_cover_strip ? 67u : 4u, is_cover_strip ? 140u : 100u);
                    if (is_cover_strip) {
                        set_local(lx, 1, lz, 19u, 150u); // living soil / cover crop row
                    }
                } else if (wx <= 167) {
                    // Zone 4 Silvopasture & wide oak/chestnut savanna windbreaks
                    set_local(lx, 0, lz, 4u, 108u);
                    if ((wx % 16 == 4) && (((wz % 16) + 16) % 16 == 6)) {
                        set_local(lx, 1, lz, 35u);
                        set_local(lx, 2, lz, 36u);
                        set_local(lx, 3, lz, 36u);
                    }
                } else if (wx <= 178) {
                    // Riparian Creek Channel & Weir (x ~ 172) & Solar Ferry Landing (x ~ 176)
                    if (wx >= 170 && wx <= 175) {
                        set_local(lx, 0, lz, 18u, 250u); // flowing creek water
                        if (wx == 172 && (wz < 4 || wz > 12)) {
                            set_local(lx, 1, lz, 66u, 180u); // weir abutment sill
                        }
                    } else if (wx == 176 && wz >= 4 && wz <= 10) {
                        set_local(lx, 0, lz, 3u, 90u); // solar ferry slipway apron
                        set_local(lx, 1, lz, 10u, 80u);
                    } else {
                        set_local(lx, 0, lz, 65u, 160u); // riparian cobble bank
                    }
                } else {
                    // East Trail Camp & Zone 5 Wild Sanctuary Meadow (x = 179..255)
                    const bool on_trail = (wx >= 180 && wz >= 5 && wz <= 7);
                    set_local(lx, 0, lz, on_trail ? 65u : 4u, on_trail ? 70u : 112u);
                    if (!on_trail && (wx >= 196) && (wx % 18 == 8) && (((wz % 14) + 14) % 14 == 10)) {
                        set_local(lx, 1, lz, 35u);
                        set_local(lx, 2, lz, 36u);
                        set_local(lx, 3, lz, 36u);
                    } else if (!on_trail && wx >= 210 && (wx % 14 == 3) && (wz == 14 || wz == -6)) {
                        set_local(lx, 1, lz, 38u);
                    }
                }
            }
        }
    }

    void DemoteSlotToCoarseMacroBlock(const ActiveChunkSlotMeta& slot) noexcept {
        const Voxel* slab = voxel_slab_.get() + (static_cast<size_t>(slot.slab_slot_idx) * static_cast<size_t>(kVoxelsPerChunk));
        uint32_t solid_count  = 0u;
        uint64_t moist_sum    = 0ULL;
        uint64_t temp_sum     = 0ULL;
        uint32_t dominant_mat = 4u;

        // Summarize baseline subsoil + ground layers (ly = 0..2 -> > 1,024 solid voxels) or full 32^3 scan when modified
        if (slot.dirty == 0u) {
            for (size_t ly = 0u; ly < 3u; ++ly) {
                for (uint32_t lz = 0u; lz < kChunkEdgeVoxels; ++lz) {
                    const size_t row_off = (ly * kChunkEdgeVoxels) + (static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels);
                    for (uint32_t lx = 0u; lx < kChunkEdgeVoxels; ++lx) {
                        const Voxel& v = slab[row_off + lx];
                        if (v.material_id != 0u) {
                            ++solid_count;
                            moist_sum += static_cast<uint64_t>(v.moisture);
                            temp_sum  += static_cast<uint64_t>(v.temperature);
                            dominant_mat = v.material_id;
                        }
                    }
                }
            }
        } else {
            for (size_t idx = 0u; idx < static_cast<size_t>(kVoxelsPerChunk); ++idx) {
                const Voxel& v = slab[idx];
                if (v.material_id != 0u) {
                    ++solid_count;
                    moist_sum += static_cast<uint64_t>(v.moisture);
                    temp_sum  += static_cast<uint64_t>(v.temperature);
                    dominant_mat = v.material_id;
                }
            }
        }

        CoarseMacroBlock block{};
        block.chunk_x              = slot.chunk_x;
        block.chunk_z              = slot.chunk_z;
        block.solid_voxel_count    = solid_count;
        block.dominant_material_id = dominant_mat;
        block.mean_moisture_q8     = (solid_count > 0u) ? static_cast<uint16_t>(moist_sum / solid_count) : 0u;
        block.mean_temp_mk_div100  = (solid_count > 0u)
                                         ? static_cast<uint16_t>(2813u + (temp_sum / solid_count))
                                         : 2931u;
        block.generation           = generation_;
        block.occupied             = 1u;
        block.active_demoted       = 1u;

        for (uint32_t i = 0u; i < coarse_count_; ++i) {
            if (coarse_blocks_[i].occupied != 0u &&
                coarse_blocks_[i].chunk_x == slot.chunk_x &&
                coarse_blocks_[i].chunk_z == slot.chunk_z) {
                coarse_blocks_[i] = block;
                return;
            }
        }

        if (coarse_count_ < static_cast<uint32_t>(kMaxCoarseMacroBlocks)) {
            coarse_blocks_[coarse_count_++] = block;
        } else {
            coarse_blocks_[coarse_write_cursor_] = block;
            coarse_write_cursor_                 = (coarse_write_cursor_ + 1u) % static_cast<uint32_t>(kMaxCoarseMacroBlocks);
        }
    }

    bool TryRestoreChunkFromCoarseMacroBlock(uint32_t slab_slot_idx, int32_t cx, int32_t cz) noexcept {
        for (uint32_t i = 0u; i < coarse_count_; ++i) {
            auto& b = coarse_blocks_[i];
            if (b.occupied != 0u && b.chunk_x == cx && b.chunk_z == cz) {
                b.active_demoted = 0u;
                b.generation     = generation_;
                SeedChunkSlabBaseline(slab_slot_idx, cx, cz);
                ReplayPersistedEditsForChunk(slab_slot_idx, cx, cz);
                return true;
            }
        }
        return false;
    }

    std::array<ChunkRelativeOffset, kActiveSectorChunkCount> sorted_offsets_{};
    std::array<ActiveChunkSlotMeta, kActiveSectorChunkCount> active_slots_{};
    std::array<CoarseMacroBlock, kMaxCoarseMacroBlocks>      coarse_blocks_{};
    std::array<PersistedVoxelEdit, kMaxPersistedVoxelEdits>  persisted_edits_{}; // 32,768 B
    std::array<int16_t, kLookupAlignedCount>                 offset_lookup_{};   // 344 B (% 8 == 0)
    std::array<uint8_t, kActiveSectorChunkCount>             slot_matched_{};
    std::array<uint8_t, kActiveSectorChunkCount>             target_satisfied_{};
    std::unique_ptr<Voxel[]>                                 voxel_slab_{};
#if SIZE_MAX == 0xFFFFFFFFu
    [[maybe_unused]] uint32_t                                wasm_ptr_pad_{0u};
#endif
    uint64_t                                                 pool_bytes_allocated_{0ULL};
    int32_t                                                  founder_cx_{0};
    int32_t                                                  founder_cz_{0};
    uint32_t                                                 generation_{0u};
    uint32_t                                                 total_pages_swapped_{0u};
    uint32_t                                                 coarse_count_{0u};
    uint32_t                                                 coarse_write_cursor_{0u};
    uint32_t                                                 persisted_edit_count_{0u};
    uint32_t                                                 persisted_edit_cursor_{0u};
    uint8_t                                                  boot_core_sync_pending_{1u};
    bool                                                     initialized_{false};
    [[maybe_unused]] uint8_t                                 tail_pad_[6]{0u, 0u, 0u, 0u, 0u, 0u};
};

} // namespace oasis
