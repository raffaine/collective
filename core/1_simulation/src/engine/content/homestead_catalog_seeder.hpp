#pragma once

#include <array>
#include <fstream>
#include <sstream>
#include <string>
#include <string_view>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <spdlog/spdlog.h>
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/app/oasis_app_types.hpp"

namespace oasis::engine::app::detail {

inline void ApplyStagePreconditionsToCatalog(ContentRegistry& reg) {
    auto gate_prop = [&](std::string_view aff_id, std::string_view key, int64_t min_v, int64_t max_v) {
        const AffordanceDef* existing = reg.FindAffordance(aff_id);
        if (existing == nullptr) {
            return;
        }
        AffordanceDef copy         = *existing;
        copy.required_property_key = std::string(key);
        copy.min_property_val      = min_v;
        copy.max_property_val      = max_v;
        reg.RegisterAffordance(std::move(copy));
    };

    gate_prop("aff.plow_and_amend_bed", "bed_stage", 0, 0);
    gate_prop("aff.erect_pea_trellis", "bed_stage", 1, 1);
    gate_prop("aff.inoculate_and_sow_peas", "bed_stage", 2, 2);
    gate_prop("aff.water_garden_manual", "bed_stage", 3, 4);
    gate_prop("aff.remediate_garden_issue", "bed_stage", 3, 4);
    gate_prop("aff.harvest_peas_and_roots", "bed_stage", 4, 4);
    gate_prop("aff.shell_dry_and_turn_bed", "bed_stage", 5, 5);
    gate_prop("aff.install_l2_soil_probe", "l2_probe_installed", 0, 0);
    gate_prop("aff.install_l2_drip_valve", "l2_valve_installed", 0, 0);

    gate_prop("aff.gather_soup_inputs", "hearth_stage", 0, 0);
    gate_prop("aff.simmer_bone_broth", "hearth_stage", 1, 1);
    gate_prop("aff.cook_pea_soup", "hearth_stage", 2, 2);
    gate_prop("aff.pack_and_deliver_tiffins", "hearth_stage", 3, 3);
    gate_prop("aff.attach_l2_culinary_controller", "l2_culinary_installed", 0, 0);
}

// Seeds complete core_catalog.json definitions inline so WASM & 0-App manual play have 100% parity.
inline void SeedHomesteadCoreCatalog(ContentRegistry& reg) {
    // Items from core_catalog.json
    reg.RegisterItem(ItemDef{50000ULL, "item.potable_water", "Potable & Cistern Water", 1000u, 1000u, 0u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{1800000ULL, "item.bone_broth", "24-Hour Collagen Bone Broth", 515u, 500u, 210u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{2700000ULL, "item.pea_soup", "Communal Split-Pea & Mirepoix Soup", 540u, 500u, 650u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{950000ULL, "item.rhizobium_slurry", "Rhizobium Seed Inoculant Slurry", 260u, 250u, 0u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{300000ULL, "item.compost_tea", "Aerated Humic Compost Tea", 1005u, 1000u, 0u, MatterPhase::LIQUID});
    reg.RegisterItem(ItemDef{10000ULL, "item.topsoil_loam", "Native Sandy-Loam Topsoil", 1000u, 770u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{10000ULL, "item.clay_subsoil", "Excavated Clay Subsoil", 1000u, 625u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{15000ULL, "item.crushed_gravel", "Compacted Crushed Drainage Gravel", 1000u, 590u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{450000ULL, "item.thermophilic_compost", "EPA 503 Class-A Thermophilic Compost", 1000u, 1400u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{1200000ULL, "item.pyrolysis_biochar", "Quenched Smokeless TLUD Pyrolysis Biochar", 1000u, 2500u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{7100000ULL, "item.split_peas_dry", "Dried Shelled Green Split Peas", 500u, 620u, 1700u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{1400000ULL, "item.pea_seeds_heirloom", "Heirloom Climbing Pea & Mirepoix Seed Packet", 100u, 125u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{250000ULL, "item.bone_ash_calcium_grit", "Calcined Bone-Ash Calcium Grit", 500u, 420u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{180000ULL, "item.bsfl_organic_scraps", "Vegetable Trimmings & BSFL Grubs", 1000u, 1250u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{1700000ULL, "item.fresh_pea_pods", "Unhulled Harvested Pea Pods", 500u, 900u, 410u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{1700000ULL, "item.mirepoix_roots", "Fresh Mirepoix Roots", 1000u, 1300u, 410u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{325000ULL, "item.pasture_egg", "Golden-Yolked Heritage Pasture Egg", 60u, 58u, 78u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{600000ULL, "item.poultry_bones_raw", "Collagen-Rich Pasture Poultry Frame", 850u, 1100u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{1500000ULL, "item.cedar_plank", "Seasoned Aromatic Cedar Plank (2.4 m)", 4200u, 8400u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{2200000ULL, "item.trellis_aframe_kit", "Cedar & Mesh A-Frame Pea Trellis", 18500u, 32000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{3200000ULL, "item.raised_bed_frame_kit", "Mortised Cedar Raised Bed Frame Assembly", 32000u, 55000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{6800000ULL, "item.tlud_biochar_kiln_assembly", "Smokeless Concentric-Draft TLUD Pyrolysis Kiln", 68000u, 110000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{7400000ULL, "item.thermophilic_compost_drum_assembly", "Insulated Rotating Thermophilic Compost Drum", 74000u, 220000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{11500000ULL, "item.poultry_coop_module", "Predator-Proof Elevated Poultry Coop & BSFL Hopper", 115000u, 480000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{4800000ULL, "item.custom_joinery_commission", "Finished Hardwood Joinery Commission", 48000u, 95000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{500000ULL, "item.l2_soil_probe", "FDR Capacitive Soil Moisture & NPK/Temp Probe", 320u, 240u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{600000ULL, "item.l2_irrigation_valve", "24V Latching Drip-Line Solenoid Valve", 480u, 350u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{700000ULL, "item.l2_culinary_rtd_controller", "PT100 RTD Probe & Induction PID Controller", 410u, 310u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{25000ULL, "item.urbanite_block", "Reclaimed Urbanite Masonry Block (25 kg)", 25000u, 38000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{3000ULL, "item.scrap_rebar_steel", "Reclaimed Scrap Rebar Steel (3 kg)", 3000u, 1500u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{800000ULL, "item.portable_storage_drive", "Offline 512 KB Portable Encrypted Storage Drive", 140u, 90u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{600000ULL, "item.offline_media_archive", "Offline Peer-Signed Media & Manual Cartridge (256 KB)", 110u, 75u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{420000ULL, "item.substrate_cooling_adapter", "Machined Copper/Aluminum Thermal Substrate Cooling Adapter", 650u, 320u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{150000ULL, "item.clover_rye_cover_seed", "Crimson Clover & Winter Rye Living Cover Seed Mix", 250u, 310u, 0u, MatterPhase::GRANULAR_PARTICULATE});
    reg.RegisterItem(ItemDef{0ULL, "item.tau_brass_sanctuary_fob", "Physical Brass Sanctuary Key & Tactile Fob", 85u, 30u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.passive_nfc_tiffin_fob", "Passive NFC Hospitality & Tiffin Return Fob", 20u, 12u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.l2_breaker_ct_clamp_9600w", "Split-Core 9.6 kW Breaker CT-Clamp & Load-Shed Relay", 420u, 280u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.l2_appliance_thermocouple_probe", "Type-K Cold-Chain Freezer Thermocouple Probe", 180u, 110u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.l2_water_heater_ssr_shim", "Zero-Crossing Water Heater Shedding SSR Shim", 310u, 190u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.r0_assistive_wheelchair_open", "Open-Spec Folding All-Terrain Wheelchair (Permanent R0 Title)", 14500u, 95000u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.r0_refreshable_braille_slate", "Tactile Refreshable Braille & Stylus Slate (Permanent R0 Title)", 540u, 480u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{0ULL, "item.r0_sensory_earmuffs_300cb", "Passive 300 cB Acoustic Attenuation Earmuffs (Permanent R0 Title)", 290u, 620u, 0u, MatterPhase::DISCRETE_SOLID});
    reg.RegisterItem(ItemDef{580000ULL, "item.companion_animal_nourishment_ration", "Wholesome Companion Animal Hearth Ration Pouch", 400u, 450u, 580u, MatterPhase::DISCRETE_SOLID});

    reg.RegisterHaulingTool(HaulingToolDef{"bucket", "15L Galvanized Homestead Bucket", 20000u, 15000u, 20000u, 9200u, HaulingToolClass::GRANULAR_BUCKET_OR_SACK, false});
    reg.RegisterHaulingTool(HaulingToolDef{"watering_can", "10L Galvanized Rose-Spout Watering Can", 11000u, 10000u, 0u, 9500u, HaulingToolClass::LIQUID_VESSEL, false});
    reg.RegisterHaulingTool(HaulingToolDef{"tiffin_carrier", "4-Tier 304-Stainless Tiffin Carrier", 6000u, 4000u, 0u, 9800u, HaulingToolClass::LIQUID_VESSEL, false});
    reg.RegisterHaulingTool(HaulingToolDef{"wheelbarrow", "Pneumatic Steel Contractor Wheelbarrow", 140000u, 0u, 140000u, 8500u, HaulingToolClass::WHEELBARROW, false});
    reg.RegisterHaulingTool(HaulingToolDef{"hand_dolly", "Heavy-Duty Steel Hand Dolly", 200000u, 0u, 0u, 8200u, HaulingToolClass::HAND_DOLLY, true});

    auto reg_aff = [&](
        std::string_view id,
        std::string_view label,
        uint32_t         dur_s,
        std::string_view in_item  = "",
        uint32_t         in_qty   = 0u,
        std::string_view out_item = "",
        uint32_t         out_qty  = 0u,
        std::string_view drive    = "",
        int32_t          drive_bp = 0
    ) {
        AffordanceDef a{};
        a.affordance_id   = std::string(id);
        a.label           = std::string(label);
        a.duration_sim_s  = dur_s;
        a.input_item_id   = std::string(in_item);
        a.input_qty       = in_qty;
        a.output_item_id  = std::string(out_item);
        a.output_qty      = out_qty;
        a.drive_satisfied = std::string(drive);
        a.drive_delta_bp  = drive_bp;
        reg.RegisterAffordance(std::move(a));
    };

    reg_aff("aff.look", "Look", 0u);
    reg_aff("aff.inspect", "Inspect Closely", 30u);
    reg_aff("aff.pickup_hauling_tool", "Acquire Hauling Tool", 12u);
    reg_aff("aff.draw_potable_water", "Fill Vessel with Potable Water (5 L)", 45u, "", 0u, "item.potable_water", 5u);
    reg_aff("aff.mill_raised_bed_frame", "Mill Cedar Raised Bed & Place in Yard", 900u, "item.cedar_plank", 4u, "item.raised_bed_frame_kit", 1u);
    reg_aff("aff.assemble_compost_and_kiln", "Assemble & Wheelbarrow-Haul Compost Drum + TLUD Kiln (74 kg)", 1200u, "item.cedar_plank", 3u, "item.thermophilic_compost_drum_assembly", 1u);
    reg_aff("aff.build_poultry_coop", "Build & Haul 115 kg Elevated Poultry Coop", 1500u, "item.cedar_plank", 6u, "item.poultry_coop_module", 1u);
    reg_aff("aff.fulfill_l7_woodwork", "Mill & Dolly-Haul Custom Joinery Order (48 kg)", 1200u, "item.cedar_plank", 4u, "item.custom_joinery_commission", 1u);
    reg_aff("aff.plow_and_amend_bed", "Broadfork & Amend Soil with Compost/Biochar (15 kg)", 600u, "item.thermophilic_compost", 15u);
    reg_aff("aff.erect_pea_trellis", "Erect A-Frame Climbing Pea Trellis", 420u);
    reg_aff("aff.inoculate_and_sow_peas", "Inoculate (Rhizobium) & Sow Split Peas + Mirepoix", 540u, "item.pea_seeds_heirloom", 1u);
    reg_aff("aff.water_garden_manual", "Irrigate & Hand-Weed Bed (5 L Watering Can)", 360u, "item.potable_water", 5u);
    reg_aff("aff.remediate_garden_issue", "Remediate Garden Stress (Weed / Pest Wash / Biochar Mulch / Nutrient Tea)", 420u);
    reg_aff("aff.install_l2_soil_probe", "Install L2 FDR Soil Probe (soil_probe_v1)", 180u);
    reg_aff("aff.install_l2_drip_valve", "Plumb L2 24V Drip Solenoid Valve (irrigation_valve_v1)", 240u);
    reg_aff("aff.harvest_peas_and_roots", "Harvest Mature Pea Pods & Mirepoix Roots", 480u, "", 0u, "item.fresh_pea_pods", 4u);
    reg_aff("aff.shell_dry_and_turn_bed", "Shell Dry Peas (<14% MC) & Cut-In Root Nodules", 540u, "", 0u, "item.split_peas_dry", 3u);
    reg_aff("aff.pyrolyze_and_quench_biochar", "Run Smokeless TLUD Pyrolysis & Quench Biochar (8 kg)", 720u, "", 0u, "item.pyrolysis_biochar", 8u);
    reg_aff("aff.turn_and_harvest_compost", "Aerate & Screen Thermophilic Humus Compost (25 kg)", 480u, "", 0u, "item.thermophilic_compost", 25u);
    reg_aff("aff.tend_hens_and_collect_eggs", "Feed BSFL Grubs, Refresh Litter & Gather Eggs", 360u, "", 0u, "item.pasture_egg", 4u, "mood", 900);
    reg_aff("aff.gather_soup_inputs", "Gather & Rinse Split Peas, Mirepoix & Broth Bones", 300u, "", 0u, "", 0u, "introspection", 600);
    reg_aff("aff.attach_l2_culinary_controller", "Clip PT100 Probe & L2 Controller to Cauldron", 180u);
    reg_aff("aff.simmer_bone_broth", "Start 24-Hour Collagen Bone Broth", 900u, "", 0u, "item.bone_broth", 4u, "hunger", 1600);
    reg_aff("aff.cook_pea_soup", "Prep Mirepoix & Simmer Communal Split-Pea Soup (>= 74 C)", 900u, "", 0u, "item.pea_soup", 6u, "hunger", 2800);
    reg_aff("aff.pack_and_deliver_tiffins", "Fill Stainless Tiffin Carrier & Share Hot Pea Soup (2 L)", 420u, "item.pea_soup", 4u, "", 0u, "social", 2200);
    reg_aff("aff.eat_nourished_meal", "Sit & Eat Warm Homestead Meal", 480u, "", 0u, "", 0u, "hunger", 3200);
    reg_aff("aff.take_warm_shower", "Take Warm Hydronic Shower", 360u, "", 0u, "", 0u, "leisure", 1400);
    reg_aff("aff.decompress_living_room", "Unwind with Music & Reading on Couch", 1200u, "", 0u, "", 0u, "leisure", 2600);
    reg_aff("aff.study_at_workstation", "Review Optional Node Setup & Local Tool Notes", 900u, "", 0u, "", 0u, "introspection", 2200);
    reg_aff("aff.study_agronomy_field_guide", "Study Agronomy & Soil Diagnostics Field Guide (Unlock Tier-2 Inspection)", 480u, "", 0u, "", 0u, "introspection", 2600);
    reg_aff("aff.sleep_in_bed", "Sleep Circadian Rest", 3600u, "", 0u, "", 0u, "energy", 4500);
    reg_aff("aff.excavate_earthwork_tile", "Excavate Subsurface Earthwork Horizon (110 kg Spoil)", 600u, "", 0u, "item.topsoil_loam", 110u);
    reg_aff("aff.craft_masterwork_artifact", "Craft Sovereign Masterwork Artifact", 180u, "", 0u, "", 0u, "introspection", 3000);

    // Track 0 (OAS9-C0-001) Manual-First Offline Jig, Playable Montage & Interactive Entity Affordances
    reg_aff("aff.craft_offline_ergonomic_jig", "Craft Offline Workbench Ergonomic Jig (0 L6 Apps)", 420u, "item.cedar_plank", 2u, "", 0u, "mood", 1800);
    reg_aff("aff.play_hearth_music", "Play Music by Hearth", 480u, "", 0u, "", 0u, "leisure", 3200);
    reg_aff("aff.improvise_hearth_dish", "Improvise Experimental Hearth Dish", 540u, "", 0u, "item.pea_soup", 2u, "mood", 2800);
    reg_aff("aff.take_creek_excursion", "Take Creek & Trail Excursion", 900u, "", 0u, "", 0u, "leisure", 3600);
    reg_aff("aff.check_dossier", "Check Dossier", 15u);
    reg_aff("aff.share_meal_or_tend", "Share Meal / Tend", 180u, "", 0u, "", 0u, "social", 2400);
    reg_aff("aff.encourage_work_bee", "Encourage / Work-Bee", 240u, "", 0u, "", 0u, "social", 2600);
    reg_aff("aff.offer_brass_key", "Offer Physical Brass Key", 60u, "", 0u, "", 0u, "social", 2200);
    reg_aff("aff.vouch_neighbor", "Vouch Neighbor", 60u, "", 0u, "", 0u, "social", 1800);
    reg_aff("aff.pet_somatic_calm", "Pet / Somatic Calm", 120u, "", 0u, "", 0u, "mood", 2400);
    reg_aff("aff.feed_ration", "Feed Ration", 90u, "", 0u, "", 0u, "social", 1200);
    reg_aff("aff.call_or_rest", "Call / Rest", 90u, "", 0u, "", 0u, "mood", 1200);
    reg_aff("aff.load_unload_crate", "Load / Unload Crate", 150u);
    reg_aff("aff.roll_steer_manual", "Roll / Steer Manually", 180u);
    reg_aff("aff.toggle_faraday_switch", "Toggle Faraday Switch", 30u);

    // Wave A Round 1 (OAS9-W1-001/002): Thermal Substrate Adapter, Storage Scrub, Portable Media & Cover Crop
    reg_aff("aff.forge_substrate_adapter", "Forge & Fit Thermal Substrate Cooling Adapter", 360u, "", 0u, "item.substrate_cooling_adapter", 1u, "introspection", 1400);
    reg_aff("aff.scrub_storage_bay_dust", "Scrub Compute/Storage Bay Filters & Verify Parity", 240u, "", 0u, "", 0u, "introspection", 1000);
    reg_aff("aff.pack_portable_media", "Pack Offline Portable Encrypted Storage Media (512 KB)", 180u, "", 0u, "item.portable_storage_drive", 1u, "social", 1200);
    reg_aff("aff.seed_cover_crop", "Broadcast Crimson Clover & Winter Rye Cover Crop (127u)", 240u, "", 0u, "", 0u, "mood", 1500);
    reg_aff("aff.toggle_compute_heat_batch", "Route Node 0 Warmth to Shower Loop", 60u, "", 0u, "", 0u, "introspection", 1400);
    reg_aff("aff.reset_main_breaker", "Reset Main Breaker Panel", 20u, "", 0u, "", 0u, "mood", 1200);
    reg_aff("aff.install_l2_ct_clamp", "Install L2 CT-Clamp Load Monitor", 180u, "", 0u, "", 0u, "introspection", 2000);

    ApplyStagePreconditionsToCatalog(reg);

    auto reg_arch = [&](
        std::string_view              id,
        std::string_view              name,
        std::string_view              look,
        uint16_t                      mat,
        bool                          passable,
        std::initializer_list<const char*> affs
    ) {
        EntityArchetypeDef d{};
        d.archetype_id      = std::string(id);
        d.display_name      = std::string(name);
        d.look_description  = std::string(look);
        d.voxel_material_id = mat;
        d.is_passable       = passable;
        for (const char* a : affs) {
            d.affordance_ids.emplace_back(a);
        }
        reg.RegisterArchetype(std::move(d));
    };

    reg_arch("arch.induction_hearth_stove", "Magnetic Induction Hearth & 40L Stockpot",
             "A high-efficiency magnetic induction range topped with a heavy 304-stainless communal soup stockpot.",
             41u, false, {"aff.simmer_bone_broth", "aff.cook_pea_soup", "aff.improvise_hearth_dish", "aff.attach_l2_culinary_controller"});
    reg_arch("arch.kitchen_prep_sink_cabinet", "Stainless Prep Sink & Tiffin Counter",
             "A deep stainless washbasin and butcher-block prep counter for rinsing split peas, scrubbing roots, and filling tiffins.",
             42u, false, {"aff.draw_potable_water", "aff.gather_soup_inputs", "aff.pack_and_deliver_tiffins"});
    reg_arch("arch.refrigerator_larder", "Insulated Homestead Larder & Cold Box",
             "An insulated refrigerator-larder storing chilled bone broth jars, mirepoix roots, pasture eggs, and dry split-pea canisters.",
             40u, false, {"aff.eat_nourished_meal"});
    reg_arch("arch.dining_table_set", "Oak Dining Table & Chairs",
             "A solid oak table set for quiet meals or sharing hot bowls of split-pea soup.",
             43u, false, {"aff.eat_nourished_meal"});
    reg_arch("arch.woodshop_joinery_workbench", "Scenario Alpha Joinery Workbench & Mortising Vise",
             "A heavy laminated maple workbench fitted with a twin-screw joinery vise, hand planes, and mortising chisels.",
             54u, false, {"aff.mill_raised_bed_frame", "aff.assemble_compost_and_kiln", "aff.build_poultry_coop", "aff.fulfill_l7_woodwork", "aff.craft_offline_ergonomic_jig"});
    reg_arch("arch.hand_tool_pegboard", "Garage Agronomic & Carpentry Tool Wall",
             "An organized pegboard holding a broadfork, dibber, spirit level, pruning shears, and chisels.",
             55u, false, {});
    reg_arch("arch.garage_lumber_and_seed_rack", "Garage Cedar Lumber, Seed & L2 Hardware Rack",
             "Stickered racks of seasoned aromatic cedar planks alongside sealed jars of heirloom pea seeds and boxed L2 probes.",
             56u, false, {});
    reg_arch("arch.raised_garden_bed", "Mortised Cedar Raised Garden Bed & Pea Trellis",
             "A 2.4 m mortised cedar raised bed filled with dark loam soil beneath an A-frame climbing pea trellis.",
             19u, false, {
                 "aff.plow_and_amend_bed", "aff.erect_pea_trellis", "aff.inoculate_and_sow_peas",
                 "aff.water_garden_manual", "aff.remediate_garden_issue", "aff.harvest_peas_and_roots", "aff.shell_dry_and_turn_bed",
                 "aff.install_l2_soil_probe", "aff.install_l2_drip_valve"
             });
    reg_arch("arch.thermophilic_compost_drum", "Insulated Rotating Thermophilic Compost Drum",
             "An insulated dual-chamber tumbling compost drum digesting kitchen peelings, spent pea vines, and biochar into black humus.",
             kVoxelMatCompostDrum, false, {"aff.turn_and_harvest_compost"});
    reg_arch("arch.tlud_biochar_kiln", "Smokeless Concentric-Draft TLUD Biochar Kiln",
             "A double-walled stainless Top-Lit Updraft pyrolysis kiln that burns woodgas cleanly with zero visible smoke.",
             kVoxelMatBiocharKiln, false, {"aff.pyrolyze_and_quench_biochar"});
    reg_arch("arch.poultry_coop", "Elevated Heritage Poultry Coop & BSFL Hopper",
             "An elevated timber hen house with predator-proof hardware cloth, biochar deep litter, and a self-harvesting BSFL grub ramp.",
             kVoxelMatPoultryCoop, false, {"aff.tend_hens_and_collect_eggs"});
    reg_arch("arch.exterior_water_spigot", "Backyard Brass Hose Bibb & Rainwater Manifold",
             "A frost-free red-brass garden spigot with an atmospheric RPZ backflow air-gap.",
             0u, true, {"aff.draw_potable_water"});
    reg_arch("arch.homelab_cad_workstation", "Sovereign Workstation & Offline Utility Desk",
             "A quiet workstation desk where you can work locally in manual mode or inspect optional Sovereign Stack notes.",
             120u, true, {"aff.study_at_workstation"});
    reg_arch("arch.reference_archive_shelf", "Agronomy, Joinery & Permaculture Reference Shelf",
             "Shelves lined with soil microbiology manuals, timber joinery plates, and Sovereign Stack specifications.",
             44u, false, {"aff.study_agronomy_field_guide"});
    reg_arch("arch.sovereign_node_rack", "Node 0 Deterministic Daemon & LiFePO4 Microgrid Rack",
             "A whisper-quiet convection-cooled server and 48V LiFePO4 battery cabinet routing excess waste heat to the hydronic shower loop.",
             30u, false, {});
    reg_arch("arch.warm_shower_stall", "Hydronic Warm Shower",
             "A tiled shower stall supplied with domestic hot water pre-warmed by the Node 0 hydronic heat-recovery loop.",
             45u, false, {"aff.take_warm_shower"});
    reg_arch("arch.sanitation_toilet", "Low-Flow Sanitation Fixture", "A clean ceramic bathroom toilet.", 46u, false, {});
    reg_arch("arch.bathroom_vanity_sink", "Bathroom Washbasin & Vanity", "A porcelain washbasin stocked with castile soap and linen towels.", 47u, false, {});
    reg_arch("arch.living_room_couch", "Linen Living Room Couch", "A deep three-seat couch facing the warm acoustic hi-fi system.", 48u, false, {"aff.decompress_living_room", "aff.play_hearth_music"});
    reg_arch("arch.media_display_console", "Living Room Media Display", "A low timber console with an OLED screen for evening films and local co-op games.", 49u, false, {"aff.decompress_living_room"});
    reg_arch("arch.acoustic_sound_system", "Bookshelf Hi-Fi Speaker Tower", "Warm birch-ply acoustic speakers calibrated within quiet-hours limits.", 50u, false, {"aff.decompress_living_room", "aff.play_hearth_music"});
    reg_arch("arch.insulated_bed_mattress", "Timber Frame Bed & Wool Mattress", "A sturdy mortised bed frame dressed with breathable organic cotton and wool blankets.", 23u, true, {"aff.sleep_in_bed"});
    reg_arch("arch.bedside_nightstand", "Cedar Bedside Nightstand", "A small nightstand with a warm reading lamp and carafe of water.", 51u, false, {});
    reg_arch("arch.timber_wardrobe", "Cedar Clothing Wardrobe", "A tall wardrobe storing canvas work aprons, rain gear, and clean clothes.", 52u, false, {});
    reg_arch("arch.standing_mirror", "Full-Length Bedroom Mirror", "A simple timber-framed standing mirror reflecting natural window light.", 53u, false, {});
    reg_arch("arch.hauling_tool_bucket", "15L Galvanized Homestead Bucket", "A riveted 15-liter galvanized steel bucket with a wooden bail grip.", kVoxelMatLiquidVessel, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_watering_can", "10L Galvanized Rose-Spout Watering Can", "A balanced 10-liter galvanized watering can with a removable fine-spray brass rose.", kVoxelMatLiquidVessel, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_tiffin_carrier", "4-Tier 304-Stainless Insulated Tiffin Carrier", "A gleaming 4-tier 304-stainless latching tiffin carrier tagged with an NFC return manifest.", kVoxelMatLiquidVessel, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_wheelbarrow", "Pneumatic Steel Contractor Wheelbarrow", "A deep-tray steel wheelbarrow on a knobby pneumatic tire built for 140 kg loads.", kVoxelMatWheelbarrow, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.hauling_tool_hand_dolly", "Heavy-Duty Steel Hand Dolly", "An upright welded-steel appliance and joinery hand dolly rated to 200 kg.", kVoxelMatHandDolly, true, {"aff.pickup_hauling_tool"});
    reg_arch("arch.yard_earthwork_plot", "Unimproved Backyard Lawn & Topsoil Plot",
             "Open backyard grass overlying sandy-loam topsoil and deep clay subsoil horizons. Mill a raised bed frame at the garage workbench first.",
             MAT_SURFACE_LAWN_OR_FLOOR, true, {"aff.take_creek_excursion"});

    // Entity-picking archetypes (neighbors, R0 arrivals, companions, corridor vehicles)
    reg_arch("arch.resident_human", "Oak Ave Neighbor / Resident",
             "A neighbor moving along Oak Avenue or pitching in around Lot 402.",
             0u, true, {"aff.check_dossier", "aff.share_meal_or_tend", "aff.encourage_work_bee", "aff.offer_brass_key", "aff.vouch_neighbor"});
    reg_arch("arch.companion_animal", "Homestead Companion Animal",
             "A calm dog or cat helping ground the household.",
             0u, true, {"aff.pet_somatic_calm", "aff.feed_ration", "aff.call_or_rest"});
    reg_arch("arch.corridor_vehicle", "Corridor Freight / Trail Vehicle",
             "A human-scale cargo e-trike, shuttle, or insulated trail wagon on the corridor.",
             0u, true, {"aff.load_unload_crate", "aff.roll_steer_manual", "aff.toggle_faraday_switch", "aff.take_creek_excursion"});
    reg_arch("arch.tau_nfc_vouch_table", "Front Porch NFC & Braille Welcome Table",
             "A sheltered porch table holding spare brass sanctuary keys, tactile Braille cards, and a short-range (<40 mm) peer vouch pad.",
             43u, false, {"aff.offer_brass_key", "aff.vouch_neighbor"});
    reg_arch("arch.main_breaker_panel_9600w", "Enveloping 9.6 MW/9.6 kW Main Breaker Panel & Sub-Buses",
             "Main residential distribution box separating essential cold-chain circuits from sheddable loads.",
             30u, false, {});
    reg_arch("arch.chest_freezer_larder", "Insulated Essential Chest Freezer Larder",
             "High-R chest freezer wired to an essential Priority-0 circuit to preserve cold staples across sheds.",
             40u, false, {"aff.eat_nourished_meal"});
    reg_arch("arch.companion_animal_hearth_bed", "Warm Cedar & Wool Companion Hearth Bed",
             "A washable wool cushion near the hearth reserved unconditionally for domesticated dogs and cats.",
             48u, true, {"aff.pet_somatic_calm", "aff.feed_ration"});

    reg.RegisterThoughtRule(ThoughtRuleDef{"thought.day1_clean_backyard_horizon", "introspection", "introspection",
        "Clean morning air over open backyard grass — ready to mill our first cedar raised bed whenever we choose.", 4000, 10000, 150, 900u});
    reg.RegisterThoughtRule(ThoughtRuleDef{"thought.reading_quiet", "leisure", "reading",
        "Settling in with soil microbiology notes and timber joinery drawings while the house stays quiet.", 0, 10000, 200, 900u});
    reg.RegisterThoughtRule(ThoughtRuleDef{"thought.gaming_music", "leisure", "gaming",
        "Warm hi-fi acoustics in the living room — taking an unhurried half-hour break.", 0, 10000, 220, 900u});
}

inline void EnsureAffordanceItemMappings(ContentRegistry& reg) {
    auto bind_io = [&](std::string_view aff_id, std::string_view in_id, uint32_t in_q, std::string_view out_id, uint32_t out_q) {
        const AffordanceDef* existing = reg.FindAffordance(aff_id);
        if (existing == nullptr) {
            return;
        }
        AffordanceDef copy = *existing;
        if (copy.input_item_id.empty() && !in_id.empty()) {
            copy.input_item_id = std::string(in_id);
            copy.input_qty     = in_q;
        }
        if (copy.output_item_id.empty() && !out_id.empty()) {
            copy.output_item_id = std::string(out_id);
            copy.output_qty     = out_q;
        }
        reg.RegisterAffordance(std::move(copy));
    };

    bind_io("aff.draw_potable_water", "", 0u, "item.potable_water", 5u);
    bind_io("aff.water_garden_manual", "item.potable_water", 5u, "", 0u);
    bind_io("aff.mill_raised_bed_frame", "item.cedar_plank", 4u, "item.raised_bed_frame_kit", 1u);
    bind_io("aff.assemble_compost_and_kiln", "item.cedar_plank", 3u, "item.thermophilic_compost_drum_assembly", 1u);
    bind_io("aff.build_poultry_coop", "item.cedar_plank", 6u, "item.poultry_coop_module", 1u);
    bind_io("aff.fulfill_l7_woodwork", "item.cedar_plank", 4u, "item.custom_joinery_commission", 1u);
    bind_io("aff.plow_and_amend_bed", "item.thermophilic_compost", 15u, "", 0u);
    bind_io("aff.inoculate_and_sow_peas", "item.pea_seeds_heirloom", 1u, "", 0u);
    bind_io("aff.pyrolyze_and_quench_biochar", "", 0u, "item.pyrolysis_biochar", 8u);
    bind_io("aff.turn_and_harvest_compost", "", 0u, "item.thermophilic_compost", 25u);
    bind_io("aff.pack_and_deliver_tiffins", "item.pea_soup", 4u, "", 0u);
    auto append_arch_aff = [&](std::string_view arch_id, std::string_view aff_id) {
        const EntityArchetypeDef* existing = reg.FindArchetype(arch_id);
        if (existing == nullptr) {
            return;
        }
        EntityArchetypeDef copy = *existing;
        for (const std::string& id : copy.affordance_ids) {
            if (id == aff_id) {
                return;
            }
        }
        copy.affordance_ids.emplace_back(aff_id);
        reg.RegisterArchetype(std::move(copy));
    };

    append_arch_aff("arch.woodshop_joinery_workbench", "aff.craft_offline_ergonomic_jig");
    append_arch_aff("arch.induction_hearth_stove", "aff.improvise_hearth_dish");
    append_arch_aff("arch.living_room_couch", "aff.play_hearth_music");
    append_arch_aff("arch.acoustic_sound_system", "aff.play_hearth_music");
    append_arch_aff("arch.yard_earthwork_plot", "aff.take_creek_excursion");
    append_arch_aff("arch.raised_garden_bed", "aff.seed_cover_crop");
    append_arch_aff("arch.sovereign_node_rack", "aff.forge_substrate_adapter");
    append_arch_aff("arch.sovereign_node_rack", "aff.scrub_storage_bay_dust");
    append_arch_aff("arch.sovereign_node_rack", "aff.pack_portable_media");
    append_arch_aff("arch.sovereign_node_rack", "aff.toggle_compute_heat_batch");
    append_arch_aff("arch.main_breaker_panel_9600w", "aff.reset_main_breaker");
    append_arch_aff("arch.main_breaker_panel_9600w", "aff.install_l2_ct_clamp");

    ApplyStagePreconditionsToCatalog(reg);
}

[[nodiscard]] inline bool TryLoadModBundleFile(ContentRegistry& reg, std::string_view file_path) {
    std::ifstream ifs{std::string(file_path), std::ios::in | std::ios::binary};
    if (!ifs.is_open()) {
        return false;
    }
    std::ostringstream oss;
    oss << ifs.rdbuf();
    const std::string json_text = oss.str();
    return !json_text.empty() && reg.LoadModBundleFromJson(json_text);
}

inline void LoadCatalogAndModsFromDisk(ContentRegistry& reg, const std::vector<std::string>& mod_paths) {
    const std::array<const char*, 5> catalog_candidates = {
        "data/content/core_catalog.json",
        "../data/content/core_catalog.json",
        "../../data/content/core_catalog.json",
        "../../../core/1_simulation/data/content/core_catalog.json",
        "core/1_simulation/data/content/core_catalog.json"
    };
    for (const char* path : catalog_candidates) {
        if (TryLoadModBundleFile(reg, path)) {
            EnsureAffordanceItemMappings(reg);
            spdlog::info("[Oasis ContentRegistry] Loaded core catalog from '{}'.", path);
            break;
        }
    }
    for (const std::string& mod_path : mod_paths) {
        if (TryLoadModBundleFile(reg, mod_path)) {
            spdlog::info("[Oasis ContentRegistry] Loaded mod bundle '{}'.", mod_path);
        } else {
            spdlog::warn("[Oasis ContentRegistry] Could not open mod bundle '{}'.", mod_path);
        }
    }
}

} // namespace oasis::engine::app::detail
