#include <catch2/catch_test_macros.hpp>

#include <array>
#include <cstdint>
#include <cstring>
#include <fcntl.h>
#include <map>
#include <string>
#include <unistd.h>
#include <utility>
#include <vector>

#include "execd_self_host.hpp"
#include "storaged_engine.hpp"

using namespace oasis::daemons::storaged;
using namespace oasis::daemons::execd;

namespace {

struct TestSagaLedgerState {
    int64_t reserved_credits_uj{0LL};
    bool    tool_locker_unlocked{false};
    bool    task_token_dispatched{false};
    bool    fail_step_2{false};
    [[maybe_unused]] uint8_t pad_0_[5]{0U};
    std::vector<uint16_t> comp_order{};
};

bool StepReserveExergy(void* ctx, const SagaStepDescriptor& d) {
    auto* st = static_cast<TestSagaLedgerState*>(ctx);
    st->reserved_credits_uj += d.exergy_delta_uj;
    return true;
}

void CompReleaseExergy(void* ctx, const SagaStepDescriptor& d) {
    auto* st = static_cast<TestSagaLedgerState*>(ctx);
    st->reserved_credits_uj -= d.exergy_delta_uj;
    st->comp_order.push_back(d.compensate_action_code);
}

bool StepUnlockLocker(void* ctx, const SagaStepDescriptor&) {
    auto* st = static_cast<TestSagaLedgerState*>(ctx);
    if (st->fail_step_2) {
        return false;
    }
    st->tool_locker_unlocked = true;
    return true;
}

void CompRelockLocker(void* ctx, const SagaStepDescriptor& d) {
    auto* st = static_cast<TestSagaLedgerState*>(ctx);
    st->tool_locker_unlocked = false;
    st->comp_order.push_back(d.compensate_action_code);
}

bool StepDispatchTask(void* ctx, const SagaStepDescriptor&) {
    auto* st = static_cast<TestSagaLedgerState*>(ctx);
    st->task_token_dispatched = true;
    return true;
}

void CompCancelTask(void* ctx, const SagaStepDescriptor& d) {
    auto* st = static_cast<TestSagaLedgerState*>(ctx);
    st->task_token_dispatched = false;
    st->comp_order.push_back(d.compensate_action_code);
}

std::string MakeUniqueWalPath(const char* tag) {
    return std::string("/tmp/col_s30_saga_") + tag + "_" +
           std::to_string(static_cast<long long>(::getpid())) + ".log";
}

} // namespace

TEST_CASE("SS-EP3-003 PoTW negentropy minting and Q32.32 exponential demurrage LUT",
          "[s30][ss-ep3-003][storaged]") {
    static_assert(sizeof(PotwMintRequestV50) == 64);
    static_assert(alignof(PotwMintRequestV50) == 8);
    static_assert(sizeof(DemurrageDecayResult) == 40);

    StoragedEngine engine;

    SECTION("Mints verified 50 kWh solar negentropy and rejects simulated or speculative claims") {
        // 50 kWh = 180.0 MJ = 180,000,000,000,000 uJ (1 MJ = 10^12 uJ)
        PotwMintRequestV50 valid{};
        valid.mint_claim_cid_hash = 0xCAFE0001ULL;
        valid.hardware_attestation_hash = 0xA7ECC608ULL;
        valid.phi_in_uj = 200'000'000'000'000LL;
        valid.phi_out_uj = 20'000'000'000'000LL; // net = 180 TJ = 50 kWh
        valid.lambda_erc_bp = 12'000LL;          // 1.2x multiplier
        valid.claim_source_kind = static_cast<uint32_t>(PotwClaimKind::PHYSICAL_NEGENTROPY);
        valid.spatial_corroborators = 3U;
        valid.quality_flags = 0x02U; // Hardware root
        valid.hardware_signature_valid = 1U;
        valid.spatial_cross_check_passed = 1U;
        valid.steward_node_hash = 0x1001ULL;

        const PotwMintResult ok = engine.MintPotwNegentropy(valid);
        REQUIRE(ok.accepted);
        REQUIRE(ok.net_exergy_uj == 180'000'000'000'000LL);
        REQUIRE(ok.minted_credits_uj == 216'000'000'000'000LL);
        REQUIRE(engine.StewardshipPoolExergyUj() == 216'000'000'000'000LL);
        REQUIRE(engine.StewardBalanceUj(0x1001ULL) == 216'000'000'000'000LL);

        // Simulated provenance (0x01) rejected
        PotwMintRequestV50 sim = valid;
        sim.quality_flags = 0x01U;
        REQUIRE_FALSE(engine.MintPotwNegentropy(sim).accepted);

        // Speculative trade / hash work claims rejected
        PotwMintRequestV50 spec = valid;
        spec.claim_source_kind = static_cast<uint32_t>(PotwClaimKind::SPECULATIVE_TRADE);
        REQUIRE_FALSE(engine.MintPotwNegentropy(spec).accepted);

        PotwMintRequestV50 hash_claim = valid;
        hash_claim.claim_source_kind = static_cast<uint32_t>(PotwClaimKind::HASH_WORK);
        REQUIRE_FALSE(engine.MintPotwNegentropy(hash_claim).accepted);

        // Insufficient spatial corroborators rejected
        PotwMintRequestV50 solo = valid;
        solo.spatial_corroborators = 1U;
        REQUIRE_FALSE(engine.MintPotwNegentropy(solo).accepted);

        // Zero/negative work rejected
        PotwMintRequestV50 zero_work = valid;
        zero_work.phi_in_uj = zero_work.phi_out_uj;
        REQUIRE_FALSE(engine.MintPotwNegentropy(zero_work).accepted);

        // Unchanged pool balance after rejected mints
        REQUIRE(engine.StewardshipPoolExergyUj() == 216'000'000'000'000LL);
    }

    SECTION("Q32.32 demurrage LUT hits exact 8607 bp at 30 days @ 50 bp/day and conserves _uj") {
        // 1,000 L6 Exergy Credit units normalized in uJ (1,000 * 3.6 MJ = 3,600 TJ)
        constexpr int64_t kInitialUj = 3'600'000'000'000'000LL;
        engine.SetStewardBalanceUj(0x2002ULL, kInitialUj);

        const DemurrageDecayResult d30 = engine.ApplyDailyDemurrageToSteward(0x2002ULL, 50U, 30ULL);
        REQUIRE(d30.initial_balance_uj == kInitialUj);
        REQUIRE(d30.retained_ratio_bp >= 8'606LL);
        REQUIRE(d30.retained_ratio_bp <= 8'608LL);
        REQUIRE(d30.retained_ratio_bp == 8'607LL);
        REQUIRE(d30.remaining_balance_uj + d30.recycled_maintenance_uj == kInitialUj);
        REQUIRE(engine.StewardBalanceUj(0x2002ULL) == d30.remaining_balance_uj);
        REQUIRE(engine.EcologicalMaintenanceFundUj() == d30.recycled_maintenance_uj);

        // Check cross-platform deterministic LUT reference outputs (0 floats across x86_64/ARM64/WASM)
        REQUIRE(ComputeExpNegQ32(0ULL) == (1ULL << 32));
        REQUIRE(ComputeExpNegFactorQ32ForDaysBp(50U, 30ULL) == 3'696'712'610ULL);
        const DemurrageDecayResult d0 = ApplyContinuousDemurrageDecay(kInitialUj, 50U, 0ULL);
        REQUIRE(d0.remaining_balance_uj == kInitialUj);
        REQUIRE(d0.recycled_maintenance_uj == 0LL);

        const DemurrageDecayResult d365 = ApplyContinuousDemurrageDecay(kInitialUj, 50U, 365ULL);
        REQUIRE(d365.retained_ratio_bp == 1'612LL); // exp(-1.825) = 0.161217...
        REQUIRE(d365.remaining_balance_uj + d365.recycled_maintenance_uj == kInitialUj);

        // Extreme horizon clamps cleanly without overflow/negative balance
        const DemurrageDecayResult d_huge = ApplyContinuousDemurrageDecay(kInitialUj, 50U, 20'000ULL);
        REQUIRE(d_huge.remaining_balance_uj == 0LL);
        REQUIRE(d_huge.recycled_maintenance_uj == kInitialUj);
    }
}

TEST_CASE("SS-EP3-004 Asymptotic lambda_ERC dynamic firewall",
          "[s30][ss-ep3-004][storaged]") {
    static_assert(sizeof(EcologicalResourceConfig) == 48);

    // Monotonic escalation of lambda_ERC as aquifer approaches 100,000 L threshold
    const int64_t l0 = ComputeAsymptoticLambdaErcBp(10'000LL, 0LL, 100'000LL, 2U);
    const int64_t l50 = ComputeAsymptoticLambdaErcBp(10'000LL, 50'000LL, 100'000LL, 2U);
    const int64_t l90 = ComputeAsymptoticLambdaErcBp(10'000LL, 90'000LL, 100'000LL, 2U);
    const int64_t l985 = ComputeAsymptoticLambdaErcBp(10'000LL, 98'500LL, 100'000LL, 2U);
    REQUIRE(l0 == 10'000LL);
    REQUIRE(l50 == 13'333LL);
    REQUIRE(l90 == 52'632LL);
    REQUIRE(l985 > l90);
    REQUIRE(l985 == 335'852LL); // ~33.59x base at 98.5%

    // Canonical SS-EP3-004 scenario: 100,000 L capacity, 98,500 L draw, +1,000 L request
    StoragedEngine engine;
    EcologicalResourceConfig aquifer{};
    aquifer.resource_id_hash = 0xAA01ULL;
    aquifer.capacity = 100'000LL;
    aquifer.current_draw = 98'500LL;
    aquifer.base_lambda_erc_bp = 10'000LL;
    aquifer.gamma = 2U;
    aquifer.hard_cap_bp = 9'900U;
    aquifer.max_multiplier_x = 1'000LL;
    engine.ConfigureEcologicalResource(aquifer);

    // Small safe debit (e.g. +400 L -> 98,900 L = 9,890 bp < 9,900 bp) succeeds
    const auto safe_eval = engine.RequestResourceExtractionDebit(0xAA01ULL, 400LL);
    REQUIRE(safe_eval.allowed);
    REQUIRE_FALSE(safe_eval.firewall_tripped);
    REQUIRE(engine.GetEcologicalResource(0xAA01ULL)->current_draw == 98'900LL);

    // Pushing across 9,900 bp (+1,000 L -> 99,900 / 100,000 L) trips hard firewall & freezes draw
    const auto blocked = engine.RequestResourceExtractionDebit(0xAA01ULL, 1'000LL);
    REQUIRE_FALSE(blocked.allowed);
    REQUIRE(blocked.firewall_tripped);
    REQUIRE(blocked.extraction_ratio_bp >= 9'900LL);
    REQUIRE(engine.GetEcologicalResource(0xAA01ULL)->current_draw == 98'900LL);
    REQUIRE(engine.IsErcFirewallTripped(0xAA01ULL));

    // Also test direct > 1,000 * lambda_base trigger independently of hard_cap_bp
    EcologicalResourceConfig timber{};
    timber.resource_id_hash = 0xBB02ULL;
    timber.capacity = 100'000LL;
    timber.current_draw = 99'900LL;
    timber.base_lambda_erc_bp = 10'000LL;
    timber.gamma = 2U;
    timber.hard_cap_bp = 10'000U; // Disable ratio cap to isolate >1,000x lambda trigger
    timber.max_multiplier_x = 1'000LL;
    const auto mult_blocked = EvaluateAsymptoticErcDebit(timber, 60LL); // 99,960 / 100,000 -> ~1,250x
    REQUIRE_FALSE(mult_blocked.allowed);
    REQUIRE(mult_blocked.firewall_tripped);
    REQUIRE(mult_blocked.lambda_erc_bp > 10'000LL * 1'000LL);

    // Halted ERC ledger rejects subsequent PoTW mint while firewall is tripped
    PotwMintRequestV50 req{};
    req.mint_claim_cid_hash = 1ULL;
    req.hardware_attestation_hash = 2ULL;
    req.phi_in_uj = 10'000'000'000'000LL;
    req.phi_out_uj = 0LL;
    req.spatial_corroborators = 2U;
    req.quality_flags = 0x02U;
    req.hardware_signature_valid = 1U;
    req.spatial_cross_check_passed = 1U;
    REQUIRE_FALSE(engine.MintPotwNegentropy(req, 0xAA01ULL).accepted);
}

TEST_CASE("SS-EP3-005 Johnson elementary cycle cancellation and Commons Jubilee",
          "[s30][ss-ep3-005][storaged]") {
    static_assert(sizeof(BccCycleClearingResult) == 32);

    SECTION("Canonical A -> B -> C -> A equal 100-unit debt loop cancels to zero sum") {
        std::map<std::pair<uint64_t, uint64_t>, PairwiseBccChannel> ch;
        ch[{1ULL, 2ULL}] = PairwiseBccChannel{100LL, -100LL};
        ch[{2ULL, 3ULL}] = PairwiseBccChannel{100LL, -100LL};
        ch[{3ULL, 1ULL}] = PairwiseBccChannel{100LL, -100LL};

        const BccCycleClearingResult res = ExecuteBccCycleClearingPass(ch);
        REQUIRE(res.zero_sum_preserved);
        REQUIRE(res.per_node_net_preserved);
        REQUIRE(res.elementary_cycles_detected == 1U);
        REQUIRE(res.cycles_cleared == 1U);
        REQUIRE(res.total_debt_cleared_uj == 100LL);
        REQUIRE(res.global_balance_sum_uj == 0LL);
        REQUIRE(ch[{1ULL, 2ULL}].balance_u_to_v_uj == 0LL);
        REQUIRE(ch[{2ULL, 3ULL}].balance_u_to_v_uj == 0LL);
        REQUIRE(ch[{3ULL, 1ULL}].balance_u_to_v_uj == 0LL);
    }

    SECTION("Multi-cycle figure-8 subgraph plus non-cycle tail preserves every node net balance") {
        StoragedEngine engine;
        // Cycle 1: 1->2 (120), 2->3 (80), 3->1 (100)
        // Cycle 2: 2->4 (50), 4->3 (50) -> overlaps on 3->1->2!
        // Acyclic tail: 4->5 (35) -> must stay 35!
        REQUIRE(engine.UpsertBccChannel(1ULL, 2ULL, PairwiseBccChannel{120LL, -120LL}));
        REQUIRE(engine.UpsertBccChannel(2ULL, 3ULL, PairwiseBccChannel{80LL, -80LL}));
        REQUIRE(engine.UpsertBccChannel(3ULL, 1ULL, PairwiseBccChannel{100LL, -100LL}));
        REQUIRE(engine.UpsertBccChannel(2ULL, 4ULL, PairwiseBccChannel{50LL, -50LL}));
        REQUIRE(engine.UpsertBccChannel(4ULL, 3ULL, PairwiseBccChannel{50LL, -50LL}));
        REQUIRE(engine.UpsertBccChannel(4ULL, 5ULL, PairwiseBccChannel{35LL, -35LL}));

        const auto net_before = ComputeBccNodeNetBalancesUj(engine.AllBccChannels());
        const BccCycleClearingResult res = engine.ExecuteCycleClearingPass();
        const auto net_after = ComputeBccNodeNetBalancesUj(engine.AllBccChannels());

        REQUIRE(res.zero_sum_preserved);
        REQUIRE(res.per_node_net_preserved);
        REQUIRE(res.global_balance_sum_uj == 0LL);
        REQUIRE(res.elementary_cycles_detected >= 2U);
        REQUIRE(res.cycles_cleared >= 2U);
        REQUIRE(net_before == net_after);

        // Acyclic tail 4 -> 5 preserved intact (35)
        const auto tail_it = engine.AllBccChannels().find({4ULL, 5ULL});
        REQUIRE(tail_it != engine.AllBccChannels().end());
        REQUIRE(tail_it->second.balance_u_to_v_uj == 35LL);

        // Re-running on DAG finds zero remaining cycles
        const BccCycleClearingResult second_pass = engine.ExecuteCycleClearingPass();
        REQUIRE(second_pass.elementary_cycles_detected == 0U);
        REQUIRE(second_pass.cycles_cleared == 0U);
    }

    SECTION("Commons Jubilee enforces council quorum and non-litigation constitutional guard") {
        StoragedEngine engine;
        REQUIRE(engine.UpsertBccChannel(10ULL, 20ULL, PairwiseBccChannel{500'000LL, -500'000LL}));

        CommonsJubileeRequest bad_quorum{};
        bad_quorum.resolution_cid_hash = 0x999ULL;
        bad_quorum.council_quorum_signatures = 2U; // Below min quorum 3
        bad_quorum.council_ratified = 1U;
        bad_quorum.structural_crisis_declared = 1U;
        REQUIRE_FALSE(engine.ExecuteCommonsJubilee(bad_quorum).executed);

        CommonsJubileeRequest bad_litigation = bad_quorum;
        bad_litigation.council_quorum_signatures = 5U;
        bad_litigation.bankruptcy_litigation_invoked = 1U;
        REQUIRE_FALSE(engine.ExecuteCommonsJubilee(bad_litigation).executed);

        CommonsJubileeRequest valid = bad_quorum;
        valid.council_quorum_signatures = 4U;
        const CommonsJubileeResult ok = engine.ExecuteCommonsJubilee(valid);
        REQUIRE(ok.executed);
        REQUIRE(ok.channels_reset == 1U);
        REQUIRE(ok.gross_reset_volume_uj == 500'000LL);
        REQUIRE(engine.JubileeCount() == 1U);
        const auto ch = engine.AllBccChannels().at({10ULL, 20ULL});
        REQUIRE(ch.balance_u_to_v_uj == 0LL);
        REQUIRE(ch.balance_v_to_u_uj == 0LL);
    }
}

TEST_CASE("SS-EP4-002 Six-tier priority shedding protects F_t under 80% storm and 0 reserve",
          "[s30][ss-ep4-002][execd]") {
    static_assert(sizeof(PriorityLoadTask) == 24);

    StoragedEngine storaged;
    // Normal total demand: F_t(200) + B_t(300) + C_t(250) + O_t(250) + E_t(400) + R_t(600) = 2,000 uJ
    // 80% storm generation drop -> reserve = 550 uJ
    storaged.SetStewardBalanceUj(0x77ULL, 550LL);

    const std::vector<PriorityLoadTask> tasks = {
        {101ULL, 600LL, PriorityClass::RT_EXPORT, {0U}},
        {102ULL, 400LL, PriorityClass::ET_ENHANCEMENTS, {0U}},
        {103ULL, 250LL, PriorityClass::OT_ORDINARY, {0U}},
        {104ULL, 250LL, PriorityClass::CT_COMMONS, {0U}},
        {105ULL, 300LL, PriorityClass::BT_BASIC_NEEDS, {0U}},
        {106ULL, 200LL, PriorityClass::FT_ECOLOGICAL_FLOOR, {0U}},
    };

    oasis::uhai::UpwardYieldPacket pkt{};
    const PrioritySheddingPlan storm =
        EvaluateMultiTierPrioritySheddingFromL3(tasks, storaged, 0x77ULL, &pkt);
    REQUIRE(storm.ft_total_count == 1U);
    REQUIRE(storm.ft_shed_count == 0U);
    REQUIRE(storm.retained_per_tier[0] == 1U); // F_t battery thermal retained
    REQUIRE(storm.retained_per_tier[1] == 1U); // B_t medical fridge retained
    REQUIRE(storm.shed_per_tier[5] == 1U);     // R_t commercial export shed
    REQUIRE(storm.shed_per_tier[4] == 1U);     // E_t workshop shed
    REQUIRE(storm.upward_yield_needed);
    REQUIRE(pkt.reason == oasis::uhai::YieldReason::RESOURCE_DEFICIT_CURTAILMENT);

    // Extreme total blackout: 0 uJ reserve in L3 -> F_t STILL NEVER SHED!
    storaged.SetStewardBalanceUj(0x77ULL, 0LL);
    oasis::uhai::UpwardYieldPacket blackout_pkt{};
    const PrioritySheddingPlan blackout =
        EvaluateMultiTierPrioritySheddingFromL3(tasks, storaged, 0x77ULL, &blackout_pkt);
    REQUIRE(blackout.ft_exceeds_reserve);
    REQUIRE(blackout.ft_total_count == 1U);
    REQUIRE(blackout.ft_shed_count == 0U);
    REQUIRE(blackout.retained_per_tier[0] == 1U);
    REQUIRE(blackout.retained_uj == 200LL);
    REQUIRE(blackout.shed_per_tier[0] == 0U);
    REQUIRE(blackout.shed_per_tier[1] == 1U);
    REQUIRE(blackout.shed_per_tier[5] == 1U);
    REQUIRE(blackout_pkt.reason == oasis::uhai::YieldReason::RESOURCE_DEFICIT_CURTAILMENT);
}

TEST_CASE("SS-EP4-004 Checksummed 64B Saga WAL with POSIX fsync and crash recovery",
          "[s30][ss-ep4-004][execd]") {
    static_assert(sizeof(SagaWalEntry) == 64);
    static_assert(alignof(SagaWalEntry) == 8);

    // Default production path contract
    SagaWalJournal default_journal;
    REQUIRE(default_journal.WalPath() == "/var/lib/collective/l4/saga_wal.log");

    const std::vector<SagaStepDescriptor> steps = {
        {StepReserveExergy, CompReleaseExergy, 10'000'000'000'000LL, 0xA1ULL, 0U, 10U, 100U},
        {StepUnlockLocker, CompRelockLocker, 0LL, 0xA2ULL, 1U, 20U, 200U},
        {StepDispatchTask, CompCancelTask, 0LL, 0xA3ULL, 2U, 30U, 300U},
    };

    SECTION("Full 3-step saga commits cleanly with fsync WAL verification") {
        const std::string path = MakeUniqueWalPath("commit");
        SagaWalJournal wal(path);
        wal.RemoveBackingFileIfExists();
        SagaCoordinator coord(wal);
        TestSagaLedgerState state{};

        const SagaExecutionSummary res = coord.ExecuteSaga(1001ULL, steps, &state);
        REQUIRE(res.committed);
        REQUIRE_FALSE(res.rolled_back);
        REQUIRE(res.completed_steps == 3U);
        REQUIRE(wal.FsyncCount() >= 8U);
        REQUIRE(state.reserved_credits_uj == 10'000'000'000'000LL);
        REQUIRE(state.tool_locker_unlocked);
        REQUIRE(state.task_token_dispatched);

        const auto report = wal.ReadAndValidate();
        REQUIRE_FALSE(report.torn_tail_detected);
        REQUIRE_FALSE(report.corrupt_record_detected);
        REQUIRE(report.entries.back().record_type == static_cast<uint8_t>(SagaWalRecordType::SAGA_COMMITTED));
        wal.RemoveBackingFileIfExists();
    }

    SECTION("Step 2 jammed solenoid fails and compensates Step 1 back to clean state") {
        const std::string path = MakeUniqueWalPath("step2_fail");
        SagaWalJournal wal(path);
        wal.RemoveBackingFileIfExists();
        SagaCoordinator coord(wal);
        TestSagaLedgerState state{};
        state.fail_step_2 = true;

        const SagaExecutionSummary res = coord.ExecuteSaga(2002ULL, steps, &state);
        REQUIRE_FALSE(res.committed);
        REQUIRE(res.rolled_back);
        REQUIRE(res.completed_steps == 1U);
        REQUIRE(res.compensated_steps == 1U);
        REQUIRE(state.reserved_credits_uj == 0LL);
        REQUIRE_FALSE(state.tool_locker_unlocked);
        REQUIRE(state.comp_order == std::vector<uint16_t>{100U});
        wal.RemoveBackingFileIfExists();
    }

    SECTION("Mid-saga crash after Step 2 recovers in strict reverse order across WAL reopen") {
        const std::string path = MakeUniqueWalPath("crash");
        {
            SagaWalJournal wal(path);
            wal.RemoveBackingFileIfExists();
            SagaCoordinator coord(wal);
            TestSagaLedgerState pre_crash{};
            const auto crashed = coord.ExecuteUntilStepAndSimulateCrash(3003ULL, steps, 1U, &pre_crash);
            REQUIRE_FALSE(crashed.committed);
            REQUIRE_FALSE(crashed.rolled_back);
            REQUIRE(pre_crash.reserved_credits_uj == 10'000'000'000'000LL);
            REQUIRE(pre_crash.tool_locker_unlocked);
        }

        // Rebooted process opens existing WAL, injects torn tail + corrupt record tolerance test separately
        {
            SagaWalJournal reopened(path);
            SagaCoordinator recover_coord(reopened);
            TestSagaLedgerState recovered_state{};
            recovered_state.reserved_credits_uj = 10'000'000'000'000LL;
            recovered_state.tool_locker_unlocked = true;

            const auto rec = recover_coord.RecoverSaga(3003ULL, steps, &recovered_state);
            REQUIRE(rec.rolled_back);
            REQUIRE(rec.compensated_steps == 2U);
            REQUIRE(rec.executed_compensate_codes == std::vector<uint16_t>{200U, 100U});
            REQUIRE(recovered_state.comp_order == std::vector<uint16_t>{200U, 100U});
            REQUIRE(recovered_state.reserved_credits_uj == 0LL);
            REQUIRE_FALSE(recovered_state.tool_locker_unlocked);

            // Second recovery invocation must be idempotent
            const auto rec2 = recover_coord.RecoverSaga(3003ULL, steps, &recovered_state);
            REQUIRE(rec2.already_terminal);
            REQUIRE(rec2.rolled_back);
            REQUIRE(rec2.compensated_steps == 0U);
            reopened.RemoveBackingFileIfExists();
        }
    }

    SECTION("Corrupted CRC record and torn tail are rejected safely during recovery") {
        const std::string path = MakeUniqueWalPath("corrupt");
        SagaWalJournal wal(path);
        wal.RemoveBackingFileIfExists();
        {
            SagaCoordinator coord(wal);
            TestSagaLedgerState st{};
            (void)coord.ExecuteUntilStepAndSimulateCrash(4004ULL, steps, 0U, &st);
        }

        // Append a corrupt 64B entry (bad CRC) followed by a 13-byte torn tail
        const int fd = ::open(path.c_str(), O_WRONLY | O_APPEND);
        REQUIRE(fd >= 0);
        SagaWalEntry bad_entry{};
        bad_entry.saga_id = 4004ULL;
        bad_entry.seq_no = 99ULL;
        bad_entry.record_type = static_cast<uint8_t>(SagaWalRecordType::SAGA_COMMITTED);
        bad_entry.crc32_checksum = 0xDEADBEEFU;
        REQUIRE(::write(fd, &bad_entry, sizeof(bad_entry)) == 64);
        const std::array<uint8_t, 13> torn{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13};
        REQUIRE(::write(fd, torn.data(), torn.size()) == 13);
        ::close(fd);

        const auto report = wal.ReadAndValidate();
        REQUIRE(report.corrupt_record_detected);
        REQUIRE(report.rejected_corrupt_entries == 1U);

        // Also test standalone torn-tail detection directly
        const std::string torn_path = MakeUniqueWalPath("torn");
        SagaWalJournal torn_wal(torn_path);
        torn_wal.RemoveBackingFileIfExists();
        {
            SagaCoordinator coord(torn_wal);
            TestSagaLedgerState st{};
            (void)coord.ExecuteUntilStepAndSimulateCrash(5005ULL, steps, 0U, &st);
        }
        const int tfd = ::open(torn_path.c_str(), O_WRONLY | O_APPEND);
        REQUIRE(tfd >= 0);
        REQUIRE(::write(tfd, torn.data(), torn.size()) == 13);
        ::close(tfd);
        const auto torn_report = torn_wal.ReadAndValidate();
        REQUIRE(torn_report.torn_tail_detected);
        REQUIRE(torn_report.torn_tail_bytes == 13U);
        REQUIRE_FALSE(torn_report.corrupt_record_detected);

        TestSagaLedgerState recover_st{};
        recover_st.reserved_credits_uj = 10'000'000'000'000LL;
        SagaCoordinator rec_coord(wal);
        const auto rec_res = rec_coord.RecoverSaga(4004ULL, steps, &recover_st);
        REQUIRE(rec_res.rejected_corrupt_entries == 1U);
        REQUIRE(rec_res.rolled_back); // Recovered valid step 0 safely, ignored fake corrupt SAGA_COMMITTED!
        REQUIRE(recover_st.reserved_credits_uj == 0LL);

        wal.RemoveBackingFileIfExists();
        torn_wal.RemoveBackingFileIfExists();
    }
}
