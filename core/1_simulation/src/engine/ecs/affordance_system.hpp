#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <limits>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#include "../content/content_registry.hpp"
#include "../domains/crop_cultivar.hpp"
#include "../domains/soil_physics.hpp"
#include "../domains/thermal_vessel.hpp"
#include "../logistics/hauling_physics.hpp"

namespace oasis::engine {

inline constexpr std::string_view kAffordanceLookId    = "affordance.look";
inline constexpr std::string_view kAffordanceInspectId = "affordance.inspect";

struct InventoryStack {
    std::string item_id{};
    uint32_t    quantity{0u};
    uint32_t    reserved_{0u};
};

struct InventoryComponent {
    std::vector<InventoryStack> stacks{};
    uint32_t                    max_capacity_mass_g{1000000u};
    uint32_t                    reserved_{0u};

    void AddItem(std::string_view item_id, uint32_t quantity) {
        if (item_id.empty() || quantity == 0u) {
            return;
        }
        for (auto& s : stacks) {
            if (s.item_id == item_id) {
                s.quantity += quantity;
                return;
            }
        }
        stacks.push_back(InventoryStack{std::string(item_id), quantity, 0u});
    }

    bool RemoveItem(std::string_view item_id, uint32_t quantity) noexcept {
        if (quantity == 0u) {
            return true;
        }
        for (size_t i = 0u; i < stacks.size(); ++i) {
            if (stacks[i].item_id == item_id) {
                if (stacks[i].quantity < quantity) {
                    return false;
                }
                stacks[i].quantity -= quantity;
                if (stacks[i].quantity == 0u) {
                    stacks.erase(stacks.begin() + static_cast<std::ptrdiff_t>(i));
                }
                return true;
            }
        }
        return false;
    }

    [[nodiscard]] uint32_t CountItem(std::string_view item_id) const noexcept {
        for (const auto& s : stacks) {
            if (s.item_id == item_id) {
                return s.quantity;
            }
        }
        return 0u;
    }

    [[nodiscard]] bool HasItem(std::string_view item_id, uint32_t min_qty = 1u) const noexcept {
        return CountItem(item_id) >= min_qty;
    }

    [[nodiscard]] uint64_t TotalItemUnits() const noexcept {
        uint64_t sum = 0ULL;
        for (const auto& s : stacks) {
            sum += static_cast<uint64_t>(s.quantity);
        }
        return sum;
    }

    [[nodiscard]] uint64_t TotalMassGrams(const ContentRegistry& registry) const noexcept {
        uint64_t mass_g = 0ULL;
        for (const auto& s : stacks) {
            const ItemDef* def = registry.FindItem(s.item_id);
            const uint32_t unit_g = (def != nullptr) ? def->unit_mass_g : 0u;
            mass_g += static_cast<uint64_t>(unit_g) * static_cast<uint64_t>(s.quantity);
        }
        return mass_g;
    }
};

struct alignas(8) PropertyEntry {
    int64_t     value{0};
    std::string key{};
    std::string unit_hint{};
};

struct PropertyBagComponent {
    std::vector<PropertyEntry> entries{};

    void Reserve(size_t count) {
        if (entries.capacity() < count) {
            entries.reserve(count);
        }
    }

    void Set(std::string_view key, int64_t value, std::string_view unit_hint = "") {
        for (auto& e : entries) {
            if (e.key == key) {
                e.value = value;
                if (!unit_hint.empty() && e.unit_hint != unit_hint) {
                    e.unit_hint.assign(unit_hint);
                }
                return;
            }
        }
        entries.push_back(PropertyEntry{value, std::string(key), std::string(unit_hint)});
    }

    [[nodiscard]] bool TryGet(std::string_view key, int64_t& out_value) const noexcept {
        for (const auto& e : entries) {
            if (e.key == key) {
                out_value = e.value;
                return true;
            }
        }
        return false;
    }

    [[nodiscard]] int64_t Get(std::string_view key, int64_t fallback = 0) const noexcept {
        int64_t v = fallback;
        (void)TryGet(key, v);
        return v;
    }

    [[nodiscard]] bool Has(std::string_view key) const noexcept {
        int64_t unused = 0;
        return TryGet(key, unused);
    }

    int64_t MutateDelta(std::string_view key, int64_t delta) {
        for (auto& e : entries) {
            if (e.key == key) {
                e.value += delta;
                return e.value;
            }
        }
        entries.push_back(PropertyEntry{delta, std::string(key), ""});
        return delta;
    }
};

struct AgentCapabilitiesComponent {
    std::vector<std::string> capability_tags{};

    void GrantCapability(std::string_view tag) {
        if (tag.empty() || HasCapability(tag)) {
            return;
        }
        capability_tags.emplace_back(tag);
    }

    void RevokeCapability(std::string_view tag) noexcept {
        const auto it = std::remove(capability_tags.begin(), capability_tags.end(), tag);
        capability_tags.erase(it, capability_tags.end());
    }

    [[nodiscard]] bool HasCapability(std::string_view tag) const noexcept {
        if (tag.empty()) {
            return true;
        }
        for (const auto& t : capability_tags) {
            if (t == tag) {
                return true;
            }
        }
        return false;
    }
};

struct alignas(8) SensorAttachmentComponent {
    uint32_t sensor_node_id{0u};
    uint16_t poll_interval_sim_s{10u};
    bool     has_l2_sensor{false};
    bool     actuator_enabled{true};
};
static_assert(sizeof(SensorAttachmentComponent) == 8, "SensorAttachmentComponent must be 8 bytes with zero implicit padding");

struct EquippedHaulingToolComponent {
    std::string tool_id{};
    std::string source_rack_entity_id{};

    [[nodiscard]] const HaulingToolDef* ResolveTool(const ContentRegistry& registry) const noexcept {
        if (tool_id.empty()) {
            return nullptr;
        }
        return registry.FindHaulingTool(tool_id);
    }
};

struct ManualInspectionReport {
    std::string                headline{};
    std::string                look_description{};
    std::vector<PropertyEntry> revealed_properties{};
    std::vector<InventoryStack> revealed_inventory{};
    bool                       has_live_l2_telemetry{false};
    uint8_t                    pad_[7]{0u, 0u, 0u, 0u, 0u, 0u, 0u};
};

namespace detail {

[[nodiscard]] inline bool ResolveEntityPropertyValue(
    std::string_view key,
    const PropertyBagComponent* props,
    const SoilCellRegisters* soil,
    const ThermalVesselRegisters* vessel,
    const InventoryComponent* target_inventory,
    int64_t& out_val
) noexcept {
    if (props != nullptr && props->TryGet(key, out_val)) {
        return true;
    }
    if (soil != nullptr) {
        if (key == "moisture_vwc_bp")   { out_val = static_cast<int64_t>(soil->moisture_vwc_bp); return true; }
        if (key == "soil_temp_mk")      { out_val = static_cast<int64_t>(soil->soil_temp_mk); return true; }
        if (key == "nitrogen_ppm")      { out_val = static_cast<int64_t>(soil->nitrogen_ppm); return true; }
        if (key == "phosphorus_ppm")    { out_val = static_cast<int64_t>(soil->phosphorus_ppm); return true; }
        if (key == "potassium_ppm")     { out_val = static_cast<int64_t>(soil->potassium_ppm); return true; }
        if (key == "organic_carbon_bp") { out_val = static_cast<int64_t>(soil->organic_carbon_bp); return true; }
        if (key == "ph_centi")          { out_val = static_cast<int64_t>(soil->ph_centi); return true; }
        if (key == "crop_growth_bp")    { out_val = static_cast<int64_t>(soil->crop_growth_bp); return true; }
        if (key == "crop_planted")      { out_val = static_cast<int64_t>(soil->crop_planted); return true; }
        if (key == "is_legume_fixing_n"){ out_val = static_cast<int64_t>(soil->is_legume_fixing_n); return true; }
    }
    if (vessel != nullptr) {
        if (key == "core_temp_mk")          { out_val = static_cast<int64_t>(vessel->core_temp_mk); return true; }
        if (key == "heater_power_mw")       { out_val = static_cast<int64_t>(vessel->heater_power_mw); return true; }
        if (key == "liquid_volume_ml")      { out_val = static_cast<int64_t>(vessel->liquid_volume_ml); return true; }
        if (key == "pasteurization_hold_s") { out_val = static_cast<int64_t>(vessel->pasteurization_hold_s); return true; }
        if (key == "lid_closed")            { out_val = static_cast<int64_t>(vessel->lid_closed); return true; }
    }
    if (target_inventory != nullptr) {
        if (key == "egg_count") {
            out_val = static_cast<int64_t>(target_inventory->CountItem("fresh_egg"));
            return true;
        }
        if (key == "item_units") {
            out_val = static_cast<int64_t>(target_inventory->TotalItemUnits());
            return true;
        }
    }
    return false;
}

[[nodiscard]] inline bool PassesAffordanceHaulingCheck(
    const ContentRegistry& registry,
    const AffordanceDef& aff,
    const HaulingToolDef* equipped_tool,
    bool path_is_paved
) noexcept {
    if (!aff.input_item_id.empty() && aff.input_qty > 0u) {
        const ItemDef* in_item = registry.FindItem(aff.input_item_id);
        if (in_item == nullptr) {
            return false;
        }
        const HaulEvaluation eval = EvaluateHaulPlan(*in_item, aff.input_qty, equipped_tool, path_is_paved);
        if (!IsHaulPossible(eval.feasibility)) {
            return false;
        }
    }
    if (!aff.output_item_id.empty() && aff.output_qty > 0u) {
        const ItemDef* out_item = registry.FindItem(aff.output_item_id);
        if (out_item != nullptr &&
            (out_item->matter_phase == MatterPhase::LIQUID ||
             out_item->unit_mass_g > kBarehandMaxSolidLiftMassG)) {
            const HaulEvaluation eval = EvaluateHaulPlan(*out_item, aff.output_qty, equipped_tool, path_is_paved);
            if (!IsHaulPossible(eval.feasibility)) {
                return false;
            }
        }
    }
    return true;
}

} // namespace detail

// Queries available affordances for an entity: ALWAYS includes universal affordance.look and affordance.inspect,
// then filters EntityArchetypeDef.affordance_ids by property preconditions, agent capabilities, and hauling laws.
[[nodiscard]] inline std::vector<AffordanceDef> QueryEntityAffordances(
    const ContentRegistry& registry,
    const EntityArchetypeDef& archetype,
    const PropertyBagComponent* target_props = nullptr,
    const AgentCapabilitiesComponent* agent_caps = nullptr,
    const EquippedHaulingToolComponent* equipped_tool_comp = nullptr,
    bool path_is_paved = true,
    const SoilCellRegisters* target_soil = nullptr,
    const ThermalVesselRegisters* target_vessel = nullptr,
    const InventoryComponent* target_inventory = nullptr
) {
    std::vector<AffordanceDef> out;
    out.reserve(2u + archetype.affordance_ids.size());

    // 1. Always include universal Look and Inspect affordances first
    if (const AffordanceDef* look_def = registry.FindAffordance(kAffordanceLookId); look_def != nullptr) {
        out.push_back(*look_def);
    } else {
        AffordanceDef fallback_look{};
        fallback_look.affordance_id = std::string(kAffordanceLookId);
        fallback_look.label = "Look";
        out.push_back(std::move(fallback_look));
    }

    if (const AffordanceDef* inspect_def = registry.FindAffordance(kAffordanceInspectId); inspect_def != nullptr) {
        out.push_back(*inspect_def);
    } else {
        AffordanceDef fallback_inspect{};
        fallback_inspect.affordance_id = std::string(kAffordanceInspectId);
        fallback_inspect.label = "Inspect Closely";
        fallback_inspect.duration_sim_s = 30u;
        out.push_back(std::move(fallback_inspect));
    }

    const HaulingToolDef* equipped_tool = (equipped_tool_comp != nullptr)
        ? equipped_tool_comp->ResolveTool(registry)
        : nullptr;

    // 2. Filter archetype-specific affordances by capability, property range, and hauling tool feasibility
    for (const std::string& aff_id : archetype.affordance_ids) {
        if (aff_id == kAffordanceLookId || aff_id == kAffordanceInspectId) {
            continue;
        }
        const AffordanceDef* aff = registry.FindAffordance(aff_id);
        if (aff == nullptr) {
            continue;
        }

        if (!aff->required_capability_tag.empty()) {
            if (agent_caps == nullptr || !agent_caps->HasCapability(aff->required_capability_tag)) {
                continue;
            }
        }

        if (!aff->required_property_key.empty()) {
            int64_t current_val = 0;
            if (!detail::ResolveEntityPropertyValue(
                    aff->required_property_key, target_props, target_soil, target_vessel, target_inventory, current_val)) {
                continue;
            }
            if (current_val < aff->min_property_val || current_val > aff->max_property_val) {
                continue;
            }
        }

        if (!detail::PassesAffordanceHaulingCheck(registry, *aff, equipped_tool, path_is_paved)) {
            continue;
        }

        out.push_back(*aff);
    }

    return out;
}

// Performs manual diegetic inspection (affordance.inspect), revealing PropertyBag, SoilCellRegisters,
// ThermalVesselRegisters, and InventoryComponent even when no L2 hardware sensor is attached.
[[nodiscard]] inline ManualInspectionReport InspectEntityManual(
    const EntityArchetypeDef& archetype,
    const PropertyBagComponent* props = nullptr,
    const SoilCellRegisters* soil = nullptr,
    const ThermalVesselRegisters* vessel = nullptr,
    const InventoryComponent* inventory = nullptr,
    const SensorAttachmentComponent* sensor = nullptr
) {
    ManualInspectionReport rep{};
    rep.headline = archetype.display_name;
    rep.look_description = archetype.look_description;
    rep.has_live_l2_telemetry = (sensor != nullptr && sensor->has_l2_sensor);

    if (props != nullptr) {
        for (const auto& entry : props->entries) {
            rep.revealed_properties.push_back(entry);
        }
    }
    if (soil != nullptr) {
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->moisture_vwc_bp), "moisture_vwc_bp", "bp"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->soil_temp_mk), "soil_temp_mk", "mK"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->nitrogen_ppm), "nitrogen_ppm", "ppm"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->phosphorus_ppm), "phosphorus_ppm", "ppm"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->potassium_ppm), "potassium_ppm", "ppm"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->organic_carbon_bp), "organic_carbon_bp", "bp"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->ph_centi), "ph_centi", "pH*100"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil->crop_growth_bp), "crop_growth_bp", "bp"});
    }
    if (vessel != nullptr) {
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(vessel->core_temp_mk), "core_temp_mk", "mK"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(vessel->liquid_volume_ml), "liquid_volume_ml", "ml"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(vessel->pasteurization_hold_s), "pasteurization_hold_s", "s"});
    }
    if (inventory != nullptr) {
        rep.revealed_inventory = inventory->stacks;
    }
    return rep;
}

// Skill-filtered epistemic garden inspection:
// - Without L2 soil_probe_v1, a NOVICE (Tier 1) can tell whether plants are perky, stressed/yellowing, or dead/diseased,
//   whether weeds/insects are visible, and whether the top knuckle of soil feels dry or damp,
//   but CANNOT distinguish individual N-P-K nutrient symptoms or soil organic-carbon insulation / flow bottlenecks!
// - An EXPERIENCED (Tier 2) gardener identifies foliar N/P/K symptoms and 10 cm crumb ribbon thermal/hydraulic properties.
// - L2_AUTOMATED (Tier 3, has_l2_sensor == true) reads exact fixed-point registers.
[[nodiscard]] inline ManualInspectionReport InspectGardenBedEpistemic(
    const EntityArchetypeDef&        archetype,
    const SoilCellRegisters&         soil,
    const GardenBedHealthState&      health,
    const CultivarPhysicsSpec&       cultivar,
    const SensorAttachmentComponent* sensor = nullptr
) {
    ManualInspectionReport rep{};
    rep.has_live_l2_telemetry = (sensor != nullptr && sensor->has_l2_sensor);

    const AgronomySkillTier effective_tier = rep.has_live_l2_telemetry
        ? AgronomySkillTier::L2_AUTOMATED
        : health.skill_tier;
    const uint16_t uncertainty_bp = DiagnosticUncertaintyBpForSkill(effective_tier);
    const GardenIssueCode true_issue = EvaluateGardenBedTrueIssue(
        soil, cultivar, health.crop_health_bp, health.weed_pressure_bp, health.pest_pressure_bp
    );
    const GardenIssueCode diag_issue = FilterIssueByEpistemicSkill(true_issue, effective_tier);

    rep.headline = std::string(CultivarDisplayNameFromCode(cultivar.cultivar_code)) + " — " +
                   std::string(PhenologyStageLabel(EvaluateCropPhenologyStage(
                       soil.crop_growth_bp, soil.crop_planted, cultivar.harvest_mature_bp)));

    if (effective_tier == AgronomySkillTier::NOVICE) {
        // Coarse novice visual/tactile cues only!
        const int64_t plant_condition_tier =
            (health.crop_health_bp <= 3000u) ? 1 : ((health.crop_health_bp < 7500u || true_issue != GardenIssueCode::NONE) ? 2 : 3);
        const int64_t surface_moisture_tier =
            (soil.moisture_vwc_bp < 2400u) ? 1 : ((soil.moisture_vwc_bp <= 4900u) ? 2 : 3);

        if (true_issue == GardenIssueCode::NUTRIENT_DEFICIENCY ||
            true_issue == GardenIssueCode::SOIL_INSULATION_FLOW) {
            rep.look_description =
                "Novice Inspection (±28% uncertainty): Foliage looks somewhat pale and slow-growing, "
                "but without agronomy training or an L2 soil_probe_v1 you cannot tell whether it lacks specific nutrients (N/P/K) "
                "or if the soil lacks biochar thermal insulation and water/nutrient flow.";
        } else if (diag_issue != GardenIssueCode::NONE) {
            rep.look_description =
                "Novice Inspection (±28% uncertainty): Spotted visible issue — " +
                std::string(GardenIssueDisplayName(diag_issue)) + ".";
        } else {
            rep.look_description =
                "Novice Inspection (±28% uncertainty): Vines look green and alive; top knuckle of soil feels " +
                std::string(surface_moisture_tier == 1 ? "dry." : "cool and damp.");
        }

        rep.revealed_properties.push_back(PropertyEntry{plant_condition_tier, "novice_plant_condition_tier", "1=diseased..3=healthy"});
        rep.revealed_properties.push_back(PropertyEntry{surface_moisture_tier, "novice_surface_moisture_tier", "1=dry..3=wet"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.crop_growth_bp), "crop_growth_bp", "bp"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(health.weed_pressure_bp), "weed_pressure_bp", "bp"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(health.pest_pressure_bp), "pest_pressure_bp", "bp"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(diag_issue), "diagnosed_issue_code", "code"});
        rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(uncertainty_bp), "diagnostic_uncertainty_bp", "bp"});
        return rep;
    }

    // Experienced Agronomist (Tier 2) or L2 Automated (Tier 3): reveals full nutrient & soil-insulation diagnostics!
    rep.look_description =
        (effective_tier == AgronomySkillTier::L2_AUTOMATED ? "L2 Probe Telemetry (±1.5%): " : "Experienced Agronomist Diagnosis (±9%): ") +
        std::string(GardenIssueDisplayName(diag_issue)) + " · Health " +
        std::to_string(health.crop_health_bp / 100u) + "% · Soil Carbon Insulation " +
        std::to_string(soil.organic_carbon_bp / 100u) + "%.";

    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.moisture_vwc_bp), "moisture_vwc_bp", "bp"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.soil_temp_mk), "soil_temp_mk", "mK"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.nitrogen_ppm), "nitrogen_ppm", "ppm"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.phosphorus_ppm), "phosphorus_ppm", "ppm"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.potassium_ppm), "potassium_ppm", "ppm"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.organic_carbon_bp), "organic_carbon_bp", "bp"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.ph_centi), "ph_centi", "pH*100"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(soil.crop_growth_bp), "crop_growth_bp", "bp"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(health.crop_health_bp), "crop_health_bp", "bp"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(health.care_quality_score_bp), "care_quality_score_bp", "bp"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(diag_issue), "diagnosed_issue_code", "code"});
    rep.revealed_properties.push_back(PropertyEntry{static_cast<int64_t>(uncertainty_bp), "diagnostic_uncertainty_bp", "bp"});
    (void)archetype;
    return rep;
}

// ============================================================================
// STORY-2.3: Pure-Integer AffordanceDescriptor & 8x8x8 dm Spatial Hash Grid
// Zero IEEE-754 floats, zero std::unordered_map, zero steady-state allocations.
// ============================================================================
inline constexpr int32_t  kSpatialHashCellSizeMm   = 800;      // 8 dm = 800 mm per spatial hash bucket axis
inline constexpr uint32_t kColdSeekThresholdMk     = 268'150u; // -5.0 C in milli-Kelvin
inline constexpr uint32_t kDefaultThermalHeaterMk  = 318'150u; // +45.0 C rocket mass heater / thermal hearth core

namespace AffordanceCategoryMask {
    inline constexpr uint16_t NONE              = 0u;
    inline constexpr uint16_t THERMAL_WARMTH    = 1u << 0;
    inline constexpr uint16_t HAULING_WORK      = 1u << 1;
    inline constexpr uint16_t RESTORATIVE       = 1u << 2;
    inline constexpr uint16_t AGRARIAN          = 1u << 3;
    inline constexpr uint16_t FABRICATION_BENCH = 1u << 4;
}

#pragma pack(push, 8)

struct alignas(8) AffordanceSpatialTransformMm {
    int32_t x_mm{0};
    int32_t y_mm{0};
    int32_t z_mm{0};
    int32_t stand_voxel_x{0};
    int32_t stand_voxel_y{1};
    int32_t stand_voxel_z{0};
};
static_assert(sizeof(AffordanceSpatialTransformMm) == 24 &&
              alignof(AffordanceSpatialTransformMm) == 8 &&
              std::is_trivially_copyable_v<AffordanceSpatialTransformMm>);

struct alignas(8) AffordanceDescriptor {
    uint64_t                     affordance_hash{0ULL};
    uint64_t                     entity_uid{0ULL};
    int64_t                      exergy_cost_uj{0LL};
    int64_t                      caloric_cost_uj{0LL};
    AffordanceSpatialTransformMm transform{};
    uint32_t                     required_skill_k_bp{0u};
    uint32_t                     focus_drain_bp{0u};
    int32_t                      valence_bp{0};
    uint32_t                     warmth_emission_mk{0u};
    uint32_t                     utility_base_bp{5000u};
    uint16_t                     category_mask{AffordanceCategoryMask::NONE};
    uint8_t                      requires_tool{0u};
    uint8_t                      occupied{0u};
};
static_assert(sizeof(AffordanceDescriptor) == 80 &&
              alignof(AffordanceDescriptor) == 8 &&
              std::is_trivially_copyable_v<AffordanceDescriptor>);

struct alignas(8) AffordanceCellCoord {
    int32_t cx{0};
    int32_t cy{0};
    int32_t cz{0};
    int32_t reserved{0};

    [[nodiscard]] constexpr bool operator==(const AffordanceCellCoord& rhs) const noexcept {
        return cx == rhs.cx && cy == rhs.cy && cz == rhs.cz;
    }
};
static_assert(sizeof(AffordanceCellCoord) == 16 &&
              alignof(AffordanceCellCoord) == 8 &&
              std::is_trivially_copyable_v<AffordanceCellCoord>);

struct alignas(8) AffordanceSpatialHashGrid {
    static constexpr int32_t  kCellSizeMm  = kSpatialHashCellSizeMm;
    static constexpr uint32_t kBucketCount = 256u; // Power-of-two bucket table
    static constexpr uint32_t kMaxEntries  = 128u; // Fixed pool -> zero tick heap allocs

    std::array<AffordanceDescriptor, kMaxEntries> entries_{};
    std::array<int32_t, kMaxEntries>              entry_cell_x_{};
    std::array<int32_t, kMaxEntries>              entry_cell_y_{};
    std::array<int32_t, kMaxEntries>              entry_cell_z_{};
    // 1-based intrusive slot indices (0u == null sentinel) so zero-init is an empty hash table.
    std::array<uint16_t, kBucketCount>            bucket_head_one_based_{};
    std::array<uint16_t, kMaxEntries>             next_one_based_{};
    uint32_t                                      entry_count_{0u};
    uint32_t                                      rejected_overflow_count_{0u};

    [[nodiscard]] static constexpr int32_t FloorDivToCell(int32_t coord_mm) noexcept {
        if (coord_mm >= 0) {
            return coord_mm / kCellSizeMm;
        }
        const int64_t pos_mag = -static_cast<int64_t>(coord_mm);
        return -static_cast<int32_t>((pos_mag + static_cast<int64_t>(kCellSizeMm) - 1LL) /
                                     static_cast<int64_t>(kCellSizeMm));
    }

    [[nodiscard]] static constexpr AffordanceCellCoord WorldMmToCell(
        int32_t x_mm,
        int32_t y_mm,
        int32_t z_mm
    ) noexcept {
        return AffordanceCellCoord{
            FloorDivToCell(x_mm),
            FloorDivToCell(y_mm),
            FloorDivToCell(z_mm),
            0
        };
    }

    [[nodiscard]] static constexpr uint32_t HashCellBucket(
        int32_t cx,
        int32_t cy,
        int32_t cz
    ) noexcept {
        uint32_t h = static_cast<uint32_t>(cx) * 73856093u;
        h ^= static_cast<uint32_t>(cy) * 19349663u;
        h ^= static_cast<uint32_t>(cz) * 83492791u;
        h ^= (h >> 16u);
        return h & (kBucketCount - 1u);
    }

    [[nodiscard]] static constexpr bool IsColdThermalEmergency(uint32_t ambient_temp_mk) noexcept {
        return ambient_temp_mk <= kColdSeekThresholdMk;
    }

    constexpr void Clear() noexcept {
        bucket_head_one_based_.fill(0u);
        next_one_based_.fill(0u);
        for (uint32_t i = 0u; i < entry_count_ && i < kMaxEntries; ++i) {
            entries_[i]      = AffordanceDescriptor{};
            entry_cell_x_[i] = 0;
            entry_cell_y_[i] = 0;
            entry_cell_z_[i] = 0;
        }
        entry_count_             = 0u;
        rejected_overflow_count_ = 0u;
    }

    constexpr void ReindexBuckets() noexcept {
        bucket_head_one_based_.fill(0u);
        next_one_based_.fill(0u);
        for (uint32_t i = 0u; i < entry_count_ && i < kMaxEntries; ++i) {
            const uint32_t b            = HashCellBucket(entry_cell_x_[i], entry_cell_y_[i], entry_cell_z_[i]);
            next_one_based_[i]          = bucket_head_one_based_[b];
            bucket_head_one_based_[b]   = static_cast<uint16_t>(i + 1u);
        }
    }

    constexpr bool InsertOrUpdate(const AffordanceDescriptor& raw_desc) noexcept {
        AffordanceDescriptor desc = raw_desc;
        desc.occupied             = 1u;
        const AffordanceCellCoord cell = WorldMmToCell(
            desc.transform.x_mm,
            desc.transform.y_mm,
            desc.transform.z_mm
        );

        for (uint32_t i = 0u; i < entry_count_ && i < kMaxEntries; ++i) {
            if (entries_[i].entity_uid == desc.entity_uid &&
                entries_[i].affordance_hash == desc.affordance_hash) {
                const bool same_cell =
                    (entry_cell_x_[i] == cell.cx &&
                     entry_cell_y_[i] == cell.cy &&
                     entry_cell_z_[i] == cell.cz);
                entries_[i] = desc;
                if (!same_cell) {
                    entry_cell_x_[i] = cell.cx;
                    entry_cell_y_[i] = cell.cy;
                    entry_cell_z_[i] = cell.cz;
                    ReindexBuckets();
                }
                return true;
            }
        }

        if (entry_count_ >= kMaxEntries) {
            ++rejected_overflow_count_;
            return false;
        }

        const uint32_t idx        = entry_count_++;
        entries_[idx]             = desc;
        entry_cell_x_[idx]        = cell.cx;
        entry_cell_y_[idx]        = cell.cy;
        entry_cell_z_[idx]        = cell.cz;
        const uint32_t b          = HashCellBucket(cell.cx, cell.cy, cell.cz);
        next_one_based_[idx]      = bucket_head_one_based_[b];
        bucket_head_one_based_[b] = static_cast<uint16_t>(idx + 1u);
        return true;
    }

    [[nodiscard]] constexpr uint32_t EntryCount() const noexcept { return entry_count_; }

    template <size_t N>
    [[nodiscard]] constexpr size_t QueryExactCell(
        int32_t                                x_mm,
        int32_t                                y_mm,
        int32_t                                z_mm,
        std::array<AffordanceDescriptor, N>&   out,
        uint16_t                               required_category_mask = 0u
    ) const noexcept {
        const AffordanceCellCoord cell = WorldMmToCell(x_mm, y_mm, z_mm);
        const uint32_t            b    = HashCellBucket(cell.cx, cell.cy, cell.cz);
        size_t                    n    = 0u;
        uint16_t                  cur  = bucket_head_one_based_[b];
        while (cur != 0u && n < N) {
            const uint32_t idx = static_cast<uint32_t>(cur - 1u);
            if (idx >= entry_count_) {
                break;
            }
            if (entry_cell_x_[idx] == cell.cx &&
                entry_cell_y_[idx] == cell.cy &&
                entry_cell_z_[idx] == cell.cz &&
                entries_[idx].occupied != 0u &&
                (required_category_mask == 0u ||
                 (entries_[idx].category_mask & required_category_mask) == required_category_mask)) {
                out[n++] = entries_[idx];
            }
            cur = next_one_based_[idx];
        }
        return n;
    }

    template <size_t N>
    [[nodiscard]] constexpr size_t QueryRadiusCells(
        int32_t                                center_x_mm,
        int32_t                                center_y_mm,
        int32_t                                center_z_mm,
        int32_t                                cell_radius,
        std::array<AffordanceDescriptor, N>&   out,
        uint16_t                               required_category_mask = 0u
    ) const noexcept {
        if (cell_radius < 0) {
            return 0u;
        }
        const AffordanceCellCoord center = WorldMmToCell(center_x_mm, center_y_mm, center_z_mm);
        size_t                    n      = 0u;
        for (int32_t dz = -cell_radius; dz <= cell_radius && n < N; ++dz) {
            for (int32_t dy = -cell_radius; dy <= cell_radius && n < N; ++dy) {
                for (int32_t dx = -cell_radius; dx <= cell_radius && n < N; ++dx) {
                    const int32_t  cx  = center.cx + dx;
                    const int32_t  cy  = center.cy + dy;
                    const int32_t  cz  = center.cz + dz;
                    const uint32_t b   = HashCellBucket(cx, cy, cz);
                    uint16_t       cur = bucket_head_one_based_[b];
                    while (cur != 0u && n < N) {
                        const uint32_t idx = static_cast<uint32_t>(cur - 1u);
                        if (idx >= entry_count_) {
                            break;
                        }
                        if (entry_cell_x_[idx] == cx &&
                            entry_cell_y_[idx] == cy &&
                            entry_cell_z_[idx] == cz &&
                            entries_[idx].occupied != 0u &&
                            (required_category_mask == 0u ||
                             (entries_[idx].category_mask & required_category_mask) == required_category_mask)) {
                            out[n++] = entries_[idx];
                        }
                        cur = next_one_based_[idx];
                    }
                }
            }
        }
        return n;
    }

    [[nodiscard]] constexpr bool FindNearestWarmthSource(
        int32_t               agent_x_mm,
        int32_t               agent_y_mm,
        int32_t               agent_z_mm,
        uint32_t              min_warmth_mk,
        AffordanceDescriptor& out_best,
        uint64_t*             out_dist_sq_mm2 = nullptr
    ) const noexcept {
        bool     found        = false;
        uint64_t best_dist_sq = std::numeric_limits<uint64_t>::max();
        for (uint32_t i = 0u; i < entry_count_ && i < kMaxEntries; ++i) {
            const AffordanceDescriptor& cand = entries_[i];
            if (cand.occupied == 0u ||
                (cand.category_mask & AffordanceCategoryMask::THERMAL_WARMTH) == 0u ||
                cand.warmth_emission_mk < min_warmth_mk) {
                continue;
            }
            const int64_t dx = static_cast<int64_t>(cand.transform.x_mm) - static_cast<int64_t>(agent_x_mm);
            const int64_t dy = static_cast<int64_t>(cand.transform.y_mm) - static_cast<int64_t>(agent_y_mm);
            const int64_t dz = static_cast<int64_t>(cand.transform.z_mm) - static_cast<int64_t>(agent_z_mm);
            const uint64_t dist_sq =
                static_cast<uint64_t>(dx * dx) +
                static_cast<uint64_t>(dy * dy) +
                static_cast<uint64_t>(dz * dz);
            if (!found || dist_sq < best_dist_sq ||
                (dist_sq == best_dist_sq && cand.warmth_emission_mk > out_best.warmth_emission_mk)) {
                found        = true;
                best_dist_sq = dist_sq;
                out_best     = cand;
            }
        }
        if (found && out_dist_sq_mm2 != nullptr) {
            *out_dist_sq_mm2 = best_dist_sq;
        }
        return found;
    }

    [[nodiscard]] constexpr bool FindNearestByCategoryMask(
        int32_t               agent_x_mm,
        int32_t               agent_y_mm,
        int32_t               agent_z_mm,
        uint16_t              required_category_mask,
        AffordanceDescriptor& out_best,
        uint64_t*             out_dist_sq_mm2 = nullptr
    ) const noexcept {
        bool     found        = false;
        uint64_t best_dist_sq = std::numeric_limits<uint64_t>::max();
        for (uint32_t i = 0u; i < entry_count_ && i < kMaxEntries; ++i) {
            const AffordanceDescriptor& cand = entries_[i];
            if (cand.occupied == 0u ||
                required_category_mask == 0u ||
                (cand.category_mask & required_category_mask) != required_category_mask) {
                continue;
            }
            const int64_t dx = static_cast<int64_t>(cand.transform.x_mm) - static_cast<int64_t>(agent_x_mm);
            const int64_t dy = static_cast<int64_t>(cand.transform.y_mm) - static_cast<int64_t>(agent_y_mm);
            const int64_t dz = static_cast<int64_t>(cand.transform.z_mm) - static_cast<int64_t>(agent_z_mm);
            const uint64_t dist_sq =
                static_cast<uint64_t>(dx * dx) +
                static_cast<uint64_t>(dy * dy) +
                static_cast<uint64_t>(dz * dz);
            if (!found || dist_sq < best_dist_sq) {
                found        = true;
                best_dist_sq = dist_sq;
                out_best     = cand;
            }
        }
        if (found && out_dist_sq_mm2 != nullptr) {
            *out_dist_sq_mm2 = best_dist_sq;
        }
        return found;
    }
};
static_assert((sizeof(AffordanceSpatialHashGrid) % 8u) == 0u &&
              alignof(AffordanceSpatialHashGrid) == 8u &&
              std::is_trivially_copyable_v<AffordanceSpatialHashGrid>);

#pragma pack(pop)

} // namespace oasis::engine

