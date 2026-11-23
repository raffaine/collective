#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include <string>
#include <vector>

#include "kms_assimilation.hpp"

using namespace collective::l5;

TEST_CASE("STORY-17.3: Anti-Farming Conjunction, 1-Hop Acyclic Liquid Democracy & N_s Ballot Regimes", "[s25][story-17.3][kmsd][voting]") {
    SECTION("Anti-Farming Conjunction requires L6 demand lease AND L4 BPMN AND 0 speculative ERC spike") {
        NodeMemberVoiceStateV50 m{};
        m.member_id = "farmer-test";

        // Missing L6 lease & L4 execution -> blocked
        REQUIRE_FALSE(TryMintReputationDeltaBp(m, 500U));
        REQUIRE(m.reputation_bp == 0U);

        // Has L6 lease only -> blocked
        m.has_validated_l6_demand_lease = true;
        REQUIRE_FALSE(TryMintReputationDeltaBp(m, 500U));

        // Has L6 + L4, but speculative L2/L3 ERC spike > 0 -> blocked!
        m.has_completed_l4_bpmn = true;
        m.l2_l3_erc_spike_bp = 250U;
        REQUIRE_FALSE(TryMintReputationDeltaBp(m, 500U));
        REQUIRE(m.reputation_bp == 0U);

        // Speculative spike cleared -> conjunction holds -> mints R_i(t)!
        m.l2_l3_erc_spike_bp = 0U;
        REQUIRE(TryMintReputationDeltaBp(m, 500U));
        REQUIRE(m.reputation_bp == 500U);
        REQUIRE(m.TotalVotingWeightBp() == 10500U);
    }

    SECTION("1-hop acyclic revocable Liquid Democracy blocks transitive chains & cycles") {
        std::vector<NodeMemberVoiceStateV50> members(3U);
        for (size_t i = 0U; i < 3U; ++i) {
            members[i].member_index = i;
            members[i].member_id = "member-" + std::to_string(i);
            members[i].reputation_bp = static_cast<uint32_t>(i * 1000U); // V = 10000, 11000, 12000
        }

        // Valid 1-hop delegation: 0 -> 2, while 2 votes directly
        members[0].delegate_target_index = 2ULL;
        LiquidDelegationResolutionResult valid_del = ResolveLiquidDelegationWeightsBp(members);
        REQUIRE(valid_del.acyclic_1_hop_valid);
        REQUIRE(valid_del.transitive_or_cyclic_rejections == 0U);
        REQUIRE_FALSE(valid_del.direct_voter[0]);
        REQUIRE(valid_del.direct_voter[1]);
        REQUIRE(valid_del.direct_voter[2]);
        REQUIRE(valid_del.effective_weight_bp[0] == 0ULL);
        REQUIRE(valid_del.effective_weight_bp[1] == 11000ULL);
        REQUIRE(valid_del.effective_weight_bp[2] == 22000ULL); // 12000 + 10000

        // Revoking proxy immediately restores member 0's direct voice
        RevokeProxyDelegation(members[0]);
        REQUIRE(members[0].delegation_revoked);
        const LiquidDelegationResolutionResult revoked_del = ResolveLiquidDelegationWeightsBp(members);
        REQUIRE(revoked_del.acyclic_1_hop_valid);
        REQUIRE(revoked_del.direct_voter[0]);
        REQUIRE(revoked_del.effective_weight_bp[0] == 10000ULL);
        REQUIRE(revoked_del.effective_weight_bp[2] == 12000ULL);

        // Transitive 2-hop chain 0 -> 1 -> 2 must be flagged & blocked from cascading onto 2
        members[0].delegate_target_index = 1ULL;
        members[1].delegate_target_index = 2ULL;
        const LiquidDelegationResolutionResult chain_del = ResolveLiquidDelegationWeightsBp(members);
        REQUIRE_FALSE(chain_del.acyclic_1_hop_valid);
        REQUIRE(chain_del.transitive_or_cyclic_rejections >= 1U);
        REQUIRE(chain_del.effective_weight_bp[2] == 23000ULL); // only 1 -> 2, 0 stayed on 0!
        REQUIRE(chain_del.effective_weight_bp[0] == 10000ULL);

        // Cycle 0 <-> 1 blocked safely without infinite loop or weight multiplication
        members[0].delegate_target_index = 1ULL;
        members[1].delegate_target_index = 0ULL;
        const LiquidDelegationResolutionResult cycle_del = ResolveLiquidDelegationWeightsBp(members);
        REQUIRE_FALSE(cycle_del.acyclic_1_hop_valid);
        REQUIRE(cycle_del.transitive_or_cyclic_rejections == 2U);
        REQUIRE(cycle_del.effective_weight_bp[0] == 10000ULL);
        REQUIRE(cycle_del.effective_weight_bp[1] == 11000ULL);
    }

    SECTION("Uniform V_i(t) = 10,000 bp + R_i(t) scaling across N_s = 1, N_s = 2, and N_s = 50 cohorts") {
        // 1. N_s = 1: Solo creator enjoys complete 100% sovereign self-direction
        std::vector<NodeMemberVoiceStateV50> solo(1U);
        solo[0].member_index = 0ULL;
        solo[0].member_id = "solo-steward";
        solo[0].reputation_bp = 0U;
        const CivicBallotResult solo_pass = EvaluateCivicBaselineBallot(solo, {true});
        REQUIRE(solo_pass.voter_count == 1U);
        REQUIRE(solo_pass.yes_share_bp == 10000ULL);
        REQUIRE(solo_pass.passed);

        // 2. N_s = 2: Equal-baseline dyad rejects unilateral 1-of-2 action (5000 bp <= 5000 bp) & passes 2/2 consensus
        std::vector<NodeMemberVoiceStateV50> dyad(2U);
        dyad[0].member_index = 0ULL;
        dyad[1].member_index = 1ULL;
        const CivicBallotResult dyad_split = EvaluateCivicBaselineBallot(dyad, {true, false});
        REQUIRE(dyad_split.yes_share_bp == 5000ULL);
        REQUIRE_FALSE(dyad_split.passed);
        REQUIRE(dyad_split.single_member_hijack_immune);

        const CivicBallotResult dyad_agree = EvaluateCivicBaselineBallot(dyad, {true, true});
        REQUIRE(dyad_agree.yes_share_bp == 10000ULL);
        REQUIRE(dyad_agree.passed);
        REQUIRE(dyad_agree.unanimous_consensus);

        // 3. N_s = 50: 1 high-reputation whale (R = 5000 => V = 15,000 bp) + 49 newcomers (V = 10,000 bp each)
        // Total pool = 15,000 + 490,000 = 505,000 bp -> max share = 15000 * 10000 / 505000 = 297 bp (~2.97% << 50%)
        std::vector<NodeMemberVoiceStateV50> fed50(50U);
        std::vector<bool> whale_only_votes(50U, false);
        fed50[0].member_index = 0ULL;
        fed50[0].member_id = "veteran-whale";
        fed50[0].reputation_bp = 5000U;
        whale_only_votes[0] = true;
        for (size_t i = 1U; i < 50U; ++i) {
            fed50[i].member_index = i;
            fed50[i].member_id = "newcomer-" + std::to_string(i);
            fed50[i].reputation_bp = 0U;
        }

        const CivicBallotResult fed_res = EvaluateCivicBaselineBallot(fed50, whale_only_votes);
        REQUIRE(fed_res.voter_count == 50U);
        REQUIRE(fed_res.total_effective_weight_bp == 505000ULL);
        REQUIRE(fed_res.yes_weight_bp == 15000ULL);
        REQUIRE(fed_res.max_single_member_share_bp == 297ULL);
        REQUIRE(fed_res.yes_share_bp == 297ULL);
        REQUIRE(fed_res.single_member_hijack_immune);
        REQUIRE_FALSE(fed_res.passed);
    }
}
