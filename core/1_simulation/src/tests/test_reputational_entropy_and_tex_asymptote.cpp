#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include <string>
#include <vector>

#include "uhai/uhai_ring_buffer.hpp"
#include "kms_assimilation.hpp"

using namespace collective::l5;
using namespace oasis::uhai;

// Compile-time verification that DecayReputationBp & ComputeMemberVotingWeightBp are pure-integer constexpr
static_assert(DecayReputationBp(10000U, 0U, 90U) == 10000U);
static_assert(DecayReputationBp(10000U, 90U, 90U) == 5000U);
static_assert(DecayReputationBp(10000U, 180U, 90U) == 2500U);
static_assert(DecayReputationBp(10000U, 2880U, 90U) == 0U);
static_assert(ComputeMemberVotingWeightBp(0U) == 10000U);
static_assert(ComputeMemberVotingWeightBp(2500U) == 12500U);

TEST_CASE("STORY-17.2: Pure-Integer Reputational Entropy Decay & The TeX Asymptote", "[s25][story-17.2][kmsd][entropy]") {
    SECTION("16-step Q16 integer LUT half-life decay matches exponential trajectory with zero floats") {
        REQUIRE(DecayReputationBp(10000U, 0U, 90U) == 10000U);
        REQUIRE(DecayReputationBp(10000U, 45U, 90U) == 7071U); // 10000 * 2^(-0.5) = 7071.068
        REQUIRE(DecayReputationBp(10000U, 90U, 90U) == 5000U);
        REQUIRE(DecayReputationBp(10000U, 180U, 90U) == 2500U);
        REQUIRE(DecayReputationBp(10000U, 270U, 90U) == 1250U);
        REQUIRE(DecayReputationBp(10000U, 4000U, 90U) == 0U);
        REQUIRE(DecayReputationBp(5000U, 30U, 90U) == 3969U);
        REQUIRE(DecayReputationBp(8000U, 10U, 0U) == 0U);
    }

    SECTION("Dormant Equilibrium preserves Universal Civic Baseline V_i(t) >= 10,000 bp (0 burnout penalty)") {
        std::vector<NodeMemberVoiceStateV50> members(2U);
        members[0].member_index = 0ULL;
        members[0].member_id = "steward-alpha";
        members[0].reputation_bp = 8000U;
        members[0].half_life_days = 90U;
        members[0].has_validated_l6_demand_lease = true;
        members[0].has_completed_l4_bpmn = true;

        members[1].member_index = 1ULL;
        members[1].member_id = "steward-beta";
        members[1].reputation_bp = 4000U;
        members[1].half_life_days = 90U;
        members[1].has_validated_l6_demand_lease = true;
        members[1].has_completed_l4_bpmn = true;

        // Short horizon keeps group active while decaying cleanly
        const auto active_status = StepDormantEquilibriumTransition(members, 90U, 360U);
        REQUIRE(active_status == DormantEquilibriumStatus::ACTIVE_WORKING_GROUP);
        REQUIRE(members[0].reputation_bp == 4000U);
        REQUIRE(members[1].reputation_bp == 2000U);
        REQUIRE(members[0].TotalVotingWeightBp() == 14000U);
        REQUIRE(members[1].TotalVotingWeightBp() == 12000U);

        // Long asymptote decay drives earned reputation R_i -> 0 yet baseline voice NEVER falls below 10,000 bp
        const auto dormant_status = StepDormantEquilibriumTransition(members, 3600U, 360U);
        REQUIRE(dormant_status == DormantEquilibriumStatus::DORMANT_TEX_ASYMPTOTE);
        REQUIRE(members[0].reputation_bp == 0U);
        REQUIRE(members[1].reputation_bp == 0U);
        REQUIRE(members[0].TotalVotingWeightBp() == 10000U);
        REQUIRE(members[1].TotalVotingWeightBp() == 10000U);
        REQUIRE(members[0].dormant_equilibrium);
        REQUIRE(members[1].dormant_equilibrium);
    }

    SECTION("Substrate Drift wakes Dormant Equilibrium via YieldReason 0x05 and returns on adapter ratification") {
        std::vector<NodeMemberVoiceStateV50> members(1U);
        members[0].member_index = 0ULL;
        members[0].member_id = "steward-zero";
        members[0].reputation_bp = 0U;
        members[0].dormant_equilibrium = true;
        members[0].active_in_working_group = false;
        members[0].has_validated_l6_demand_lease = true;
        members[0].has_completed_l4_bpmn = true;

        UpwardYieldPacket pkt{};
        SubstrateDriftAlert alert = TriggerSubstrateDrift(
            members,
            "urn:collective:substrate:webgpu-2027-abi",
            "Host WebGPU subgroup ABI shift requires declarative L4/L6 shim",
            4200ULL,
            77ULL,
            &pkt);

        REQUIRE(alert.drift_active);
        REQUIRE_FALSE(alert.adapter_ratified);
        REQUIRE(alert.equilibrium_status == DormantEquilibriumStatus::WOKE_SUBSTRATE_DRIFT);
        REQUIRE(alert.yield_reason == YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED);
        REQUIRE_FALSE(members[0].dormant_equilibrium);
        REQUIRE(members[0].active_in_working_group);
        REQUIRE(pkt.reason == YieldReason::SUBSTRATE_DRIFT_ADAPTER_REQUIRED);
        REQUIRE(std::memcmp(
                    pkt.anonymous_lease_cid,
                    oasis::uhai::MakeAnonymousLeaseCid("cid:anon:l5-kmsd-substrate-drift").data(),
                    sizeof(pkt.anonymous_lease_cid)) == 0);
        REQUIRE(pkt.claim_handle.capability_mask == 0x02U);
        REQUIRE(pkt.saved_exergy_uj == 0LL);

        // Empty adapter CID cannot ratify
        REQUIRE_FALSE(RatifySubstrateDriftAdapter(alert, members, "", 1500U, true));
        REQUIRE(alert.drift_active);

        // Valid adapter mints fresh R_i(t) via Anti-Farming Conjunction and cleanly restores Dormant Equilibrium
        REQUIRE(RatifySubstrateDriftAdapter(alert, members, "cid:adapter:wgpu-2027-v1", 1500U, true));
        REQUIRE_FALSE(alert.drift_active);
        REQUIRE(alert.adapter_ratified);
        REQUIRE(alert.equilibrium_status == DormantEquilibriumStatus::DORMANT_TEX_ASYMPTOTE);
        REQUIRE(members[0].reputation_bp == 1500U);
        REQUIRE(members[0].TotalVotingWeightBp() == 11500U);
        REQUIRE(members[0].dormant_equilibrium);
    }
}
