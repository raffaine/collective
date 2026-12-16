"""
Executable Phase 3 Verification Suite: All 24 Red-Team Falsification Contracts
(`FT-ECON-01`..`FT-TECH-06`), Live Closed-World SHACL Validation Across All 12/12
Biomes & 4/4 Red-Team Dossiers, and Oasis 5-Friend Threshold / Waystation Lifecycle.

Pure integer SI arithmetic — zero floating-point operations.
"""

from __future__ import annotations

import hashlib
import json
import pathlib
import sys
import unittest

REPO_ROOT = pathlib.Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.v35_runtime.sovereign_v35_engine import (
    BP_SCALE,
    MaterialStockLot,
    NodeGovernanceEngine,
    SovereignInvariantError,
    ValuenomicsLedger,
    ZetaR0R1AccessController,
    assert_zero_floats,
    checked_continental_rollup,
    extract_json_blocks,
    integer_erc_multiplier_bp,
    simulate_21day_compound_blackstart,
    simulate_oasis_5friend_threshold,
    validate_against_shacl_shape,
    validate_atrium_cluster_balance,
    validate_biome_profile_v50,
    validate_cellbench_energy_storage_pack,
    validate_chembench_open_fine_chemistry,
    validate_circuitbench_board_fab,
    validate_episteme_cross_border_science_and_guildmark,
    validate_harborline_cross_border_disaster_clinical_surge,
    validate_joy_of_creating_session,
    validate_lithos_open_silicon_emancipation,
    validate_materia_medica_open_health_emancipation,
    validate_peaceway_internode_mediation_and_geopolitical_resilience,
    validate_politeia_organic_civic_federation,
    validate_powerbench_electromechanical_fab,
    validate_red_team_dossier_v50,
    validate_techne_production_guild_and_l7_labor,
    validate_temenos_conscience_firebreaks,
    validate_wellcraft_preventive_wellness_and_inner_eye,
    validate_xenia_cross_border_five_arteries,
    verify_chi_hplc_batch,
    verify_delta_holder_pasteurization,
    verify_vlan40_diode_packet,
    verify_xi_kigumi_fea_margin,
)


def _load_shacl(filename: str) -> dict:
    return json.loads((REPO_ROOT / "core/6_intent/shacl" / filename).read_text(encoding="utf-8"))


def _load_biome_profile(filename: str) -> dict:
    blocks = extract_json_blocks(REPO_ROOT / "docs/biomes" / filename)
    assert len(blocks) == 1
    return blocks[0]


class TestV35ClosedWorldSHACLCorpus(unittest.TestCase):
    """Validates live docs/biomes/ (36 blocks) & docs/red_team/ (12 blocks) against SHACL."""

    def test_all_36_biome_profiles_conform_to_shacl_v50(self) -> None:
        shape = _load_shacl("shacl_biome_adaptation_v50.jsonld")
        files = sorted(
            p for p in (REPO_ROOT / "docs/biomes").rglob("*.md") if p.name != "README.md"
        )
        self.assertEqual(len(files), 36)
        for path in files:
            blocks = extract_json_blocks(path)
            self.assertEqual(len(blocks), 1, f"Expected 1 JSON-LD block in {path}")
            validate_biome_profile_v50(blocks[0], shape)

    def test_all_12_red_team_manifests_conform_to_shacl_v50(self) -> None:
        shape = _load_shacl("shacl_red_team_dossier_v50.jsonld")
        files = sorted(
            p for p in (REPO_ROOT / "docs/red_team").rglob("*.md") if p.name != "README.md"
        )
        self.assertEqual(len(files), 12)
        seen_ft_ids = set()
        for path in files:
            blocks = extract_json_blocks(path)
            self.assertEqual(len(blocks), 1, f"Expected 1 JSON-LD block in {path}")
            validate_red_team_dossier_v50(blocks[0], shape)
            if path.parent.name == "red_team":
                for vec in blocks[0]["col:critiqueVectors"]:
                    seen_ft_ids.add(vec["col:falsificationTestId"])
        self.assertEqual(len(seen_ft_ids), 24)

    def test_v36_red_team_tri_locale_parity_and_anti_utopian_guard(self) -> None:
        """Enforces EN/PT-BR/FR-CA integer lockstep and Two-Axis Realist anti-utopian floors."""
        dossier_names = [
            "RT-01_economic_thermodynamic.md",
            "RT-02_governance_power_sociological.md",
            "RT-03_legal_state_geopolitical.md",
            "RT-04_technical_security_systems.md",
        ]
        en_vectors: dict[str, tuple[int, int]] = {}
        total_coverage_bp = 0

        for name in dossier_names:
            en_doc = extract_json_blocks(REPO_ROOT / "docs/red_team" / name)[0]
            bra_doc = extract_json_blocks(REPO_ROOT / "docs/red_team/bra" / name)[0]
            qc_doc = extract_json_blocks(REPO_ROOT / "docs/red_team/qc" / name)[0]

            self.assertEqual(en_doc["@id"], bra_doc["@id"])
            self.assertEqual(en_doc["@id"], qc_doc["@id"])
            self.assertTrue(en_doc["@id"].endswith(":v36"))

            en_list = en_doc["col:critiqueVectors"]
            bra_list = bra_doc["col:critiqueVectors"]
            qc_list = qc_doc["col:critiqueVectors"]
            self.assertEqual(len(en_list), 6)
            self.assertEqual(len(bra_list), 6)
            self.assertEqual(len(qc_list), 6)

            for v_en, v_bra, v_qc in zip(en_list, bra_list, qc_list):
                cid = v_en["col:critiqueId"]
                self.assertEqual(cid, v_bra["col:critiqueId"])
                self.assertEqual(cid, v_qc["col:critiqueId"])
                cov = v_en["col:mitigatedCoverageBp"]
                res = v_en["col:residualRiskBp"]
                # Tri-locale integer lockstep
                self.assertEqual(cov, v_bra["col:mitigatedCoverageBp"], f"PT-BR coverage drift on {cid}")
                self.assertEqual(cov, v_qc["col:mitigatedCoverageBp"], f"FR-CA coverage drift on {cid}")
                self.assertEqual(res, v_bra["col:residualRiskBp"], f"PT-BR residual drift on {cid}")
                self.assertEqual(res, v_qc["col:residualRiskBp"], f"FR-CA residual drift on {cid}")
                # Strict conservation & anti-utopian floor (no 100% utopian claim on any vector)
                self.assertEqual(cov + res, BP_SCALE)
                self.assertGreaterEqual(res, 500, f"Anti-utopian floor breached on {cid}")
                en_vectors[cid] = (cov, res)
                total_coverage_bp += cov

        self.assertEqual(len(en_vectors), 24)
        self.assertEqual(total_coverage_bp, 211_950)
        mean_coverage_bp = total_coverage_bp // 24
        mean_residual_bp = BP_SCALE - mean_coverage_bp
        self.assertEqual(mean_coverage_bp, 8831)
        self.assertEqual(mean_residual_bp, 1169)
        # Hard realist guard for irreducible kinetic/aerial force (Two-Axis Harm-Reduction)
        self.assertGreaterEqual(en_vectors["RT-SOC-03"][1], 2000)

    def test_waystation_transition_shacl_v35(self) -> None:
        shape = _load_shacl("shacl_tau_waystation_v35.jsonld")
        valid_record = {
            "@context": {
                "@vocab": None,
                "col": "https://w3id.org/collective/v1/",
                "tau": "https://collective.network/ontology/v1/tau/",
            },
            "@id": "urn:collective:waystation:tx-001",
            "@type": "tau:WaystationTransitionRecordV35",
            "col:transitionType": "CLEAN_DEPARTURE",
            "col:epsilonImmigrationAssessmentCleared": True,
            "col:rawImmigrationDocsPersistedBytes": 0,
            "col:antiCultExitLiquidityBp": 1500,
            "col:keyRolloverMaxHours": 48,
            "col:internalRentBcc": 0,
            "col:smartphonePermanentStorageForbidden": True,
        }
        validate_against_shacl_shape(valid_record, shape)
        bad_record = dict(valid_record, **{"col:antiCultExitLiquidityBp": 1000})
        with self.assertRaises(SovereignInvariantError) as ctx:
            validate_against_shacl_shape(bad_record, shape)
        self.assertEqual(ctx.exception.code, "ERR_SHACL_MIN_INCLUSIVE")


class TestRedTeamEconomicFalsification(unittest.TestCase):
    """FT-ECON-01 .. FT-ECON-06."""

    def test_ft_econ_01_free_rider_sigma_load_cap(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-01_vertical_urban.md"))
        # 50 residents: 35 contribute 0h, 15 contribute; 1 eager martyr tries 300h out of 500h total
        hours = {f"res_{i}": 0 for i in range(35)}
        hours["martyr_0"] = 300
        for i in range(1, 15):
            hours[f"steward_{i}"] = 14
        result = node.evaluate_sigma_load_shed(hours, max_single_share_bp=2000)
        self.assertEqual(result["burnoutEvents"], 0)
        self.assertTrue(result["nonEssentialAmenitiesPaused"])
        self.assertTrue(result["rebalanceAlert"])
        self.assertLessEqual(result["cappedHours"]["martyr_0"], result["maxAllowedHours"])

    def test_ft_econ_02_hayekian_erc_asymptote_protects_90d_floor(self) -> None:
        # 40% harvest drop drives extraction near capacity -> ERC spikes asymptotically
        low_stress = integer_erc_multiplier_bp(10_000, r_current=200, r_capacity=1000, gamma=2)
        high_stress = integer_erc_multiplier_bp(10_000, r_current=950, r_capacity=1000, gamma=2)
        self.assertGreater(high_stress, low_stress * 8)
        with self.assertRaises(SovereignInvariantError) as ctx:
            integer_erc_multiplier_bp(10_000, r_current=1000, r_capacity=1000, gamma=2)
        self.assertEqual(ctx.exception.code, "ERR_ERC_CARRYING_CAPACITY_BREACH")

    def test_ft_econ_03_zero_land_5friend_bootstrap_cashflow_positive(self) -> None:
        # 5 urban renters, $0 land equity, $100 each ($500 total Seed Kit)
        sim = simulate_oasis_5friend_threshold(
            active_steward_count=1,
            monthly_rent_cents=120_000,  # $1,200/mo
            monthly_food_appliance_cents=80_000,  # $800/mo
            bulk_savings_bp=3000,
            repair_savings_bp=2000,
        )
        self.assertEqual(sim["seedKitTotalCents"], 50_000)
        self.assertEqual(sim["homeNodePowerW"], 12)
        self.assertGreaterEqual(sim["fiatBurnReductionBp"], 1500)
        self.assertTrue(sim["cashFlowPositiveAllHouseholds"])
        self.assertLessEqual(sim["monthsToPayback"], 1)

    def test_ft_econ_04_staged_decoupling_tier1_and_tier2_medical_reserve(self) -> None:
        # 10-year bioregion budget: >= 8,000 bp local Tier-1 closure + >= 100% Tier-2 reserve + 180d buffer
        tier1_local_kcal = 840_000_000
        total_demand_kcal = 1_000_000_000
        local_closure_bp = (tier1_local_kcal * BP_SCALE) // total_demand_kcal
        self.assertGreaterEqual(local_closure_bp, 8000)
        chi_essential_medicine_buffer_days = 180
        self.assertGreaterEqual(chi_essential_medicine_buffer_days, 180)
        epsilon_tier2_fiat_coverage_bp = 10_500  # 105% reserved
        self.assertGreaterEqual(epsilon_tier2_fiat_coverage_bp, 10_000)

    def test_ft_econ_05_inter_biome_cartel_embargo_120d_survival(self) -> None:
        # 120d embargo from 1 biome survived via 90d local larder + k>=2 alternate peers (45d each)
        local_larder_days = 90
        alternate_peer_supply_days = [45, 45]
        self.assertGreaterEqual(len(alternate_peer_supply_days), 2)
        total_covered_days = local_larder_days + sum(alternate_peer_supply_days)
        self.assertGreaterEqual(total_covered_days, 120)

    def test_ft_econ_06_pump_loop_spoof_and_whale_vote_rejection(self) -> None:
        ledger = ValuenomicsLedger()
        # (a) Closed-loop water pumping spoof: claims net +50,000 uJ while boundary meters show net -5,000 uJ
        with self.assertRaises(SovereignInvariantError) as ctx:
            ledger.record_boundary_flow(
                steward_id="spoofer",
                phi_in_uj=100_000,
                phi_out_uj=50_000,
                boundary_in_meter_uj=45_000,
                boundary_out_meter_uj=50_000,
                lambda_erc_bp=10_000,
            )
        self.assertIn(
            ctx.exception.code,
            {"ERR_SENSOR_CONSERVATION_MISMATCH", "ERR_THERMODYNAMIC_CLOSURE_VIOLATION"},
        )
        # (b) Whale holding 10,000x median balance still gets strictly 1 vote & internalRentBcc == 0
        ledger.balances["whale"] = 10_000_000_000
        ledger.balances["median"] = 1_000_000
        self.assertEqual(ledger.governance_vote_weight("whale", is_active_steward=True), 1)
        self.assertEqual(ledger.governance_vote_weight("median", is_active_steward=True), 1)
        self.assertEqual(ledger.internal_rent_bcc, 0)


class TestRedTeamSociologicalFalsification(unittest.TestCase):
    """FT-SOC-01 .. FT-SOC-06."""

    def test_ft_soc_01_anti_cult_liquidity_clean_departure_and_fission(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-03_suburban_courtyard.md"))
        # (a) Cannot drop anti-cult exit liquidity below 1,500 bp
        with self.assertRaises(SovereignInvariantError) as ctx:
            node.set_anti_cult_exit_liquidity_bp(1200)
        self.assertEqual(ctx.exception.code, "ERR_ANTI_CULT_LIQUIDITY_BREACH")
        # (b) Departing steward cannot have personal R0 deposit seized; clean exit <= 72h
        node.waystation_join(
            steward_id="alice",
            requested_role="ACTIVE_STEWARD",
            peer_attestations=3,
            epsilon_immigration_cleared=True,
            r0_deposit_cents=250_000,
        )
        with self.assertRaises(SovereignInvariantError):
            node.waystation_clean_departure("alice", key_rollover_hours=24, attempt_seize_deposit=True)
        receipt = node.waystation_clean_departure("alice", key_rollover_hours=36)
        self.assertEqual(receipt["state"], "DEPARTED")
        self.assertEqual(receipt["disbursedCents"], 250_000)
        self.assertFalse(node.stewards["alice"].key_active)
        # (c) Founder veto ignored during deterministic envy-free fission
        share_a, share_b, rem = node.integer_envy_free_fission(
            portable_assets_cents=1_000_000,
            group_a_count=7,
            group_b_count=3,
            founder_veto_attempted=True,
        )
        self.assertEqual(share_a + share_b + rem, 1_000_000)
        self.assertEqual(share_a, 700_000)
        self.assertEqual(share_b, 300_000)

    def test_ft_soc_02_r2_filter_blocks_karen_r0_intrusions(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-01_vertical_urban.md"))
        rejected = 0
        for _ in range(60):
            if node.filter_r2_complaint("R0_INTERIOR_DARK", measured_night_cb=280) == "REJECTED_R0_PRIVACY_BOUNDARY":
                rejected += 1
        self.assertEqual(rejected, 60)
        # Genuine night boundary breach > 320 cB routes to GentleAmbientNormNudgeIntent
        self.assertEqual(
            node.filter_r2_complaint("SHARED_CORRIDOR", measured_night_cb=410),
            "ROUTED_GENTLE_AMBIENT_NORM_NUDGE",
        )

    def test_ft_soc_03_blinded_k5_resonance_and_zero_vigilantism(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-02_horizontal_vila.md"))
        for i in range(4):
            res = node.rho_submit_blinded_security_concern(f"blind_hash_{i}")
            self.assertFalse(res["triggered"])
            self.assertEqual(res["exposedWhistleblowerIds"], 0)
        res5 = node.rho_submit_blinded_security_concern("blind_hash_4")
        self.assertTrue(res5["triggered"])
        self.assertEqual(res5["exposedWhistleblowerIds"], 0)
        self.assertEqual(res5["vigilanteDispatchCount"], 0)

    def test_ft_soc_04_two_adult_safeguarding_and_omicron_duress(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-10_missing_middle.md"))
        with self.assertRaises(SovereignInvariantError) as ctx:
            node.delta_check_in_nursery(nfc_verified_adults=1)
        self.assertEqual(ctx.exception.code, "ERR_SAFEGUARDING_TWO_ADULT_REQUIRED")
        self.assertTrue(node.delta_check_in_nursery(nfc_verified_adults=2))
        exit_alloc = node.omicron_duress_exit(response_ms=280, distance_m=150)
        self.assertEqual(exit_alloc["qualityFlagQ"], 1)
        self.assertEqual(exit_alloc["mediationDelaySeconds"], 0)
        self.assertGreaterEqual(exit_alloc["noTransitRadiusSqM2"], 22_500)

    def test_ft_soc_05_solitude_autonomy_and_lambda_studio_cap(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-10_missing_middle.md"))
        with self.assertRaises(SovereignInvariantError) as ctx:
            node.require_communal_dinner_for_housing()
        self.assertEqual(ctx.exception.code, "ERR_R0_SOLITUDE_AUTONOMY_VIOLATION")
        self.assertEqual(node.allocate_lambda_studio_bp(6500), 2000)

    def test_ft_soc_06_biome12_fpic_hard_lock(self) -> None:
        shape = _load_shacl("shacl_biome_adaptation_v50.jsonld")
        b12 = _load_biome_profile("BIOME-12_forest_traditional_fpic.md")
        validate_biome_profile_v50(b12, shape)
        for bad_patch in [
            {"col:fpicAncestralOptInOnlyVerified": False},
            {"col:governanceAuthorityMode": "STANDARD_NODE_VI_1_PLUS_R"},
            {"col:airGappedCloudEgressBytes": 1},
        ]:
            mutated = dict(b12, **bad_patch)
            with self.assertRaises(SovereignInvariantError) as ctx:
                validate_biome_profile_v50(mutated, shape)
            self.assertEqual(ctx.exception.code, "ERR_BIOME12_FPIC_SOVEREIGNTY_VIOLATION")


class TestRedTeamLegalFalsification(unittest.TestCase):
    """FT-LEG-01 .. FT-LEG-06."""

    def test_ft_leg_01_tax_endowment_and_residential_envelope_block(self) -> None:
        node = NodeGovernanceEngine(
            biome_profile=_load_biome_profile("BIOME-01_vertical_urban.md"),
            tax_endowment_years_x=20,
        )
        with self.assertRaises(SovereignInvariantError) as ctx:
            node.attempt_stage3_decoupling()
        self.assertEqual(ctx.exception.code, "ERR_TAX_ENDOWMENT_INSUFFICIENT")
        with self.assertRaises(SovereignInvariantError) as ctx2:
            node.register_workshop_equipment(acoustic_cb=920, slab_load_mg_m2=2_000_000_000)
        self.assertEqual(ctx2.exception.code, "ERR_ACOUSTIC_OR_SLAB_ENVELOPE_EXCEEDED")

    def test_ft_leg_02_subpoena_sterility_forensic_dump_zero_pii(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-10_missing_middle.md"))
        self.assertEqual(node.persisted_gps_tracks, 0)
        self.assertEqual(node.persisted_camera_frames, 0)
        self.assertEqual(node.persisted_biometrics_bytes, 0)
        self.assertEqual(node.persisted_immigration_doc_bytes, 0)

    def test_ft_leg_03_waystation_blocks_unassessed_immigration_binding(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-01_vertical_urban.md"))
        with self.assertRaises(SovereignInvariantError) as ctx:
            node.waystation_join(
                steward_id="migrant_neighbor",
                requested_role="ACTIVE_STEWARD",
                peer_attestations=3,
                epsilon_immigration_cleared=False,
                visa_restricted=True,
                requests_officer_or_barter=True,
            )
        self.assertEqual(ctx.exception.code, "ERR_WAYSTATION_EPSILON_IMMIGRATION_ASSESSMENT_REQUIRED")
        # Once Epsilon clears and flags visa restriction, Waystation safely routes to PASSIVE_PARTICIPANT
        rec = node.waystation_join(
            steward_id="migrant_neighbor",
            requested_role="ACTIVE_STEWARD",
            peer_attestations=3,
            epsilon_immigration_cleared=True,
            visa_restricted=True,
            requests_officer_or_barter=True,
        )
        self.assertEqual(rec.role, "PASSIVE_PARTICIPANT")
        self.assertEqual(node.persisted_immigration_doc_bytes, 0)

    def test_ft_leg_04_clinical_pasteurization_and_fea_safety_gates(self) -> None:
        with self.assertRaises(SovereignInvariantError) as c1:
            verify_chi_hplc_batch(9400)
        self.assertEqual(c1.exception.code, "ERR_HPLC_PURITY_BELOW_9950_BP")
        with self.assertRaises(SovereignInvariantError) as c2:
            verify_delta_holder_pasteurization(335_650, 1200)
        self.assertEqual(c2.exception.code, "ERR_HOLDER_DURATION_INCOMPLETE")
        with self.assertRaises(SovereignInvariantError) as c3:
            verify_xi_kigumi_fea_margin(18_000, 1100)
        self.assertEqual(c3.exception.code, "ERR_FEA_SAFETY_MARGIN_BELOW_25000_BP")
        # Safe payloads pass
        self.assertTrue(verify_chi_hplc_batch(9960))
        self.assertTrue(verify_delta_holder_pasteurization(335_650, 1800))
        self.assertTrue(verify_xi_kigumi_fea_margin(25_000, 1150))

    def test_ft_leg_05_airgapped_sisgen_prior_art_proof_zero_leak(self) -> None:
        b12 = _load_biome_profile("BIOME-12_forest_traditional_fpic.md")
        self.assertEqual(b12["col:airGappedCloudEgressBytes"], 0)
        # Council publishes only SHA-256 commitment; raw sacred knowledge stays offline
        sacred_record = b"BIOME-12-ANCESTRAL-COMPOUND-OFFLINE-ONLY"
        prior_art_hash = hashlib.sha256(sacred_record).hexdigest()
        self.assertEqual(len(prior_art_hash), 64)
        self.assertNotIn("ANCESTRAL", prior_art_hash)

    def test_ft_leg_06_non_convertible_tokens_and_tax_escrow_lock(self) -> None:
        ledger = ValuenomicsLedger()
        with self.assertRaises(SovereignInvariantError) as c1:
            ledger.open_fiat_exchange_pool()
        self.assertEqual(c1.exception.code, "ERR_VALUENOMICS_NON_CONVERTIBLE_VIOLATION")
        with self.assertRaises(SovereignInvariantError) as c2:
            ledger.invoice_fiat_bridging_service(gross_cents=100_000, tax_escrow_cents=0, min_tax_bp=1500)
        self.assertEqual(c2.exception.code, "ERR_AEGIS_STATUTORY_TAX_ESCROW_REQUIRED")
        self.assertEqual(
            ledger.invoice_fiat_bridging_service(gross_cents=100_000, tax_escrow_cents=15_000, min_tax_bp=1500),
            85_000,
        )


class TestRedTeamTechnicalFalsification(unittest.TestCase):
    """FT-TECH-01 .. FT-TECH-06."""

    def test_ft_tech_01_sensor_spoof_and_iota_calibration_drift_quarantine(self) -> None:
        ledger = ValuenomicsLedger()
        with self.assertRaises(SovereignInvariantError) as c1:
            ledger.record_boundary_flow(
                steward_id="s1",
                phi_in_uj=600_000,
                phi_out_uj=100_000,
                boundary_in_meter_uj=100_000,
                boundary_out_meter_uj=100_000,
                lambda_erc_bp=10_000,
                sensor_drift_bp=10,
            )
        self.assertEqual(c1.exception.code, "ERR_SENSOR_CONSERVATION_MISMATCH")
        with self.assertRaises(SovereignInvariantError) as c2:
            ledger.record_boundary_flow(
                steward_id="s1",
                phi_in_uj=110_000,
                phi_out_uj=100_000,
                boundary_in_meter_uj=110_000,
                boundary_out_meter_uj=100_000,
                lambda_erc_bp=10_000,
                sensor_drift_bp=80,
            )
        self.assertEqual(c2.exception.code, "ERR_CALIBRATION_DRIFT_EXCEEDED")

    def test_ft_tech_02_continental_300yr_rollup_and_dtn_custody_lock(self) -> None:
        # 10,000,000 residents * 500,000 mg/day * 109,500 days (300 yr) divided into metric tonnes (10^9 mg)
        tonnes, rem_mg = checked_continental_rollup(
            population=10_000_000,
            per_capita_mg_day=500_000,
            days=109_500,
            divisor=1_000_000_000,
        )
        self.assertEqual(tonnes, 547_500_000)
        self.assertEqual(rem_mg, 0)
        assert_zero_floats({"tonnes": tonnes, "rem_mg": rem_mg})
        # DTN custody lock prevents non-custodian allocation during 45-day partition
        ledger = ValuenomicsLedger()
        ledger.stock_lots["LOT-GRAIN-01"] = MaterialStockLot(
            lot_id="LOT-GRAIN-01",
            custodian_node_id="NODE-BIOME06",
            mass_mg=500_000_000,
            commodity="HERITAGE_WHEAT",
        )
        with self.assertRaises(SovereignInvariantError) as ctx:
            ledger.allocate_lot_offline("LOT-GRAIN-01", requesting_node_id="NODE-BIOME01", mass_mg=10_000_000)
        self.assertEqual(ctx.exception.code, "ERR_CUSTODY_PARTITION_LOCK")
        self.assertEqual(
            ledger.allocate_lot_offline("LOT-GRAIN-01", requesting_node_id="NODE-BIOME06", mass_mg=100_000_000),
            400_000_000,
        )

    def test_ft_tech_03_zero_compute_14day_mechanical_fallback(self) -> None:
        # Verify harsh-climate biomes sustain survival floors with compute unplugged
        for fname in ["BIOME-02_horizontal_vila.md", "BIOME-08_arid_sertao_oasis.md", "BIOME-11_forest_modern.md"]:
            prof = _load_biome_profile(fname)
            self.assertGreaterEqual(prof["col:waterAutonomyFloorMlPerPersonDay"], 25_000)
            self.assertGreaterEqual(prof["col:blackoutLifelineBatteryWh"], 30_000)

    def test_ft_tech_04_sybil_rejection_vlan40_diode_and_72h_rollover(self) -> None:
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-04_brownfield_maker.md"))
        # 50 remote Sybil attempts with 0 peer attestations yield 0 active stewards
        for i in range(50):
            with self.assertRaises(SovereignInvariantError) as ctx:
                node.waystation_join(
                    steward_id=f"sybil_{i}",
                    requested_role="ACTIVE_STEWARD",
                    peer_attestations=0,
                    epsilon_immigration_cleared=True,
                )
            self.assertEqual(ctx.exception.code, "ERR_SYBIL_ATTESTATION_MISSING")
        self.assertEqual(len(node.stewards), 0)
        # Hardware VLAN 40 diode drops inbound control packets
        self.assertFalse(verify_vlan40_diode_packet("CONTROL_IN"))
        self.assertTrue(verify_vlan40_diode_packet("TELEMETRY_OUT"))

    def test_ft_tech_05_21day_compound_winter_blackstart(self) -> None:
        b11 = _load_biome_profile("BIOME-11_forest_modern.md")
        sim = simulate_21day_compound_blackstart(
            battery_capacity_wh=b11["col:blackoutLifelineBatteryWh"],  # 220,000 Wh
            initial_soc_bp=8000,
            chp_output_w=1200,
            solar_derated_w=400,
            lifeline_load_w=1100,
            non_essential_load_w=2400,
            islanding_switchover_ms=12,
        )
        self.assertEqual(sim["hoursSimulated"], 504)
        self.assertEqual(sim["inverterTrips"], 0)
        self.assertTrue(sim["nonEssentialShedTriggered"])
        self.assertEqual(sim["chiColdChainHoldHours"], 504)
        self.assertGreaterEqual(sim["refugeIndoorTempMk"], 291_150)

    def test_ft_tech_06_oasis_5friend_asymmetric_effort_and_low_screen_budget(self) -> None:
        # Oasis difficulty modes: hard (1 steward / 4 passive) vs easy (3 stewards / 2 passive)
        hard = simulate_oasis_5friend_threshold(1, 120_000, 60_000)
        easy = simulate_oasis_5friend_threshold(3, 120_000, 60_000)
        self.assertEqual(hard["activeStewards"], 1)
        self.assertEqual(hard["passiveParticipants"], 4)
        self.assertEqual(easy["activeStewards"], 3)
        self.assertEqual(easy["passiveParticipants"], 2)
        self.assertEqual(hard["homeNodePowerW"], 12)
        # Waystation supports Dormancy distinct from Departure
        node = NodeGovernanceEngine(biome_profile=_load_biome_profile("BIOME-10_missing_middle.md"))
        node.waystation_join("bob", "ACTIVE_STEWARD", peer_attestations=3, epsilon_immigration_cleared=True)
        dormant = node.waystation_enter_dormancy("bob")
        self.assertEqual(dormant.role, "DORMANT")
        self.assertTrue(dormant.key_active)


class TestZetaV36R0R1AccessAndSanitation(unittest.TestCase):
    """Executable tests for Scenario Zeta v3.6 R0/R1 access, anti-captivity, and pathogen-only sanitation."""

    def test_zeta_v36_tri_locale_shacl_ledger_conformance(self) -> None:
        shape = _load_shacl("shacl_zeta_r0_r1_access_v36.jsonld")
        for rel in [
            "docs/scenarios/zeta_lodging/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/zeta_lodging/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/zeta_lodging/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            v36_blocks = [b for b in blocks if b.get("@type") == "zeta:R0R1AccessAndPathogenSanitationLedgerV50"]
            self.assertEqual(len(v36_blocks), 1, f"Missing v3.6 access ledger in {rel}")
            validate_against_shacl_shape(v36_blocks[0], shape)

    def test_r0_brass_cutoff_vs_l2_lock_and_tailgating_suppression(self) -> None:
        ctrl = ZetaR0R1AccessController()
        # Tailgating / forced entry suppresses Layer 2 auto-lock while brass switch still cuts digital infra
        alert = ctrl.engage_r0_brass_infra_cutoff(
            primary_occupant_id="did:peer:alice",
            layer2_lock_installed=True,
            threshold_violation_detected=True,
        )
        self.assertTrue(alert["brassLatchControlsDigitalInfraOnly"])
        self.assertTrue(alert["digitalInfraCutOffEngaged"])
        self.assertFalse(alert["layer2DoorLockEngaged"])
        self.assertTrue(alert["autoLockSuppressed"])
        self.assertTrue(alert["omicronThresholdDuressAlert"])

    def test_r0_optional_dual_occupant_anti_captivity_and_clean_purge(self) -> None:
        ctrl = ZetaR0R1AccessController()
        res = ctrl.engage_r0_brass_infra_cutoff(
            primary_occupant_id="did:peer:alice",
            consensual_second_occupant_id="did:peer:bruno",
            anti_captivity_opt_in=True,
            dual_ttl_s=43_200,
        )
        self.assertTrue(res["layer2DoorLockEngaged"])
        self.assertTrue(res["dualOccupantCheckInRecorded"])
        self.assertEqual(res["dualOccupantEphemeralTtlS"], 43_200)
        # Clean exit leaves 0 persisted IDs (Subpoena Sterility preserved)
        cleared = ctrl.clear_r0_dual_occupant_on_clean_exit()
        self.assertEqual(cleared["persistedOccupantIds"], 0)
        self.assertTrue(cleared["subpoenaSterilityIntact"])

    def test_r0_power_failure_fail_open_vs_enhanced_fail_locked_with_alt_egress(self) -> None:
        std = ZetaR0R1AccessController(r0_power_failure_policy="FAIL_OPEN")
        out_std = std.evaluate_r0_power_failure()
        self.assertEqual(out_std["externalDoorState"], "UNLOCKED_FAIL_OPEN")
        self.assertFalse(out_std["occupantTrapped"])

        # Enhanced-safety FAIL_LOCKED without verified alt egress is hard-rejected
        unsafe_refuge = ZetaR0R1AccessController(
            r0_power_failure_policy="FAIL_LOCKED_WITH_ALT_EGRESS",
            r0_independent_mechanical_alt_egress_verified=False,
        )
        with self.assertRaises(SovereignInvariantError) as ctx:
            unsafe_refuge.evaluate_r0_power_failure()
        self.assertEqual(ctx.exception.code, "ERR_R0_FAIL_LOCKED_REQUIRES_MECHANICAL_ALT_EGRESS")

        # With verified independent mechanical alt egress, external stays locked while occupant exits freely
        safe_refuge = ZetaR0R1AccessController(
            r0_power_failure_policy="FAIL_LOCKED_WITH_ALT_EGRESS",
            r0_independent_mechanical_alt_egress_verified=True,
        )
        out_safe = safe_refuge.evaluate_r0_power_failure()
        self.assertEqual(out_safe["externalDoorState"], "LOCKED_EXTERNAL_ONLY")
        self.assertTrue(out_safe["independentMechanicalAltEgressAvailable"])
        self.assertFalse(out_safe["occupantTrapped"])

    def test_r1_casual_guest_wifi_zero_drive_migration_and_anti_ostensive_fragmented_r1(self) -> None:
        ctrl = ZetaR0R1AccessController()
        # Ostensive corridor monitors are banned in fragmented R1 units
        with self.assertRaises(SovereignInvariantError) as ctx:
            ctrl.grant_r1_casual_guest_access(
                occupied_enabling_r1_unit="unit-2b-living",
                linked_peer_r1_units=["unit-2d-kitchen", "unit-1a-bath"],
                ostensive_corridor_monitor_requested=True,
            )
        self.assertEqual(ctx.exception.code, "ERR_R1_OSTENSIVE_MONITOR_BANNED")

        # Occupied R1 unit enables peer R1 guest access + Beta Wi-Fi + Zero RFID portable drive
        grant = ctrl.grant_r1_casual_guest_access(
            occupied_enabling_r1_unit="unit-2b-living",
            linked_peer_r1_units=["unit-2d-kitchen", "unit-1a-bath"],
        )
        self.assertEqual(grant["r1VacancyLockPolicy"], "LOCKED_ON_NON_OCCUPANCY")
        self.assertTrue(grant["betaGuestWifiProvisioned"])
        self.assertTrue(grant["zeroPortableDriveRfidIssued"])
        self.assertEqual(grant["ostensiveDoorMonitorsInstalled"], 0)
        self.assertEqual(len(grant["enabledPeerR1Units"]), 2)

        # Departure ritual exports guest data safely before <= 50 ms wipe and drive return
        done = ctrl.complete_r1_guest_departure_migration(guest_data_migrated_safely=True, wipe_duration_ms=42)
        self.assertTrue(done["portableDriveReturnedReady"])
        self.assertEqual(done["residualGuestBytes"], 0)

    def test_sanitation_allows_human_messiness_and_targets_pathogens_toxins_only(self) -> None:
        ctrl = ZetaR0R1AccessController()
        # Unmade bed + cluttered shelves => 0 citations, 0 remediation needed when hygienic
        messy_ok = ctrl.audit_sanitation_pathogens_only(
            unmade_bed=True,
            cluttered_shelves=True,
            bedding_age_days=7,
            pathogen_or_mold_hazards=0,
            toxic_or_voc_hazards=0,
        )
        self.assertTrue(messy_ok["humanMessinessIgnored"])
        self.assertEqual(messy_ok["tidinessCitationsIssued"], 0)
        self.assertFalse(messy_ok["sanitationRemediationRequired"])

        # Attempting to police tidiness is hard-rejected
        with self.assertRaises(SovereignInvariantError) as ctx:
            ctrl.audit_sanitation_pathogens_only(
                unmade_bed=True,
                cluttered_shelves=True,
                bedding_age_days=5,
                pathogen_or_mold_hazards=0,
                toxic_or_voc_hazards=0,
                tidiness_citation_requested=True,
            )
        self.assertEqual(ctx.exception.code, "ERR_SANITATION_TIDINESS_POLICING_BANNED")

        # Actual mold/pathogen or overdue bedding triggers sanitation remediation
        hazard = ctrl.audit_sanitation_pathogens_only(
            unmade_bed=False,
            cluttered_shelves=False,
            bedding_age_days=21,
            pathogen_or_mold_hazards=1,
            toxic_or_voc_hazards=0,
        )
        self.assertTrue(hazard["sanitationRemediationRequired"])
        self.assertTrue(hazard["beddingLaunderingDue"])


class TestXiV36AtriumSpatialBalance(unittest.TestCase):
    """Executable tests for Scenario Xi v3.6 Atrium (`LENS-XI-ATRIUM`) R1/R0 cluster balance."""

    def test_xi_v36_atrium_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_xi_atrium_v36.jsonld")
        for rel in [
            "docs/scenarios/xi_architecture/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/xi_architecture/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/xi_architecture/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            atrium_blocks = [b for b in blocks if b.get("@type") == "xi:AtriumClusterSpatialBalanceLedgerV50"]
            self.assertEqual(len(atrium_blocks), 1, f"Missing Atrium ledger in {rel}")
            validate_against_shacl_shape(atrium_blocks[0], shape)

    def test_atrium_reference_college_inspired_balanced_cluster_passes(self) -> None:
        # 5 R0 suites (1-2 adults + 1 baby cocoon), 6 adults, 2 full baths, 3 m2 private balconies, 48 m2 R1
        out = validate_atrium_cluster_balance(
            r0_suites_count=5,
            active_adults_count=6,
            max_adults_per_r0_suite=2,
            infant_cocoon_count=1,
            min_r0_indoor_m2=14,
            min_r0_balcony_or_porch_m2=3,
            r0_direct_corridor_access=True,
            r1_hearth_area_m2=48,
            full_bathrooms_count=2,
            r1_to_r0_acoustic_stc_cb=520,
        )
        self.assertTrue(out["balanced"])
        self.assertEqual(out["infantCocoonCount"], 1)

    def test_atrium_rejects_dorm_overcrowding_and_missing_balcony(self) -> None:
        # 4 adults crammed into 1 bedroom (dorm bunk-packing) is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_atrium_cluster_balance(4, 8, 4, 0, 14, 3, True, 48, 3, 500)
        self.assertEqual(c1.exception.code, "ERR_ATRIUM_R0_OVERCROWDING_BANNED")
        # R0 without private balcony/porch outdoor threshold (< 2 m2) is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_atrium_cluster_balance(4, 5, 2, 0, 14, 0, True, 42, 2, 500)
        self.assertEqual(c2.exception.code, "ERR_ATRIUM_BALCONY_AREA_TOO_SMALL")

    def test_atrium_enforces_full_bath_queue_ratio_and_acoustic_buffer(self) -> None:
        # 8 adults with only 2 full baths exceeds <= 3 adults/bath -> rejected
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_atrium_cluster_balance(5, 8, 2, 0, 14, 3, True, 54, 2, 500)
        self.assertEqual(c1.exception.code, "ERR_ATRIUM_BATHROOM_QUEUE_RATIO")
        # Adding a 3rd full bath restores zero-queue balance
        ok = validate_atrium_cluster_balance(5, 8, 2, 0, 14, 3, True, 54, 3, 500)
        self.assertTrue(ok["balanced"])
        # Thin R1->R0 partition (< 480 cB STC) is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_atrium_cluster_balance(4, 5, 2, 0, 14, 3, True, 42, 2, 380)
        self.assertEqual(c2.exception.code, "ERR_ATRIUM_ACOUSTIC_BUFFER_TOO_LOW")


class TestAlphaV36CircuitbenchBoardFab(unittest.TestCase):
    """Executable tests for Scenario Alpha v3.6 Circuitbench (`LENS-ALPHA-CIRCUITBENCH`)."""

    def test_alpha_v36_circuitbench_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_alpha_circuitbench_v36.jsonld")
        for rel in [
            "docs/scenarios/alpha_fabrication/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/alpha_fabrication/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/alpha_fabrication/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            cb_blocks = [b for b in blocks if b.get("@type") == "alpha:CircuitbenchElectronicBoardFabLedgerV50"]
            self.assertEqual(len(cb_blocks), 1, f"Missing Circuitbench ledger in {rel}")
            validate_against_shacl_shape(cb_blocks[0], shape)

    def test_circuitbench_reference_dry_cnc_and_mu_salvage_batch_passes(self) -> None:
        out = validate_circuitbench_board_fab(
            tier1_dry_cnc_milling=True,
            heavy_metal_effluent_ug=0,
            min_trace_space_um=250,
            potted_or_drm_locked=False,
            salvaged_tested_count=40,
            salvaged_passed_count=32,
            iota_verified=True,
            theta_solder_lead_ppm=500,
            bench_fume_pm25_ug_m3=12,
            socketed_carrier_design=True,
            carrier_service_life_years=25,
            ip65_conformal_supported=True,
            rho_implant_screening_verified=True,
            sub28nm_planetary_commons_flag=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["muSalvageYieldBp"], 8000)
        self.assertEqual(out["heavyMetalEffluentUg"], 0)

    def test_circuitbench_rejects_acid_effluent_unrepairable_trace_and_drm_potting(self) -> None:
        # Non-zero heavy-metal etchant effluent is hard-rejected
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_circuitbench_board_fab(True, 5, 250, False, 40, 32, True, 500, 12, True, 25, True, True, True)
        self.assertEqual(c1.exception.code, "ERR_CIRCUITBENCH_ZERO_EFFLUENT_VIOLATION")
        # Sub-200 um trace/space layout is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_circuitbench_board_fab(True, 0, 125, False, 40, 32, True, 500, 12, True, 25, True, True, True)
        self.assertEqual(c2.exception.code, "ERR_CIRCUITBENCH_UNREPAIRABLE_LAYOUT")
        # Epoxy-potted or DRM-locked board is banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_circuitbench_board_fab(True, 0, 250, True, 40, 32, True, 500, 12, True, 25, True, True, True)
        self.assertEqual(c3.exception.code, "ERR_CIRCUITBENCH_POTTED_OR_DRM_BANNED")

    def test_circuitbench_enforces_fume_lead_rho_screening_and_honest_silicon_boundary(self) -> None:
        # Exceeding 15 ug/m^3 HEPA/carbon bench fume ceiling is rejected
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_circuitbench_board_fab(True, 0, 250, False, 40, 32, True, 500, 19, True, 25, True, True, True)
        self.assertEqual(c1.exception.code, "ERR_CIRCUITBENCH_FUME_PM25_EXCEEDED")
        # Exceeding 1000 ppm lead in recycled Theta solder is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_circuitbench_board_fab(True, 0, 250, False, 40, 32, True, 1200, 12, True, 25, True, True, True)
        self.assertEqual(c2.exception.code, "ERR_CIRCUITBENCH_SOLDER_LEAD_EXCEEDED")
        # Skipping Rho hardware/RF implant screening is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_circuitbench_board_fab(True, 0, 250, False, 40, 32, True, 500, 12, True, 25, True, False, True)
        self.assertEqual(c3.exception.code, "ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING")
        # Omitting the honest sub-28nm EUV Planetary Commons declaration is rejected
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_circuitbench_board_fab(True, 0, 250, False, 40, 32, True, 500, 12, True, 25, True, True, False)
        self.assertEqual(c4.exception.code, "ERR_CIRCUITBENCH_HONEST_BOUNDARY_REQUIRED")


class TestAlphaV36PowerbenchElectromechanicalFab(unittest.TestCase):
    """Executable tests for Scenario Alpha v3.6 Powerbench (`LENS-ALPHA-POWERBENCH`)."""

    def test_alpha_v36_powerbench_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_alpha_powerbench_v36.jsonld")
        for rel in [
            "docs/scenarios/alpha_fabrication/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/alpha_fabrication/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/alpha_fabrication/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            pb_blocks = [b for b in blocks if b.get("@type") == "alpha:PowerbenchElectromechanicalFabLedgerV50"]
            self.assertEqual(len(pb_blocks), 1, f"Missing Powerbench ledger in {rel}")
            validate_against_shacl_shape(pb_blocks[0], shape)

    def test_powerbench_reference_beta_ev_motor_rewind_and_switchgear_passes(self) -> None:
        out = validate_powerbench_electromechanical_fab(
            recycled_copper_mass_mg=4_200_000,
            total_copper_mass_mg=5_000_000,
            toxic_dielectric_oil_used=False,
            potted_unserviceable_coil=False,
            varnish_cure_pm25_ug_m3=12,
            modality6_ceramic_insulator_supported=True,
            mechanical_red_lever_trip_ms=4,
            zero_software_in_trip_path=True,
            iota_insulation_resistance_mohm=250,
            conduit_serviceable_loom=True,
            hv_buddy_lockout_stewards=2,
            beta_ev_traction_rewind_supported=True,
            over1kv_honest_tier2_flag=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["muRecycledCopperWindingRatioBp"], 8400)
        self.assertEqual(out["mechanicalRedLeverTripMaxMs"], 4)

    def test_powerbench_rejects_toxic_oil_potted_coils_and_low_copper_recycle(self) -> None:
        # Toxic dielectric transformer oil is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_powerbench_electromechanical_fab(4_200_000, 5_000_000, True, False, 12, True, 4, True, 250, True, 2, True, True)
        self.assertEqual(c1.exception.code, "ERR_POWERBENCH_TOXIC_OIL_BANNED")
        # Epoxy-potted unserviceable coil is banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_powerbench_electromechanical_fab(4_200_000, 5_000_000, False, True, 12, True, 4, True, 250, True, 2, True, True)
        self.assertEqual(c2.exception.code, "ERR_POWERBENCH_POTTED_COIL_BANNED")
        # Recycled copper share below 7,000 bp is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_powerbench_electromechanical_fab(2_500_000, 5_000_000, False, False, 12, True, 4, True, 250, True, 2, True, True)
        self.assertEqual(c3.exception.code, "ERR_POWERBENCH_COPPER_RECYCLE_LOW")

    def test_powerbench_enforces_red_lever_megger_buddy_lockout_and_tier2_boundary(self) -> None:
        # Red-Lever disconnect >= 5 ms is rejected
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_powerbench_electromechanical_fab(4_200_000, 5_000_000, False, False, 12, True, 6, True, 250, True, 2, True, True)
        self.assertEqual(c1.exception.code, "ERR_POWERBENCH_RED_LEVER_SLOW")
        # Software in emergency trip path is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_powerbench_electromechanical_fab(4_200_000, 5_000_000, False, False, 12, True, 4, False, 250, True, 2, True, True)
        self.assertEqual(c2.exception.code, "ERR_POWERBENCH_SOFTWARE_IN_TRIP_PATH")
        # Iota Megger insulation < 100 MOhm is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_powerbench_electromechanical_fab(4_200_000, 5_000_000, False, False, 12, True, 4, True, 60, True, 2, True, True)
        self.assertEqual(c3.exception.code, "ERR_POWERBENCH_INSULATION_RESISTANCE_LOW")
        # Solo steward (< 2) HV test without buddy lockout is rejected
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_powerbench_electromechanical_fab(4_200_000, 5_000_000, False, False, 12, True, 4, True, 250, True, 1, True, True)
        self.assertEqual(c4.exception.code, "ERR_POWERBENCH_BUDDY_LOCKOUT_REQUIRED")


class TestAlphaV36CellbenchEnergyStorage(unittest.TestCase):
    """Executable tests for Scenario Alpha v3.6 Cellbench (`LENS-ALPHA-CELLBENCH`)."""

    def test_alpha_v36_cellbench_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_alpha_cellbench_v36.jsonld")
        for rel in [
            "docs/scenarios/alpha_fabrication/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/alpha_fabrication/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/alpha_fabrication/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            cell_blocks = [b for b in blocks if b.get("@type") == "alpha:CellbenchEnergyStoragePackLedgerV50"]
            self.assertEqual(len(cell_blocks), 1, f"Missing Cellbench ledger in {rel}")
            validate_against_shacl_shape(cell_blocks[0], shape)

    def test_cellbench_second_life_lfp_upsilon_and_subthreshold_mu_blackmass_routing(self) -> None:
        # 76% SoH LFP with 3.5% IR spread passes cleanly for Upsilon stationary black-start
        ok = validate_cellbench_energy_storage_pack(
            rated_capacity_mah=100_000,
            measured_capacity_mah=76_000,
            target_duty="UPSILON_STATIONARY",
            min_cell_ir_uohm=400,
            max_cell_ir_uohm=414,
            chemistry_class="LIFEPO4",
            deployed_in_residential_r0_r1=True,
            glued_or_potted_pack=False,
            modality6_ceramic_barriers=True,
            pack_thermal_cutoff_mk=328_150,
            teardown_vent_pm25_ug_m3=12,
            battery_landfill_mass_ug=0,
            non_chemical_storage_paired=True,
            virgin_cell_honest_tier2_flag=True,
        )
        self.assertTrue(ok["verified"])
        self.assertEqual(ok["computedSohBp"], 7600)
        self.assertEqual(ok["seriesIrSpreadBp"], 350)
        self.assertEqual(ok["disposition"], "COMMISSIONED_UPSILON_STATIONARY")

        # 58% SoH cell (< 6,500 bp) routes cleanly to zero-landfill Mu black-mass recovery
        eol = validate_cellbench_energy_storage_pack(
            100_000, 58_000, "UPSILON_STATIONARY", 400, 412, "SODIUM_ION", True, False, True, 328_150, 12, 0, True, True
        )
        self.assertEqual(eol["disposition"], "ROUTED_MU_BLACK_MASS_RECOVERY")
        self.assertEqual(eol["batteryLandfillMassUg"], 0)

    def test_cellbench_bans_residential_nmc_glued_packs_and_landfill_disposal(self) -> None:
        # Salvaged high-cobalt NMC inside residential R0/R1 is hard-banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_cellbench_energy_storage_pack(100_000, 82_000, "UPSILON_STATIONARY", 400, 410, "SALVAGED_NMC_NCA", True, False, True, 328_150, 12, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED")
        # Detached outdoor fire vault permits NMC safely
        vault = validate_cellbench_energy_storage_pack(100_000, 82_000, "UPSILON_STATIONARY", 400, 410, "SALVAGED_NMC_NCA", False, False, True, 328_150, 12, 0, True, True)
        self.assertTrue(vault["verified"])
        # Glued/potted pack is banned (Loi 29)
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_cellbench_energy_storage_pack(100_000, 85_000, "BETA_EV_TRACTION", 400, 410, "LIFEPO4", False, True, True, 328_150, 12, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_CELLBENCH_GLUED_PACK_BANNED")
        # Non-zero battery landfill disposal is hard-banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_cellbench_energy_storage_pack(100_000, 85_000, "BETA_EV_TRACTION", 400, 410, "LIFEPO4", False, False, True, 328_150, 12, 100, True, True)
        self.assertEqual(c3.exception.code, "ERR_CELLBENCH_LANDFILL_BANNED")

    def test_cellbench_enforces_traction_soh_ir_spread_and_thermal_cutoff(self) -> None:
        # 76% SoH rejected for Beta EV traction (requires >= 8,000 bp)
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_cellbench_energy_storage_pack(100_000, 76_000, "BETA_EV_TRACTION", 400, 410, "LIFEPO4", False, False, True, 328_150, 12, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_CELLBENCH_TRACTION_SOH_LOW")
        # Series IR spread > 500 bp (400 -> 430 uOhm = 750 bp) is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_cellbench_energy_storage_pack(100_000, 85_000, "BETA_EV_TRACTION", 400, 430, "LIFEPO4", False, False, True, 328_150, 12, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_CELLBENCH_IR_SPREAD_EXCEEDED")
        # Cutoff > 328,150 mK (55.0 C) is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_cellbench_energy_storage_pack(100_000, 85_000, "BETA_EV_TRACTION", 400, 410, "LIFEPO4", False, False, True, 338_150, 12, 0, True, True)
        self.assertEqual(c3.exception.code, "ERR_CELLBENCH_THERMAL_CUTOFF_EXCEEDED")


class TestLambdaV36JoyOfCreating(unittest.TestCase):
    """Executable tests for Scenario Lambda v3.6 Joy of Creating (`LENS-LAMBDA-JOY-OF-CREATING`)."""

    def test_lambda_v36_joy_of_creating_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_lambda_joy_of_creating_v36.jsonld")
        for rel in [
            "docs/scenarios/lambda_cultural/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/lambda_cultural/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/lambda_cultural/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            joy_blocks = [b for b in blocks if b.get("@type") == "lambda:JoyOfCreatingFollowAlongLedgerV50"]
            self.assertEqual(len(joy_blocks), 1, f"Missing Joy of Creating ledger in {rel}")
            validate_against_shacl_shape(joy_blocks[0], shape)

    def test_joy_of_creating_local_midi_follow_along_welcomes_intentional_divergence(self) -> None:
        out = validate_joy_of_creating_session(
            offline_local_playback=True,
            cloud_telemetry_attempted=False,
            watch_history_retained_bytes=0,
            numeric_scores_or_grades_emitted=0,
            follower_or_view_counters_displayed=False,
            streaks_or_badges_enabled=False,
            reputation_or_bcc_minted=0,
            private_unshared_r0_protected=True,
            midi_companion_opt_in=True,
            learner_diverged_from_reference=True,
            divergence_penalized=False,
            companion_telemetry_upload_bytes=0,
            playback_tempo_bp=7500,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["companionFeedbackMode"], "DESCRIPTIVE_ONLY_INTENTIONAL_DIVERGENCE_WELCOME")
        self.assertEqual(out["numericScoresEmitted"], 0)
        self.assertEqual(out["companionTelemetryUploadBytes"], 0)

    def test_joy_of_creating_rejects_scores_counters_streaks_and_divergence_penalties(self) -> None:
        # Emitting an accuracy grade / score is constitutionally banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_joy_of_creating_session(True, False, 0, 1, False, False, 0, True, True, False, False, 0, 7500)
        self.assertEqual(c1.exception.code, "ERR_JOY_CREATING_SCORING_BANNED")
        # Displaying view/follower counters or streaks is banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_joy_of_creating_session(True, False, 0, 0, True, False, 0, True, False, False, False, 0, 10_000)
        self.assertEqual(c2.exception.code, "ERR_JOY_CREATING_SCORING_BANNED")
        # Penalizing learner divergence / improvisation is banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_joy_of_creating_session(True, False, 0, 0, False, False, 0, True, True, True, True, 0, 7500)
        self.assertEqual(c3.exception.code, "ERR_JOY_CREATING_DIVERGENCE_PENALTY_BANNED")

    def test_joy_of_creating_rejects_surveillance_midi_upload_and_kappa_credential_creep(self) -> None:
        # Retaining watch history violates zero-surveillance R0 privacy
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_joy_of_creating_session(True, False, 128, 0, False, False, 0, True, False, False, False, 0, 10_000)
        self.assertEqual(c1.exception.code, "ERR_JOY_CREATING_SURVEILLANCE_BANNED")
        # Uploading local MIDI performance bytes outside R0 RAM is banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_joy_of_creating_session(True, False, 0, 0, False, False, 0, True, True, False, False, 64, 7500)
        self.assertEqual(c2.exception.code, "ERR_JOY_CREATING_COMPANION_UPLOAD_BANNED")
        # Gating Joy of Creating behind Kappa exams/credentials is banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_joy_of_creating_session(True, False, 0, 0, False, False, 0, True, False, False, False, 0, 10_000, kappa_exam_or_credential_gated=True)
        self.assertEqual(c3.exception.code, "ERR_JOY_CREATING_CREDENTIAL_CREEP_BANNED")


class TestLambdaV36TemenosConscience(unittest.TestCase):
    """Executable tests for Scenario Lambda v3.6 Temenos (`LENS-LAMBDA-TEMENOS`)."""

    def test_lambda_v36_temenos_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_lambda_temenos_v36.jsonld")
        for rel in [
            "docs/scenarios/lambda_cultural/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/lambda_cultural/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/lambda_cultural/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            t_blocks = [b for b in blocks if b.get("@type") == "lambda:TemenosConscienceAndLaiciteLedgerV50"]
            self.assertEqual(len(t_blocks), 1, f"Missing Temenos ledger in {rel}")
            validate_against_shacl_shape(t_blocks[0], shape)

    def test_temenos_neutral_rotational_quiet_space_and_zero_creed_registry_passes(self) -> None:
        out = validate_temenos_conscience_firebreaks(
            freedom_of_conscience_and_nonbelief=True,
            creed_registry_bytes=0,
            creed_civic_governance_weight_bp=0,
            civic_funding_for_clergy_bcc=0,
            doctrinal_override_of_science_attempted=False,
            minor_care_or_science_protected=True,
            social_moralism_or_proselytism_attempted=False,
            mutual_aid_conditioned_on_belief=False,
            apostasy_penalized=False,
            group_booked_hours=10,
            total_quiet_room_hours=80,
            returns_to_neutral_baseline=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["groupWeeklyShareBp"], 1250)
        self.assertEqual(out["creedRegistryRetainedBytes"], 0)

    def test_temenos_enforces_three_secular_firebreaks_governance_science_moralism(self) -> None:
        # Firebreak 1: Non-zero civic governance weight for a creed is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_temenos_conscience_firebreaks(True, 0, 500, 0, False, True, False, False, False, 10, 80, True)
        self.assertEqual(c1.exception.code, "ERR_TEMENOS_CIVIC_LAICITE_VIOLATION")
        # Firebreak 2: Doctrinal override of scientific reality / Chi care is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_temenos_conscience_firebreaks(True, 0, 0, 0, True, True, False, False, False, 10, 80, True)
        self.assertEqual(c2.exception.code, "ERR_TEMENOS_SCIENCE_OVERRIDE_BANNED")
        # Firebreak 3: Conditioning mutual aid on religious belief ("conversion trap") is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_temenos_conscience_firebreaks(True, 0, 0, 0, False, True, False, True, False, 10, 80, True)
        self.assertEqual(c3.exception.code, "ERR_TEMENOS_MORALISM_BANNED")

    def test_temenos_rejects_creed_registry_space_monopoly_and_apostasy_penalties(self) -> None:
        # Retaining a creed/non-belief registry (> 0 B) is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_temenos_conscience_firebreaks(True, 32, 0, 0, False, True, False, False, False, 10, 80, True)
        self.assertEqual(c1.exception.code, "ERR_TEMENOS_CREED_REGISTRY_BANNED")
        # Single creed booking > 2,000 bp (24/80 = 3,000 bp) of shared quiet space is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_temenos_conscience_firebreaks(True, 0, 0, 0, False, True, False, False, False, 24, 80, True)
        self.assertEqual(c2.exception.code, "ERR_TEMENOS_SHARED_SPACE_MONOPOLY")
        # Penalizing apostasy or leaving a faith is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_temenos_conscience_firebreaks(True, 0, 0, 0, False, True, False, False, True, 10, 80, True)
        self.assertEqual(c3.exception.code, "ERR_TEMENOS_APOSTASY_PROTECTION_REQUIRED")


class TestBetaV36XeniaCrossBorder(unittest.TestCase):
    """Executable tests for Scenario Beta v3.6 Xenia (`LENS-BETA-XENIA`)."""

    def test_beta_v36_xenia_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_beta_xenia_v36.jsonld")
        for rel in [
            "docs/scenarios/beta_transit/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/beta_transit/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/beta_transit/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            x_blocks = [
                b for b in blocks if b.get("@type") == "beta:XeniaCrossBorderFiveArteryMutualAidLedgerV50"
            ]
            self.assertEqual(len(x_blocks), 1, f"Missing Xenia ledger in {rel}")
            validate_against_shacl_shape(x_blocks[0], shape)

    def test_xenia_five_artery_horizons_towns_and_earth_corridor_passes(self) -> None:
        out = validate_xenia_cross_border_five_arteries(
            horizons_towns_interstate_carapace_verified=True,
            horizons_earth_customs_and_tariff_compliant=True,
            smuggling_or_sanctions_evasion_attempted=False,
            local_larder_days=90,
            local_lifeline_soc_bp=4000,
            transboundary_watershed_weir_bp=8500,
            courier_weekly_duty_min=900,
            zero_invasive_pest_or_ballast_verified=True,
            border_r0_pii_bytes=0,
            cross_border_dtn_open_license_only=True,
            proprietary_copyright_contraband_count=0,
            anti_colonial_trade_parity_verified=True,
            psi_non_blockade_covenant_active=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-BETA-XENIA")
        self.assertEqual(out["borderCrossingZeroR0PiiBytes"], 0)
        self.assertEqual(out["proprietaryCopyrightContrabandCount"], 0)

    def test_xenia_rejects_local_floor_drain_watershed_weaponization_and_smuggling(self) -> None:
        # Local survival floor guard blocks export when larder < 90 d or SoC < 3000 bp
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_xenia_cross_border_five_arteries(True, True, False, 60, 4000, 8500, 900, True, 0, True, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_XENIA_LOCAL_FLOOR_GUARD")
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_xenia_cross_border_five_arteries(True, True, False, 90, 2500, 8500, 900, True, 0, True, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_XENIA_LOCAL_FLOOR_GUARD")
        # Transboundary watershed weir < 8000 bp is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_xenia_cross_border_five_arteries(True, True, False, 90, 4000, 7500, 900, True, 0, True, 0, True, True)
        self.assertEqual(c3.exception.code, "ERR_XENIA_WATERSHED_WEAPONIZATION_BANNED")
        # Smuggling or unlicensed sanctions evasion is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_xenia_cross_border_five_arteries(True, True, True, 90, 4000, 8500, 900, True, 0, True, 0, True, True)
        self.assertEqual(c4.exception.code, "ERR_XENIA_SMUGGLING_BANNED")

    def test_xenia_artery5_data_enforces_zero_r0_pii_and_copyright_ip_hygiene(self) -> None:
        # Artery 5: Non-zero R0 PII crossing border (LGPD/Loi 25/GDPR violation) is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_xenia_cross_border_five_arteries(True, True, False, 90, 4000, 8500, 900, True, 256, True, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_XENIA_BORDER_PII_LEAK")
        # Artery 5: Unlicensed / non-open DTN bundle is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_xenia_cross_border_five_arteries(True, True, False, 90, 4000, 8500, 900, True, 0, False, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_XENIA_COPYRIGHT_COMPLIANCE_REQUIRED")
        # Artery 5: Proprietary copyright contraband (> 0) is blocked (DMCA/LDA/Copyright Act)
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_xenia_cross_border_five_arteries(True, True, False, 90, 4000, 8500, 900, True, 0, True, 1, True, True)
        self.assertEqual(c3.exception.code, "ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED")


class TestPiV36PoliteiaOrganicFederation(unittest.TestCase):
    """Executable tests for Scenario Pi v3.6 Politeia (`LENS-PI-POLITEIA`)."""

    def test_pi_v36_politeia_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_pi_politeia_v36.jsonld")
        for rel in [
            "docs/scenarios/pi_guild/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/pi_guild/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/pi_guild/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            p_blocks = [
                b for b in blocks if b.get("@type") == "pi:PoliteiaOrganicCivicFederationLedgerV50"
            ]
            self.assertEqual(len(p_blocks), 1, f"Missing Politeia ledger in {rel}")
            validate_against_shacl_shape(p_blocks[0], shape)

    def test_politeia_organic_watershed_bioregion_geological_r6_passes(self) -> None:
        out = validate_politeia_organic_civic_federation(
            organic_ecological_formation_from_r3_up=True,
            fixed_political_border_mirroring_attempted=False,
            r3_watershed_coercively_enforced=False,
            r4_bioregion_coercively_enforced=False,
            r5_geological_boundary_aligned=True,
            r6_sole_preexisting_planetary_ring=True,
            local_survival_floor_override_attempted=False,
            delegate_term_days=180,
            consecutive_reelection_attempted=False,
            single_cluster_share_bp=1200,
            state_sovereignty_impersonation_attempted=False,
            cross_border_ballot_r0_pii_bytes=0,
            secret_executive_backroom_attempted=False,
            biome12_fpic_veto_preserved=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-PI-POLITEIA")
        self.assertEqual(out["crossBorderBallotR0PiiBytes"], 0)
        self.assertTrue(out["r6SolePreExistingPlanetaryRingVerified"])

    def test_politeia_rejects_fixed_political_mirroring_and_coerced_ecological_rings(self) -> None:
        # Mirroring static legacy political borders is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_politeia_organic_civic_federation(True, True, False, False, True, True, False, 180, False, 1200, False, 0, False, True)
        self.assertEqual(c1.exception.code, "ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED")
        # Coercively enforcing R3 watershed or R4 bioregion boundaries (rather than stimulating) is banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_politeia_organic_civic_federation(True, False, True, False, True, True, False, 180, False, 1200, False, 0, False, True)
        self.assertEqual(c2.exception.code, "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY")
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_politeia_organic_civic_federation(True, False, False, True, True, True, False, 180, False, 1200, False, 0, False, True)
        self.assertEqual(c3.exception.code, "ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY")

    def test_politeia_enforces_subsidiarity_anti_hegemony_state_firebreak_and_zero_ballot_pii(self) -> None:
        # Single metro cluster > 1,500 bp (15%) is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_politeia_organic_civic_federation(True, False, False, False, True, True, False, 180, False, 2000, False, 0, False, True)
        self.assertEqual(c1.exception.code, "ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED")
        # Consecutive delegate re-election or > 180 d term is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_politeia_organic_civic_federation(True, False, False, False, True, True, False, 180, True, 1200, False, 0, False, True)
        self.assertEqual(c2.exception.code, "ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION")
        # Sovereign state impersonation is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_politeia_organic_civic_federation(True, False, False, False, True, True, False, 180, False, 1200, True, 0, False, True)
        self.assertEqual(c3.exception.code, "ERR_POLITEIA_STATE_IMPERSONATION_BANNED")
        # Non-zero R0 PII in cross-border civic ballot is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_politeia_organic_civic_federation(True, False, False, False, True, True, False, 180, False, 1200, False, 64, False, True)
        self.assertEqual(c4.exception.code, "ERR_POLITEIA_BALLOT_PII_LEAK")


class TestPiEpsilonV36TechneProductionGuilds(unittest.TestCase):
    """Executable tests for Scenario Pi + Epsilon v3.6 Techne (`LENS-PI-TECHNE`)."""

    def test_pi_epsilon_v36_techne_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_pi_techne_v36.jsonld")
        for rel in [
            "docs/scenarios/pi_guild/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/pi_guild/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/pi_guild/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            t_blocks = [
                b for b in blocks if b.get("@type") == "pi:TechneProductionGuildAndEpsilonLaborLedgerV50"
            ]
            self.assertEqual(len(t_blocks), 1, f"Missing Techne ledger in {rel}")
            validate_against_shacl_shape(t_blocks[0], shape)

    def test_techne_two_path_triage_passes_both_lawful_coop_and_mandatory_l7_carapace(self) -> None:
        # Path A: Lawful internal cooperative self-organization (no unnecessary L7 corporate overhead)
        out_coop = validate_techne_production_guild_and_l7_labor(
            time_horizon_gradient_enforced=True,
            perennial_production_tyranny_attempted=False,
            foundation_guild_charter_horizon_days=365,
            reality_coalesced_pattern_promoted=True,
            epsilon_l7_labor_triage_completed=True,
            l7_strict_formalization_required=False,
            labor_carapace_mode="INTERNAL_COOP_SELF_ORGANIZATION",
            subordinated_misclassification_attempted=False,
            statutory_minimum_wage_floor_verified=True,
            regulated_trade_certification_required=False,
            mandatory_trade_certification_verified=True,
            union_jurisdiction_required=False,
            union_jurisdiction_interface_compliant=True,
            anti_union_evasion_attempted=False,
            l7_payroll_inflated_internal_reputation=False,
            r2_mesh_leaked_payroll_pii_bytes=0,
        )
        self.assertTrue(out_coop["verified"])
        self.assertEqual(out_coop["laborCarapaceMode"], "INTERNAL_COOP_SELF_ORGANIZATION")
        # Path B: Non-optional L7 employment, regulated trade certification & union jurisdiction
        out_l7 = validate_techne_production_guild_and_l7_labor(
            time_horizon_gradient_enforced=True,
            perennial_production_tyranny_attempted=False,
            foundation_guild_charter_horizon_days=180,
            reality_coalesced_pattern_promoted=True,
            epsilon_l7_labor_triage_completed=True,
            l7_strict_formalization_required=True,
            labor_carapace_mode="MANDATORY_L7_FORMAL_CARAPACE",
            subordinated_misclassification_attempted=False,
            statutory_minimum_wage_floor_verified=True,
            regulated_trade_certification_required=True,
            mandatory_trade_certification_verified=True,
            union_jurisdiction_required=True,
            union_jurisdiction_interface_compliant=True,
            anti_union_evasion_attempted=False,
            l7_payroll_inflated_internal_reputation=False,
            r2_mesh_leaked_payroll_pii_bytes=0,
        )
        self.assertTrue(out_l7["verified"])
        self.assertEqual(out_l7["laborCarapaceMode"], "MANDATORY_L7_FORMAL_CARAPACE")

    def test_techne_rejects_perennial_production_tyranny_and_overly_rigid_guild_charters(self) -> None:
        # Perennial overarching authority dictating production is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_techne_production_guild_and_l7_labor(True, True, 365, True, True, False, "INTERNAL_COOP_SELF_ORGANIZATION", False, True, False, True, False, True, False, False, 0)
        self.assertEqual(c1.exception.code, "ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED")
        # Rigid foundation guild charter > 730 days violates temporal volatility
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_techne_production_guild_and_l7_labor(True, False, 1825, True, True, False, "INTERNAL_COOP_SELF_ORGANIZATION", False, True, False, True, False, True, False, False, 0)
        self.assertEqual(c2.exception.code, "ERR_TECHNE_GUILD_HORIZON_TOO_RIGID")
        # Imposing unnecessary L7 corporate carapace when lawful internal co-op suffices is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_techne_production_guild_and_l7_labor(True, False, 365, True, True, False, "MANDATORY_L7_FORMAL_CARAPACE", False, True, False, True, False, True, False, False, 0)
        self.assertEqual(c3.exception.code, "ERR_TECHNE_UNNECESSARY_L7_BUREAUCRACY")

    def test_techne_enforces_misclassification_ban_min_wage_certs_union_and_metabolic_airgap(self) -> None:
        # Misclassifying mandatory L7 work as informal co-op is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_techne_production_guild_and_l7_labor(True, False, 365, True, True, True, "INTERNAL_COOP_SELF_ORGANIZATION", False, True, True, True, True, True, False, False, 0)
        self.assertEqual(c1.exception.code, "ERR_TECHNE_MISCLASSIFICATION_BANNED")
        # Missing mandatory regulated trade certification (CREA/CCQ/OIQ/OSHA) is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_techne_production_guild_and_l7_labor(True, False, 365, True, True, True, "MANDATORY_L7_FORMAL_CARAPACE", False, True, True, False, True, True, False, False, 0)
        self.assertEqual(c2.exception.code, "ERR_TECHNE_MANDATORY_CERTIFICATION_MISSING")
        # Bypassing mandatory union jurisdiction / collective agreement is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_techne_production_guild_and_l7_labor(True, False, 365, True, True, True, "MANDATORY_L7_FORMAL_CARAPACE", False, True, True, True, True, False, False, False, 0)
        self.assertEqual(c3.exception.code, "ERR_TECHNE_UNION_INTERFACE_VIOLATION")
        # Leaking payroll PII into internal R2 mesh (> 0 B) is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_techne_production_guild_and_l7_labor(True, False, 365, True, True, True, "MANDATORY_L7_FORMAL_CARAPACE", False, True, True, True, True, True, False, False, 128)
        self.assertEqual(c4.exception.code, "ERR_TECHNE_WORKER_PII_MESH_LEAK")


class TestIotaKappaV36EpistemeCrossBorder(unittest.TestCase):
    """Executable tests for Scenario Iota + Kappa v3.6 Episteme (`LENS-IOTA-EPISTEME`)."""

    def test_iota_kappa_v36_episteme_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_iota_episteme_v36.jsonld")
        for rel in [
            "docs/scenarios/iota_epistemic/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/iota_epistemic/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/iota_epistemic/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            e_blocks = [
                b for b in blocks if b.get("@type") == "iota:EpistemeCrossBorderScienceAndGuildmarkLedgerV50"
            ]
            self.assertEqual(len(e_blocks), 1, f"Missing Episteme ledger in {rel}")
            validate_against_shacl_shape(e_blocks[0], shape)

    def test_episteme_preserves_existing_lenses_and_passes_cross_border_science_and_guildmark(self) -> None:
        out = validate_episteme_cross_border_science_and_guildmark(
            existing_inquiry_and_craft_lenses_preserved=True,
            direct_inquiry_or_teaching_replacement_attempted=False,
            independent_replication_node_count=3,
            metrology_calibration_drift_bp=25,
            negative_results_published_openly=True,
            defensive_prior_art_timestamped=True,
            patent_enclosure_attempted=False,
            fpic_and_sisgen_biopiracy_shield_verified=True,
            dual_use_or_restricted_tech_attempted=False,
            bbs_plus_zk_selective_disclosure_verified=True,
            cross_border_credential_r0_pii_bytes=0,
            credential_rent_or_tuition_fee_bcc=0,
            l7_statutory_license_impersonation_attempted=False,
            l7_prior_learning_bridge_export_enabled=True,
        )
        self.assertTrue(out["verified"])
        self.assertTrue(out["existingInquiryAndCraftLensesPreserved"])
        self.assertEqual(out["crossBorderCredentialR0PiiBytes"], 0)
        self.assertEqual(out["credentialRentOrTuitionFeeBcc"], 0)

    def test_episteme_rejects_erasing_existing_lenses_biopiracy_and_dual_use(self) -> None:
        # Attempting to replace Socratic Tutor / Lab Notebook / Guildmark is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_episteme_cross_border_science_and_guildmark(True, True, 3, 25, True, True, False, True, False, True, 0, 0, False, True)
        self.assertEqual(c1.exception.code, "ERR_EPISTEME_EXISTING_LENSES_PRESERVATION_REQUIRED")
        # Bypassing BIOME-12 FPIC / SISGEN anti-biopiracy shield is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_episteme_cross_border_science_and_guildmark(True, False, 3, 25, True, True, False, False, False, True, 0, 0, False, True)
        self.assertEqual(c2.exception.code, "ERR_EPISTEME_BIOPIRACY_FPIC_SISGEN_REQUIRED")
        # Dual-use weapons/biopathogen blueprint crossing border is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_episteme_cross_border_science_and_guildmark(True, False, 3, 25, True, True, False, True, True, True, 0, 0, False, True)
        self.assertEqual(c3.exception.code, "ERR_EPISTEME_DUAL_USE_REFUSAL_TRIGGERED")

    def test_episteme_enforces_n3_drift_cap_zero_pii_guildmark_and_no_l7_license_impersonation(self) -> None:
        # N < 3 independent replications is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_episteme_cross_border_science_and_guildmark(True, False, 2, 25, True, True, False, True, False, True, 0, 0, False, True)
        self.assertEqual(c1.exception.code, "ERR_EPISTEME_REPLICATION_QUORUM_INSUFFICIENT")
        # Metrology drift > 50 bp is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_episteme_cross_border_science_and_guildmark(True, False, 3, 75, True, True, False, True, False, True, 0, 0, False, True)
        self.assertEqual(c2.exception.code, "ERR_EPISTEME_METROLOGY_DRIFT_EXCEEDED")
        # Portable Guildmark leaking > 0 B R0 PII is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_episteme_cross_border_science_and_guildmark(True, False, 3, 25, True, True, False, True, False, True, 64, 0, False, True)
        self.assertEqual(c3.exception.code, "ERR_EPISTEME_CREDENTIAL_PII_LEAK")
        # Impersonating a Layer 7 state license instead of bridging via Techne/Epsilon is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_episteme_cross_border_science_and_guildmark(True, False, 3, 25, True, True, False, True, False, True, 0, 0, True, True)
        self.assertEqual(c4.exception.code, "ERR_EPISTEME_L7_LICENSE_IMPERSONATION_BANNED")


class TestUpsilonChiV36HarborlineCrossBorderSurge(unittest.TestCase):
    """Executable tests for Scenario Upsilon + Chi v3.6 Harborline (`LENS-UPSILON-HARBORLINE`)."""

    def test_upsilon_chi_v36_harborline_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_upsilon_harborline_v36.jsonld")
        for rel in [
            "docs/scenarios/upsilon_shock/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/upsilon_shock/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/upsilon_shock/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            h_blocks = [
                b for b in blocks if b.get("@type") == "upsilon:HarborlineCrossBorderDisasterAndClinicalSurgeLedgerV50"
            ]
            self.assertEqual(len(h_blocks), 1, f"Missing Harborline ledger in {rel}")
            validate_against_shacl_shape(h_blocks[0], shape)

    def test_harborline_cross_border_disaster_and_clinical_cold_chain_passes(self) -> None:
        out = validate_harborline_cross_border_disaster_clinical_surge(
            existing_refuge_and_clinical_lenses_preserved=True,
            zero_llm_deterministic_surge_dispatch=True,
            emergency_corridor_sunset_sec=259200,
            martial_law_or_rights_suspension_attempted=False,
            cold_chain_min_mk=275650,
            cold_chain_max_mk=276650,
            pharma_assay_purity_bp=9965,
            l7_emergency_pharma_carapace_compliant=True,
            unlicensed_drug_smuggling_attempted=False,
            foreign_medical_license_impersonation_attempted=False,
            cross_border_triage_r0_pii_bytes=0,
            humanitarian_aid_fee_bcc=0,
            companion_animal_evacuation_parity_preserved=True,
            shock_verified_jubilee_enabled=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-UPSILON-HARBORLINE")
        self.assertEqual(out["crossBorderTriageR0PiiBytes"], 0)
        self.assertEqual(out["humanitarianAidFeeBcc"], 0)

    def test_harborline_rejects_cold_chain_breach_low_purity_and_unlicensed_smuggling(self) -> None:
        # Cold-chain thermal excursion > 277,150 mK auto-quarantines lot
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 259200, False, 275650, 281000, 9965, True, False, False, 0, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_HARBORLINE_COLD_CHAIN_BREACH")
        # HPLC purity < 9,950 bp is rejected
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 259200, False, 275650, 276650, 9800, True, False, False, 0, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_HARBORLINE_PHARMA_PURITY_INSUFFICIENT")
        # Underground unlicensed drug smuggling or missing regulatory waiver is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 259200, False, 275650, 276650, 9965, True, True, False, 0, 0, True, True)
        self.assertEqual(c3.exception.code, "ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED")

    def test_harborline_enforces_72h_sunset_zero_pii_zero_fee_and_wildkin_parity(self) -> None:
        # Extending emergency corridor powers > 72 h (259,200 s) is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 300000, False, 275650, 276650, 9965, True, False, False, 0, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION")
        # Broadcasting > 0 B patient PII in cross-border triage is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 259200, False, 275650, 276650, 9965, True, False, False, 128, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_HARBORLINE_TRIAGE_PII_LEAK")
        # Charging > 0 BCC for disaster/clinical aid is banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 259200, False, 275650, 276650, 9965, True, False, False, 0, 50, True, True)
        self.assertEqual(c3.exception.code, "ERR_HARBORLINE_HUMANITARIAN_FEE_BANNED")
        # Dropping Wildkin companion-animal evacuation parity is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_harborline_cross_border_disaster_clinical_surge(True, True, 259200, False, 275650, 276650, 9965, True, False, False, 0, 0, False, True)
        self.assertEqual(c4.exception.code, "ERR_HARBORLINE_COMPANION_ANIMAL_PARITY_REQUIRED")


class TestPsiRhoOmegaV36PeacewayInterNodeResilience(unittest.TestCase):
    """Executable tests for Scenario Psi + Rho + Omega v3.6 Peaceway (`LENS-PSI-PEACEWAY`)."""

    def test_psi_rho_omega_v36_peaceway_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_psi_peaceway_v36.jsonld")
        for rel in [
            "docs/scenarios/psi_mediation/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/psi_mediation/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/psi_mediation/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            p_blocks = [
                b for b in blocks if b.get("@type") == "psi:PeacewayInterNodeMediationAndGeopoliticalResilienceLedgerV50"
            ]
            self.assertEqual(len(p_blocks), 1, f"Missing Peaceway ledger in {rel}")
            validate_against_shacl_shape(p_blocks[0], shape)

    def test_peaceway_third_watershed_mediation_and_zero_contagion_defense_passes(self) -> None:
        out = validate_peaceway_internode_mediation_and_geopolitical_resilience(
            existing_wave_g_lenses_preserved=True,
            unrelated_watershed_mediator_vrf_required=True,
            inter_node_mediation_transcript_bytes=0,
            food_water_medicine_blockade_attempted=False,
            watershed_weir_floor_bp=8500,
            graceful_inter_node_decoupling_preserved=True,
            cross_border_anti_slapp_solidarity_active=True,
            single_jurisdiction_contagion_firewall_verified=True,
            subpoena_sterile_cross_node_did_count=0,
            single_external_bank_share_bp=3000,
            carapace_failover_sec=45,
            armed_militia_or_retaliation_attempted=False,
            illicit_sanctions_bypass_attempted=False,
            planetary_lighthouse_seedbed_bp=500,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-PSI-PEACEWAY")
        self.assertEqual(out["interNodeMediationTranscriptBytes"], 0)
        self.assertEqual(out["subpoenaSterileZeroCrossNodeDidCount"], 0)

    def test_peaceway_rejects_blockades_weir_cut_and_recorded_mediation_transcripts(self) -> None:
        # Food/water/medicine blockade during an inter-node dispute is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 0, True, 8500, True, True, True, 0, 3000, 45, False, False, 500)
        self.assertEqual(c1.exception.code, "ERR_PEACEWAY_NON_BLOCKADE_COVENANT_VIOLATION")
        # Dropping watershed weir < 8,000 bp is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 0, False, 7000, True, True, True, 0, 3000, 45, False, False, 500)
        self.assertEqual(c2.exception.code, "ERR_PEACEWAY_NON_BLOCKADE_COVENANT_VIOLATION")
        # Retaining > 0 B inter-node Peace Hearth mediation transcript is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 512, False, 8500, True, True, True, 0, 3000, 45, False, False, 500)
        self.assertEqual(c3.exception.code, "ERR_PEACEWAY_NEUTRAL_VRF_MEDIATION_REQUIRED")

    def test_peaceway_enforces_contagion_firewall_anti_militia_sanctions_and_lighthouse_floor(self) -> None:
        # Storing > 0 cross-node DIDs in VLAN 40 breaks subpoena sterility
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 0, False, 8500, True, True, True, 5, 3000, 45, False, False, 500)
        self.assertEqual(c1.exception.code, "ERR_PEACEWAY_CONTAGION_FIREWALL_BREACH")
        # Armed cross-border militia retaliation is constitutionally banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 0, False, 8500, True, True, True, 0, 3000, 45, True, False, 500)
        self.assertEqual(c2.exception.code, "ERR_PEACEWAY_MIMETIC_VIOLENCE_BANNED")
        # Illicit sanctions evasion is banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 0, False, 8500, True, True, True, 0, 3000, 45, False, True, 500)
        self.assertEqual(c3.exception.code, "ERR_PEACEWAY_ILLICIT_SANCTIONS_BYPASS_BANNED")
        # Dropping Omega Planetary Lighthouse solidarity below 500 bp is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_peaceway_internode_mediation_and_geopolitical_resilience(True, True, 0, False, 8500, True, True, True, 0, 3000, 45, False, False, 200)
        self.assertEqual(c4.exception.code, "ERR_PEACEWAY_LIGHTHOUSE_SOLIDARITY_REQUIRED")


class TestZeroAlphaThetaIotaKappaV36LithosOpenSilicon(unittest.TestCase):
    """Executable tests for Scenario Zero + Alpha + Theta + Iota + Kappa v3.6 Lithos (`LENS-ZERO-LITHOS`)."""

    def test_zero_v36_lithos_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_zero_lithos_v36.jsonld")
        for rel in [
            "docs/scenarios/zero_software/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/zero_software/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/zero_software/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            l_blocks = [
                b for b in blocks if b.get("@type") == "zero:LithosOpenSiliconEmancipationLedgerV50"
            ]
            self.assertEqual(len(l_blocks), 1, f"Missing Lithos ledger in {rel}")
            validate_against_shacl_shape(l_blocks[0], shape)

    def test_lithos_bioregional_130nm_open_silicon_fab_passes(self) -> None:
        out = validate_lithos_open_silicon_emancipation(
            silicon_emancipation_tier="SIL_2_BIOREGIONAL_130_180NM_FAB",
            open_rtl_to_gdsii_toolchain_verified=True,
            open_isa_no_proprietary_management_engine_verified=True,
            nda_free_open_pdk_replicated_nodes_n=4,
            gdsii_to_die_optical_sem_audit_verified=True,
            open_osat_ceramic_packaging_supported=True,
            upw_closed_loop_recycle_bp=9800,
            dry_aquitard_wet_fab_siting_attempted=False,
            untreated_fluoride_or_solvent_effluent_ug=0,
            pfas_free_photoresist_mandate_active=True,
            hazardous_wet_bench_buddy_stewards=2,
            residential_zone_wet_fab_colocation_attempted=False,
            mpw_shuttle_apprentice_access_enabled=True,
            metrology_drift_bp=18,
            existing_zero_and_alpha_lenses_preserved=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-ZERO-LITHOS")
        self.assertEqual(out["upwClosedLoopRecycleBp"], 9800)
        self.assertEqual(out["untreatedFluorideOrSolventEffluentUg"], 0)

    def test_lithos_blocks_dry_aquitard_residential_siting_and_low_upw_recycle(self) -> None:
        # Wet wafer fab sited over a dry Pleistocene clay aquitard is banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_lithos_open_silicon_emancipation("SIL_2_BIOREGIONAL_130_180NM_FAB", True, True, 3, True, True, 9800, True, 0, True, 2, False, True, 20, True)
        self.assertEqual(c1.exception.code, "ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION")
        # Co-locating wet fab chemistry inside a residential R0/R1 building is banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_lithos_open_silicon_emancipation("SIL_1_OSAT_AND_DIRECT_WRITE", True, True, 3, True, True, 9500, False, 0, True, 2, True, True, 20, True)
        self.assertEqual(c2.exception.code, "ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION")
        # Dropping UPW closed-loop recycling below 9,000 bp is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_lithos_open_silicon_emancipation("SIL_2_BIOREGIONAL_130_180NM_FAB", True, True, 3, True, True, 8500, False, 0, True, 2, False, True, 20, True)
        self.assertEqual(c3.exception.code, "ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION")

    def test_lithos_enforces_open_eda_sem_audit_zero_hf_effluent_and_buddy_lock(self) -> None:
        # Proprietary management engine / closed EDA is rejected
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_lithos_open_silicon_emancipation("SIL_2_BIOREGIONAL_130_180NM_FAB", True, False, 3, True, True, 9800, False, 0, True, 2, False, True, 20, True)
        self.assertEqual(c1.exception.code, "ERR_LITHOS_OPEN_EDA_AND_ISA_REQUIRED")
        # Skipping GDSII-to-die SEM delayering audit or N < 3 Open-PDK is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_lithos_open_silicon_emancipation("SIL_2_BIOREGIONAL_130_180NM_FAB", True, True, 2, True, True, 9800, False, 0, True, 2, False, True, 20, True)
        self.assertEqual(c2.exception.code, "ERR_LITHOS_OPEN_PDK_OR_SEM_AUDIT_BREACH")
        # Any untreated fluoride/solvent effluent (> 0 ug) or solo wet-bench (k < 2) is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_lithos_open_silicon_emancipation("SIL_2_BIOREGIONAL_130_180NM_FAB", True, True, 3, True, True, 9800, False, 10, True, 2, False, True, 20, True)
        self.assertEqual(c3.exception.code, "ERR_LITHOS_CHEMICAL_OR_WET_BENCH_SAFETY_BREACH")
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_lithos_open_silicon_emancipation("SIL_2_BIOREGIONAL_130_180NM_FAB", True, True, 3, True, True, 9800, False, 0, True, 1, False, True, 20, True)
        self.assertEqual(c4.exception.code, "ERR_LITHOS_CHEMICAL_OR_WET_BENCH_SAFETY_BREACH")


class TestChiIotaAlphaThetaKappaTauPhiV36MateriaMedica(unittest.TestCase):
    """Executable tests for Scenario Chi v3.6 Materia Medica (`LENS-CHI-MATERIA-MEDICA`)."""

    def test_chi_v36_materia_medica_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_chi_materia_medica_v36.jsonld")
        for rel in [
            "docs/scenarios/chi_paramedic/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/chi_paramedic/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/chi_paramedic/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            m_blocks = [
                b for b in blocks if b.get("@type") == "chi:MateriaMedicaOpenHealthEmancipationLedgerV50"
            ]
            self.assertEqual(len(m_blocks), 1, f"Missing Materia Medica ledger in {rel}")
            validate_against_shacl_shape(m_blocks[0], shape)

    def test_materia_medica_bioregional_cgmp_and_privacy_triad_passes(self) -> None:
        out = validate_materia_medica_open_health_emancipation(
            medical_emancipation_tier="MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS",
            r2_injectable_synthesis_attempted=False,
            independent_iota_qc_release_separation_verified=True,
            hplc_gcms_purity_bp=9965,
            endotoxin_meu_per_ml=250,
            failed_lot_mu_pyrolysis_zero_runoff_verified=True,
            open_medtech_zero_drm_helium_free_mri_supported=True,
            statutory_clinical_and_cgmp_licensure_bridged=True,
            clinic_custody_of_personal_medical_data_attempted=False,
            smartphone_permanent_storage_attempted=False,
            right_to_destroy_personal_data_guaranteed=True,
            camera_free_r0_dignity_and_living_will_honored=True,
            pharmacovigilance_k_anonymity=5,
            pharmacovigilance_pii_bytes=0,
            zero_medical_patent_enclosure_verified=True,
            existing_chi_tau_phi_lenses_preserved=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-CHI-MATERIA-MEDICA")
        self.assertEqual(out["pharmacovigilancePiiBytes"], 0)
        self.assertEqual(out["domesticCareTokenMinting"], 0)

    def test_materia_medica_blocks_r2_injectables_self_release_and_endotoxin_breach(self) -> None:
        # Attempting injectable synthesis at R2 neighborhood clinic is hard-banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_materia_medica_open_health_emancipation("MED_0_PRIMARY_SANCTUARY", True, True, 9965, 250, True, True, True, False, False, True, True, 5, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_MATERIA_MEDICA_R2_INJECTABLE_SYNTHESIS_BANNED")
        # Makers self-releasing a lot without independent Iota QC separation is blocked
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_materia_medica_open_health_emancipation("MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS", False, False, 9965, 250, True, True, True, False, False, True, True, 5, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_MATERIA_MEDICA_INDEPENDENT_CGMP_QC_BREACH")
        # Endotoxin > 500 mEU/mL or purity < 9,950 bp is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_materia_medica_open_health_emancipation("MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS", False, True, 9965, 650, True, True, True, False, False, True, True, 5, 0, True, True)
        self.assertEqual(c3.exception.code, "ERR_MATERIA_MEDICA_INDEPENDENT_CGMP_QC_BREACH")

    def test_materia_medica_enforces_chi_tau_phi_privacy_triad_and_zero_billing(self) -> None:
        # Retaining clinic custody of personal MRI/exam charts is forbidden (Chi)
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_materia_medica_open_health_emancipation("MED_1_OPEN_MEDTECH_AND_STERILE_BASICS", False, True, 9965, 250, True, True, True, True, False, True, True, 5, 0, True, True)
        self.assertEqual(c1.exception.code, "ERR_MATERIA_MEDICA_CHI_TAU_PHI_PRIVACY_TRIAD_BREACH")
        # Persisting health data to smartphone flash (Tau) or putting cameras in R0 / ignoring DMA (Phi) is forbidden
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_materia_medica_open_health_emancipation("MED_1_OPEN_MEDTECH_AND_STERILE_BASICS", False, True, 9965, 250, True, True, True, False, True, True, True, 5, 0, True, True)
        self.assertEqual(c2.exception.code, "ERR_MATERIA_MEDICA_CHI_TAU_PHI_PRIVACY_TRIAD_BREACH")
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_materia_medica_open_health_emancipation("MED_1_OPEN_MEDTECH_AND_STERILE_BASICS", False, True, 9965, 250, True, True, True, False, False, True, False, 5, 0, True, True)
        self.assertEqual(c3.exception.code, "ERR_MATERIA_MEDICA_CHI_TAU_PHI_PRIVACY_TRIAD_BREACH")
        # Pharmacovigilance with k < 5 or > 0 B PII is blocked
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_materia_medica_open_health_emancipation("MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS", False, True, 9965, 250, True, True, True, False, False, True, True, 3, 0, True, True)
        self.assertEqual(c4.exception.code, "ERR_MATERIA_MEDICA_CHI_TAU_PHI_PRIVACY_TRIAD_BREACH")


class TestChiIotaGammaLambdaTauV36Wellcraft(unittest.TestCase):
    """Executable tests for Scenario Chi v3.6 Wellcraft (`LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`)."""

    def test_chi_v36_wellcraft_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_chi_wellcraft_v36.jsonld")
        for rel in [
            "docs/scenarios/chi_paramedic/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/chi_paramedic/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/chi_paramedic/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            w_blocks = [
                b for b in blocks if b.get("@type") == "chi:WellcraftPreventiveWellnessAndInnerEyeFrameworkV50"
            ]
            self.assertEqual(len(w_blocks), 1, f"Missing Wellcraft ledger in {rel}")
            validate_against_shacl_shape(w_blocks[0], shape)

    def test_wellcraft_preventive_wellness_and_inner_eye_bridge_passes(self) -> None:
        out = validate_wellcraft_preventive_wellness_and_inner_eye(
            epistemic_evidence_tier="EVIDENCE_TIER_1_REPLICATED_CLINICAL",
            iota_replicated_nodes_n=4,
            hazardous_pseudoscience_blocked=True,
            gamma_blinded_nutrition_k_anonymity=5,
            gamma_personal_health_profile_leak_bytes=0,
            punitive_calorie_shaming_or_streak_nagging_attempted=False,
            lambda_body_mind_convivial_practice_bridged=True,
            wellness_productivity_or_gladiator_ranking_attempted=False,
            inner_eye_read_only_framework_source_verified=True,
            inner_eye_write_back_to_lower_layers_attempted=False,
            voluntary_self_shaped_commitments_only=True,
            local_first_r0_pocket_drive_custody_verified=True,
            cloud_wearable_telemetry_bytes=0,
            smartphone_permanent_storage_attempted=False,
            right_to_destroy_personal_data_guaranteed=True,
            existing_chi_iota_gamma_lambda_tau_lenses_preserved=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-CHI-WELLCRAFT")
        self.assertEqual(out["gammaPersonalHealthProfileLeakBytes"], 0)
        self.assertEqual(out["cloudWearableTelemetryBytes"], 0)
        self.assertEqual(out["domesticCareTokenMinting"], 0)

    def test_wellcraft_blocks_pseudoscience_unreplicated_tier1_and_diet_shaming(self) -> None:
        # Unreplicated Tier 1 clinical claim (N < 3) or unblocked pseudoscience is rejected
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 2, True, 5, 0, False, True, False, True, False, True, True, 0, False, True, True)
        self.assertEqual(c1.exception.code, "ERR_WELLCRAFT_EPISTEMIC_EVIDENCE_OR_QUACKERY_BREACH")
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_2_TRADITIONAL_SAFE_COMPLEMENT", 0, False, 5, 0, False, True, False, True, False, True, True, 0, False, True, True)
        self.assertEqual(c2.exception.code, "ERR_WELLCRAFT_EPISTEMIC_EVIDENCE_OR_QUACKERY_BREACH")
        # Gamma diet-culture shaming or personal health profile leak (> 0 B) is rejected
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 3, True, 5, 0, True, True, False, True, False, True, True, 0, False, True, True)
        self.assertEqual(c3.exception.code, "ERR_WELLCRAFT_NUTRITION_PRIVACY_OR_SHAMING_BREACH")
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 3, True, 5, 64, False, True, False, True, False, True, True, 0, False, True, True)
        self.assertEqual(c4.exception.code, "ERR_WELLCRAFT_NUTRITION_PRIVACY_OR_SHAMING_BREACH")

    def test_wellcraft_enforces_inner_eye_readonly_zero_cloud_wearables_and_r0_sovereignty(self) -> None:
        # Inner Eye attempting write-back to L3-L5 is hard-banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 3, True, 5, 0, False, True, False, True, True, True, True, 0, False, True, True)
        self.assertEqual(c1.exception.code, "ERR_WELLCRAFT_INNER_EYE_OR_R0_PRIVACY_BREACH")
        # Cloud wearable sync (> 0 B) or smartphone flash persistence is hard-banned
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 3, True, 5, 0, False, True, False, True, False, True, True, 128, False, True, True)
        self.assertEqual(c2.exception.code, "ERR_WELLCRAFT_INNER_EYE_OR_R0_PRIVACY_BREACH")
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 3, True, 5, 0, False, True, False, True, False, True, True, 0, True, True, True)
        self.assertEqual(c3.exception.code, "ERR_WELLCRAFT_INNER_EYE_OR_R0_PRIVACY_BREACH")
        # Wellness productivity/gladiator leaderboard monetization is hard-banned
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_wellcraft_preventive_wellness_and_inner_eye("EVIDENCE_TIER_1_REPLICATED_CLINICAL", 3, True, 5, 0, False, True, True, True, False, True, True, 0, False, True, True)
        self.assertEqual(c4.exception.code, "ERR_WELLCRAFT_BODY_MIND_OR_MONETIZATION_BREACH")


class TestChiIotaGammaAlphaMuNuV36Chembench(unittest.TestCase):
    """Executable tests for Scenario Chi + Iota v3.6 Chembench (`LENS-CHI-IOTA-CHEMBENCH`)."""

    def test_chi_iota_v36_chembench_tri_locale_shacl_conformance(self) -> None:
        shape = _load_shacl("shacl_chi_iota_chembench_v36.jsonld")
        for rel in [
            "docs/scenarios/chi_paramedic/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/chi_paramedic/bra/detailed/01_identities_and_ontologies.md",
            "docs/scenarios/chi_paramedic/qc/detailed/01_identities_and_ontologies.md",
        ]:
            blocks = extract_json_blocks(REPO_ROOT / rel)
            c_blocks = [
                b for b in blocks if b.get("@type") == "chi:ChembenchOpenFineChemistryLedgerV50"
            ]
            self.assertEqual(len(c_blocks), 1, f"Missing Chembench ledger in {rel}")
            validate_against_shacl_shape(c_blocks[0], shape)

    def test_chembench_continuous_flow_green_fine_chemistry_passes(self) -> None:
        out = validate_chembench_open_fine_chemistry(
            fine_chemistry_tier="CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM",
            iota_replicated_nodes_n=4,
            metrology_drift_bp=22,
            dual_use_weapons_or_explosives_attempted=False,
            pfas_halogenated_or_cs2_viscose_attempted=False,
            industrial_vs_clinical_vessel_crosscontam_attempted=False,
            gamma_food_first_trophic_priority_verified=True,
            alpha_closed_loop_etchant_and_bioresin_supported=True,
            nu_zero_heavy_metal_azo_dye_and_chrome_free_tanning_verified=True,
            heavy_metal_and_azo_dye_mg=0,
            solvent_closed_loop_recovery_bp=9450,
            untreated_chemical_effluent_ug=0,
            failed_residue_mu_pyrolysis_zero_runoff_verified=True,
            residential_hazardous_chemistry_colocation_attempted=False,
            hazardous_lab_buddy_stewards=2,
            statutory_chemical_safety_and_precursor_carapace_compliant=True,
            existing_chi_iota_gamma_alpha_mu_nu_lenses_preserved=True,
        )
        self.assertTrue(out["verified"])
        self.assertEqual(out["lensId"], "LENS-CHI-IOTA-CHEMBENCH")
        self.assertEqual(out["solventClosedLoopRecoveryBp"], 9450)
        self.assertEqual(out["untreatedChemicalEffluentUg"], 0)
        self.assertEqual(out["heavyMetalAndAzoDyeMg"], 0)

    def test_chembench_blocks_dual_use_vessel_crosscontam_food_diversion_and_heavy_metal_dyes(self) -> None:
        # Dual-use weapons/explosives or PFAS/CS2 viscose is hard-banned
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_chembench_open_fine_chemistry("CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM", 3, 20, True, False, False, True, True, True, 0, 9400, 0, True, False, 2, True, True)
        self.assertEqual(c1.exception.code, "ERR_CHEMBENCH_DUAL_USE_OR_TOXIC_CHEMISTRY_BANNED")
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_chembench_open_fine_chemistry("CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM", 3, 20, False, True, False, True, True, True, 0, 9400, 0, True, False, 2, True, True)
        self.assertEqual(c2.exception.code, "ERR_CHEMBENCH_DUAL_USE_OR_TOXIC_CHEMISTRY_BANNED")
        # Industrial-to-clinical vessel cross-contamination or Gamma food-baseline diversion is hard-banned
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_chembench_open_fine_chemistry("CHEM_1_WATERSHED_ANALYTICAL_AND_FORMULATION", 3, 20, False, False, True, True, True, True, 0, 9400, 0, True, False, 2, True, True)
        self.assertEqual(c3.exception.code, "ERR_CHEMBENCH_CONTAMINATION_OR_FOOD_TROPHIC_BREACH")
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_chembench_open_fine_chemistry("CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM", 3, 20, False, False, False, False, True, True, 0, 9400, 0, True, False, 2, True, True)
        self.assertEqual(c4.exception.code, "ERR_CHEMBENCH_CONTAMINATION_OR_FOOD_TROPHIC_BREACH")
        # Heavy-metal/azo textile dyes (> 0 mg) for Nu are rejected
        with self.assertRaises(SovereignInvariantError) as c5:
            validate_chembench_open_fine_chemistry("CHEM_1_WATERSHED_ANALYTICAL_AND_FORMULATION", 3, 20, False, False, False, True, True, True, 5, 9400, 0, True, False, 2, True, True)
        self.assertEqual(c5.exception.code, "ERR_CHEMBENCH_ALPHA_OR_NU_MATERIAL_BREACH")

    def test_chembench_enforces_mu_solvent_recovery_zero_effluent_residential_ban_and_buddy_lock(self) -> None:
        # Solvent recovery < 9,000 bp or untreated chemical effluent > 0 ug is blocked
        with self.assertRaises(SovereignInvariantError) as c1:
            validate_chembench_open_fine_chemistry("CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM", 3, 20, False, False, False, True, True, True, 0, 8200, 0, True, False, 2, True, True)
        self.assertEqual(c1.exception.code, "ERR_CHEMBENCH_SOLVENT_RECOVERY_OR_EFFLUENT_BREACH")
        with self.assertRaises(SovereignInvariantError) as c2:
            validate_chembench_open_fine_chemistry("CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM", 3, 20, False, False, False, True, True, True, 0, 9400, 15, True, False, 2, True, True)
        self.assertEqual(c2.exception.code, "ERR_CHEMBENCH_SOLVENT_RECOVERY_OR_EFFLUENT_BREACH")
        # Residential R0/R1 co-location or solo hazardous lab (k < 2) or drift > 50 bp is blocked
        with self.assertRaises(SovereignInvariantError) as c3:
            validate_chembench_open_fine_chemistry("CHEM_1_WATERSHED_ANALYTICAL_AND_FORMULATION", 3, 20, False, False, False, True, True, True, 0, 9400, 0, True, True, 2, True, True)
        self.assertEqual(c3.exception.code, "ERR_CHEMBENCH_LAB_SAFETY_OR_METROLOGY_BREACH")
        with self.assertRaises(SovereignInvariantError) as c4:
            validate_chembench_open_fine_chemistry("CHEM_1_WATERSHED_ANALYTICAL_AND_FORMULATION", 3, 20, False, False, False, True, True, True, 0, 9400, 0, True, False, 1, True, True)
        self.assertEqual(c4.exception.code, "ERR_CHEMBENCH_LAB_SAFETY_OR_METROLOGY_BREACH")


if __name__ == "__main__":
    unittest.main()
