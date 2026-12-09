# Horizons Shared Continuity Core (`core/1_horizons/shared/`)

Holds the deterministic, zero-float fixed-point C++20 foundations shared between **Horizons: Towns (`Layer 1b-Towns`)** and **Horizons: Earth (`Layer 1b-Earth`)**:

* **`data/biomes/natural_biomes_catalog.json`:** Machine-readable zero-float SI catalog of all 12 Planetary Natural Biomes (`NBIOME-01`..`NBIOME-12`) and compatibility mappings across Oasis's 12 built habitats (`BIOME-01`..`12`).
* **`src/stochastic/signal_nudge_model.hpp`:** Implements the cascading Dual-Signal Stochastic Nudge Engine (`Oasis 0x01 -> Towns 0x01 -> Earth 0x01`), horizontal peer federation nudges (`Arcadia` / `col-swarmd`), good-faith Layer 7 geopolitical regimes (`col-adversaryd`), irreducible tail-risk floor guards, deterministic `SplitMix64` replay, and strict `0x02` live-hardware rejection (`H-SBR-6`).
* **`src/avatar/avatar_lineage_engine.hpp`:** Implements the embodied mortal Avatar profile (`EmbodiedAvatarProfile`, `80` bytes), yearly aging & `Scenario Phi` `Wisdom_Anchor` enshrinement (`AdvanceAvatarYear`), and community-cultivated stochastic succession (`GenerateCommunitySuccessionSlate`), enforcing strict non-hereditary reputation resets (`active_reputation_bp <= 1,500 bp`) across `3`–`5` successor candidates.
* **`src/tests/test_horizons_shared.cpp`:** Verifies struct layouts, `0x02` airgap rejection, `Oasis -> Towns` and `Towns -> Earth` monotonicity, mortal Avatar enshrinement, non-hereditary succession resets, and community-cultivation divergence across healthy vs burned-out communities.
