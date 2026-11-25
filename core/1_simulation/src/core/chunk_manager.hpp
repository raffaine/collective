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
        coarse_count_        = 0u;
        coarse_write_cursor_ = 0u;
        founder_cx_          = initial_cx;
        founder_cz_          = initial_cz;
        generation_          = 1u;
        total_pages_swapped_ = 0u;

        for (uint32_t i = 0u; i < kActiveSectorChunkCount; ++i) {
            active_slots_[i].dist_sq           = sorted_offsets_[i].dist_sq;
            active_slots_[i].chunk_x           = initial_cx + sorted_offsets_[i].dx;
            active_slots_[i].chunk_z           = initial_cz + sorted_offsets_[i].dz;
            active_slots_[i].slab_slot_idx     = i;
            active_slots_[i].last_touched_step = generation_;
            active_slots_[i].resident          = 1u;
            active_slots_[i].dirty             = 0u;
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
            }
            slot.dist_sq           = sorted_offsets_[t].dist_sq;
            slot.chunk_x           = tx;
            slot.chunk_z           = tz;
            slot.last_touched_step = generation_;
            slot.resident          = 1u;
            slot.dirty             = 0u;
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

    bool SetChunkVoxel(
        int32_t      cx,
        int32_t      cz,
        uint32_t     lx,
        uint32_t     ly,
        uint32_t     lz,
        const Voxel& v
    ) noexcept {
        if (!initialized_ || !voxel_slab_ ||
            lx >= kChunkEdgeVoxels || ly >= kChunkEdgeVoxels || lz >= kChunkEdgeVoxels) {
            return false;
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
                dst[idx]                  = v;
                active_slots_[rank].dirty = 1u;
                return true;
            }
        }
        return false;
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
    void SeedChunkSlabBaseline(uint32_t slab_slot_idx, int32_t cx, int32_t cz) noexcept {
        Voxel* slab = voxel_slab_.get() + (static_cast<size_t>(slab_slot_idx) * static_cast<size_t>(kVoxelsPerChunk));
        std::fill_n(slab, static_cast<size_t>(kVoxelsPerChunk), Voxel{0u, 0u, 0u, 0u});

        // Deterministic ground horizon (y = 0) across 32x32 chunk footprint
        const uint8_t surface_mat = ((cx == 0 && cz == 0) ? 4u : (((cx + cz) & 1) == 0 ? 4u : 67u));
        for (uint32_t lz = 0u; lz < kChunkEdgeVoxels; ++lz) {
            const size_t row_off = static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels;
            for (uint32_t lx = 0u; lx < kChunkEdgeVoxels; ++lx) {
                slab[row_off + lx] = Voxel{surface_mat, 96u, 118u, 1u};
            }
        }
    }

    void DemoteSlotToCoarseMacroBlock(const ActiveChunkSlotMeta& slot) noexcept {
        const Voxel* slab = voxel_slab_.get() + (static_cast<size_t>(slot.slab_slot_idx) * static_cast<size_t>(kVoxelsPerChunk));
        uint32_t solid_count  = 0u;
        uint64_t moist_sum    = 0ULL;
        uint64_t temp_sum     = 0ULL;
        uint32_t dominant_mat = 4u;

        // If unmodified baseline chunk, summarize the deterministic y=0 layer in O(1024); else full 32^3 scan
        const size_t limit = (slot.dirty != 0u)
                                 ? static_cast<size_t>(kVoxelsPerChunk)
                                 : (static_cast<size_t>(kChunkEdgeVoxels) * static_cast<size_t>(kChunkEdgeVoxels) * 2u);
        if (slot.dirty == 0u) {
            for (uint32_t lz = 0u; lz < kChunkEdgeVoxels; ++lz) {
                const size_t row_off = static_cast<size_t>(lz) * kChunkEdgeVoxels * kChunkEdgeVoxels;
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
            (void)limit;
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

        // Reuse existing entry if present; otherwise insert or evict oldest coarse ring slot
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
                Voxel* slab      = voxel_slab_.get() + (static_cast<size_t>(slab_slot_idx) * static_cast<size_t>(kVoxelsPerChunk));
                std::fill_n(slab, static_cast<size_t>(kVoxelsPerChunk), Voxel{0u, 0u, 0u, 0u});
                const uint8_t mat   = static_cast<uint8_t>(std::clamp<uint32_t>(b.dominant_material_id, 1u, 255u));
                const uint8_t moist = static_cast<uint8_t>(std::min<uint16_t>(b.mean_moisture_q8, 255u));
                const uint8_t temp  = (b.mean_temp_mk_div100 > 2813u)
                                          ? static_cast<uint8_t>(std::min<uint16_t>(b.mean_temp_mk_div100 - 2813u, 255u))
                                          : 118u;
                uint32_t remaining  = std::min<uint32_t>(b.solid_voxel_count, kVoxelsPerChunk);
                for (size_t y = 0u; y < kChunkEdgeVoxels && remaining > 0u; ++y) {
                    for (size_t z = 0u; z < kChunkEdgeVoxels && remaining > 0u; ++z) {
                        for (size_t x = 0u; x < kChunkEdgeVoxels && remaining > 0u; ++x) {
                            const size_t idx = x + (y * kChunkEdgeVoxels) + (z * kChunkEdgeVoxels * kChunkEdgeVoxels);
                            slab[idx]        = Voxel{mat, moist, temp, 1u};
                            --remaining;
                        }
                    }
                }
                return true;
            }
        }
        return false;
    }

    std::array<ChunkRelativeOffset, kActiveSectorChunkCount> sorted_offsets_{};
    std::array<ActiveChunkSlotMeta, kActiveSectorChunkCount> active_slots_{};
    std::array<CoarseMacroBlock, kMaxCoarseMacroBlocks>      coarse_blocks_{};
    std::array<int16_t, kLookupAlignedCount>                 offset_lookup_{}; // 172 * 2 = 344 B (% 8 == 0)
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
    bool                                                     initialized_{false};
    [[maybe_unused]] uint8_t                                 tail_pad_[7]{0u, 0u, 0u, 0u, 0u, 0u, 0u};
};

} // namespace oasis
