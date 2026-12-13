#pragma once

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <memory>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <flecs.h>
#include <glm/glm.hpp>
#include <spdlog/spdlog.h>
#include "../../core/chunk_manager.hpp"
#include "../ai/cognitive_psychology.hpp"
#include "../render/webgpu_renderer.hpp"
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/app/oasis_app_types.hpp"

namespace oasis::engine::app {

class alignas(8) WorldStreamingSubsystem {
public:
    WorldStreamingSubsystem()
        : world_grid_(
              render::kChunkOriginX,
              render::kChunkOriginX + static_cast<int32_t>(render::kChunkSizeX) - 1,
              render::kChunkOriginZ,
              render::kChunkOriginZ + static_cast<int32_t>(render::kChunkSizeZ) - 1
          ) {}

    void Construct(bool procedural_map) {
        active_chunk_window_    = std::make_unique<oasis::ActiveSectorChunkWindow>();
        procedural_mode_active_ = procedural_map;
    }

    void Initialize() {
        if (!active_chunk_window_) {
            active_chunk_window_ = std::make_unique<oasis::ActiveSectorChunkWindow>();
        }
        active_biome_profile_ = BiomeProfileKind::SUBURBAN_SPRAWL;
        (void)active_chunk_window_->InitializePool(0, 0);
    }

    void ReserveBuffers() {
        const size_t sx         = static_cast<size_t>((world_grid_.MaxX() - world_grid_.MinX()) + 1);
        const size_t sz         = static_cast<size_t>((world_grid_.MaxZ() - world_grid_.MinZ()) + 1);
        const size_t grid_cells = std::max<size_t>(1u, sx * sz);
        bfs_parent_buf_.reserve(grid_cells);
        bfs_visited_buf_.reserve(grid_cells);
        bfs_queue_buf_.reserve(grid_cells);
    }

    void RebuildWorldForBiomeProfile(
        BiomeProfileKind                 kind,
        bool                             use_procedural,
        bool                             seed_entities,
        std::string_view                 map_path,
        flecs::world&                    ecs,
        const ContentRegistry&           registry,
        uint32_t                         ambient_temp_mk,
        uint8_t                          active_cultivar_code,
        AgronomySkillTier                agronomy_skill_tier,
        AffordanceSpatialHashGrid&       spatial_affordance_grid,
        render::WebGpuRenderer*          renderer
    ) {
        active_biome_profile_   = kind;
        procedural_mode_active_ = use_procedural;

        for (flecs::entity e : map_entities_) {
            if (e.is_alive()) {
                e.destruct();
            }
        }
        map_entities_.clear();

        std::vector<PlacedEntitySeed> seeds;
        if (kind == BiomeProfileKind::DENSE_URBAN_BLOCK) {
            ProceduralDenseUrbanGenerator urban_gen(1);
            (void)urban_gen.PopulateWorld(world_grid_, seeds);
            spdlog::info("[Oasis MapProvider] Generated Dense Urban Block biome profile (64x64x64 dm).");
        } else if (kind == BiomeProfileKind::PERMACULTURE_ECO_VILLAGE) {
            ProceduralPermacultureEcoVillageGenerator eco_gen(1);
            (void)eco_gen.PopulateWorld(world_grid_, seeds);
            spdlog::info("[Oasis MapProvider] Generated Permaculture Eco-Village biome profile (96x96x32 dm).");
        } else {
            bool loaded_static_json = false;
            if (!use_procedural) {
                std::vector<std::string> map_candidates;
                if (!map_path.empty()) {
                    map_candidates.emplace_back(map_path);
                }
                map_candidates.emplace_back("data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("../data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("../../data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("../../../core/1_simulation/data/environments/suburban_lot_402.json");
                map_candidates.emplace_back("core/1_simulation/data/environments/suburban_lot_402.json");

                for (const std::string& candidate : map_candidates) {
                    StaticJsonMapProvider static_provider(candidate);
                    if (static_provider.PopulateWorld(world_grid_, seeds)) {
                        loaded_static_json = true;
                        spdlog::info("[Oasis MapProvider] Loaded static JSON map from '{}'.", candidate);
                        break;
                    }
                }
            }

            if (!loaded_static_json) {
                ProceduralSuburbanEarthworksGenerator proc_gen(402);
                (void)proc_gen.PopulateWorld(world_grid_, seeds);
                if (!use_procedural) {
                    ConvertProceduralGradeToFinishedStaticLot402();
                    spdlog::info("[Oasis MapProvider] Populated Static Lot 402 layout (WASM memory bootstrap).");
                } else {
                    spdlog::info("[Oasis MapProvider] Generated Procedural Suburban Earthworks parcel.");
                }
            }

            EnsureContinuousChunkApronAndCompleteHomestead(seeds, use_procedural);
        }

        spatial_affordance_grid.Clear();
        if (seed_entities) {
            SpawnEntitiesFromSeeds(
                seeds,
                ecs,
                registry,
                ambient_temp_mk,
                active_cultivar_code,
                agronomy_skill_tier,
                spatial_affordance_grid
            );
        }
        if (renderer != nullptr) {
            if (active_chunk_window_) {
                active_chunk_window_->MarkAllResidentDirty();
            }
            renderer->SyncWorldChunkFromGrid(world_grid_, 1u);
        }

        steward_pos_ = glm::vec3(12.0f, 1.0f, 6.0f);
    }

    flecs::entity SpawnSingleEntity(
        const PlacedEntitySeed&    seed,
        flecs::world&              ecs,
        const ContentRegistry&     registry,
        uint32_t                   ambient_temp_mk,
        uint8_t                    active_cultivar_code,
        AgronomySkillTier          agronomy_skill_tier,
        AffordanceSpatialHashGrid& spatial_affordance_grid
    ) {
        flecs::entity e   = ecs.entity();
        const uint64_t uid = ++next_entity_uid_;

        EntitySpatialMetaComponent meta{};
        meta.entity_id          = seed.entity_id;
        meta.archetype_id       = seed.archetype_id;
        meta.room_tag           = seed.room_tag;
        meta.entity_uid         = uid;
        meta.x                  = seed.x;
        meta.y                  = seed.y;
        meta.z                  = seed.z;
        meta.parked_material_id = seed.voxel_material_id;
        meta.is_parked_in_world = true;

        if (seed.archetype_id == "arch.hauling_tool_wheelbarrow") {
            meta.hauling_tool_id = "wheelbarrow";
        } else if (seed.archetype_id == "arch.hauling_tool_bucket") {
            meta.hauling_tool_id = "bucket";
        } else if (seed.archetype_id == "arch.hauling_tool_watering_can") {
            meta.hauling_tool_id = "watering_can";
        } else if (seed.archetype_id == "arch.hauling_tool_hand_dolly") {
            meta.hauling_tool_id = "hand_dolly";
        } else if (seed.archetype_id == "arch.hauling_tool_tiffin_carrier") {
            meta.hauling_tool_id = "tiffin_carrier";
        }

        const GridCoord stand = FindBestAdjacentStandTile(seed.x, seed.y, seed.z);
        meta.stand_x = stand.x;
        meta.stand_y = stand.y;
        meta.stand_z = stand.z;

        InventoryComponent inv{};
        if (!seed.initial_item_id.empty() && seed.initial_item_qty > 0u && meta.hauling_tool_id.empty()) {
            inv.AddItem(seed.initial_item_id, seed.initial_item_qty);
        }
        if (seed.entity_id == "entity.kitchen_fridge") {
            if (!inv.HasItem("item.potable_water")) inv.AddItem("item.potable_water", 12u);
            inv.AddItem("item.mirepoix_roots", 2u);
            inv.AddItem("item.split_peas_dry", 2u);
        } else if (seed.entity_id == "entity.garage_material_rack") {
            if (!inv.HasItem("item.cedar_plank")) inv.AddItem("item.cedar_plank", 14u);
            inv.AddItem("item.pea_seeds_heirloom", 4u);
            inv.AddItem("item.l2_soil_probe", 1u);
            inv.AddItem("item.l2_irrigation_valve", 1u);
            inv.AddItem("item.l2_culinary_rtd_controller", 1u);
        }

        PropertyBagComponent props{};
        props.Set("voxel_x", seed.x, "m");
        props.Set("voxel_y", seed.y, "m");
        props.Set("voxel_z", seed.z, "m");
        if (seed.archetype_id == "arch.raised_garden_bed") {
            props.Set("bed_stage", 0, "stage");
            props.Set("l2_probe_installed", 0, "flag");
            props.Set("l2_valve_installed", 0, "flag");
        } else if (seed.archetype_id == "arch.induction_hearth_stove" ||
                   seed.archetype_id == "arch.kitchen_prep_sink_cabinet") {
            props.Set("hearth_stage", 0, "stage");
            props.Set("l2_culinary_installed", 0, "flag");
        }

        SensorAttachmentComponent sensor{};
        sensor.sensor_node_id      = static_cast<uint32_t>(uid);
        sensor.poll_interval_sim_s = 10u;
        sensor.has_l2_sensor       = seed.has_l2_sensor;
        sensor.actuator_enabled    = true;

        e.set<EntitySpatialMetaComponent>(std::move(meta));
        e.set<InventoryComponent>(std::move(inv));
        e.set<PropertyBagComponent>(std::move(props));
        e.set<SensorAttachmentComponent>(sensor);

        if (seed.archetype_id == "arch.induction_hearth_stove") {
            ThermalVesselRegisters vessel{};
            vessel.core_temp_mk          = ambient_temp_mk;
            vessel.target_cutoff_temp_mk = 368150u;
            e.set<ThermalVesselRegisters>(vessel);
        }
        if (seed.archetype_id == "arch.raised_garden_bed" || seed.archetype_id == "arch.thermophilic_compost_drum") {
            SoilCellRegisters soil = (seed.archetype_id == "arch.raised_garden_bed")
                ? MakeDegradedSuburbanSoilBaseline(ambient_temp_mk)
                : SoilCellRegisters{};
            if (seed.archetype_id == "arch.thermophilic_compost_drum") {
                soil.moisture_vwc_bp   = 2600u;
                soil.soil_temp_mk      = ambient_temp_mk;
                soil.nitrogen_ppm      = 38u;
                soil.phosphorus_ppm    = 24u;
                soil.potassium_ppm     = 125u;
                soil.organic_carbon_bp = 1200u;
                soil.ph_centi          = 655u;
                soil.crop_planted      = 0u;
            }
            e.set<SoilCellRegisters>(soil);
            if (seed.archetype_id == "arch.raised_garden_bed") {
                e.set<SoilBiologyRegisters>(SoilBiologyRegisters{});
                GardenBedHealthState health{};
                health.skill_tier = agronomy_skill_tier;
                e.set<GardenBedHealthState>(health);
            }
        }

        map_entities_.push_back(e);

        if (const EntityArchetypeDef* arch_def = registry.FindArchetype(seed.archetype_id)) {
            for (const std::string& aid : arch_def->affordance_ids) {
                const AffordanceDef* a_def = registry.FindAffordance(aid);
                AffordanceDescriptor desc{};
                desc.affordance_hash = ai::HashAffordanceId(aid);
                desc.entity_uid      = uid;
                desc.transform       = AffordanceSpatialTransformMm{
                    seed.x * 1000,
                    seed.y * 1000,
                    seed.z * 1000,
                    stand.x,
                    stand.y,
                    stand.z
                };
                if (a_def != nullptr) {
                    desc.exergy_cost_uj  = static_cast<int64_t>(a_def->duration_sim_s) * 1'000LL;
                    desc.caloric_cost_uj = static_cast<int64_t>(a_def->duration_sim_s) * 250LL;
                    desc.requires_tool   = (!a_def->input_item_id.empty() || !a_def->output_item_id.empty()) ? 1u : 0u;
                    desc.valence_bp      = static_cast<int32_t>(a_def->drive_delta_bp);
                    if (a_def->drive_satisfied == "hunger" || a_def->drive_satisfied == "leisure" ||
                        a_def->drive_satisfied == "energy" || a_def->drive_satisfied == "introspection") {
                        desc.category_mask |= AffordanceCategoryMask::RESTORATIVE;
                    } else if (desc.requires_tool != 0u) {
                        desc.category_mask |= AffordanceCategoryMask::HAULING_WORK;
                    }
                }
                desc.occupied = 1u;
                (void)spatial_affordance_grid.InsertOrUpdate(desc);
            }
        }
        if (seed.archetype_id == "arch.induction_hearth_stove") {
            AffordanceDescriptor w_desc{};
            w_desc.affordance_hash    = ai::HashAffordanceId("aff.seek_warmth");
            w_desc.entity_uid         = uid;
            w_desc.caloric_cost_uj    = 120'000LL;
            w_desc.transform          = AffordanceSpatialTransformMm{
                seed.x * 1000, seed.y * 1000, seed.z * 1000, stand.x, stand.y, stand.z
            };
            w_desc.valence_bp         = 2200;
            w_desc.warmth_emission_mk = 313'150u;
            w_desc.utility_base_bp    = 9200u;
            w_desc.category_mask      = AffordanceCategoryMask::THERMAL_WARMTH | AffordanceCategoryMask::RESTORATIVE;
            w_desc.occupied           = 1u;
            (void)spatial_affordance_grid.InsertOrUpdate(w_desc);
        } else if (seed.archetype_id == "arch.woodshop_joinery_workbench") {
            AffordanceDescriptor bench_desc{};
            bench_desc.affordance_hash = ai::HashAffordanceId("aff.craft_masterwork_artifact");
            bench_desc.entity_uid      = uid;
            bench_desc.transform       = AffordanceSpatialTransformMm{
                seed.x * 1000, seed.y * 1000, seed.z * 1000, stand.x, stand.y, stand.z
            };
            bench_desc.category_mask   = AffordanceCategoryMask::FABRICATION_BENCH;
            bench_desc.utility_base_bp = 7000u;
            bench_desc.occupied        = 1u;
            (void)spatial_affordance_grid.InsertOrUpdate(bench_desc);
        }
        (void)active_cultivar_code;
        return e;
    }

    [[nodiscard]] uint16_t GetWorldVoxelMaterial(int32_t vx, int32_t vy, int32_t vz) const noexcept {
        if (world_grid_.InBounds(vx, vy, vz)) {
            return world_grid_.GetVoxel(vx, vy, vz);
        }
        if (active_chunk_window_ != nullptr && active_chunk_window_->Initialized()) {
            return static_cast<uint16_t>(active_chunk_window_->GetWorldVoxel(vx, vy, vz).material_id);
        }
        return MAT_VOXEL_AIR;
    }

    [[nodiscard]] bool IsTilePassableForAgent(int32_t vx, int32_t vz) const noexcept {
        if (GetWorldVoxelMaterial(vx, 0, vz) == MAT_VOXEL_AIR) {
            return false;
        }
        const uint16_t m1 = GetWorldVoxelMaterial(vx, 1, vz);
        const uint16_t m2 = GetWorldVoxelMaterial(vx, 2, vz);
        return detail::IsVoxelPassableForAgent(m1) &&
               (m2 == 36u || detail::IsVoxelPassableForAgent(m2));
    }

    [[nodiscard]] GridCoord FindBestAdjacentStandTile(int32_t vx, int32_t vy, int32_t vz) const noexcept {
        (void)vy;
        if (IsTilePassableForAgent(vx, vz)) {
            return GridCoord{vx, 1, vz};
        }
        constexpr std::array<std::pair<int32_t, int32_t>, 4> kDirs = {
            std::pair<int32_t, int32_t>{0, 1},
            std::pair<int32_t, int32_t>{0, -1},
            std::pair<int32_t, int32_t>{-1, 0},
            std::pair<int32_t, int32_t>{1, 0}
        };
        for (const auto [dx, dz] : kDirs) {
            const int32_t nx = vx + dx;
            const int32_t nz = vz + dz;
            if (world_grid_.InBounds(nx, 1, nz) && IsTilePassableForAgent(nx, nz)) {
                return GridCoord{nx, 1, nz};
            }
        }
        for (int32_t dz = -2; dz <= 2; ++dz) {
            for (int32_t dx = -2; dx <= 2; ++dx) {
                if (std::abs(dx) + std::abs(dz) < 2) {
                    continue;
                }
                const int32_t nx = vx + dx;
                const int32_t nz = vz + dz;
                if (world_grid_.InBounds(nx, 1, nz) && IsTilePassableForAgent(nx, nz)) {
                    return GridCoord{nx, 1, nz};
                }
            }
        }
        return GridCoord{vx, 1, vz};
    }

    bool ComputePathIntoBuffer(
        GridCoord               start,
        GridCoord               goal,
        std::vector<GridCoord>& path,
        bool                    fallback_direct_if_blocked = true
    ) const {
        path.clear();
        start.y = 1;
        goal.y  = 1;
        if (!world_grid_.InBounds(goal.x, 1, goal.z)) {
            return false;
        }
        if (!IsTilePassableForAgent(goal.x, goal.z)) {
            goal = FindBestAdjacentStandTile(goal.x, 1, goal.z);
        }
        if (!world_grid_.InBounds(goal.x, 1, goal.z) || !IsTilePassableForAgent(goal.x, goal.z)) {
            return false;
        }
        if (start == goal) {
            path.push_back(goal);
            return true;
        }

        const int32_t min_x = world_grid_.MinX();
        const int32_t min_z = world_grid_.MinZ();
        const int32_t sx    = (world_grid_.MaxX() - min_x) + 1;
        const int32_t sz    = (world_grid_.MaxZ() - min_z) + 1;
        const auto    idx_of = [&](int32_t x, int32_t z) -> size_t {
            return static_cast<size_t>((z - min_z) * sx + (x - min_x));
        };

        const size_t total = static_cast<size_t>(sx * sz);
        bfs_parent_buf_.assign(total, -1);
        bfs_visited_buf_.assign(total, 0u);
        bfs_queue_buf_.clear();

        if (!world_grid_.InBounds(start.x, 1, start.z)) {
            if (fallback_direct_if_blocked) {
                path.push_back(goal);
            }
            return false;
        }
        const size_t start_idx = idx_of(start.x, start.z);
        bfs_visited_buf_[start_idx] = 1u;
        bfs_queue_buf_.push_back(start);

        constexpr std::array<std::pair<int32_t, int32_t>, 4> kNeighbors = {
            std::pair<int32_t, int32_t>{1, 0},
            std::pair<int32_t, int32_t>{-1, 0},
            std::pair<int32_t, int32_t>{0, 1},
            std::pair<int32_t, int32_t>{0, -1}
        };

        bool   found  = false;
        size_t q_head = 0u;
        while (q_head < bfs_queue_buf_.size()) {
            const GridCoord cur = bfs_queue_buf_[q_head++];
            if (cur.x == goal.x && cur.z == goal.z) {
                found = true;
                break;
            }
            const int32_t cur_flat = static_cast<int32_t>(idx_of(cur.x, cur.z));
            for (const auto [dx, dz] : kNeighbors) {
                const int32_t nx = cur.x + dx;
                const int32_t nz = cur.z + dz;
                if (!world_grid_.InBounds(nx, 1, nz)) {
                    continue;
                }
                const size_t n_idx = idx_of(nx, nz);
                if (bfs_visited_buf_[n_idx] != 0u) {
                    continue;
                }
                if (!IsTilePassableForAgent(nx, nz)) {
                    continue;
                }
                bfs_visited_buf_[n_idx] = 1u;
                bfs_parent_buf_[n_idx]  = cur_flat;
                bfs_queue_buf_.push_back(GridCoord{nx, 1, nz});
            }
        }

        if (!found) {
            if (fallback_direct_if_blocked) {
                path.push_back(goal);
            }
            return false;
        }

        int32_t trace = static_cast<int32_t>(idx_of(goal.x, goal.z));
        while (trace >= 0 && static_cast<size_t>(trace) != start_idx) {
            const int32_t tx = min_x + (trace % sx);
            const int32_t tz = min_z + (trace / sx);
            path.push_back(GridCoord{tx, 1, tz});
            trace = bfs_parent_buf_[static_cast<size_t>(trace)];
        }
        std::reverse(path.begin(), path.end());
        return true;
    }

    // Zero-allocation reverse BFS (goal -> start) emitting up to max_steps forward waypoints from start.
    bool ComputePathIntoFixedBuffer(
        GridCoord  start,
        GridCoord  goal,
        GridCoord* out_buf,
        size_t     max_steps,
        size_t&    out_len
    ) const noexcept {
        out_len = 0u;
        start.y = 1;
        goal.y  = 1;
        if (out_buf == nullptr || max_steps == 0u ||
            !world_grid_.InBounds(start.x, 1, start.z) ||
            !world_grid_.InBounds(goal.x, 1, goal.z)) {
            return false;
        }
        if (!IsTilePassableForAgent(goal.x, goal.z)) {
            goal = FindBestAdjacentStandTile(goal.x, 1, goal.z);
        }
        if (!world_grid_.InBounds(goal.x, 1, goal.z) || !IsTilePassableForAgent(goal.x, goal.z)) {
            return false;
        }
        if (start.x == goal.x && start.z == goal.z) {
            return true;
        }

        const int32_t min_x = world_grid_.MinX();
        const int32_t min_z = world_grid_.MinZ();
        const int32_t sx    = (world_grid_.MaxX() - min_x) + 1;
        const int32_t sz    = (world_grid_.MaxZ() - min_z) + 1;
        const auto    idx_of = [&](int32_t x, int32_t z) noexcept -> size_t {
            return static_cast<size_t>((z - min_z) * sx + (x - min_x));
        };

        const size_t total = static_cast<size_t>(sx * sz);
        if (bfs_parent_buf_.capacity() < total || bfs_visited_buf_.capacity() < total || bfs_queue_buf_.capacity() < total) {
            return false;
        }
        bfs_parent_buf_.assign(total, -1);
        bfs_visited_buf_.assign(total, 0u);
        bfs_queue_buf_.clear();

        const size_t goal_idx  = idx_of(goal.x, goal.z);
        const size_t start_idx = idx_of(start.x, start.z);
        bfs_visited_buf_[goal_idx] = 1u;
        bfs_queue_buf_.push_back(goal);

        constexpr std::array<std::pair<int32_t, int32_t>, 4> kNeighbors = {
            std::pair<int32_t, int32_t>{1, 0},
            std::pair<int32_t, int32_t>{-1, 0},
            std::pair<int32_t, int32_t>{0, 1},
            std::pair<int32_t, int32_t>{0, -1}
        };

        bool   found  = false;
        size_t q_head = 0u;
        while (q_head < bfs_queue_buf_.size()) {
            const GridCoord cur = bfs_queue_buf_[q_head++];
            if (cur.x == start.x && cur.z == start.z) {
                found = true;
                break;
            }
            const int32_t cur_flat = static_cast<int32_t>(idx_of(cur.x, cur.z));
            for (const auto [dx, dz] : kNeighbors) {
                const int32_t nx = cur.x + dx;
                const int32_t nz = cur.z + dz;
                if (!world_grid_.InBounds(nx, 1, nz)) {
                    continue;
                }
                const size_t n_idx = idx_of(nx, nz);
                if (bfs_visited_buf_[n_idx] != 0u) {
                    continue;
                }
                const bool is_start = (nx == start.x && nz == start.z);
                if (!is_start && !IsTilePassableForAgent(nx, nz)) {
                    continue;
                }
                bfs_visited_buf_[n_idx] = 1u;
                bfs_parent_buf_[n_idx]  = cur_flat;
                bfs_queue_buf_.push_back(GridCoord{nx, 1, nz});
            }
        }

        if (!found) {
            return false;
        }

        int32_t trace = bfs_parent_buf_[start_idx];
        while (trace >= 0 && out_len < max_steps) {
            const int32_t tx = min_x + (trace % sx);
            const int32_t tz = min_z + (trace / sx);
            out_buf[out_len++] = GridCoord{tx, 1, tz};
            if (static_cast<size_t>(trace) == goal_idx) {
                break;
            }
            trace = bfs_parent_buf_[static_cast<size_t>(trace)];
        }
        return out_len > 0u;
    }

    [[nodiscard]] flecs::entity FindEntityById(std::string_view entity_id) const {
        if (entity_id.empty()) {
            return flecs::entity::null();
        }
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>()) {
                if (e.get<EntitySpatialMetaComponent>().entity_id == entity_id) {
                    return e;
                }
            }
        }
        return flecs::entity::null();
    }

    [[nodiscard]] flecs::entity FindEntityByArchetype(std::string_view archetype_id) const {
        for (flecs::entity e : map_entities_) {
            if (e.is_alive() && e.has<EntitySpatialMetaComponent>()) {
                if (e.get<EntitySpatialMetaComponent>().archetype_id == archetype_id) {
                    return e;
                }
            }
        }
        return flecs::entity::null();
    }

    [[nodiscard]] flecs::entity FindEntityAtVoxel(int32_t vx, int32_t vy, int32_t vz) const {
        for (flecs::entity e : map_entities_) {
            if (!e.is_alive() || !e.has<EntitySpatialMetaComponent>()) {
                continue;
            }
            const auto& m = e.get<EntitySpatialMetaComponent>();
            if (!m.is_parked_in_world) {
                continue;
            }
            if (m.x == vx && m.y == vy && m.z == vz) {
                return e;
            }
            if (m.archetype_id == "arch.living_room_couch" && vx == m.x + 1 && vy == m.y && vz == m.z) {
                return e;
            }
            if (m.archetype_id == "arch.insulated_bed_mattress" && vx == m.x + 1 && vy == m.y && vz == m.z) {
                return e;
            }
            if (m.archetype_id == "arch.poultry_coop" && vx == m.x && vy == m.y && vz == m.z + 1) {
                return e;
            }
        }
        return flecs::entity::null();
    }

    [[nodiscard]] GridCoord FindOpenBackyardPlot(int32_t prefer_z_min = 4, int32_t prefer_z_max = 12) const noexcept {
        for (int32_t x = 19; x <= 23; ++x) {
            for (int32_t z = prefer_z_min; z <= prefer_z_max; ++z) {
                if (!world_grid_.InBounds(x, 1, z)) {
                    continue;
                }
                const uint16_t ground = world_grid_.GetVoxel(x, 0, z);
                const uint16_t above  = world_grid_.GetVoxel(x, 1, z);
                if ((ground == MAT_SURFACE_LAWN_OR_FLOOR || ground == STRATA_TOPSOIL_LOAM) &&
                    above == MAT_VOXEL_AIR) {
                    return GridCoord{x, 1, z};
                }
            }
        }
        return GridCoord{20, 1, 6};
    }

    void UpdateChunkWindowFocusForFounder() noexcept {
        if (active_chunk_window_) {
            const int32_t steward_cx = static_cast<int32_t>(std::floor(steward_pos_.x / static_cast<float>(oasis::CHUNK_SIZE)));
            const int32_t steward_cz = static_cast<int32_t>(std::floor(steward_pos_.z / static_cast<float>(oasis::CHUNK_SIZE)));
            active_chunk_window_->UpdateWindowAroundFounder(steward_cx, steward_cz);
        }
    }

    void UpdateChunkWindowFocusForCoords(int32_t cx, int32_t cz) noexcept {
        if (active_chunk_window_) {
            active_chunk_window_->UpdateWindowAroundFounder(cx, cz);
        }
    }

    [[nodiscard]] const oasis::ActiveSectorChunkWindow& ChunkWindow() const noexcept { return *active_chunk_window_; }
    [[nodiscard]] oasis::ActiveSectorChunkWindow& MutableChunkWindow() noexcept { return *active_chunk_window_; }
    [[nodiscard]] WorldGrid& MutableGrid() noexcept { return world_grid_; }
    [[nodiscard]] const WorldGrid& Grid() const noexcept { return world_grid_; }
    [[nodiscard]] std::vector<flecs::entity>& MutableEntities() noexcept { return map_entities_; }
    [[nodiscard]] const std::vector<flecs::entity>& Entities() const noexcept { return map_entities_; }
    [[nodiscard]] glm::vec3& MutableStewardPos() noexcept { return steward_pos_; }
    [[nodiscard]] const glm::vec3& StewardPos() const noexcept { return steward_pos_; }
    [[nodiscard]] float& MutableStewardYawRad() noexcept { return steward_yaw_rad_; }
    [[nodiscard]] float StewardYawRad() const noexcept { return steward_yaw_rad_; }
    [[nodiscard]] float& MutableStewardSpeedMps() noexcept { return steward_speed_mps_; }
    [[nodiscard]] float StewardSpeedMps() const noexcept { return steward_speed_mps_; }
    [[nodiscard]] BiomeProfileKind ActiveBiomeProfile() const noexcept { return active_biome_profile_; }
    [[nodiscard]] bool ProceduralModeActive() const noexcept { return procedural_mode_active_; }
    [[nodiscard]] uint64_t NextEntityUid() noexcept { return ++next_entity_uid_; }

private:
    void ConvertProceduralGradeToFinishedStaticLot402() {
        for (int32_t z = world_grid_.MinZ(); z <= world_grid_.MaxZ(); ++z) {
            for (int32_t x = world_grid_.MinX(); x <= world_grid_.MaxX(); ++x) {
                const uint16_t surf = world_grid_.GetVoxel(x, 0, z);
                if (surf == STRATA_TOPSOIL_LOAM || surf == STRATA_CONCRETE_FOOTING_SLAB) {
                    (void)world_grid_.SetVoxel(x, 0, z, MAT_SURFACE_LAWN_OR_FLOOR);
                }
            }
        }
        world_grid_.FillBox(12, 1, 3, 12, 3, 4, MAT_CLAPBOARD_WALL);
        world_grid_.FillBox(14, 1, 3, 14, 3, 4, MAT_CLAPBOARD_WALL);
        world_grid_.FillBox(13, 1, 7, 13, 3, 8, MAT_CLAPBOARD_WALL);
        (void)world_grid_.SetVoxel(11, 2, 2, MAT_WINDOW_GLASS);
        (void)world_grid_.SetVoxel(15, 2, 2, MAT_WINDOW_GLASS);
        (void)world_grid_.SetVoxel(15, 2, 10, MAT_WINDOW_GLASS);
        (void)world_grid_.SetVoxel(8, 4, 10, MAT_SHINGLE_ROOF);
    }

    void EnsureContinuousChunkApronAndCompleteHomestead(
        std::vector<PlacedEntitySeed>& seeds,
        bool                           use_procedural
    ) {
        const uint16_t yard_surface_mat = use_procedural ? STRATA_TOPSOIL_LOAM : MAT_SURFACE_LAWN_OR_FLOOR;

        for (int32_t z = world_grid_.MinZ(); z <= world_grid_.MaxZ(); ++z) {
            for (int32_t x = world_grid_.MinX(); x <= world_grid_.MaxX(); ++x) {
                if (world_grid_.GetVoxel(x, -2, z) == MAT_VOXEL_AIR) {
                    (void)world_grid_.SetVoxel(x, -2, z, STRATA_CLAY_SUBSOIL);
                }
                if (world_grid_.GetVoxel(x, -1, z) == MAT_VOXEL_AIR) {
                    const uint16_t sub_mat = (std::abs(x) <= 5) ? STRATA_COMPACTED_GRAVEL_PAD : STRATA_TOPSOIL_LOAM;
                    (void)world_grid_.SetVoxel(x, -1, z, sub_mat);
                }
                if (world_grid_.GetVoxel(x, 0, z) == MAT_VOXEL_AIR) {
                    if (x >= -3 && x <= 3) {
                        const bool cl = (x == 0) && (((z % 4) + 4) % 4 >= 2);
                        (void)world_grid_.SetVoxel(x, 0, z, cl ? MAT_ROAD_CENTERLINE : MAT_ASPHALT_ROAD);
                    } else if (std::abs(x) == 4 || std::abs(x) == 5) {
                        (void)world_grid_.SetVoxel(x, 0, z, MAT_CONCRETE_PAVEMENT);
                    } else {
                        (void)world_grid_.SetVoxel(x, 0, z, yard_surface_mat);
                    }
                }
            }
        }

        (void)world_grid_.SetVoxel(6, 1, 4, 37u);
        (void)world_grid_.SetVoxel(8, 1, 4, 38u);
        (void)world_grid_.SetVoxel(8, 1, 8, 38u);
        for (const GridCoord tree_base : {GridCoord{7, 1, 14}, GridCoord{23, 1, 3}, GridCoord{23, 1, 13}}) {
            (void)world_grid_.SetVoxel(tree_base.x, 1, tree_base.z, 35u);
            (void)world_grid_.SetVoxel(tree_base.x, 2, tree_base.z, 36u);
            (void)world_grid_.SetVoxel(tree_base.x, 3, tree_base.z, 36u);
        }

        (void)world_grid_.SetVoxel(11, 1, 7, 48u);
        (void)world_grid_.SetVoxel(16, 1, 9, 23u);

        auto upsert_seed = [&](PlacedEntitySeed desired, bool force_override_coords = false) {
            for (auto& existing : seeds) {
                if (existing.entity_id == desired.entity_id) {
                    if (force_override_coords) {
                        existing.x = desired.x;
                        existing.y = desired.y;
                        existing.z = desired.z;
                    }
                    if (existing.voxel_material_id == 0u || force_override_coords) {
                        existing.voxel_material_id = desired.voxel_material_id;
                    }
                    if (existing.initial_item_id.empty() && !desired.initial_item_id.empty()) {
                        existing.initial_item_id  = desired.initial_item_id;
                        existing.initial_item_qty = desired.initial_item_qty;
                    }
                    return;
                }
            }
            seeds.push_back(std::move(desired));
        };

        upsert_seed(PlacedEntitySeed{"entity.kitchen_fridge", "arch.refrigerator_larder", "room.kitchen_dining", "item.potable_water", 10, 1, 3, 12u, 40u, false});
        upsert_seed(PlacedEntitySeed{"entity.kitchen_induction_hearth", "arch.induction_hearth_stove", "room.kitchen_dining", "", 11, 1, 3, 0u, 41u, false});
        upsert_seed(PlacedEntitySeed{"entity.kitchen_sink_cabinet", "arch.kitchen_prep_sink_cabinet", "room.kitchen_dining", "", 12, 1, 3, 0u, 42u, false});
        upsert_seed(PlacedEntitySeed{"entity.dining_table", "arch.dining_table_set", "room.kitchen_dining", "", 10, 1, 5, 0u, 43u, false});
        upsert_seed(PlacedEntitySeed{"entity.office_workstation", "arch.homelab_cad_workstation", "room.office_homelab", "", 13, 1, 3, 0u, 120u, false});
        upsert_seed(PlacedEntitySeed{"entity.office_bookshelf", "arch.reference_archive_shelf", "room.office_homelab", "", 14, 1, 3, 0u, 44u, false});
        upsert_seed(PlacedEntitySeed{"entity.node0_server_rack", "arch.sovereign_node_rack", "zone.interior_hallways", "", 12, 1, 6, 0u, 0u, false});
        upsert_seed(PlacedEntitySeed{"entity.main_breaker_panel", "arch.main_breaker_panel_9600w", "room.garage", "", 9, 1, 10, 0u, 0u, false});
        upsert_seed(PlacedEntitySeed{"entity.porch_welcome_table", "arch.tau_nfc_vouch_table", "zone.front_yard_berm", "", 8, 1, 5, 0u, 0u, false});
        for (int32_t px = 6; px <= 8; ++px) {
            if (world_grid_.InBounds(px, 0, 6)) {
                (void)world_grid_.SetVoxel(px, 0, 6, 3u);
            }
        }
        upsert_seed(PlacedEntitySeed{"entity.bathroom_shower", "arch.warm_shower_stall", "room.bathroom", "", 16, 1, 3, 0u, 45u, false});
        upsert_seed(PlacedEntitySeed{"entity.bathroom_toilet", "arch.sanitation_toilet", "room.bathroom", "", 16, 1, 4, 0u, 46u, false});
        upsert_seed(PlacedEntitySeed{"entity.bathroom_sink", "arch.bathroom_vanity_sink", "room.bathroom", "", 15, 1, 3, 0u, 47u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_couch", "arch.living_room_couch", "room.living_space", "", 10, 1, 7, 0u, 48u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_hifi_left", "arch.acoustic_sound_system", "room.living_space", "", 11, 1, 9, 0u, 50u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_media_tv", "arch.media_display_console", "room.living_space", "", 12, 1, 9, 0u, 49u, false});
        upsert_seed(PlacedEntitySeed{"entity.living_hifi_right", "arch.acoustic_sound_system", "room.living_space", "", 13, 1, 9, 0u, 50u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_bed", "arch.insulated_bed_mattress", "room.bedroom", "", 15, 1, 9, 0u, 23u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_nightstand", "arch.bedside_nightstand", "room.bedroom", "", 16, 1, 8, 0u, 51u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_wardrobe", "arch.timber_wardrobe", "room.bedroom", "", 14, 1, 9, 0u, 52u, false});
        upsert_seed(PlacedEntitySeed{"entity.bedroom_mirror", "arch.standing_mirror", "room.bedroom", "", 14, 1, 8, 0u, 53u, false});
        upsert_seed(PlacedEntitySeed{"entity.garage_workbench", "arch.woodshop_joinery_workbench", "room.attached_garage", "", 9, 1, 13, 0u, 54u, false});
        upsert_seed(PlacedEntitySeed{"entity.garage_tool_wall", "arch.hand_tool_pegboard", "room.attached_garage", "", 10, 1, 13, 0u, 55u, false});
        upsert_seed(PlacedEntitySeed{"entity.garage_material_rack", "arch.garage_lumber_and_seed_rack", "room.attached_garage", "item.cedar_plank", 11, 1, 13, 14u, 56u, false});
        upsert_seed(PlacedEntitySeed{"entity.exterior_hose_spigot", "arch.exterior_water_spigot", "zone.fenced_backyard", "", 18, 1, 5, 0u, 0u, false});
        upsert_seed(PlacedEntitySeed{"tool.tiffin_carrier", "arch.hauling_tool_tiffin_carrier", "room.kitchen_dining", "tiffin_carrier", 12, 1, 4, 1u, 0u, false});

        upsert_seed(PlacedEntitySeed{"tool.wheelbarrow", "arch.hauling_tool_wheelbarrow", "room.attached_garage", "wheelbarrow", 11, 1, 11, 1u, kVoxelMatWheelbarrow, false}, true);
        upsert_seed(PlacedEntitySeed{"tool.galvanized_bucket", "arch.hauling_tool_bucket", "room.attached_garage", "bucket", 9, 1, 12, 1u, kVoxelMatLiquidVessel, false}, true);
        upsert_seed(PlacedEntitySeed{"tool.watering_can", "arch.hauling_tool_watering_can", "room.attached_garage", "watering_can", 10, 1, 12, 1u, kVoxelMatLiquidVessel, false}, true);
        upsert_seed(PlacedEntitySeed{"tool.hand_dolly", "arch.hauling_tool_hand_dolly", "room.attached_garage", "hand_dolly", 11, 1, 12, 1u, kVoxelMatHandDolly, false}, true);

        for (const auto& s : seeds) {
            if (s.voxel_material_id != 0u) {
                (void)world_grid_.SetVoxel(s.x, s.y, s.z, s.voxel_material_id);
            }
        }
    }

    void SpawnEntitiesFromSeeds(
        const std::vector<PlacedEntitySeed>& seeds,
        flecs::world&                        ecs,
        const ContentRegistry&               registry,
        uint32_t                             ambient_temp_mk,
        uint8_t                              active_cultivar_code,
        AgronomySkillTier                    agronomy_skill_tier,
        AffordanceSpatialHashGrid&           spatial_affordance_grid
    ) {
        for (const auto& seed : seeds) {
            (void)SpawnSingleEntity(
                seed, ecs, registry, ambient_temp_mk, active_cultivar_code, agronomy_skill_tier, spatial_affordance_grid
            );
        }
    }

    uint64_t                                        next_entity_uid_{100ULL};
    std::unique_ptr<oasis::ActiveSectorChunkWindow> active_chunk_window_{};
    WorldGrid                                       world_grid_;
    std::vector<flecs::entity>                      map_entities_{};
    mutable std::vector<int32_t>                    bfs_parent_buf_{};
    mutable std::vector<uint8_t>                    bfs_visited_buf_{};
    mutable std::vector<GridCoord>                  bfs_queue_buf_{};
    glm::vec3                                       steward_pos_{12.0f, 1.0f, 6.0f};
    float                                           steward_yaw_rad_{0.0f};
    float                                           steward_speed_mps_{0.0f};
    BiomeProfileKind                                active_biome_profile_{BiomeProfileKind::SUBURBAN_SPRAWL};
    bool                                            procedural_mode_active_{false};
    [[maybe_unused]] uint8_t                        pad_[2]{0u, 0u};
};
static_assert((sizeof(WorldStreamingSubsystem) % 8u) == 0u && alignof(WorldStreamingSubsystem) == 8u);

} // namespace oasis::engine::app
