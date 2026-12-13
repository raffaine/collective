#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <SDL2/SDL.h>
#ifndef GLM_FORCE_DEPTH_ZERO_TO_ONE
#define GLM_FORCE_DEPTH_ZERO_TO_ONE
#endif
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <spdlog/spdlog.h>

#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#include <emscripten/html5.h>
#include <webgpu/webgpu_cpp.h>
#endif

#include "../../core/arcball_camera.hpp"
#include "../../core/camera_uniforms.hpp"
#include "../../core/frame_budget_profiler.hpp"
#include "../../shaders/raymarch_wgsl.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "../../core/chunk_manager.hpp"
#include "../world/map_provider.hpp"

namespace oasis::engine::render {

// Legacy Lot 402 WorldGrid bounding constants (preserved for compatibility across #2..#47)
inline constexpr int32_t  kChunkOriginX = -16;
inline constexpr int32_t  kChunkOriginY = oasis::kChunkOriginY;
inline constexpr int32_t  kChunkOriginZ = -8;
inline constexpr uint32_t kChunkSizeX   = 64u;
inline constexpr uint32_t kChunkSizeY   = 16u;
inline constexpr uint32_t kChunkSizeZ   = 32u;

// Matches @group(0) @binding(2) var<storage, read> chunk_meta : ChunkWindowMeta in raymarch.wgsl (2,112 B)
struct alignas(16) ChunkWindowMeta {
    uint32_t is_loaded{1u};
    int32_t  origin_y{oasis::kChunkOriginY}; // -2 (y in [-2..29])
    int32_t  window_min_cx{-8};
    int32_t  window_min_cz{-8};
    uint32_t dim_cx{16u};
    uint32_t dim_cy{2u};
    uint32_t dim_cz{16u};
    uint32_t active_chunk_count{0u};
    uint32_t flags{1u};                  // bit 0: enable receding Fog of Legacy outside cleared radius
    uint32_t fog_receded_radius_m{48u};
    uint32_t horizon_flare_bp{0u};
    uint32_t epoch_wave_phase_bp{0u};
    int32_t  founder_cx{0};
    int32_t  founder_cz{0};
    uint32_t generation{0u};
    uint32_t reserved_u32{0u};
    uint32_t page_table[512]{};          // ((cy * 16 + gz) * 16 + gx) -> slab_slot_idx or 0xFFFFFFFFu
};
static_assert(sizeof(ChunkWindowMeta) == 2112u, "ChunkWindowMeta must be 2,112 bytes.");
static_assert(alignof(ChunkWindowMeta) == 16u, "ChunkWindowMeta must be 16-byte aligned.");
static_assert(sizeof(oasis::graphics::CameraUniforms) == 288u, "CameraUniforms must be 288 bytes.");

enum class RenderEntityKind : uint32_t {
    HUMAN_RESIDENT               = 0u,
    COMPANION_DOG                = 1u,
    COMPANION_CAT                = 2u,
    PASTURE_HEN                  = 3u,
    CARGO_ETRIKE_WITH_TRAILER    = 4u,
    KNEELING_SHUTTLE_OR_FERRY    = 5u,
    ELECTRIC_TRAIL_WAGON         = 6u,
    LEGACY_DELIVERY_TRUCK        = 7u,
    WHEELED_HERB_PLANTER         = 8u,
    LIVING_CROP_BED              = 9u,
    HYDRONIC_PIPE_SEGMENT        = 10u,
    CREEK_WEIR_GATE              = 11u,
    WORKBENCH_OR_FIXTURE_PROP    = 12u,
    EXCURSION_CAMP_AND_MESH_PROP = 13u
};

struct alignas(16) RenderEntityGpu {
    glm::vec4  pos_yaw{0.0f, 0.0f, 0.0f, 0.0f};      // xyz world center, w = yaw_rad
    glm::vec4  vel_anim{0.0f, 0.0f, 0.0f, 0.0f};     // xz velocity, y = anim_phase, w = state/posture
    glm::uvec4 kind_state{0u, 0u, 0u, 0u};           // x=RenderEntityKind(0..13), y=uid_lo, z=trust/flags, w=accent
    glm::vec4  extra_vec{0.35f, 0.85f, 0.35f, 0.0f}; // xyz OBB half-extents (m), w = scalar metric
};
static_assert(sizeof(RenderEntityGpu) == 64u, "RenderEntityGpu must be 64 bytes.");
static_assert(alignof(RenderEntityGpu) == 16u, "RenderEntityGpu must be 16-byte aligned.");

inline constexpr size_t   kMaxRenderEntities      = 256u;
inline constexpr uint32_t kEntityTileGridSide     = 16u;
inline constexpr uint32_t kEntityTileWordsPerCell = 8u;   // 8 x uint32_t = 256 bits per tile
inline constexpr int32_t  kEntityTileOriginX      = -128;
inline constexpr int32_t  kEntityTileOriginZ      = -128;
inline constexpr int32_t  kEntityTileSizeM        = 24;   // 16 * 24 = 384 m covering [-128..256)

// Matches @group(0) @binding(4) var<storage, read> entity_store : RenderEntityStoreGpu in raymarch.wgsl (24,608 B)
struct alignas(16) RenderEntityStoreGpu {
    uint32_t        count{0u};
    uint32_t        selected_idx{0u};
    int32_t         tile_origin_x{kEntityTileOriginX};
    int32_t         tile_origin_z{kEntityTileOriginZ};
    uint32_t        tile_size_m{static_cast<uint32_t>(kEntityTileSizeM)};
    uint32_t        generation{0u};
    uint32_t        flags{0u};
    uint32_t        reserved_u32{0u};
    uint32_t        tile_bitmask[256u * kEntityTileWordsPerCell]{}; // 8,192 B (16 x 16 coarse XZ tiles)
    RenderEntityGpu entities[kMaxRenderEntities]{};                 // 16,384 B
};
static_assert(sizeof(RenderEntityStoreGpu) == 24608u, "RenderEntityStoreGpu must be 24,608 bytes.");
static_assert(alignof(RenderEntityStoreGpu) == 16u, "RenderEntityStoreGpu must be 16-byte aligned.");

struct alignas(8) CadastralOverlaySegment {
    glm::vec3 start_world{0.0f, 0.0f, 0.0f};
    glm::vec3 end_world{0.0f, 0.0f, 0.0f};
    uint32_t  category_code{0u}; // 1=parcel_boundary, 2=road_easement, 3=garden_plot, 4=utility_corridor
    uint32_t  color_rgba{0x38BDF8FFu};
};
static_assert(sizeof(CadastralOverlaySegment) == 32u, "CadastralOverlaySegment must be 32 bytes.");
static_assert(alignof(CadastralOverlaySegment) == 8u, "CadastralOverlaySegment must be 8-byte aligned.");

struct alignas(8) WorldRaycastHit {
    int32_t  vx{0};
    int32_t  vy{0};
    int32_t  vz{0};
    int32_t  place_x{0};
    int32_t  place_y{0};
    int32_t  place_z{0};
    int32_t  normal_x{0};
    int32_t  normal_y{1};
    int32_t  normal_z{0};
    uint16_t material_id{0u};
    bool     hit{false};
    uint8_t  pad_[1]{0u};
};
static_assert(sizeof(WorldRaycastHit) == 40u, "WorldRaycastHit must be 40 bytes.");

class alignas(16) WebGpuRenderer {
public:
    WebGpuRenderer() noexcept {
        // Warm elevated miniature diorama framing overlooking Lot 402 6-room home (cutaway Z=3), garage & yard
        arcball_.has_poi_lock            = true;
        arcball_.poi_origin              = glm::vec3(13.8f, 1.0f, 7.2f);
        arcball_.target_poi              = glm::vec3(13.8f, 1.0f, 7.2f);
        arcball_.theta_rad               = -0.68f;
        arcball_.target_theta_rad        = -0.68f;
        arcball_.phi_rad                 = 0.64f;
        arcball_.target_phi_rad          = 0.64f;
        arcball_.radius                  = 16.5f;
        arcball_.target_radius           = 16.5f;
        arcball_.z_cutaway_level         = 3;
        arcball_.manual_cutaway_override = true;
    }

    ~WebGpuRenderer() {
        Shutdown();
    }

    WebGpuRenderer(const WebGpuRenderer&)            = delete;
    WebGpuRenderer& operator=(const WebGpuRenderer&) = delete;

    bool Initialize(uint32_t width, uint32_t height, bool headless_ci) {
        uint32_t init_w = (width > 0u) ? width : 1024u;
        uint32_t init_h = (height > 0u) ? height : 720u;
#ifdef __EMSCRIPTEN__
        if (!headless_ci) {
            const int css_w = EM_ASM_INT({
                var c = document.getElementById('canvas');
                if (!c) return 0;
                var r = c.getBoundingClientRect();
                return Math.round(r.width || window.innerWidth || 0);
            });
            const int css_h = EM_ASM_INT({
                var c = document.getElementById('canvas');
                if (!c) return 0;
                var r = c.getBoundingClientRect();
                return Math.round(r.height || window.innerHeight || 0);
            });
            if (css_w >= 320 && css_h >= 240) {
                init_w = std::min<uint32_t>(static_cast<uint32_t>(css_w), 3840u);
                init_h = std::min<uint32_t>(static_cast<uint32_t>(css_h), 2160u);
            }
        }
#endif
        width_  = init_w;
        height_ = init_h;

        if (headless_ci) {
            gpu_initialized_ = true;
            UpdateCameraMatrices(1.0f / 60.0f);
            return true;
        }

        if (SDL_Init(SDL_INIT_VIDEO) != 0) {
            spdlog::warn("[Oasis Renderer] SDL_Init(SDL_INIT_VIDEO) failed ({}); continuing headless.", SDL_GetError());
            gpu_initialized_ = true;
            UpdateCameraMatrices(1.0f / 60.0f);
            return true;
        }
        sdl_initialized_ = true;

        sdl_window_ = SDL_CreateWindow(
            "Oasis V4",
            SDL_WINDOWPOS_CENTERED,
            SDL_WINDOWPOS_CENTERED,
            static_cast<int>(width_),
            static_cast<int>(height_),
            SDL_WINDOW_SHOWN
        );
        if (sdl_window_ == nullptr) {
            spdlog::error("[Oasis Renderer] SDL_CreateWindow failed: {}", SDL_GetError());
            SDL_Quit();
            sdl_initialized_ = false;
            return false;
        }
#ifdef __EMSCRIPTEN__
        (void)emscripten_set_canvas_element_size("#canvas", static_cast<int>(width_), static_cast<int>(height_));
#endif

        UpdateCameraMatrices(1.0f / 60.0f);

#ifdef __EMSCRIPTEN__
        InitWebGpuAsync();
#else
        gpu_initialized_ = true;
#endif
        return true;
    }

    void Shutdown() noexcept {
#ifndef __EMSCRIPTEN__
        if (sdl_window_ != nullptr) {
            SDL_DestroyWindow(sdl_window_);
            sdl_window_ = nullptr;
        }
        if (sdl_initialized_) {
            SDL_Quit();
            sdl_initialized_ = false;
        }
#endif
    }

    void BindChunkWindow(oasis::ActiveSectorChunkWindow* window) noexcept {
        bound_chunk_window_ = window;
        RefreshChunkWindowMeta(1u);
    }

    void SetCorridorSkyAndFogState(
        uint32_t fog_receded_radius_m,
        uint32_t horizon_flare_bp,
        uint32_t epoch_wave_phase_bp
    ) noexcept {
        chunk_meta_.fog_receded_radius_m = std::max<uint32_t>(24u, fog_receded_radius_m);
        chunk_meta_.horizon_flare_bp     = std::min<uint32_t>(10000u, horizon_flare_bp);
        chunk_meta_.epoch_wave_phase_bp  = std::min<uint32_t>(10000u, epoch_wave_phase_bp);
        chunk_meta_dirty_                = true;
    }

    void ResizeViewport(uint32_t new_width, uint32_t new_height) noexcept {
        if (new_width < 64u || new_height < 64u) {
            return;
        }
        const uint32_t clamped_w = std::min<uint32_t>(new_width, 3840u);
        const uint32_t clamped_h = std::min<uint32_t>(new_height, 2160u);
        int sdl_w = 0;
        int sdl_h = 0;
        if (sdl_window_ != nullptr) {
            SDL_GetWindowSize(sdl_window_, &sdl_w, &sdl_h);
        }
        const bool sdl_mismatch = (sdl_window_ != nullptr) &&
            (sdl_w != static_cast<int>(clamped_w) || sdl_h != static_cast<int>(clamped_h));
        if (width_ == clamped_w && height_ == clamped_h && !sdl_mismatch) {
            return;
        }
        width_  = clamped_w;
        height_ = clamped_h;
        if (sdl_window_ != nullptr && sdl_mismatch) {
            SDL_SetWindowSize(sdl_window_, static_cast<int>(width_), static_cast<int>(height_));
        }
#ifdef __EMSCRIPTEN__
        (void)emscripten_set_canvas_element_size("#canvas", static_cast<int>(width_), static_cast<int>(height_));
        if (gpu_initialized_ && surface_ && device_) {
            wgpu::SurfaceConfiguration cfg{};
            cfg.device      = device_;
            cfg.format      = format_;
            cfg.usage       = wgpu::TextureUsage::RenderAttachment | wgpu::TextureUsage::CopySrc;
            cfg.width       = width_;
            cfg.height      = height_;
            cfg.alphaMode   = wgpu::CompositeAlphaMode::Auto;
            cfg.presentMode = wgpu::PresentMode::Fifo;
            surface_.Configure(&cfg);
        }
#endif
        UpdateCameraMatrices(0.0f);
    }

    [[nodiscard]] SDL_Window* SdlWindow() const noexcept { return sdl_window_; }
    [[nodiscard]] uint32_t ViewportWidth() const noexcept { return width_; }
    [[nodiscard]] uint32_t ViewportHeight() const noexcept { return height_; }

    void FocusCameraOn(
        float wx,
        float wy,
        float wz,
        float target_radius = 12.5f,
        int cutaway_level = 0
    ) noexcept {
        arcball_.has_poi_lock = true;
        arcball_.target_poi   = glm::vec3(wx, wy, wz);
        if (target_radius >= 4.0f && target_radius <= 64.0f) {
            arcball_.target_radius = target_radius;
        }
        if (cutaway_level >= 1 && cutaway_level <= 32) {
            arcball_.z_cutaway_level         = cutaway_level;
            arcball_.manual_cutaway_override = true;
        }
    }

    void SetDiurnalAndSceneFlags(
        uint32_t day_minute,
        bool breaker_tripped,
        bool hearth_simmering,
        bool ci_batch_warm,
        bool has_hovered,
        uint32_t hovered_entity_idx,
        uint32_t anim_phase_9bit
    ) noexcept {
        const uint32_t clamped_min = std::min<uint32_t>(day_minute, 1439u);
        const uint32_t packed =
            (clamped_min & 0x7FFu) |
            ((breaker_tripped ? 1u : 0u) << 11u) |
            ((hearth_simmering ? 1u : 0u) << 12u) |
            ((ci_batch_warm ? 1u : 0u) << 13u) |
            ((has_hovered ? 1u : 0u) << 14u) |
            ((hovered_entity_idx & 0xFFu) << 15u) |
            ((anim_phase_9bit & 0x1FFu) << 23u);
        if (chunk_meta_.reserved_u32 != packed) {
            chunk_meta_.reserved_u32 = packed;
            chunk_meta_dirty_        = true;
        }
    }

    [[nodiscard]] static uint32_t EncodeWalkRippleFlags(
        float wx,
        float wz,
        uint8_t phase_0_to_255
    ) noexcept {
        if (phase_0_to_255 == 0u) {
            return 0u;
        }
        const int ix = std::clamp(static_cast<int>(std::lround((wx + 32.0f) * 8.0f)), 0, 2047);
        const int iz = std::clamp(static_cast<int>(std::lround((wz + 32.0f) * 8.0f)), 0, 2047);
        return static_cast<uint32_t>(phase_0_to_255) |
               (static_cast<uint32_t>(ix) << 8u) |
               (static_cast<uint32_t>(iz) << 19u);
    }

    void SetWalkRippleState(float wx, float wz, uint8_t phase_0_to_255) noexcept {
        const uint32_t packed = EncodeWalkRippleFlags(wx, wz, phase_0_to_255);
        if (entity_store_.flags != packed) {
            entity_store_.flags = packed;
            entity_store_dirty_ = true;
        }
    }

    [[nodiscard]] const ChunkWindowMeta& ChunkMeta() const noexcept { return chunk_meta_; }

    [[nodiscard]] bool ProjectWorldToViewportNorm(
        float wx,
        float wy,
        float wz,
        float& out_nx,
        float& out_ny
    ) const noexcept {
        glm::mat4 view_m = camera_uniforms_.view_matrix;
        glm::mat4 proj_m = camera_uniforms_.proj_matrix;
        if (proj_m[1][1] == 0.0f) {
            const float aspect = (height_ > 0u)
                ? (static_cast<float>(width_) / static_cast<float>(height_))
                : (1024.0f / 720.0f);
            const glm::vec3 eye = oasis::graphics::ComputeArcballEyePosition(arcball_);
            view_m = glm::lookAt(eye, arcball_.poi_origin, glm::vec3(0.0f, 1.0f, 0.0f));
            proj_m = glm::perspective(glm::radians(53.13f), aspect, 0.1f, 420.0f);
        }
        const glm::vec4 clip = proj_m * (view_m * glm::vec4(wx, wy, wz, 1.0f));
        if (clip.w <= 0.001f) {
            return false;
        }
        out_nx = 0.5f + 0.5f * (clip.x / clip.w);
        out_ny = 0.5f - 0.5f * (clip.y / clip.w);
        return out_nx >= -0.25f && out_nx <= 1.25f && out_ny >= -0.25f && out_ny <= 1.25f;
    }

    void RefreshChunkWindowMeta(uint32_t chunk_flags = 1u) noexcept {
        chunk_meta_.origin_y = oasis::kChunkOriginY;
        chunk_meta_.dim_cx   = 16u;
        chunk_meta_.dim_cy   = 2u;
        chunk_meta_.dim_cz   = 16u;
        chunk_meta_.flags    = chunk_flags;
        std::fill_n(chunk_meta_.page_table, 512u, 0xFFFFFFFFu);

        if (bound_chunk_window_ == nullptr || !bound_chunk_window_->Initialized()) {
            chunk_meta_.is_loaded          = 0u;
            chunk_meta_.active_chunk_count = 0u;
            chunk_meta_dirty_              = true;
            return;
        }

        chunk_meta_.is_loaded          = 1u;
        chunk_meta_.founder_cx         = bound_chunk_window_->FounderChunkX();
        chunk_meta_.founder_cz         = bound_chunk_window_->FounderChunkZ();
        chunk_meta_.window_min_cx      = chunk_meta_.founder_cx - 8;
        chunk_meta_.window_min_cz      = chunk_meta_.founder_cz - 8;
        chunk_meta_.generation         = bound_chunk_window_->Generation();
        chunk_meta_.active_chunk_count = static_cast<uint32_t>(bound_chunk_window_->ActiveCount());

        for (size_t i = 0u; i < bound_chunk_window_->ActiveCount(); ++i) {
            const auto& slot = bound_chunk_window_->SlotMeta(i);
            if (slot.resident == 0u) {
                continue;
            }
            const int32_t gx = slot.chunk_x - chunk_meta_.window_min_cx;
            const int32_t gz = slot.chunk_z - chunk_meta_.window_min_cz;
            if (gx >= 0 && gx < 16 && gz >= 0 && gz < 16) {
                const size_t pt_idx = (static_cast<size_t>(gz) * 16u) + static_cast<size_t>(gx);
                chunk_meta_.page_table[pt_idx] = slot.slab_slot_idx;
            }
        }
        chunk_meta_dirty_ = true;
    }

    // Overlays WorldGrid onto the bound 16 MiB ActiveSectorChunkWindow slab & schedules bounded GPU atlas upload.
    void SyncWorldChunkFromGrid(const WorldGrid& grid, uint32_t chunk_flags = 1u) noexcept {
        if (bound_chunk_window_ != nullptr && bound_chunk_window_->Initialized()) {
            for (int32_t wy = grid.MinY(); wy <= grid.MaxY(); ++wy) {
                for (int32_t wz = grid.MinZ(); wz <= grid.MaxZ(); ++wz) {
                    for (int32_t wx = grid.MinX(); wx <= grid.MaxX(); ++wx) {
                        const uint16_t mat = grid.GetVoxel(wx, wy, wz);
                        (void)bound_chunk_window_->SetWorldVoxel(
                            wx,
                            wy,
                            wz,
                            oasis::Voxel{static_cast<uint8_t>(mat & 0xFFu), 96u, 118u, 1u},
                            false
                        );
                    }
                }
            }
        }
        RefreshChunkWindowMeta(chunk_flags);
        ++chunk_sync_generation_;
        FlushDirtyChunksToAtlas(
            bound_chunk_window_ != nullptr && bound_chunk_window_->ConsumeBootCoreSyncPending()
        );
    }

    uint32_t FlushDirtyChunksToAtlas(bool sync_boot_4x4 = false) noexcept {
        const auto t_start = std::chrono::steady_clock::now();
        if (bound_chunk_window_ == nullptr || !bound_chunk_window_->Initialized() ||
            bound_chunk_window_->SlabVoxels() == nullptr) {
            last_uploaded_chunks_ = 0u;
            last_upload_us_       = 0u;
            return 0u;
        }
#ifdef __EMSCRIPTEN__
        // Preserve dirty chunk flags until Chrome's async WebGPU device, queue, and atlas buffers exist.
        if (!gpu_initialized_ || queue_ == nullptr || chunk_atlas_buffer_ == nullptr) {
            last_uploaded_chunks_ = 0u;
            last_upload_us_       = 0u;
            return 0u;
        }
#endif

        std::array<uint32_t, 16u> ranks{};
        const uint32_t max_batch = sync_boot_4x4 ? 16u : oasis::kSteadyStateChunkBudget;
        const uint32_t count = sync_boot_4x4
            ? bound_chunk_window_->CollectBootCore4x4Slots(ranks.data(), max_batch, true)
            : bound_chunk_window_->CollectDirtySlots(ranks.data(), max_batch, true);

#ifdef __EMSCRIPTEN__
        if (gpu_initialized_ && queue_ != nullptr) {
            if (chunk_meta_buffer_ != nullptr && chunk_meta_dirty_) {
                queue_.WriteBuffer(chunk_meta_buffer_, 0, &chunk_meta_, sizeof(ChunkWindowMeta));
                chunk_meta_dirty_ = false;
            }
            if (chunk_atlas_buffer_ != nullptr && count > 0u) {
                const auto* slab_base = bound_chunk_window_->SlabVoxels();
                for (uint32_t i = 0u; i < count; ++i) {
                    const uint32_t slab_idx = bound_chunk_window_->SlotMeta(ranks[i]).slab_slot_idx;
                    const size_t   off      = bound_chunk_window_->ChunkOffsetBytes(slab_idx);
                    queue_.WriteBuffer(
                        chunk_atlas_buffer_,
                        off,
                        slab_base + (static_cast<size_t>(slab_idx) * oasis::kVoxelsPerChunk),
                        oasis::kBytesPerChunk
                    );
                }
            }
        }
#endif
        const auto t_end = std::chrono::steady_clock::now();
        last_uploaded_chunks_ = count;
        total_uploaded_chunks_ += count;
        if (sync_boot_4x4) {
            ++boot_core_sync_count_;
        }
        last_upload_us_ = static_cast<uint32_t>(
            std::chrono::duration_cast<std::chrono::microseconds>(t_end - t_start).count()
        );
        return count;
    }

    void ClearDynamicVoxels() noexcept {
        ClearRenderEntities();
    }
    void PushDynamicVoxel(int32_t, int32_t, int32_t, uint32_t) noexcept {}

    void ClearRenderEntities() noexcept {
        entity_store_.count      = 0u;
        entity_store_.generation = entity_store_.generation + 1u;
        std::fill_n(entity_store_.tile_bitmask, 256u * kEntityTileWordsPerCell, 0u);
        entity_store_dirty_ = true;
    }

    void PushRenderEntity(const RenderEntityGpu& ent) noexcept {
        if (entity_store_.count >= static_cast<uint32_t>(kMaxRenderEntities)) {
            return;
        }
        const uint32_t idx        = entity_store_.count++;
        entity_store_.entities[idx] = ent;

        const float   radius_xz = std::max(ent.extra_vec.x, ent.extra_vec.z) + 0.75f;
        const int32_t x0        = static_cast<int32_t>(std::floor(ent.pos_yaw.x - radius_xz));
        const int32_t x1        = static_cast<int32_t>(std::floor(ent.pos_yaw.x + radius_xz));
        const int32_t z0        = static_cast<int32_t>(std::floor(ent.pos_yaw.z - radius_xz));
        const int32_t z1        = static_cast<int32_t>(std::floor(ent.pos_yaw.z + radius_xz));
        auto to_tile_x = [](int32_t wx) noexcept -> int32_t {
            return std::clamp<int32_t>((wx - kEntityTileOriginX) / kEntityTileSizeM, 0, 15);
        };
        auto to_tile_z = [](int32_t wz) noexcept -> int32_t {
            return std::clamp<int32_t>((wz - kEntityTileOriginZ) / kEntityTileSizeM, 0, 15);
        };
        const int32_t tx0  = to_tile_x(x0);
        const int32_t tx1  = to_tile_x(x1);
        const int32_t tz0  = to_tile_z(z0);
        const int32_t tz1  = to_tile_z(z1);
        const uint32_t word = idx >> 5u;
        const uint32_t bit  = 1u << (idx & 31u);
        for (int32_t tz = tz0; tz <= tz1; ++tz) {
            for (int32_t tx = tx0; tx <= tx1; ++tx) {
                const size_t base =
                    (static_cast<size_t>(tz) * kEntityTileGridSide + static_cast<size_t>(tx)) *
                    kEntityTileWordsPerCell;
                entity_store_.tile_bitmask[base + word] |= bit;
            }
        }
        entity_store_dirty_ = true;
    }

    void SetSelectedRenderEntity(uint32_t idx) noexcept {
        entity_store_.selected_idx = idx;
        entity_store_dirty_        = true;
    }

    [[nodiscard]] const RenderEntityStoreGpu& RenderEntityStore() const noexcept { return entity_store_; }

    void SetAvatarState(
        const glm::vec3& world_pos,
        float            anim_time_sec,
        bool             is_carrying,
        float            action_state_code,
        float            stress_norm,
        float            focus_norm
    ) noexcept {
        const float encoded_anim = anim_time_sec + (is_carrying ? 10.0f : 0.0f);
        camera_uniforms_.avatar_pos    = glm::vec4(world_pos, encoded_anim);
        camera_uniforms_.avatar_params = glm::vec4(action_state_code, stress_norm, focus_norm, 1.0f);
    }

    void SetCursorHighlight(int32_t vx, int32_t vy, int32_t vz, bool active, float mode_w = 1.0f) noexcept {
        if (active) {
            camera_uniforms_.cursor_highlight = glm::vec4(
                static_cast<float>(vx),
                static_cast<float>(vy),
                static_cast<float>(vz),
                mode_w
            );
        } else {
            camera_uniforms_.cursor_highlight = glm::vec4(0.0f);
        }
    }

    void ToggleCameraProjectionMode() noexcept {
        const uint32_t current_target = is_transitioning_ ? target_camera_mode_ : active_camera_mode_;
        target_camera_mode_           = (current_target == 0u) ? 1u : 0u;
        is_transitioning_             = true;
        transition_elapsed_sec_       = 0.0f;
    }

    void SetCameraProjectionMode(uint32_t mode) noexcept {
        const uint32_t desired = (mode != 0u) ? 1u : 0u;
        if (!is_transitioning_ && active_camera_mode_ == desired && target_camera_mode_ == desired) {
            return;
        }
        if (is_transitioning_ && target_camera_mode_ == desired) {
            return;
        }
        target_camera_mode_     = desired;
        is_transitioning_       = true;
        transition_elapsed_sec_ = 0.0f;
    }

    [[nodiscard]] uint32_t CameraProjectionMode() const noexcept { return active_camera_mode_; }
    [[nodiscard]] uint32_t TargetCameraProjectionMode() const noexcept { return target_camera_mode_; }
    [[nodiscard]] bool     IsCameraTransitioning() const noexcept { return is_transitioning_; }

    void Orbit(float delta_theta_rad, float delta_phi_rad) noexcept {
        oasis::graphics::OrbitArcball(arcball_, delta_theta_rad, delta_phi_rad);
    }

    void Zoom(float scroll_delta) noexcept {
        oasis::graphics::ZoomArcball(arcball_, scroll_delta);
    }

    void PanMouseOrWheel(float delta_x, float delta_y, bool is_wheel) noexcept {
        const float scale = is_wheel ? 0.035f : 0.030f;
        oasis::graphics::PanArcballPoi(arcball_, -delta_x * scale, delta_y * scale);
        camera_offset_.x = std::clamp(camera_offset_.x - delta_x * scale, -192.0f, 256.0f);
        camera_offset_.z = std::clamp(camera_offset_.z + delta_y * scale, -192.0f, 256.0f);
    }

    void PanByKey(float right_units, float fwd_units) noexcept {
        oasis::graphics::PanArcballPoi(arcball_, right_units, fwd_units);
        camera_offset_.x = std::clamp(camera_offset_.x + right_units, -192.0f, 256.0f);
        camera_offset_.z = std::clamp(camera_offset_.z + fwd_units, -192.0f, 256.0f);
    }

    void LockPoi(int32_t vx, int32_t vy, int32_t vz) noexcept {
        arcball_.target_poi   = glm::vec3(static_cast<float>(vx), static_cast<float>(vy), static_cast<float>(vz));
        arcball_.has_poi_lock = true;
        if (vy <= 3 && vx >= 8 && vx <= 17 && vz >= 2 && vz <= 14) {
            arcball_.z_cutaway_level = oasis::graphics::ARCBALL_INTERIOR_CUTAWAY_Z;
        }
    }

    void AdjustRoofCutaway(int32_t delta_z) noexcept {
        oasis::graphics::AdjustManualCutaway(arcball_, static_cast<int>(delta_z));
    }

    void SetRoofCutawayLevel(int32_t z_level) noexcept {
        arcball_.z_cutaway_level = std::clamp(
            static_cast<int>(z_level),
            oasis::graphics::ARCBALL_MIN_CUTAWAY_Z,
            oasis::graphics::ARCBALL_MAX_CUTAWAY_Z
        );
        arcball_.manual_cutaway_override = true;
    }

    void ToggleRoofCutaway() noexcept {
        if (arcball_.z_cutaway_level <= oasis::graphics::ARCBALL_INTERIOR_CUTAWAY_Z) {
            SetRoofCutawayLevel(oasis::graphics::ARCBALL_MAX_CUTAWAY_Z);
        } else {
            SetRoofCutawayLevel(oasis::graphics::ARCBALL_INTERIOR_CUTAWAY_Z);
        }
    }

    void SetOverlayMode(uint32_t mode) noexcept {
        overlay_mode_ = mode;
    }

    [[nodiscard]] uint32_t OverlayMode() const noexcept { return overlay_mode_; }
    [[nodiscard]] int32_t  CutawayLevel() const noexcept { return static_cast<int32_t>(arcball_.z_cutaway_level); }
    [[nodiscard]] uint32_t Width() const noexcept { return width_; }
    [[nodiscard]] uint32_t Height() const noexcept { return height_; }
    [[nodiscard]] uint64_t FrameCount() const noexcept { return frame_count_; }
    [[nodiscard]] uint64_t ChunkSyncGeneration() const noexcept { return chunk_sync_generation_; }
    [[nodiscard]] const ChunkWindowMeta& WindowMeta() const noexcept { return chunk_meta_; }
    [[nodiscard]] const oasis::ActiveSectorChunkWindow* BoundChunkWindow() const noexcept { return bound_chunk_window_; }
    [[nodiscard]] uint32_t LastUploadedChunksCount() const noexcept { return last_uploaded_chunks_; }
    [[nodiscard]] uint32_t TotalUploadedChunksCount() const noexcept { return total_uploaded_chunks_; }
    [[nodiscard]] uint32_t LastUploadUs() const noexcept { return last_upload_us_; }
    [[nodiscard]] uint32_t BootCoreSyncCount() const noexcept { return boot_core_sync_count_; }
    [[nodiscard]] const oasis::graphics::CameraUniforms& Uniforms() const noexcept { return camera_uniforms_; }

    // Zero-alloc Cadastral boundary vector segment builder (STORY-6.5) over live WorldGrid strata/parcel geometry.
    template <size_t MaxSegments>
    [[nodiscard]] uint32_t BuildCadastralOverlaySegments(
        const WorldGrid&                                  grid,
        std::array<CadastralOverlaySegment, MaxSegments>& out_segments
    ) const noexcept {
        uint32_t count = 0u;
        auto push_seg = [&](const glm::vec3& a, const glm::vec3& b, uint32_t cat, uint32_t rgba) noexcept {
            if (count < static_cast<uint32_t>(MaxSegments)) {
                out_segments[count++] = CadastralOverlaySegment{a, b, cat, rgba};
            }
        };

        const float min_x = static_cast<float>(grid.MinX());
        const float max_x = static_cast<float>(grid.MaxX() + 1);
        const float min_z = static_cast<float>(grid.MinZ());
        const float max_z = static_cast<float>(grid.MaxZ() + 1);

        // 1. Primary parcel perimeter border (category 1)
        push_seg(glm::vec3(min_x, 0.08f, min_z), glm::vec3(max_x, 0.08f, min_z), 1u, 0x38BDF8FFu);
        push_seg(glm::vec3(max_x, 0.08f, min_z), glm::vec3(max_x, 0.08f, max_z), 1u, 0x38BDF8FFu);
        push_seg(glm::vec3(max_x, 0.08f, max_z), glm::vec3(min_x, 0.08f, max_z), 1u, 0x38BDF8FFu);
        push_seg(glm::vec3(min_x, 0.08f, max_z), glm::vec3(min_x, 0.08f, min_z), 1u, 0x38BDF8FFu);

        // 2. Scan for active road/easement bounds & tilled agricultural plot bounds without allocations
        int32_t road_min_x = grid.MaxX() + 1;
        int32_t road_max_x = grid.MinX() - 1;
        bool    has_road   = false;
        int32_t soil_min_x = grid.MaxX() + 1;
        int32_t soil_max_x = grid.MinX() - 1;
        int32_t soil_min_z = grid.MaxZ() + 1;
        int32_t soil_max_z = grid.MinZ() - 1;
        bool    has_soil   = false;

        for (int32_t z = grid.MinZ(); z <= grid.MaxZ(); ++z) {
            for (int32_t x = grid.MinX(); x <= grid.MaxX(); ++x) {
                const uint16_t mat = grid.GetVoxel(x, 0, z);
                if (mat == oasis::engine::MAT_ASPHALT_ROAD || mat == oasis::engine::MAT_ROAD_CENTERLINE) {
                    has_road   = true;
                    road_min_x = std::min(road_min_x, x);
                    road_max_x = std::max(road_max_x, x);
                } else if (mat == oasis::engine::MAT_TILLED_GARDEN_SOIL ||
                           grid.GetVoxel(x, 1, z) == oasis::engine::MAT_TILLED_GARDEN_SOIL) {
                    has_soil   = true;
                    soil_min_x = std::min(soil_min_x, x);
                    soil_max_x = std::max(soil_max_x, x);
                    soil_min_z = std::min(soil_min_z, z);
                    soil_max_z = std::max(soil_max_z, z);
                }
            }
        }

        if (has_road) {
            const float rx0 = static_cast<float>(road_min_x);
            const float rx1 = static_cast<float>(road_max_x + 1);
            push_seg(glm::vec3(rx0, 0.08f, min_z), glm::vec3(rx0, 0.08f, max_z), 2u, 0xFBBF24FFu);
            push_seg(glm::vec3(rx1, 0.08f, min_z), glm::vec3(rx1, 0.08f, max_z), 2u, 0xFBBF24FFu);
        }

        if (has_soil) {
            const float sx0 = static_cast<float>(soil_min_x);
            const float sx1 = static_cast<float>(soil_max_x + 1);
            const float sz0 = static_cast<float>(soil_min_z);
            const float sz1 = static_cast<float>(soil_max_z + 1);
            push_seg(glm::vec3(sx0, 0.12f, sz0), glm::vec3(sx1, 0.12f, sz0), 3u, 0x34D399FFu);
            push_seg(glm::vec3(sx1, 0.12f, sz0), glm::vec3(sx1, 0.12f, sz1), 3u, 0x34D399FFu);
            push_seg(glm::vec3(sx1, 0.12f, sz1), glm::vec3(sx0, 0.12f, sz1), 3u, 0x34D399FFu);
            push_seg(glm::vec3(sx0, 0.12f, sz1), glm::vec3(sx0, 0.12f, sz0), 3u, 0x34D399FFu);
        }

        return count;
    }

    void UpdateCameraMatrices(float dt_sec) noexcept {
        if (is_transitioning_) {
            transition_elapsed_sec_ += dt_sec;
            if (transition_elapsed_sec_ >= 0.400f) {
                transition_elapsed_sec_ = 0.400f;
                is_transitioning_       = false;
                active_camera_mode_     = target_camera_mode_;
            }
        }

        oasis::graphics::StepArcballDamping(arcball_, dt_sec);

        float t = 0.0f;
        if (is_transitioning_) {
            const float u         = std::clamp(transition_elapsed_sec_ / 0.400f, 0.0f, 1.0f);
            const float hermite_t = 3.0f * u * u - 2.0f * u * u * u;
            t                     = (target_camera_mode_ == 1u) ? hermite_t : (1.0f - hermite_t);
        } else {
            t = (active_camera_mode_ == 1u) ? 1.0f : 0.0f;
        }

        const float aspect = (height_ > 0u)
                                 ? (static_cast<float>(width_) / static_cast<float>(height_))
                                 : (1024.0f / 720.0f);

        // Mode 0: Spherical Arcball Perspective
        glm::vec3 eye_persp    = camera_offset_ + glm::vec3(0.0001f, 2.0001f, -4.9999f);
        glm::vec3 target_persp = camera_offset_;
        if (arcball_.has_poi_lock) {
            eye_persp    = oasis::graphics::ComputeArcballEyePosition(arcball_);
            target_persp = arcball_.poi_origin;
        }
        const glm::mat4 view_persp   = glm::lookAt(eye_persp, target_persp, glm::vec3(0.0f, 1.0f, 0.0f));
        const glm::mat4 proj_persp   = glm::perspective(glm::radians(53.13f), aspect, 0.1f, 420.0f);
        const glm::mat4 inv_vp_persp = glm::inverse(proj_persp * view_persp);

        // Mode 1: Cadastral Axonometric / Isometric
        const float     ortho_size = arcball_.radius;
        const glm::mat4 proj_iso   = glm::ortho(
            -ortho_size * aspect, ortho_size * aspect,
            -ortho_size, ortho_size,
            -220.0f, 220.0f
        );
        const glm::vec3 iso_center = arcball_.has_poi_lock
                                         ? glm::vec3(arcball_.poi_origin.x, 0.0f, arcball_.poi_origin.z)
                                         : camera_offset_;
        const glm::vec3 eye_iso    = iso_center + glm::vec3(-16.0001f, 20.0001f, -16.0001f);
        const glm::vec3 target_iso = iso_center + glm::vec3(0.0001f, 0.0001f, 0.0001f);
        const glm::mat4 view_iso   = glm::lookAt(eye_iso, target_iso, glm::vec3(0.0f, 1.0f, 0.0f));
        const glm::mat4 inv_vp_iso = glm::inverse(proj_iso * view_iso);

        const float cutaway_z      = static_cast<float>(arcball_.z_cutaway_level);
        const float encoded_mode_w = static_cast<float>(overlay_mode_ * 10u) + (arcball_.has_poi_lock ? 2.0f : t);

        camera_uniforms_.view_matrix   = (1.0f - t) * view_persp + t * view_iso;
        camera_uniforms_.proj_matrix   = (1.0f - t) * proj_persp + t * proj_iso;
        camera_uniforms_.inv_view_proj = (1.0f - t) * inv_vp_persp + t * inv_vp_iso;
        camera_uniforms_.camera_pos    = glm::vec4(glm::mix(eye_persp, eye_iso, t), encoded_mode_w);
        camera_uniforms_.camera_target = glm::mix(glm::vec4(target_persp, cutaway_z), glm::vec4(target_iso, cutaway_z), t);
        camera_uniforms_.viewport_params = glm::vec4(
            static_cast<float>(width_),
            static_cast<float>(height_),
            aspect,
            t
        );
    }

    [[nodiscard]] uint16_t SampleWorldVoxelMat(
        int32_t          x,
        int32_t          y,
        int32_t          z,
        const WorldGrid& grid
    ) const noexcept {
        uint16_t mat = 0u;
        if (bound_chunk_window_ != nullptr && bound_chunk_window_->Initialized()) {
            mat = static_cast<uint16_t>(bound_chunk_window_->GetWorldVoxel(x, y, z).material_id);
        }
        if (mat == 0u) {
            mat = grid.GetVoxel(x, y, z);
        }
        return mat;
    }

    [[nodiscard]] static constexpr bool IsWallOrOpeningMat(uint16_t mat) noexcept {
        return mat == 5u || mat == 7u || mat == 13u || mat == 14u || mat == 15u || mat == 57u;
    }

    [[nodiscard]] static constexpr bool IsSubvoxelPickMaterial(uint16_t mat) noexcept {
        return mat == 5u || mat == 7u || mat == 10u || mat == 13u || mat == 14u || mat == 15u ||
               mat == 18u || mat == 19u || (mat >= 20u && mat <= 26u) ||
               (mat >= 33u && mat <= 38u) || (mat >= 40u && mat <= 58u) ||
               mat == 120u || mat == 122u || mat == 127u;
    }

    static bool IntersectLocalAabbNormal(
        const glm::vec3& lro,
        const glm::vec3& rd,
        const glm::vec3& bmin,
        const glm::vec3& bmax,
        float&           out_t,
        glm::vec3&       out_n
    ) noexcept {
        const glm::vec3 inv_rd(
            (std::abs(rd.x) > 1e-6f) ? (1.0f / rd.x) : 1e6f,
            (std::abs(rd.y) > 1e-6f) ? (1.0f / rd.y) : 1e6f,
            (std::abs(rd.z) > 1e-6f) ? (1.0f / rd.z) : 1e6f
        );
        const glm::vec3 t0s = (bmin - lro) * inv_rd;
        const glm::vec3 t1s = (bmax - lro) * inv_rd;
        const glm::vec3 tsm = glm::min(t0s, t1s);
        const glm::vec3 tbg = glm::max(t0s, t1s);
        const float     te  = std::max(tsm.x, std::max(tsm.y, tsm.z));
        const float     tx  = std::min(tbg.x, std::min(tbg.y, tbg.z));
        if (te > tx || tx <= 0.0f) {
            return false;
        }
        if (tsm.x >= tsm.y && tsm.x >= tsm.z) {
            out_n = glm::vec3((rd.x >= 0.0f) ? -1.0f : 1.0f, 0.0f, 0.0f);
        } else if (tsm.y >= tsm.x && tsm.y >= tsm.z) {
            out_n = glm::vec3(0.0f, (rd.y >= 0.0f) ? -1.0f : 1.0f, 0.0f);
        } else {
            out_n = glm::vec3(0.0f, 0.0f, (rd.z >= 0.0f) ? -1.0f : 1.0f);
        }
        out_t = std::max(0.001f, te);
        return true;
    }

    static bool IntersectCapsuleRay(
        const glm::vec3& ro,
        const glm::vec3& rd,
        const glm::vec3& pa,
        const glm::vec3& pb,
        float            r,
        float&           out_t,
        glm::vec3&       out_n
    ) noexcept {
        const glm::vec3 ba   = pb - pa;
        const glm::vec3 oa   = ro - pa;
        const float     baba = glm::dot(ba, ba);
        if (baba < 1e-5f) {
            const float b  = glm::dot(rd, oa);
            const float c  = glm::dot(oa, oa) - r * r;
            const float h  = b * b - c;
            if (h < 0.0f) {
                return false;
            }
            const float tc = -b - std::sqrt(h);
            if (tc <= 0.001f) {
                return false;
            }
            out_t = tc;
            out_n = glm::normalize((ro + rd * tc) - pa);
            return true;
        }
        const float bard = glm::dot(ba, rd);
        const float baoa = glm::dot(ba, oa);
        const float rdoa = glm::dot(rd, oa);
        const float oaoa = glm::dot(oa, oa);
        const float a    = baba - bard * bard;
        const float b    = baba * rdoa - baoa * bard;
        const float c    = baba * oaoa - baoa * baoa - r * r * baba;
        const float h    = b * b - a * c;
        if (h >= 0.0f && std::abs(a) > 1e-6f) {
            const float t = (-b - std::sqrt(h)) / a;
            const float y = baoa + t * bard;
            if (y > 0.0f && y < baba && t > 0.001f) {
                out_t            = t;
                const glm::vec3 p  = ro + rd * t;
                const float     hh = std::clamp(glm::dot(p - pa, ba) / baba, 0.0f, 1.0f);
                out_n              = glm::normalize((p - pa) - ba * hh);
                return true;
            }
            const glm::vec3 cap_c = (y <= 0.0f) ? pa : pb;
            const glm::vec3 oc    = ro - cap_c;
            const float     b2    = glm::dot(rd, oc);
            const float     c2    = glm::dot(oc, oc) - r * r;
            const float     h2    = b2 * b2 - c2;
            if (h2 >= 0.0f) {
                const float tc = -b2 - std::sqrt(h2);
                if (tc > 0.001f) {
                    out_t = tc;
                    out_n = glm::normalize((ro + rd * tc) - cap_c);
                    return true;
                }
            }
        }
        return false;
    }

    bool IntersectSubvoxelVoxel(
        const glm::vec3& ro_orig,
        const glm::vec3& rd,
        int32_t          vx,
        int32_t          vy,
        int32_t          vz,
        uint16_t         mat,
        const WorldGrid& grid,
        float&           out_t,
        glm::ivec3&      out_n
    ) const noexcept {
        const glm::vec3 lro = ro_orig - glm::vec3(static_cast<float>(vx), static_cast<float>(vy), static_cast<float>(vz));
        float           best_t = 1e9f;
        glm::vec3       best_n(0.0f, 1.0f, 0.0f);
        auto try_box = [&](const glm::vec3& bmin, const glm::vec3& bmax) noexcept {
            float     tb = 0.0f;
            glm::vec3 nb(0.0f, 1.0f, 0.0f);
            if (IntersectLocalAabbNormal(lro, rd, bmin, bmax, tb, nb) && tb < best_t) {
                best_t = tb;
                best_n = nb;
            }
        };

        if (mat == 5u || mat == 13u || mat == 14u) {
            const bool w_nx = IsWallOrOpeningMat(SampleWorldVoxelMat(vx - 1, vy, vz, grid));
            const bool w_px = IsWallOrOpeningMat(SampleWorldVoxelMat(vx + 1, vy, vz, grid));
            const bool w_nz = IsWallOrOpeningMat(SampleWorldVoxelMat(vx, vy, vz - 1, grid));
            const bool w_pz = IsWallOrOpeningMat(SampleWorldVoxelMat(vx, vy, vz + 1, grid));
            try_box(glm::vec3(0.35f, 0.0f, 0.35f), glm::vec3(0.65f, 1.0f, 0.65f));
            if (w_nx) try_box(glm::vec3(0.0f, 0.0f, 0.35f), glm::vec3(0.65f, 1.0f, 0.65f));
            if (w_px) try_box(glm::vec3(0.35f, 0.0f, 0.35f), glm::vec3(1.0f, 1.0f, 0.65f));
            if (w_nz) try_box(glm::vec3(0.35f, 0.0f, 0.0f), glm::vec3(0.65f, 1.0f, 0.65f));
            if (w_pz) try_box(glm::vec3(0.35f, 0.0f, 0.35f), glm::vec3(0.65f, 1.0f, 1.0f));
        } else if (mat == 7u || mat == 15u || mat == 57u) {
            const bool wall_z = IsWallOrOpeningMat(SampleWorldVoxelMat(vx, vy, vz - 1, grid)) ||
                                IsWallOrOpeningMat(SampleWorldVoxelMat(vx, vy, vz + 1, grid));
            const bool wall_x = IsWallOrOpeningMat(SampleWorldVoxelMat(vx - 1, vy, vz, grid)) ||
                                IsWallOrOpeningMat(SampleWorldVoxelMat(vx + 1, vy, vz, grid));
            const bool on_x_wall = (mat == 57u) ? (!wall_x || wall_z) : (wall_z && !wall_x);
            if (on_x_wall) {
                try_box(glm::vec3(0.34f, 0.0f, 0.0f), glm::vec3(0.66f, 1.0f, 1.0f));
            } else {
                try_box(glm::vec3(0.0f, 0.0f, 0.34f), glm::vec3(1.0f, 1.0f, 0.66f));
            }
        } else if (mat == 10u) {
            const bool conn_x = (SampleWorldVoxelMat(vx - 1, vy, vz, grid) == 10u) ||
                                (SampleWorldVoxelMat(vx + 1, vy, vz, grid) == 10u);
            const bool conn_z = (SampleWorldVoxelMat(vx, vy, vz - 1, grid) == 10u) ||
                                (SampleWorldVoxelMat(vx, vy, vz + 1, grid) == 10u);
            try_box(glm::vec3(0.37f, 0.0f, 0.37f), glm::vec3(0.63f, 0.92f, 0.63f));
            if (conn_x || !conn_z) {
                try_box(glm::vec3(0.0f, 0.26f, 0.44f), glm::vec3(1.0f, 0.74f, 0.56f));
            }
            if (conn_z) {
                try_box(glm::vec3(0.44f, 0.26f, 0.0f), glm::vec3(0.56f, 0.74f, 1.0f));
            }
        } else if (mat == 18u) {
            try_box(glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(1.0f, 0.05f, 1.0f));
        } else if (mat == 20u || mat == 21u || mat == 22u || mat == 25u) {
            try_box(glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(1.0f, 0.06f, 1.0f));
        } else if (mat == 26u) {
            try_box(glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(1.0f, 0.14f, 1.0f));
        } else if (mat == 127u) {
            try_box(glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(1.0f, 0.18f, 1.0f));
        } else if (mat == 33u) {
            try_box(glm::vec3(0.0f, 0.0f, 0.0f), glm::vec3(1.0f, 0.55f, 1.0f));
        } else if (mat == 19u) {
            try_box(glm::vec3(0.04f, 0.0f, 0.04f), glm::vec3(0.96f, 0.34f, 0.96f));
        } else if (mat == 34u) {
            try_box(glm::vec3(0.04f, 0.0f, 0.04f), glm::vec3(0.96f, 0.78f, 0.96f));
        } else if (mat == 37u) {
            try_box(glm::vec3(0.30f, 0.0f, 0.30f), glm::vec3(0.70f, 0.82f, 0.70f));
        } else if (mat == 38u) {
            try_box(glm::vec3(0.18f, 0.0f, 0.18f), glm::vec3(0.82f, 0.56f, 0.82f));
        } else if (mat == 35u) {
            try_box(glm::vec3(0.34f, 0.0f, 0.34f), glm::vec3(0.66f, 1.0f, 0.66f));
        } else if (mat == 36u) {
            try_box(glm::vec3(0.06f, 0.05f, 0.06f), glm::vec3(0.94f, 0.95f, 0.94f));
        } else if (mat == 23u) {
            try_box(glm::vec3(0.02f, 0.0f, 0.08f), glm::vec3(0.98f, 0.45f, 0.94f));
            try_box(glm::vec3(0.02f, 0.45f, 0.76f), glm::vec3(0.98f, 0.84f, 0.94f));
        } else if (mat == 43u) {
            try_box(glm::vec3(0.08f, 0.0f, 0.14f), glm::vec3(0.92f, 0.56f, 0.88f));
            try_box(glm::vec3(0.24f, 0.0f, 0.02f), glm::vec3(0.76f, 0.76f, 0.22f));
        } else if (mat == 46u) {
            try_box(glm::vec3(0.20f, 0.0f, 0.18f), glm::vec3(0.80f, 0.42f, 0.78f));
            try_box(glm::vec3(0.54f, 0.42f, 0.20f), glm::vec3(0.88f, 0.80f, 0.76f));
        } else if (mat == 47u) {
            try_box(glm::vec3(0.12f, 0.0f, 0.08f), glm::vec3(0.88f, 0.68f, 0.68f));
            try_box(glm::vec3(0.18f, 0.68f, 0.06f), glm::vec3(0.82f, 0.96f, 0.18f));
        } else if (mat == 48u) {
            try_box(glm::vec3(0.02f, 0.0f, 0.10f), glm::vec3(0.98f, 0.38f, 0.86f));
            try_box(glm::vec3(0.02f, 0.38f, 0.08f), glm::vec3(0.98f, 0.74f, 0.32f));
        } else if (mat == 49u) {
            try_box(glm::vec3(0.02f, 0.0f, 0.32f), glm::vec3(0.98f, 0.36f, 0.92f));
            try_box(glm::vec3(0.08f, 0.38f, 0.55f), glm::vec3(0.92f, 0.88f, 0.73f));
        } else if (mat == 50u) {
            try_box(glm::vec3(0.22f, 0.0f, 0.36f), glm::vec3(0.78f, 0.80f, 0.88f));
        } else if (mat == 51u) {
            try_box(glm::vec3(0.20f, 0.0f, 0.20f), glm::vec3(0.80f, 0.78f, 0.80f));
        } else {
            try_box(glm::vec3(0.06f, 0.0f, 0.08f), glm::vec3(0.94f, 0.94f, 0.92f));
        }

        if (best_t > 1e8f) {
            return false;
        }
        out_t = best_t;
        out_n = glm::ivec3(
            static_cast<int32_t>(std::lround(best_n.x)),
            static_cast<int32_t>(std::lround(best_n.y)),
            static_cast<int32_t>(std::lround(best_n.z))
        );
        return true;
    }

    // Map-agnostic 3D Amanatides-Woo DDA + multi-chunk RenderEntity OBB raycast (respects z_cutaway_level).
    [[nodiscard]] WorldRaycastHit RaycastWorldGrid(
        int32_t          mouse_x,
        int32_t          mouse_y,
        const WorldGrid& grid,
        int32_t          max_steps          = 320,
        int32_t*         out_hit_entity_idx = nullptr
    ) const noexcept {
        if (out_hit_entity_idx != nullptr) {
            *out_hit_entity_idx = -1;
        }
        WorldRaycastHit result{};
        if (width_ == 0u || height_ == 0u) {
            return result;
        }

        const float ndc_x = (2.0f * (static_cast<float>(mouse_x) + 0.5f)) / static_cast<float>(width_) - 1.0f;
        const float ndc_y = 1.0f - (2.0f * (static_cast<float>(mouse_y) + 0.5f)) / static_cast<float>(height_);

        const glm::vec4 near_clip(ndc_x, ndc_y, 0.0f, 1.0f);
        const glm::vec4 far_clip(ndc_x, ndc_y, 1.0f, 1.0f);

        const glm::vec4 near_world = camera_uniforms_.inv_view_proj * near_clip;
        const glm::vec4 far_world  = camera_uniforms_.inv_view_proj * far_clip;
        if (std::abs(near_world.w) < 1e-6f || std::abs(far_world.w) < 1e-6f) {
            return result;
        }
        const glm::vec3 p_near = glm::vec3(near_world) / near_world.w;
        const glm::vec3 p_far  = glm::vec3(far_world) / far_world.w;

        const float     t        = camera_uniforms_.viewport_params.w;
        const glm::vec3 ro_persp = glm::vec3(camera_uniforms_.camera_pos);
        const glm::vec3 rd_persp = glm::normalize(p_far - ro_persp);
        const glm::vec3 ro_ortho = p_near;
        const glm::vec3 rd_ortho = glm::normalize(p_far - p_near);

        const glm::vec3 ro_orig = glm::mix(ro_persp, ro_ortho, t);
        const glm::vec3 rd      = glm::normalize(glm::mix(rd_persp, rd_ortho, t));

        // 1. Multi-chunk RenderEntity capsule / OBB ray picking in world space
        float     best_ent_t   = 1e9f;
        int32_t   best_ent_idx = -1;
        glm::vec3 best_ent_n{0.0f, 1.0f, 0.0f};
        const int32_t  cutaway_y = static_cast<int32_t>(arcball_.z_cutaway_level);
        const uint32_t ent_limit = std::min<uint32_t>(entity_store_.count, static_cast<uint32_t>(kMaxRenderEntities));
        for (uint32_t ei = 0u; ei < ent_limit; ++ei) {
            const auto& ent = entity_store_.entities[ei];
            if (static_cast<int32_t>(std::floor(ent.pos_yaw.y)) >= cutaway_y && cutaway_y < 16) {
                continue;
            }
            if (ent.kind_state.x == static_cast<uint32_t>(RenderEntityKind::HYDRONIC_PIPE_SEGMENT)) {
                const glm::vec3 mid(ent.pos_yaw.x, ent.pos_yaw.y, ent.pos_yaw.z);
                const glm::vec3 half_seg(ent.vel_anim.x, 0.0f, ent.vel_anim.z);
                float           cap_t = 0.0f;
                glm::vec3       cap_n{0.0f, 1.0f, 0.0f};
                if (IntersectCapsuleRay(ro_orig, rd, mid - half_seg, mid + half_seg, 0.09f, cap_t, cap_n) &&
                    cap_t < best_ent_t) {
                    best_ent_t   = cap_t;
                    best_ent_idx = static_cast<int32_t>(ei);
                    best_ent_n   = cap_n;
                }
                continue;
            }
            const float     cy  = std::cos(-ent.pos_yaw.w);
            const float     sy  = std::sin(-ent.pos_yaw.w);
            const glm::vec3 rel = ro_orig - glm::vec3(ent.pos_yaw.x, ent.pos_yaw.y, ent.pos_yaw.z);
            const glm::vec3 lro(rel.x * cy - rel.z * sy, rel.y, rel.x * sy + rel.z * cy);
            const glm::vec3 lrd(rd.x * cy - rd.z * sy, rd.y, rd.x * sy + rd.z * cy);
            const glm::vec3 he(
                std::max(0.15f, ent.extra_vec.x),
                std::max(0.15f, ent.extra_vec.y),
                std::max(0.15f, ent.extra_vec.z)
            );
            const glm::vec3 inv_d(
                (std::abs(lrd.x) > 1e-6f) ? (1.0f / lrd.x) : 1e30f,
                (std::abs(lrd.y) > 1e-6f) ? (1.0f / lrd.y) : 1e30f,
                (std::abs(lrd.z) > 1e-6f) ? (1.0f / lrd.z) : 1e30f
            );
            const glm::vec3 t0 = (-he - lro) * inv_d;
            const glm::vec3 t1 = (he - lro) * inv_d;
            const glm::vec3 ts = glm::min(t0, t1);
            const glm::vec3 tb = glm::max(t0, t1);
            const float     t_enter = std::max(ts.x, std::max(ts.y, ts.z));
            const float     t_exit  = std::min(tb.x, std::min(tb.y, tb.z));
            if (t_enter <= t_exit && t_exit > 0.0f) {
                const float th = std::max(0.001f, t_enter);
                if (th < best_ent_t) {
                    best_ent_t   = th;
                    best_ent_idx = static_cast<int32_t>(ei);
                    glm::vec3 ln{0.0f, 1.0f, 0.0f};
                    if (ts.x >= ts.y && ts.x >= ts.z) ln = glm::vec3((lrd.x >= 0.0f) ? -1.0f : 1.0f, 0.0f, 0.0f);
                    else if (ts.y >= ts.x && ts.y >= ts.z) ln = glm::vec3(0.0f, (lrd.y >= 0.0f) ? -1.0f : 1.0f, 0.0f);
                    else ln = glm::vec3(0.0f, 0.0f, (lrd.z >= 0.0f) ? -1.0f : 1.0f);
                    const float rcy = std::cos(ent.pos_yaw.w);
                    const float rsy = std::sin(ent.pos_yaw.w);
                    best_ent_n = glm::vec3(ln.x * rcy - ln.z * rsy, ln.y, ln.x * rsy + ln.z * rcy);
                }
            }
        }

        // Advance ray into bounded volume y <= 15 if camera starts high above parcel
        glm::vec3 ro      = ro_orig;
        float     t_start = 0.0f;
        if (ro.y > 15.5f && rd.y < -1e-5f) {
            const float t_top = (15.5f - ro.y) / rd.y;
            if (t_top > 0.0f) {
                ro += rd * t_top;
                t_start = t_top;
            }
        }

        int32_t map_x = static_cast<int32_t>(std::floor(ro.x));
        int32_t map_y = static_cast<int32_t>(std::floor(ro.y));
        int32_t map_z = static_cast<int32_t>(std::floor(ro.z));

        const int32_t step_x = (rd.x >= 0.0f) ? 1 : -1;
        const int32_t step_y = (rd.y >= 0.0f) ? 1 : -1;
        const int32_t step_z = (rd.z >= 0.0f) ? 1 : -1;

        const float delta_x = (std::abs(rd.x) > 1e-6f) ? std::abs(1.0f / rd.x) : 1e30f;
        const float delta_y = (std::abs(rd.y) > 1e-6f) ? std::abs(1.0f / rd.y) : 1e30f;
        const float delta_z = (std::abs(rd.z) > 1e-6f) ? std::abs(1.0f / rd.z) : 1e30f;

        float side_x = (rd.x >= 0.0f)
                           ? (static_cast<float>(map_x + 1) - ro.x) * delta_x
                           : (ro.x - static_cast<float>(map_x)) * delta_x;
        float side_y = (rd.y >= 0.0f)
                           ? (static_cast<float>(map_y + 1) - ro.y) * delta_y
                           : (ro.y - static_cast<float>(map_y)) * delta_y;
        float side_z = (rd.z >= 0.0f)
                           ? (static_cast<float>(map_z + 1) - ro.z) * delta_z
                           : (ro.z - static_cast<float>(map_z)) * delta_z;

        int32_t last_nx    = 0;
        int32_t last_ny    = 1;
        int32_t last_nz    = 0;
        float   voxel_t    = t_start;
        bool    voxel_hit  = false;
        WorldRaycastHit vres{};

        for (int32_t i = 0; i < max_steps; ++i) {
            if (map_y < 0 && step_y < 0) {
                break;
            }
            if (best_ent_idx >= 0 && voxel_t > best_ent_t + 0.1f) {
                break;
            }

            if (map_y >= 0 && map_y < cutaway_y) {
                const uint16_t mat = SampleWorldVoxelMat(map_x, map_y, map_z, grid);
                if (mat != 0u) {
                    bool       cell_hit = true;
                    float      hit_t    = voxel_t;
                    glm::ivec3 hit_n(last_nx, last_ny, last_nz);
                    if (IsSubvoxelPickMaterial(mat)) {
                        cell_hit = IntersectSubvoxelVoxel(ro_orig, rd, map_x, map_y, map_z, mat, grid, hit_t, hit_n);
                    }
                    if (cell_hit) {
                        voxel_hit        = true;
                        voxel_t          = hit_t;
                        vres.hit         = true;
                        vres.vx          = map_x;
                        vres.vy          = map_y;
                        vres.vz          = map_z;
                        vres.material_id = mat;
                        vres.normal_x    = hit_n.x;
                        vres.normal_y    = hit_n.y;
                        vres.normal_z    = hit_n.z;
                        vres.place_x     = map_x + hit_n.x;
                        vres.place_y     = std::max<int32_t>(1, map_y + hit_n.y);
                        vres.place_z     = map_z + hit_n.z;
                        break;
                    }
                }
            }

            if (side_x < side_y) {
                if (side_x < side_z) {
                    voxel_t = t_start + side_x;
                    side_x += delta_x;
                    map_x += step_x;
                    last_nx = -step_x;
                    last_ny = 0;
                    last_nz = 0;
                } else {
                    voxel_t = t_start + side_z;
                    side_z += delta_z;
                    map_z += step_z;
                    last_nx = 0;
                    last_ny = 0;
                    last_nz = -step_z;
                }
            } else {
                if (side_y < side_z) {
                    voxel_t = t_start + side_y;
                    side_y += delta_y;
                    map_y += step_y;
                    last_nx = 0;
                    last_ny = -step_y;
                    last_nz = 0;
                } else {
                    voxel_t = t_start + side_z;
                    side_z += delta_z;
                    map_z += step_z;
                    last_nx = 0;
                    last_ny = 0;
                    last_nz = -step_z;
                }
            }
        }

        if (best_ent_idx >= 0 && (!voxel_hit || best_ent_t <= voxel_t + 0.05f)) {
            if (out_hit_entity_idx != nullptr) {
                *out_hit_entity_idx = best_ent_idx;
            }
            const auto&     ent    = entity_store_.entities[static_cast<size_t>(best_ent_idx)];
            const glm::vec3 p_hit  = ro_orig + rd * best_ent_t;
            result.hit             = true;
            result.vx              = static_cast<int32_t>(std::floor(ent.pos_yaw.x));
            result.vy              = std::max<int32_t>(1, static_cast<int32_t>(std::floor(p_hit.y)));
            result.vz              = static_cast<int32_t>(std::floor(ent.pos_yaw.z));
            result.normal_x        = static_cast<int32_t>(std::lround(best_ent_n.x));
            result.normal_y        = static_cast<int32_t>(std::lround(best_ent_n.y));
            result.normal_z        = static_cast<int32_t>(std::lround(best_ent_n.z));
            result.place_x         = result.vx + result.normal_x;
            result.place_y         = std::max<int32_t>(1, result.vy + result.normal_y);
            result.place_z         = result.vz + result.normal_z;
            result.material_id     = (ent.kind_state.x == static_cast<uint32_t>(RenderEntityKind::PASTURE_HEN))
                ? 59u
                : static_cast<uint16_t>(27u + (ent.kind_state.x & 0x0Fu));
            return result;
        }
        return vres;
    }

    void RenderFrame(float dt_sec, oasis::core::profiling::FramePhaseTimingsUs* out_timings = nullptr) {
        using Clock = std::chrono::steady_clock;
        const auto t_prep_start = Clock::now();
        UpdateCameraMatrices(dt_sec);
        const auto t_prep_end = Clock::now();
        const auto t_dda_start = t_prep_end;

#ifdef __EMSCRIPTEN__
        if (!gpu_initialized_ || device_ == nullptr || pipeline_ == nullptr ||
            surface_ == nullptr || bind_group_ == nullptr) {
            ++frame_count_;
            const auto t_end = Clock::now();
            if (out_timings != nullptr) {
                const uint32_t prep_us = static_cast<uint32_t>(
                    std::chrono::duration_cast<std::chrono::microseconds>(t_prep_end - t_prep_start).count()
                );
                const uint32_t rem_us = static_cast<uint32_t>(
                    std::chrono::duration_cast<std::chrono::microseconds>(t_end - t_prep_end).count()
                );
                out_timings->prep_us     = prep_us;
                out_timings->dda_us      = rem_us;
                out_timings->pbr_us      = 0u;
                out_timings->overlays_us = 0u;
                out_timings->total_us    = std::max<uint32_t>(1u, prep_us + rem_us);
            }
            return;
        }

        queue_.WriteBuffer(camera_buffer_, 0, &camera_uniforms_, sizeof(oasis::graphics::CameraUniforms));
        (void)FlushDirtyChunksToAtlas(false);
        if (entity_store_dirty_ && entity_store_buffer_ != nullptr) {
            queue_.WriteBuffer(entity_store_buffer_, 0, &entity_store_, sizeof(RenderEntityStoreGpu));
            entity_store_dirty_ = false;
        }
        const auto t_dda_end = Clock::now();

        wgpu::SurfaceTexture surface_tex{};
        surface_.GetCurrentTexture(&surface_tex);
        if (surface_tex.status != wgpu::SurfaceGetCurrentTextureStatus::SuccessOptimal &&
            surface_tex.status != wgpu::SurfaceGetCurrentTextureStatus::SuccessSuboptimal) {
            return;
        }
        if (!surface_tex.texture) {
            return;
        }

        wgpu::TextureView backbuffer = surface_tex.texture.CreateView();
        if (!backbuffer) {
            return;
        }

        wgpu::RenderPassColorAttachment color_attachment{};
        color_attachment.view       = backbuffer;
        color_attachment.clearValue = {clear_color_[0], clear_color_[1], clear_color_[2], clear_color_[3]};
        color_attachment.loadOp     = wgpu::LoadOp::Clear;
        color_attachment.storeOp    = wgpu::StoreOp::Store;

        wgpu::RenderPassDescriptor pass_desc{};
        pass_desc.colorAttachmentCount = 1;
        pass_desc.colorAttachments     = &color_attachment;

        wgpu::CommandEncoder    encoder = device_.CreateCommandEncoder();
        wgpu::RenderPassEncoder pass    = encoder.BeginRenderPass(&pass_desc);
        pass.SetPipeline(pipeline_);
        pass.SetBindGroup(0, bind_group_);
        pass.Draw(3, 1, 0, 0);
        pass.End();

        wgpu::CommandBuffer commands = encoder.Finish();
        queue_.Submit(1, &commands);
        const auto t_pbr_end = Clock::now();
#else
        (void)FlushDirtyChunksToAtlas(false);
        const auto t_dda_end = Clock::now();
        const auto t_pbr_end = t_dda_end;
#endif
        ++frame_count_;
        const auto t_ov_end = Clock::now();
        if (out_timings != nullptr) {
            const uint32_t prep_us = static_cast<uint32_t>(
                std::chrono::duration_cast<std::chrono::microseconds>(t_prep_end - t_prep_start).count()
            );
            const uint32_t dda_us = static_cast<uint32_t>(
                std::chrono::duration_cast<std::chrono::microseconds>(t_dda_end - t_dda_start).count()
            );
            const uint32_t pbr_us = static_cast<uint32_t>(
                std::chrono::duration_cast<std::chrono::microseconds>(t_pbr_end - t_dda_end).count()
            );
            const uint32_t overlays_us = static_cast<uint32_t>(
                std::chrono::duration_cast<std::chrono::microseconds>(t_ov_end - t_pbr_end).count()
            );
            out_timings->prep_us     = prep_us;
            out_timings->dda_us      = dda_us;
            out_timings->pbr_us      = pbr_us;
            out_timings->overlays_us = overlays_us;
            out_timings->total_us    = std::max<uint32_t>(1u, prep_us + dda_us + pbr_us + overlays_us);
        }
    }

private:
#ifdef __EMSCRIPTEN__
    void SetupPipelineAndBuffers() {
        const std::string_view shader_src = oasis::shaders::RAYMARCH_WGSL;

        wgpu::ShaderSourceWGSL wgsl_desc{};
        wgsl_desc.code = wgpu::StringView{shader_src.data(), shader_src.size()};

        wgpu::ShaderModuleDescriptor sm_desc{};
        sm_desc.nextInChain              = &wgsl_desc;
        wgpu::ShaderModule shader_module = device_.CreateShaderModule(&sm_desc);

        // Bindings:
        // @binding(0): CameraUniforms (288 B Uniform)
        // @binding(2): ChunkWindowMeta (2,112 B ReadOnlyStorage)
        // @binding(3): ChunkAtlasBuffer (16,777,216 B GPU VRAM ReadOnlyStorage)
        // @binding(4): RenderEntityStoreGpu (24,608 B ReadOnlyStorage)
        std::array<wgpu::BindGroupLayoutEntry, 4> bgl_entries{};
        bgl_entries[0].binding               = 0;
        bgl_entries[0].visibility            = wgpu::ShaderStage::Vertex | wgpu::ShaderStage::Fragment;
        bgl_entries[0].buffer.type           = wgpu::BufferBindingType::Uniform;
        bgl_entries[0].buffer.minBindingSize = sizeof(oasis::graphics::CameraUniforms);

        bgl_entries[1].binding               = 2;
        bgl_entries[1].visibility            = wgpu::ShaderStage::Fragment;
        bgl_entries[1].buffer.type           = wgpu::BufferBindingType::ReadOnlyStorage;
        bgl_entries[1].buffer.minBindingSize = sizeof(ChunkWindowMeta);

        bgl_entries[2].binding               = 3;
        bgl_entries[2].visibility            = wgpu::ShaderStage::Fragment;
        bgl_entries[2].buffer.type           = wgpu::BufferBindingType::ReadOnlyStorage;
        bgl_entries[2].buffer.minBindingSize = oasis::kActiveSectorPoolBytes;

        bgl_entries[3].binding               = 4;
        bgl_entries[3].visibility            = wgpu::ShaderStage::Fragment;
        bgl_entries[3].buffer.type           = wgpu::BufferBindingType::ReadOnlyStorage;
        bgl_entries[3].buffer.minBindingSize = sizeof(RenderEntityStoreGpu);

        wgpu::BindGroupLayoutDescriptor bgl_desc{};
        bgl_desc.entryCount = bgl_entries.size();
        bgl_desc.entries    = bgl_entries.data();
        bind_group_layout_  = device_.CreateBindGroupLayout(&bgl_desc);

        wgpu::PipelineLayoutDescriptor pl_desc{};
        pl_desc.bindGroupLayoutCount         = 1;
        pl_desc.bindGroupLayouts             = &bind_group_layout_;
        wgpu::PipelineLayout pipeline_layout = device_.CreatePipelineLayout(&pl_desc);

        wgpu::ColorTargetState color_target{};
        color_target.format    = format_;
        color_target.writeMask = wgpu::ColorWriteMask::All;

        wgpu::FragmentState frag_state{};
        frag_state.module      = shader_module;
        frag_state.entryPoint  = wgpu::StringView{"fs_main"};
        frag_state.targetCount = 1;
        frag_state.targets     = &color_target;

        wgpu::PrimitiveState prim_state{};
        prim_state.topology  = wgpu::PrimitiveTopology::TriangleList;
        prim_state.cullMode  = wgpu::CullMode::None;
        prim_state.frontFace = wgpu::FrontFace::CCW;

        wgpu::RenderPipelineDescriptor rp_desc{};
        rp_desc.layout              = pipeline_layout;
        rp_desc.vertex.module       = shader_module;
        rp_desc.vertex.entryPoint   = wgpu::StringView{"vs_main"};
        rp_desc.fragment            = &frag_state;
        rp_desc.primitive           = prim_state;
        rp_desc.multisample.count   = 1;
        rp_desc.multisample.mask    = 0xFFFFFFFFu;
        pipeline_                   = device_.CreateRenderPipeline(&rp_desc);

        wgpu::BufferDescriptor cam_buf_desc{};
        cam_buf_desc.label = wgpu::StringView{"CameraUniformBuffer"};
        cam_buf_desc.size  = sizeof(oasis::graphics::CameraUniforms);
        cam_buf_desc.usage = wgpu::BufferUsage::Uniform | wgpu::BufferUsage::CopyDst;
        camera_buffer_     = device_.CreateBuffer(&cam_buf_desc);

        wgpu::BufferDescriptor meta_buf_desc{};
        meta_buf_desc.label  = wgpu::StringView{"ChunkWindowMetaBuffer"};
        meta_buf_desc.size   = sizeof(ChunkWindowMeta);
        meta_buf_desc.usage  = wgpu::BufferUsage::Storage | wgpu::BufferUsage::CopyDst;
        chunk_meta_buffer_   = device_.CreateBuffer(&meta_buf_desc);

        wgpu::BufferDescriptor atlas_buf_desc{};
        atlas_buf_desc.label = wgpu::StringView{"ChunkAtlasStorageBuffer"};
        atlas_buf_desc.size  = oasis::kActiveSectorPoolBytes;
        atlas_buf_desc.usage = wgpu::BufferUsage::Storage | wgpu::BufferUsage::CopyDst;
        chunk_atlas_buffer_  = device_.CreateBuffer(&atlas_buf_desc);

        wgpu::BufferDescriptor ent_buf_desc{};
        ent_buf_desc.label   = wgpu::StringView{"RenderEntityStoreBuffer"};
        ent_buf_desc.size    = sizeof(RenderEntityStoreGpu);
        ent_buf_desc.usage   = wgpu::BufferUsage::Storage | wgpu::BufferUsage::CopyDst;
        entity_store_buffer_ = device_.CreateBuffer(&ent_buf_desc);

        std::array<wgpu::BindGroupEntry, 4> bg_entries{};
        bg_entries[0].binding = 0;
        bg_entries[0].buffer  = camera_buffer_;
        bg_entries[0].offset  = 0;
        bg_entries[0].size    = sizeof(oasis::graphics::CameraUniforms);

        bg_entries[1].binding = 2;
        bg_entries[1].buffer  = chunk_meta_buffer_;
        bg_entries[1].offset  = 0;
        bg_entries[1].size    = sizeof(ChunkWindowMeta);

        bg_entries[2].binding = 3;
        bg_entries[2].buffer  = chunk_atlas_buffer_;
        bg_entries[2].offset  = 0;
        bg_entries[2].size    = oasis::kActiveSectorPoolBytes;

        bg_entries[3].binding = 4;
        bg_entries[3].buffer  = entity_store_buffer_;
        bg_entries[3].offset  = 0;
        bg_entries[3].size    = sizeof(RenderEntityStoreGpu);

        wgpu::BindGroupDescriptor bg_desc{};
        bg_desc.layout     = bind_group_layout_;
        bg_desc.entryCount = bg_entries.size();
        bg_desc.entries    = bg_entries.data();
        bind_group_        = device_.CreateBindGroup(&bg_desc);

        queue_.WriteBuffer(entity_store_buffer_, 0, &entity_store_, sizeof(RenderEntityStoreGpu));
        entity_store_dirty_ = false;
    }

    void InitWebGpuAsync() {
        const int webgpu_ready = EM_ASM_INT({
            if (typeof window !== 'undefined' && window.location &&
                (window.location.hostname === '0.0.0.0' || window.location.hostname === '[::]' || window.location.hostname === '::')) {
                var targetUrl = window.location.protocol + '//localhost:' + window.location.port +
                                window.location.pathname + window.location.search + window.location.hash;
                window.location.replace(targetUrl);
                return -2;
            }
            if (typeof navigator === 'undefined' || !('gpu' in navigator) || !navigator.gpu) {
                return 0;
            }
            var c = document.querySelector('#canvas');
            if (!c || !c.getContext('webgpu')) {
                return -1;
            }
            return 1;
        });

        if (webgpu_ready <= 0) {
            spdlog::error("[Oasis WebGPU] WebGPU unavailable (status={}). Open via http://localhost in a WebGPU browser.", webgpu_ready);
            return;
        }

        wgpu::EmscriptenSurfaceSourceCanvasHTMLSelector canvas_desc{};
        canvas_desc.selector = wgpu::StringView{"#canvas"};

        wgpu::SurfaceDescriptor surface_desc{};
        surface_desc.nextInChain = &canvas_desc;

        instance_ = wgpu::CreateInstance();
        surface_  = instance_.CreateSurface(&surface_desc);

        wgpu::RequestAdapterOptions adapter_opts{};
        adapter_opts.compatibleSurface = surface_;

        instance_.RequestAdapter(
            &adapter_opts,
            wgpu::CallbackMode::AllowSpontaneous,
            [this](wgpu::RequestAdapterStatus status, wgpu::Adapter adapter, wgpu::StringView msg) {
                if (status != wgpu::RequestAdapterStatus::Success) {
                    spdlog::error(
                        "[Oasis WebGPU] Adapter request failed: {}",
                        msg.data ? std::string_view(msg.data, msg.length) : "unknown"
                    );
                    return;
                }
                adapter_ = adapter;

                wgpu::DeviceDescriptor dev_desc{};
                dev_desc.SetUncapturedErrorCallback(
                    [](const wgpu::Device&, wgpu::ErrorType err_type, wgpu::StringView err_msg) {
                        spdlog::error(
                            "[Oasis WebGPU] Device error ({}): {}",
                            static_cast<int>(err_type),
                            err_msg.data ? std::string_view(err_msg.data, err_msg.length) : "unknown"
                        );
                    }
                );

                adapter_.RequestDevice(
                    &dev_desc,
                    wgpu::CallbackMode::AllowSpontaneous,
                    [this](wgpu::RequestDeviceStatus dev_status, wgpu::Device device, wgpu::StringView dev_msg) {
                        if (dev_status != wgpu::RequestDeviceStatus::Success) {
                            spdlog::error(
                                "[Oasis WebGPU] Device request failed: {}",
                                dev_msg.data ? std::string_view(dev_msg.data, dev_msg.length) : "unknown"
                            );
                            return;
                        }
                        device_ = device;
                        queue_  = device_.GetQueue();

                        wgpu::SurfaceCapabilities caps{};
                        surface_.GetCapabilities(adapter_, &caps);
                        format_ = (caps.formatCount > 0u) ? caps.formats[0] : wgpu::TextureFormat::BGRA8Unorm;

                        wgpu::SurfaceConfiguration cfg{};
                        cfg.device      = device_;
                        cfg.format      = format_;
                        cfg.usage       = wgpu::TextureUsage::RenderAttachment | wgpu::TextureUsage::CopySrc;
                        cfg.width       = width_;
                        cfg.height      = height_;
                        cfg.alphaMode   = wgpu::CompositeAlphaMode::Auto;
                        cfg.presentMode = wgpu::PresentMode::Fifo;
                        surface_.Configure(&cfg);

                        SetupPipelineAndBuffers();
                        gpu_initialized_ = true;
                        if (bound_chunk_window_ != nullptr && bound_chunk_window_->Initialized()) {
                            bound_chunk_window_->MarkAllResidentDirty();
                            RefreshChunkWindowMeta(chunk_meta_.flags != 0u ? chunk_meta_.flags : 1u);
                            (void)bound_chunk_window_->ConsumeBootCoreSyncPending();
                            (void)FlushDirtyChunksToAtlas(true);
                        }
                        spdlog::info("[Oasis WebGPU] 3-binding WorldChunk pipeline initialized ({}x{}).", width_, height_);
                    }
                );
            }
        );
    }
#endif

    // 16-byte aligned GPU payload mirrors (27,008 B total — saves 88,032 B net CPU RAM w/ persistence ring)
    oasis::graphics::CameraUniforms camera_uniforms_{};
    ChunkWindowMeta                 chunk_meta_{};
    RenderEntityStoreGpu            entity_store_{};

    // 16-byte block: monotonic counters
    uint64_t frame_count_{0ULL};
    uint64_t chunk_sync_generation_{0ULL};

    // Pointer / handle block (exact multiple of 16 bytes on both 64-bit native and 32-bit wasm32)
    SDL_Window*                     sdl_window_{nullptr};
    oasis::ActiveSectorChunkWindow* bound_chunk_window_{nullptr};
#ifdef __EMSCRIPTEN__
    wgpu::Instance        instance_{nullptr};
    wgpu::Adapter         adapter_{nullptr};
    wgpu::Device          device_{nullptr};
    wgpu::Queue           queue_{nullptr};
    wgpu::Surface         surface_{nullptr};
    wgpu::RenderPipeline  pipeline_{nullptr};
    wgpu::Buffer          camera_buffer_{nullptr};
    wgpu::Buffer          chunk_meta_buffer_{nullptr};
    wgpu::Buffer          chunk_atlas_buffer_{nullptr};
    wgpu::Buffer          entity_store_buffer_{nullptr};
    wgpu::BindGroupLayout bind_group_layout_{nullptr};
    wgpu::BindGroup       bind_group_{nullptr};
    [[maybe_unused]] uint32_t em_ptr_pad_[2]{0u, 0u};
#endif

    // 128-byte camera, viewport & streaming telemetry block
    oasis::graphics::ArcballCameraState  arcball_{};
    glm::vec3                            camera_offset_{0.0f, 0.0f, 0.0f};
    [[maybe_unused]] float               clear_color_[4]{0.05f, 0.07f, 0.11f, 1.0f};
    uint32_t                             width_{1024u};
    uint32_t                             height_{720u};
    uint32_t                             active_camera_mode_{0u};
    uint32_t                             target_camera_mode_{0u};
    uint32_t                             overlay_mode_{0u};
    float                                transition_elapsed_sec_{0.0f};
    uint32_t                             last_uploaded_chunks_{0u};
    uint32_t                             total_uploaded_chunks_{0u};
    uint32_t                             last_upload_us_{0u};
    uint32_t                             boot_core_sync_count_{0u};

#ifdef __EMSCRIPTEN__
    wgpu::TextureFormat                  format_{wgpu::TextureFormat::Undefined};
    [[maybe_unused]] uint32_t            em_format_pad_[3]{0u, 0u, 0u};
#endif

    // 16-byte boolean & tail alignment block
    bool                     sdl_initialized_{false};
    bool                     gpu_initialized_{false};
    bool                     is_transitioning_{false};
    bool                     chunk_meta_dirty_{true};
    bool                     entity_store_dirty_{true};
    [[maybe_unused]] uint8_t tail_pad_[11]{};
};

} // namespace oasis::engine::render
