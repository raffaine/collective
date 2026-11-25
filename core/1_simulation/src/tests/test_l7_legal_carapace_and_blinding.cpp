#include <catch2/catch_test_macros.hpp>

#include <array>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

#include <sys/stat.h>
#include <unistd.h>

#include "adversary_engine.hpp"
#include "adversary_sqlite_ledger.hpp"
#include "storaged_engine.hpp"
#include "uds_ipc_transport.hpp"

namespace {

struct TempPathGuard {
    std::string path{};
    explicit TempPathGuard(std::string p) : path(std::move(p)) {
        (void)::unlink(path.c_str());
    }
    ~TempPathGuard() {
        (void)::unlink(path.c_str());
        (void)::unlink((path + "-wal").c_str());
        (void)::unlink((path + "-shm").c_str());
        (void)::unlink((path + "-journal").c_str());
    }
};

} // namespace

TEST_CASE("SS-EP7-001: Deterministic golden 90-day LEVEL_2 calibration & seed invariance",
          "[s32][l7][des][ss-ep7-001]") {
    using namespace collective::l7;

    const GoldenCalibrationReport rep = VerifyLevel2GoldenCalibration90Days(1337ULL);
    REQUIRE(rep.utility_rate_adjustments == 3ULL);
    REQUIRE(rep.municipal_inspections == 2ULL);
    REQUIRE(rep.merchant_reserve_holds == 1ULL);
    REQUIRE(rep.total_events_emitted == 6ULL);
    REQUIRE(rep.exact_golden_counts);
    REQUIRE(rep.deterministic_seed_match);
}

TEST_CASE("SS-EP7-002: Utility tariffs (AmeriGrid/MetroPower/Keystone), smart-meter hooks & SQLite billing",
          "[s32][l7][utility][sqlite][ss-ep7-002]") {
    using namespace collective::l7;

    AdversaryDesEngine des(AdversaryConfig::CreateDefault(ThreatLevel::LEVEL_2_HOSTILE, 1337ULL, 90U));
    std::vector<AdversaryEvent> bus_events;

    // 1. AmeriGrid Gherkin: LEVEL_2 + peak sun backfeed -> $120.00 penalty + UtilityDisconnectionWarningEvent
    const OutstandingUtilityBillRecord ag_bill = UtilityMonopolyEmulator::EvaluateCycle(
        UtilityProvider::AMERI_GRID,
        86400ULL * 10ULL,
        ThreatLevel::LEVEL_2_HOSTILE,
        6U,    // 6 kW * $50 = $300 standby = 30,000 cents
        50U,
        50U,
        25U,   // backfeed kWh receives 0 net-metering credit & triggers $120 penalty
        true,  // during peak sun
        9800U,
        &des,
        &bus_events);
    REQUIRE(ag_bill.curtailment_penalty_applied);
    REQUIRE(ag_bill.disconnect_warning_emitted);
    REQUIRE(ag_bill.penalty_cents == 12'000LL);
    REQUIRE(ag_bill.charge_cents == 30'000LL + 100LL * 32LL);
    REQUIRE(bus_events.size() == 2U);
    REQUIRE(bus_events[0].type == AdversaryEventType::UTILITY_BACKFEED_CURTAILMENT);
    REQUIRE(bus_events[1].type == AdversaryEventType::UTILITY_DISCONNECT_WARNING);

    // 2. MetroPower TOU peak pricing ($1.85/kWh) & power factor surcharge
    const OutstandingUtilityBillRecord mp_bill = UtilityMonopolyEmulator::EvaluateCycle(
        UtilityProvider::METRO_POWER, 86400ULL * 11ULL, ThreatLevel::LEVEL_2_HOSTILE,
        0U, 20U, 10U, 0U, false, 8900U);
    REQUIRE(mp_bill.charge_cents == (20LL * 185LL + 10LL * 24LL));
    REQUIRE(mp_bill.penalty_cents == 6'000LL); // (9500 - 8900) * 10

    // 3. Keystone Gas & Electric mandatory fixed delivery + pipeline rider at 0 consumption
    const OutstandingUtilityBillRecord kg_bill = UtilityMonopolyEmulator::EvaluateCycle(
        UtilityProvider::KEYSTONE_GAS_ELECTRIC, 86400ULL * 12ULL, ThreatLevel::LEVEL_1_STANDARD,
        0U, 0U, 0U, 0U, false, 10000U);
    REQUIRE(kg_bill.charge_cents == 7'300LL);

    // 4. Smart-meter remote disconnect hook
    const OutstandingUtilityBillRecord disc_bill =
        UtilityMonopolyEmulator::TriggerSmartMeterRemoteDisconnect(
            UtilityProvider::AMERI_GRID, 86400ULL * 13ULL, "REMOTE_SMART_METER_TRIP", &des, &bus_events);
    REQUIRE(disc_bill.smart_meter_remote_disconnected);
    REQUIRE(bus_events.back().type == AdversaryEventType::UTILITY_DISCONNECT_ORDER);

    // 5. Persist all 4 records to isolated SQLite utility_billing_ledger
    const std::string db_path =
        "/tmp/col_s32_utility_" + std::to_string(static_cast<long long>(::getpid())) + ".db";
    TempPathGuard cleanup(db_path);

    L7SqliteLedger ledger;
    REQUIRE(ledger.Open(db_path));
    REQUIRE(ledger.RecordUtilityBill(ag_bill));
    REQUIRE(ledger.RecordUtilityBill(mp_bill));
    REQUIRE(ledger.RecordUtilityBill(kg_bill));
    REQUIRE(ledger.RecordUtilityBill(disc_bill));
    REQUIRE(ledger.CountTableRows("utility_billing_ledger") == 4LL);
    ledger.Close();
}

TEST_CASE("SS-EP7-003: NFPA 855, UPC & NEC 690 rulebooks + 30-day cure to STATE_STOP_WORK_ORDER",
          "[s32][l7][municipal][ss-ep7-003]") {
    using namespace collective::l7;

    AdversaryDesEngine des(AdversaryConfig::CreateDefault(ThreatLevel::LEVEL_2_HOSTILE, 1337ULL, 90U));
    MunicipalCodeComplianceEvaluator eval;

    // Gherkin: 30 kWh battery bank within 2 ft (610 mm < 914 mm) -> CITATION -> 30d -> STOP_WORK_ORDER
    MunicipalSiteComplianceInput nfpa_in{};
    nfpa_in.battery_capacity_kwh = 30;
    nfpa_in.battery_clearance_mm = 610;

    const MunicipalComplianceResult cited = eval.InspectSite(nfpa_in, 10U, &des);
    REQUIRE(cited.violation == MunicipalCodeViolationKind::NFPA_855_BATTERY_CLEARANCE);
    REQUIRE(cited.fsm_state == MunicipalFsmState::STATE_CITATION_ISSUED);
    REQUIRE(cited.cure_deadline_day == 40U);
    REQUIRE_FALSE(cited.l4_construction_work_tokens_locked);

    // Day 39 (29 days elapsed): still inside 30-day cure window
    const MunicipalComplianceResult day39 = eval.AdvanceComplianceDay(39U, nfpa_in, &des);
    REQUIRE(day39.fsm_state == MunicipalFsmState::STATE_CITATION_ISSUED);
    REQUIRE_FALSE(day39.l4_construction_work_tokens_locked);

    // Day 40 (30 days elapsed without appeal/cure): STATE_STOP_WORK_ORDER locks L4 WorkTokens
    const MunicipalComplianceResult day40 = eval.AdvanceComplianceDay(40U, nfpa_in, &des);
    REQUIRE(day40.fsm_state == MunicipalFsmState::STATE_STOP_WORK_ORDER);
    REQUIRE(day40.l4_construction_work_tokens_locked);

    // Also verify UPC unpermitted greywater & NEC Sec. 690 rapid shutdown rulebooks
    MunicipalSiteComplianceInput upc_in{};
    upc_in.gravity_greywater_installed = true;
    upc_in.has_upc_greywater_permit = false;
    REQUIRE(eval.InspectSite(upc_in, 50U).violation == MunicipalCodeViolationKind::UPC_GREYWATER_PERMIT);

    MunicipalSiteComplianceInput nec_in{};
    nec_in.nec_690_rapid_shutdown_present = false;
    REQUIRE(eval.InspectSite(nec_in, 60U).violation == MunicipalCodeViolationKind::NEC_690_RAPID_SHUTDOWN);

    // Physical cure resets FSM & unlocks WorkTokens
    nec_in.nec_690_rapid_shutdown_present = true;
    nec_in.violation_cured = true;
    const MunicipalComplianceResult cured = eval.AdvanceComplianceDay(65U, nec_in);
    REQUIRE(cured.fsm_state == MunicipalFsmState::STATE_IDLE);
    REQUIRE_FALSE(cured.l4_construction_work_tokens_locked);
}

TEST_CASE("SS-EP7-004: Stripe/Plaid JSON mock, rolling reserve, 3d hold & L3 ledger 100% insulation",
          "[s32][l7][banking][ss-ep7-004]") {
    using namespace collective::l7;
    using namespace oasis::daemons::storaged;

    // Set up live Layer 3 CRDT ledger balance before banking friction
    DeltaCrdtLedgerEngine l3_ledger(1'728'750'000'000ULL);
    StateDeltaOp op1{};
    op1.hlc_timestamp = HlcClock::MakeTimestamp(1'728'750'000'000ULL, 1U);
    op1.entity_id = 1U;
    op1.property_id = static_cast<uint16_t>(StateDeltaPropertyId::EXERGY_BALANCE_UJ);
    op1.op_type = static_cast<uint8_t>(CrdtOpType::COUNTER_ADD);
    op1.value_payload = PackSignedDeltaPayload(18'000'000'000'000LL);
    REQUIRE(l3_ledger.ApplyDelta(op1));
    const uint64_t l3_digest_before = l3_ledger.ComputeConvergenceDigest();
    const int64_t  l3_balance_before = l3_ledger.GetCounterTotal(op1.entity_id, op1.property_id);
    REQUIRE(l3_balance_before == 18'000'000'000'000LL);

    LegacyBankingGatewayMock gateway;
    AdversaryDesEngine des(AdversaryConfig::CreateDefault(ThreatLevel::LEVEL_2_HOSTILE, 1337ULL, 90U));

    // Verify 3.5% + $0.30 fee and 20% 180-day reserve on non-surge $1,000 sale (100,000 cents)
    const FiatChargeResult normal = gateway.ProcessDailySaleBatch(1ULL, 100'000LL, &des);
    REQUIRE(normal.approved);
    REQUIRE(normal.fee_cents == 3'530LL);
    REQUIRE(normal.rolling_reserve_held_cents == 20'000LL);
    REQUIRE(normal.net_settled_cents == 76'470LL);
    REQUIRE(normal.reserve_release_day == 181ULL);

    // Chargeback penalty ($15.00 + disputed amount)
    REQUIRE(gateway.ProcessChargebackDispute(5'000LL) == 6'500LL);

    // Gap day 2 resets any surge; Days 10, 11, 12 exceed $2,500/day -> algorithmic freeze on Day 12
    REQUIRE(gateway.ProcessDailySaleBatch(10ULL, 260'000LL, &des).approved);
    REQUIRE(gateway.ProcessDailySaleBatch(11ULL, 260'000LL, &des).approved);
    const std::string stripe_json = gateway.HandleStripeChargeRequestJson(12ULL, 260'000LL, &des);
    REQUIRE(gateway.IsAccountFrozen());
    REQUIRE(stripe_json.find("frozen_hold_100pct") != std::string::npos);
    REQUIRE(stripe_json.find("\"document_demand_days\":14") != std::string::npos);
    REQUIRE(stripe_json.find("\"l3_exergy_ledger_impact\":false") != std::string::npos);

    const std::string plaid_json = gateway.HandlePlaidBalanceResponseJson();
    REQUIRE(plaid_json.find("\"account_frozen\":true") != std::string::npos);

    // Verify Layer 3 CRDT exergy ledger is 100% insulated
    REQUIRE(l3_ledger.ComputeConvergenceDigest() == l3_digest_before);
    REQUIRE(l3_ledger.GetCounterTotal(op1.entity_id, op1.property_id) == l3_balance_before);
}

TEST_CASE("SS-EP7-005: Tripartite legal chassis (BMAA/Subchapter T SSA/UCEA) & Five Anti-Consolidation Firewalls",
          "[s32][l7][legal][sqlite][ss-ep7-005]") {
    using namespace collective::l7;

    AntiConsolidationFirewallConfig fw{};
    fw.severed_boards_of_directors = true;
    fw.separate_eins_and_bank_accounts = true;
    fw.cross_collateralization_banned = true;
    fw.written_arms_length_ssa_signed = true;
    fw.statutory_partnership_disclaimer_present = true;
    std::memcpy(fw.node_a_ein.data(), "91-1111111", 11);
    std::memcpy(fw.node_b_ein.data(), "91-2222222", 11);

    const AntiConsolidationAuditResult pass_audit =
        TripartiteLegalChassisEngine::ValidateFiveAntiConsolidationFirewalls(fw);
    REQUIRE(pass_audit.all_five_firewalls_passed);
    REQUIRE(pass_audit.alter_ego_piercing_defeated);
    REQUIRE(pass_audit.passed_firewall_mask == 0x1FU);

    // Same EIN violates firewall #2
    AntiConsolidationFirewallConfig same_ein = fw;
    same_ein.node_b_ein = same_ein.node_a_ein;
    REQUIRE_FALSE(TripartiteLegalChassisEngine::ValidateFiveAntiConsolidationFirewalls(same_ein).all_five_firewalls_passed);

    // Gherkin: 5 metric tons milled cedar timber shielded under Subchapter T SSA
    const LegalTransportManifest ssa = TripartiteLegalChassisEngine::GenerateSubchapterTSsaManifest(
        501ULL, "5t Milled Cedar Timber (Node A -> Node B)", 5'000'000'000LL, 42'000LL, fw);
    REQUIRE(ssa.net_taxable_margin_cents == 0LL);
    REQUIRE(ssa.brokerage_tax_liability_cents == 0LL);
    REQUIRE(ssa.exempt_from_commercial_carrier_license);
    REQUIRE(ssa.anti_consolidation_firewalls_valid);

    const LegalTransportManifest bmaa = TripartiteLegalChassisEngine::GenerateBmaaManifest(
        502ULL, "Shared Generator Bailment", 120'000'000LL, fw);
    REQUIRE(bmaa.ucc_art2_excluded);

    const LegalTransportManifest ucea = TripartiteLegalChassisEngine::GenerateUceaEasementManifest(
        503ULL, "Hydronic & Microgrid Utility Conduit", fw);
    REQUIRE(ucea.commercial_lease_excise_cents == 0LL);

    const std::string db_path =
        "/tmp/col_s32_legal_" + std::to_string(static_cast<long long>(::getpid())) + ".db";
    TempPathGuard cleanup(db_path);

    L7SqliteLedger ledger;
    REQUIRE(ledger.Open(db_path));
    REQUIRE(ledger.RecordAntiConsolidationAudit(ssa, fw.node_a_ein.data(), fw.node_b_ein.data(), pass_audit));
    REQUIRE(ledger.CountTableRows("anti_consolidation_audit") == 1LL);
    ledger.Close();
}

TEST_CASE("SS-EP7-006: Systemic legal blinding, IEEE 1547 sanitizer, Subpoena Immunity & <=100ms Omega shred",
          "[s32][l7][blinding][omega][ss-ep7-006]") {
    using namespace collective::l7;

    // 1. IEEE 1547 telemetry sanitizer strips internal circuits, battery logs & member DIDs
    UnsanitizedInternalGridFrame raw{};
    raw.timestamp_hlc_ms = 1732490000000ULL;
    raw.pcc_net_export_mw = 1'500'000LL;
    raw.pcc_voltage_mv = 240'000LL;
    raw.grid_freq_mhz = 60'000U;
    raw.naics_code = kNaicsAgriculturalGreenhouse;
    std::memcpy(raw.internal_steward_did.data(), "did:key:z6MkInternalSecretSteward", 34);
    std::memcpy(raw.internal_subcircuit_log.data(), "circuit=kitchen_stove_batt_cell_4", 34);

    const SanitizedIeee1547Report rep = SanitizeTelemetryForIeee1547(raw);
    REQUIRE(rep.ieee1547_compliant);
    REQUIRE(rep.internal_subcircuits_stripped);
    REQUIRE(rep.battery_cell_logs_stripped);
    REQUIRE(rep.member_dids_stripped);
    REQUIRE(std::string_view(rep.standard_pcc_summary.data()).find("did:key") == std::string_view::npos);

    // 2. Residual Export Ceiling: max(0, A_t - F_t - B_t - C_t - O_t - M_t)
    REQUIRE(ComputeResidualExportCeiling(1000LL, 200LL, 300LL, 100LL, 50LL, 50LL) == 300LL);
    REQUIRE(ComputeResidualExportCeiling(500LL, 200LL, 300LL, 100LL, 50LL, 50LL) == 0LL);

    // 3. Subpoena Immunity + Scenario Omega decoupling <= 100 ms DB shred & l6_l7.sock unlink
    const std::string db_path =
        "/tmp/col_s32_omega_" + std::to_string(static_cast<long long>(::getpid())) + ".db";
    const std::string sock_path =
        "/tmp/col_s32_l6_l7_" + std::to_string(static_cast<long long>(::getpid())) + ".sock";
    TempPathGuard cleanup_db(db_path);
    TempPathGuard cleanup_sock(sock_path);

    // Create dummy placeholder file representing l6_l7.sock path
    {
        FILE* f = std::fopen(sock_path.c_str(), "wb");
        REQUIRE(f != nullptr);
        std::fputs("OMEGA_SOCK_PLACEHOLDER", f);
        std::fclose(f);
    }

    L7SqliteLedger ledger;
    REQUIRE(ledger.Open(db_path));
    REQUIRE(ledger.RecordStatutoryFiling(kNaicsAgriculturalGreenhouse, "91-1111111", "FORM_990_COOP", 480'000LL));

    const SubpoenaImmunityAttestation att = ledger.VerifySubpoenaImmunityAcrossDb();
    REQUIRE(att.immunity_certified);
    REQUIRE_FALSE(att.contains_member_dids);
    REQUIRE_FALSE(att.contains_private_keys);
    REQUIRE_FALSE(att.contains_voting_weights);
    REQUIRE_FALSE(att.contains_internal_exergy_ledgers);

    // Sustained 1.25 viability < 30 days does not trigger
    REQUIRE_FALSE(EvaluateScenarioOmegaDecoupling(12'500U, 29U, true).trigger_disconnect);

    const auto t0 = std::chrono::steady_clock::now();
    const ScenarioOmegaDecouplingState omega =
        ledger.ExecuteScenarioOmegaTerminalDecouple(12'500U, 30U, true, sock_path);
    const auto elapsed_us = std::chrono::duration_cast<std::chrono::microseconds>(
        std::chrono::steady_clock::now() - t0).count();

    REQUIRE(omega.trigger_disconnect);
    REQUIRE(omega.ats_contactor_tripped);
    REQUIRE(omega.l6_l7_sock_unlinked);
    REQUIRE(omega.adversary_db_shredded);
    REQUIRE(elapsed_us <= 100'000LL); // <= 100 ms SLA
    struct stat st{};
    REQUIRE(::stat(db_path.c_str(), &st) != 0);
    REQUIRE(::stat(sock_path.c_str(), &st) != 0);
}

TEST_CASE("SS-EP7-007: 5-hop inward AF_UNIX migration pipeline & strict non-adjacent rejection",
          "[s32][l7][uds][migration][ss-ep7-007]") {
    using namespace oasis::stack::ipc;
    using namespace collective::l7;

    const auto diag = LegacyDistressIndex::Evaluate(ThreatLevel::LEVEL_2_HOSTILE, 1337ULL, 42ULL, 8200, -1, -1);
    const oasis::uhai::MigrationWaveArrivalEvent wave =
        BuildMigrationWaveEvent(77U, 1337ULL, 42ULL, diag, ThreatLevel::LEVEL_2_HOSTILE);

    // Reject skipped non-adjacent paths and hops cleanly
    std::string skipped_frame;
    REQUIRE_FALSE(EncodeMigrationWaveUdsFrame(7U, 4U, wave, skipped_frame));
    REQUIRE_FALSE(EncodeMigrationWaveUdsFrame(4U, 7U, wave, skipped_frame));
    REQUIRE_FALSE(IsAllowedAdjacentSocketPath("/tmp/l4_l7.sock"));
    oasis::uhai::MigrationWaveArrivalEvent tmp{};
    REQUIRE_FALSE(UdsInwardMigrationWavePipeline::RelaySingleHopOverNamedSocket(
        7U, 4U, "/tmp/l4_l7.sock", wave, tmp));

    // Reject skipped socket inside 5-hop pipeline array
    const std::array<std::string_view, 5> bad_route = {
        "l4_l7.sock", "l5_l6.sock", "l4_l5.sock", "l3_l4.sock", "l2_l3.sock"
    };
    const MigrationPipelineRelayReport bad_rep =
        UdsInwardMigrationWavePipeline::ExecuteFiveHopInwardRelay(wave, nullptr, &bad_route);
    REQUIRE(bad_rep.rejected_non_adjacent);
    REQUIRE_FALSE(bad_rep.all_hops_ok);

    // Valid 5-hop canonical inward relay (L7->L6->L5[R6]->L4->L3->L2->UHAI)
    const std::string shm_name =
        "/uhai_mig_s32_" + std::to_string(static_cast<long long>(::getpid()));
    oasis::uhai::UhaiMigrationWaveChannel u_chan(
        oasis::uhai::UhaiMigrationWaveChannel::ChannelMode::Producer, shm_name);

    oasis::uhai::MigrationWaveArrivalEvent terminal{};
    const MigrationPipelineRelayReport ok_rep =
        UdsInwardMigrationWavePipeline::ExecuteFiveHopInwardRelay(
            wave, u_chan.IsValid() ? &u_chan : nullptr, nullptr, &terminal);
    REQUIRE(ok_rep.all_hops_ok);
    REQUIRE(ok_rep.hops_traversed == 5ULL);
    REQUIRE(ok_rep.ring_assigned == 6U);
    REQUIRE_FALSE(ok_rep.rejected_non_adjacent);
    REQUIRE(terminal.wave_id == wave.wave_id);
    REQUIRE(terminal.legacy_distress_bp == wave.legacy_distress_bp);
    REQUIRE(terminal.initial_trust_ring == 6U);

    // Host-aware named AF_UNIX socket hop check (skips silently under OS sandbox EPERM)
    const std::string uds_dir =
        "/tmp/col_s32_uds_" + std::to_string(static_cast<long long>(::getpid()));
    std::error_code ec;
    std::filesystem::create_directories(uds_dir, ec);
    const std::string named_sock = uds_dir + "/l6_l7.sock";
    oasis::uhai::MigrationWaveArrivalEvent named_out{};
    if (UdsInwardMigrationWavePipeline::RelaySingleHopOverNamedSocket(
            7U, 6U, named_sock, wave, named_out)) {
        REQUIRE(named_out.wave_id == wave.wave_id);
        REQUIRE(named_out.legacy_distress_bp == wave.legacy_distress_bp);
    }
    std::filesystem::remove_all(uds_dir, ec);
}
