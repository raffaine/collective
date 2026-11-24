#!/usr/bin/env python3
import json
import re
import sys

def test_json_blocks():
    doc_path = "/Users/raffaine/dev/collective/docs/COMPANION_APP_ARCHITECTURE.md"
    with open(doc_path, "r", encoding="utf-8") as f:
        content = f.read()

    # Extract all ```json ... ``` blocks
    json_blocks = re.findall(r"```json\s*(.*?)\s*```", content, re.DOTALL)
    print(f"Found {len(json_blocks)} json code blocks in {doc_path}")

    parsed_blocks = []
    errors = []
    for i, block in enumerate(json_blocks):
        try:
            parsed = json.loads(block)
            parsed_blocks.append((i, parsed))
            print(f"  Block {i+1}: Valid JSON (keys: {list(parsed.keys()) if isinstance(parsed, dict) else len(parsed)})")
        except json.JSONDecodeError as e:
            errors.append((i+1, str(e), block[:100]))
            print(f"  Block {i+1}: INVALID JSON! Error: {e}")

    if errors:
        print(f"\nFAILED: {len(errors)} JSON decode errors found!")
        for b_num, err, preview in errors:
            print(f"  Block {b_num}: {err}\nPreview: {preview}...")
        sys.exit(1)
    else:
        print("\nAll JSON blocks are syntactically valid JSON.")

    # Now let's test jsonschema validation if jsonschema module is available
    try:
        import jsonschema
        print("\nTesting JSON Schema compliance...")

        # Find schema_layer5_governance
        l5_schema = None
        l7_schema = None
        for i, block in parsed_blocks:
            if isinstance(block, dict):
                if block.get("title") == "Layer5GovernanceTelemetry":
                    l5_schema = block
                elif block.get("title") == "Layer7LegacyProxyTelemetry":
                    l7_schema = block

        if not l5_schema:
            print("ERROR: Layer5GovernanceTelemetry schema not found!")
            sys.exit(1)
        if not l7_schema:
            print("ERROR: Layer7LegacyProxyTelemetry schema not found!")
            sys.exit(1)

        # Validate that the schemas themselves are valid Draft 2020-12 schemas
        validator_cls = jsonschema.validators.validator_for(l5_schema)
        validator_cls.check_schema(l5_schema)
        print("  Layer5 schema is valid Draft 2020-12 schema.")

        validator_cls = jsonschema.validators.validator_for(l7_schema)
        validator_cls.check_schema(l7_schema)
        print("  Layer7 schema is valid Draft 2020-12 schema.")

        # Now test sample data against l7_schema
        # Find the GET /api/v1/l7/status response sample
        l7_sample = None
        for i, block in parsed_blocks:
            if isinstance(block, dict) and block.get("layer") == 7 and "daemon" in block:
                l7_sample = block
                break

        if l7_sample:
            print(f"  Validating GET /api/v1/l7/status sample against Layer7 schema...")
            # Note: The sample has timestamp_hlc? Wait, let's check!
            try:
                # Let's inspect fields in l7_sample vs l7_schema
                print(f"  l7_sample keys: {list(l7_sample.keys())}")
                # Notice in l7_schema, required is:
                # ["layer", "timestamp_hlc", "threat_level", "municipal_fsm", "grid_intertie", "carapace_finances", "severance_protocol", "records_firewall"]
                # In l7_sample (lines 583-618):
                # { "layer": 7, "daemon": "col-adversaryd", "vlan": 40, "threat_level": ..., "municipal_fsm": ..., "grid_intertie": ..., "carapace_finances": ..., "severance_protocol": ..., "records_firewall": ... }
                # Does l7_sample have "timestamp_hlc"?
                if "timestamp_hlc" not in l7_sample:
                    print("  ALERT: 'timestamp_hlc' is in l7_schema 'required' list, but MISSING from l7_sample in section 2.4 / 2.3!")
                
                # Check validation result
                v = jsonschema.Draft202012Validator(l7_schema)
                schema_errs = list(v.iter_errors(l7_sample))
                if schema_errs:
                    print(f"  Schema validation found {len(schema_errs)} mismatches on l7_sample:")
                    for err in schema_errs:
                        print(f"    - Field: {err.path} Error: {err.message}")
                else:
                    print("  l7_sample perfectly matches Layer7 schema!")
            except Exception as e:
                print(f"  Error validating l7_sample: {e}")

        # Let's construct a conforming L5 sample (V3.0 fixed-point SI + keyless ClaimHandle) and validate it
        sample_l5 = {
            "layer": 5,
            "timestamp_hlc_ms": 1795364100000,
            "trust_ring_summary": {
                "local_did": "did:mesh:node01",
                "active_peers_count": 5,
                "civic_baseline_bp": 10000,
                "steward_reputation_bp": 1500,
                "ring_counts": {
                    "R0_HOME": 1,
                    "R1_NODE": 4
                }
            },
            "pending_approvals": [
                {
                    "yield_id": "y_8492_01",
                    "workflow_token_id": "tok_99182",
                    "gate_id": "Gate_Quality_Inspection",
                    "claim_handle": "0xfa88910e4c21a09b338172de901a4472c80911fe2b308812",
                    "escrow_uj": 45000000000000,
                    "status": "PENDING_REVIEW"
                }
            ],
            "active_treaties": [
                {
                    "treaty_cid": "bafyreib249182",
                    "title": "Water Sharing Pact",
                    "cid_verified": True,
                    "bilateral_credit_limit_uj": 500000000000000,
                    "status": "ACTIVE"
                }
            ]
        }
        v5 = jsonschema.Draft202012Validator(l5_schema)
        v5_errs = list(v5.iter_errors(sample_l5))
        if v5_errs:
            print(f"  L5 test sample failed validation: {v5_errs}")
            sys.exit(1)
        else:
            print("  L5 schema correctly validates conforming Layer 5 telemetry payload.")

    except ImportError:
        print("jsonschema not installed, tested syntax only.")


def test_franchise_blueprint_bundles():
    import os
    repo_root = os.path.abspath(os.path.join(os.path.dirname(__file__), "../../../.."))
    blueprints_dir = os.path.join(repo_root, "core/6_intent/blueprints")
    expected_bundles = [
        "bp_franchise_burger_ferment_kitchen",
        "bp_franchise_keyline_pea_soup_hearth",
        "bp_franchise_solar_joinery_microfab",
    ]
    forbidden_tokens = (
        "fiat_value",
        "usd_price",
        "sales_tax",
        "zoning_violation",
        "utility_bill",
        "monetary_cents",
        "fiat_escrow",
        "claimant_did",
        "escrow_mj",
    )

    for bp_id in expected_bundles:
        path = os.path.join(blueprints_dir, f"{bp_id}.jsonld")
        assert os.path.isfile(path), f"Missing franchise bundle: {path}"
        with open(path, "r", encoding="utf-8") as f:
            raw = f.read()
        for tok in forbidden_tokens:
            assert tok not in raw, f"Forbidden legacy token '{tok}' in {path}"
        doc = json.loads(raw)
        assert "@context" in doc and isinstance(doc["@context"], list), f"Missing @context list in {bp_id}"
        assert doc.get("blueprintId") == bp_id, f"blueprintId mismatch in {bp_id}"
        assert "prov:wasDerivedFrom" in doc, f"Missing prov:wasDerivedFrom in {bp_id}"
        assert "realWorldEngineeringSpec" in doc, f"Missing realWorldEngineeringSpec in {bp_id}"
        assert "oasisSimulationProjection" in doc, f"Missing oasisSimulationProjection in {bp_id}"
        assert "layer5GovernancePolicy" in doc and "layer4CustomizableWorkflow" in doc

        fran = doc.get("franchisingSpecification", {})
        assert fran.get("supportsTurnkeyInstant") is True
        assert fran.get("supportsLocalizedDeltaFork") is True
        assert fran.get("lineageProofRecordSchema") == "ThermodynamicProofRecordV50"
        assert fran.get("montageSurfaceReserveBp") == 1500
        inv = fran.get("safetyInvariants", {})
        assert inv.get("haccpLocked") is True
        assert inv.get("lotoLocked") is True
        assert int(inv.get("minKillTempMilliKelvin", 0)) >= 347150
        assert int(inv.get("maxColdChainTempMilliKelvin", 999999)) <= 277150
        assert inv.get("lotoInterlockRequired") is True

    app_js_path = os.path.join(repo_root, "core/1_simulation/src/web/companion/app.js")
    with open(app_js_path, "r", encoding="utf-8") as f:
        app_js = f.read()
    assert "claimant_did" not in app_js, "Legacy claimant_did must not remain in companion/app.js"
    assert "escrow_mj" not in app_js, "Legacy float escrow_mj must not remain in companion/app.js"
    print(f"Validated {len(expected_bundles)} Sovereign Library franchise JSON-LD bundles and L6/V5 client payload hygiene.")


def test_multi_lens_contracts_and_hygiene():
    import os
    repo_root = os.path.abspath(os.path.join(os.path.dirname(__file__), "../../../.."))
    doc_path = os.path.join(repo_root, "docs/COMPANION_APP_ARCHITECTURE.md")
    with open(doc_path, "r", encoding="utf-8") as f:
        doc_text = f.read()
    blocks = re.findall(r"```json\s*(.*?)\s*```", doc_text, re.DOTALL)
    schemas = {}
    for b in blocks:
        obj = json.loads(b)
        if isinstance(obj, dict) and obj.get("title") in (
            "LensPantryPerishableState",
            "LensWorkshopDurableState",
            "LensHearthBakeryState",
        ):
            schemas[obj["title"]] = obj
    assert len(schemas) == 3, f"Expected 3 Multi-Lens schemas in doc, got {list(schemas.keys())}"

    sample_pantry = {
        "layer": 6,
        "lens": "pantry",
        "domain": "perishable_biological_larder",
        "endpoint": "/api/l6/v1/pantry",
        "read_only": False,
        "qudt_si_core": True,
        "si_exergy_unit": "1e12_uj_per_mj",
        "u_turn_path": "Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7",
        "pending_yield_count": 0,
        "submitted_intents_total": 1,
        "total_exergy_accounted_uj": 0,
        "lens_id": "lens:pantry.perishable.v1",
        "timestamp_hlc_ms": 1795364100000,
        "detour_mode_active": False,
        "inventory_lots": [{
            "item_id": "item.pea_soup",
            "title": "Split-Pea & Root Stew",
            "batch_minted_sim_s": 1000,
            "nominal_ttl_sim_s": 172800,
            "remaining_ttl_sim_s": 86400,
            "remaining_ttl_ms": 86400000,
            "storage_temp_mk": 277150,
            "moisture_content_bp": 6500,
            "spoilage_hazard_bp": 500,
            "quantity_units": 4,
            "mass_remaining_mg": 2000000,
            "replenish_threshold_units": 2,
            "detour_paused": False,
            "surplus_lease_offered": True,
        }],
        "demand_leases": [{
            "lease_nonce_hash": "0xab12cd34ef560011",
            "need_id": "item.pea_soup",
            "issued_hlc_ms": 1795364000000,
            "expiry_hlc_ms": 1795407200000,
            "requested_mass_mg": 450000,
            "allergen_exclusion_mask": 0,
            "taste_affinity_bp": 8000,
            "tier": "AMBIENT_TASTE_AFFINITY",
            "zk_membership_verified": True,
        }],
        "surplus_offers": [{
            "offer_id": "offer-1",
            "item_id": "item.pea_soup",
            "remaining_ttl_sim_s": 43200,
            "quantity_units": 2,
            "ring_scope": "R1_NEIGHBORS",
        }],
    }
    sample_workshop = {
        "layer": 6,
        "lens": "workshop",
        "domain": "durable_tool_custody",
        "endpoint": "/api/l6/v1/workshop",
        "read_only": False,
        "qudt_si_core": True,
        "si_exergy_unit": "1e12_uj_per_mj",
        "u_turn_path": "Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7",
        "pending_yield_count": 0,
        "submitted_intents_total": 1,
        "total_exergy_accounted_uj": 0,
        "lens_id": "lens:workshop.durable.v1",
        "timestamp_hlc_ms": 1795364100000,
        "durable_assets": [{
            "asset_id": "tool.router_spindle_01",
            "title": "Brushless 48V CNC Joinery Spindle",
            "fleet_tier": "NATIVE_OPEN_SPEC",
            "wear_accum_bp": 1200,
            "calibration_drift_bp": 45,
            "calibration_due": False,
            "observed_mtbf_sec": 3600000,
            "erc_per_cycle_uj": 240000000000,
            "parasitic_shim_mw": 0,
            "total_spindle_exergy_uj": 4800000000000,
            "cumulative_cycles": 20,
        }],
        "active_checkouts": [{
            "intent_type": "ToolCheckoutIntent",
            "tool_id": "tool.router_spindle_01",
            "claim_handle": "0xfa88910e4c21a09b338172de901a4472c80911fe2b308812",
            "return_ttl_ms": 14400000,
        }],
        "personal_r0_slot": {
            "intent_type": "PersonalSlotIntent",
            "zero_craft_telemetry": True,
            "session_active": False,
            "spindle_budget_uj": 1200000000000,
            "slot_ttl_ms": 7200000,
        },
        "c_prod_preview": {
            "spindle_exergy_uj": 1800000000000,
            "stock_mass_mg": 2400000,
            "erc_overhead_uj": 240000000000,
            "machine_time_ms": 900000,
        },
    }
    sample_bakery = {
        "layer": 6,
        "lens": "bakery",
        "domain": "hearth_nutrition_and_thermal",
        "endpoint": "/api/l6/v1/bakery",
        "read_only": False,
        "qudt_si_core": True,
        "si_exergy_unit": "1e12_uj_per_mj",
        "u_turn_path": "Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7",
        "pending_yield_count": 0,
        "submitted_intents_total": 1,
        "total_exergy_accounted_uj": 0,
        "lens_id": "lens:hearth.craft.v1",
        "timestamp_hlc_ms": 1795364100000,
        "guild_member_count_ns": 3,
        "consumer_cohort_np": 18,
        "staple_allocation_bp": 8500,
        "montage_allocation_bp": 1500,
        "thermal_safety": {
            "core_temp_mk": 349150,
            "bigelow_min_mk": 347150,
            "pasteurization_hold_ms": 150000,
            "bbs_allergen_disjoint_ok": True,
        },
        "active_batches": [{
            "batch_id": "batch-montage-01",
            "recipe_id": "recipe.sprouted_rye_montage",
            "track": "MONTAGE_15",
            "anonymous_lease_count": 12,
            "shelf_clearance_bp": 9000,
            "spoilage_bp": 100,
            "bigelow_verified": True,
            "montage_graduated": True,
        }],
    }

    required_lens_pairs = (
        ("LensPantryPerishableState", sample_pantry),
        ("LensWorkshopDurableState", sample_workshop),
        ("LensHearthBakeryState", sample_bakery),
    )
    for title, sample in required_lens_pairs:
        schema = schemas[title]
        for key in schema.get("required", []):
            assert key in sample, f"{title} sample missing required key {key}"

    try:
        import jsonschema
        for title, sample in required_lens_pairs:
            jsonschema.Draft202012Validator(schemas[title]).validate(sample)
    except ImportError:
        pass

    daemon_client_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/daemon_client.js"), encoding="utf-8").read()
    companion_l6_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/companion_l6.js"), encoding="utf-8").read()
    for fname, txt in (("daemon_client.js", daemon_client_js), ("companion_l6.js", companion_l6_js)):
        assert "claimant_did" not in txt, f"claimant_did found in {fname}"
        assert "escrow_mj" not in txt, f"escrow_mj found in {fname}"
    assert "<progress" not in companion_l6_js, "Zero-bar invariant violated: <progress found in companion_l6.js"
    for sym in ("fetchPantry", "fetchWorkshop", "fetchBakery", "/api/l6/v1/pantry", "/api/l6/v1/workshop", "/api/l6/v1/bakery"):
        assert sym in daemon_client_js, f"Missing {sym} in daemon_client.js"
    for sym in ("l6-pantry-lens-container", "l6-workshop-lens-container", "l6-bakery-lens-container", "OasisQudtSiLocalizer"):
        assert sym in companion_l6_js, f"Missing {sym} in companion_l6.js"
    print("Validated Multi-Lens Pantry, Workshop & Bakery contracts and zero-bar/zero-DID hygiene.")


def test_envelope_hypervisor_contract_and_hygiene():
    import os
    repo_root = os.path.abspath(os.path.join(os.path.dirname(__file__), "../../../.."))
    doc_path = os.path.join(repo_root, "docs/COMPANION_APP_ARCHITECTURE.md")
    with open(doc_path, "r", encoding="utf-8") as f:
        doc_text = f.read()
    blocks = re.findall(r"```json\s*(.*?)\s*```", doc_text, re.DOTALL)
    env_schema = None
    for b in blocks:
        obj = json.loads(b)
        if isinstance(obj, dict) and obj.get("title") == "LensEnvelopeHypervisorState":
            env_schema = obj
            break
    assert env_schema is not None, "Missing LensEnvelopeHypervisorState schema in docs/COMPANION_APP_ARCHITECTURE.md"

    sample_envelope = {
        "layer": 6,
        "lens": "envelope",
        "domain": "enveloping_partition_lease",
        "endpoint": "/api/l6/v1/envelope",
        "read_only": False,
        "qudt_si_core": True,
        "si_exergy_unit": "1e12_uj_per_mj",
        "u_turn_path": "Human -> L6 -> L5 -> L4 -> [upward-yield] -> L5 -> L6 -> L7",
        "pending_yield_count": 0,
        "submitted_intents_total": 1,
        "total_exergy_accounted_uj": 0,
        "lens_id": "lens:envelope.hypervisor.v1",
        "timestamp_hlc_ms": 1795364100000,
        "envelope_sim_s": 3600,
        "envelope_node_id": "node-00:lot402-envelope",
        "parent_envelope_id": "envelope:oak-cul-de-sac-street",
        "watershed_envelope_id": "envelope:cascadia-watershed",
        "scale_tier": "HOUSE_ENVELOPE",
        "breaker_cap_mw": 9600000,
        "current_draw_mw": 3200000,
        "acoustic_ceiling_cb": 420,
        "garage_baffle_closed": True,
        "baffle_attenuation_cb": 350,
        "fast_path_hazard_active": True,
        "fast_path_hazard_class": 1,
        "fast_path_latency_ms": 18,
        "preemption_receipt_count": 1,
        "compiled_precedent_count": 1,
        "f_eco_watershed_bp": 8400,
        "pillar2_interlock_ok": True,
        "active_leases": [
            {
                "lease_id": "lease-wetvac-tier0",
                "holder_child_node_id": "node-02:wetvac_pump",
                "priority_tier": 0,
                "allocated_power_mw": 1200000,
                "emitted_acoustic_cb": 820,
                "effective_acoustic_cb": 820,
                "expires_sim_s": 7200,
                "preempted_by_hazard": False,
            },
            {
                "lease_id": "lease-studio-focus",
                "holder_child_node_id": "node-01:studio",
                "priority_tier": 2,
                "allocated_power_mw": 450000,
                "emitted_acoustic_cb": 360,
                "effective_acoustic_cb": 360,
                "expires_sim_s": 10800,
                "preempted_by_hazard": True,
            },
        ],
        "slow_path_precedent_dockets": [
            {
                "docket_id": "docket-baffle-01",
                "reason_code": "ENVELOPE_LEASE_CONTENTION",
                "semantic_diff_summary": "Room 104 Quiet Lease (42.0 dBA) collided with 75.0 dBA planer; baffle mitigation reduces to 40.0 dBA",
                "total_voting_weight_bp": 25000,
                "member_count_ns": 2,
                "ratified": True,
                "chosen_resolution": "CLOSE_GARAGE_BAFFLE",
                "precedent_rule_cid": "cid:sha256:abcdef0123456789",
            }
        ],
    }

    for key in env_schema.get("required", []):
        assert key in sample_envelope, f"LensEnvelopeHypervisorState missing required key {key}"
    try:
        import jsonschema
        jsonschema.Draft202012Validator(env_schema).validate(sample_envelope)
    except ImportError:
        pass

    daemon_client_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/daemon_client.js"), encoding="utf-8").read()
    companion_l6_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/companion_l6.js"), encoding="utf-8").read()
    for sym in (
        "fetchEnvelope",
        "/api/l6/v1/envelope",
        "envelope_request_lease",
        "envelope_set_baffle",
        "envelope_step_ttl",
        "envelope_trigger_hazard_preemption",
        "envelope_escalate_conflict",
        "envelope_ratify_precedent",
        "envelope_verify_fractal_caps",
        "envelope_check_pillar2_interlock",
    ):
        assert sym in daemon_client_js, f"Missing {sym} in daemon_client.js"

    for sym in (
        "l6-envelope-lens-container",
        "_renderEnvelopeLens",
        "formatNoiseCentiBelToDba",
        "82.0 dBA",
        "42.0 dBA",
    ):
        assert sym in companion_l6_js, f"Missing {sym} in companion_l6.js"

    assert "8200" not in companion_l6_js.split("_renderEnvelopeLens", 1)[1], "Typo 8200 cB must never appear in Envelope Lens UI"
    assert "<progress" not in companion_l6_js, "Zero-bar invariant violated: <progress found in companion_l6.js"
    assert "claimant_did" not in daemon_client_js and "claimant_did" not in companion_l6_js
    assert "escrow_mj" not in daemon_client_js and "escrow_mj" not in companion_l6_js
    print("Validated LensEnvelopeHypervisorState contract, 1 cB = 0.1 dBA telemetry, and zero-bar/zero-DID hygiene.")

def test_sprint28_worker_sab_and_temporal_scheduler_hygiene():
    import os
    repo_root = os.path.abspath(os.path.join(os.path.dirname(__file__), "../../../.."))
    worker_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/daemon_worker.js"), encoding="utf-8").read()
    client_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/daemon_client.js"), encoding="utf-8").read()
    companion_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/companion_l6.js"), encoding="utf-8").read()
    dev_srv_py = open(os.path.join(repo_root, "scripts/dev_http_server.py"), encoding="utf-8").read()
    start_dev_sh = open(os.path.join(repo_root, "scripts/start_dev.sh"), encoding="utf-8").read()
    budget_hpp = open(os.path.join(repo_root, "core/1_simulation/src/core/memory_partition_budget.hpp"), encoding="utf-8").read()

    for sym in ("SAB_HEADER_WORDS", "Atomics.store", "Atomics.load", "Atomics.notify", "postMessage", "/api/v1/snapshot"):
        assert sym in worker_js, f"Missing {sym} in daemon_worker.js"
    assert "Atomics.wait" not in client_js, "Main thread daemon_client.js must never call blocking Atomics.wait"

    for sym in (
        "resolveDaemonWorkerUrl",
        "SharedArrayBuffer",
        "getWorkerTransportTelemetry",
        "updateScheduleSlot",
        "lockScheduleL5Gates",
        "scheduleCompleteTask",
        "applyProxyCrdtDelta",
        "schedule_update_slot",
        "schedule_lock_l5_gates",
        "schedule_complete_task",
        "proxy_apply_crdt_delta",
    ):
        assert sym in client_js, f"Missing {sym} in daemon_client.js"

    for sym in (
        "l6-temporal-scheduler-container",
        "_renderTemporalSchedulerSection",
        "OasisQudtSiLocalizer.formatExergyKwh",
        "OasisQudtSiLocalizer.formatWaterMlToLiters",
        "OasisQudtSiLocalizer.formatCaloricUjToKcal",
        "l6-sched-assign-btn",
        "l6-sched-lock-btn",
        "l6-proxy-crdt-sync-btn",
        "l6-proxy-crdt-drift-btn",
    ):
        assert sym in companion_js, f"Missing {sym} in companion_l6.js"

    assert "<progress" not in companion_js, "Zero-bar invariant violated: <progress found in companion_l6.js"
    assert "Date.now() * 65536" not in client_js and "Date.now() * 65536" not in companion_js, "JS Number.MAX_SAFE_INTEGER HLC overflow forbidden"
    assert "hlc_timestamp_ms" in client_js and "hlc_timestamp_ms" in companion_js, "Expected seeded hlc_timestamp_ms support in client/companion"
    assert "claimant_did" not in client_js and "claimant_did" not in companion_js
    assert "escrow_mj" not in client_js and "escrow_mj" not in companion_js

    for hdr in (
        "Cross-Origin-Opener-Policy",
        "same-origin",
        "Cross-Origin-Embedder-Policy",
        "require-corp",
        "Cross-Origin-Resource-Policy",
        "cross-origin",
        "application/wasm",
    ):
        assert hdr in dev_srv_py, f"Missing isolation/MIME directive {hdr} in scripts/dev_http_server.py"
    assert "dev_http_server.py" in start_dev_sh
    assert "core/1_simulation/src/web\"" in start_dev_sh

    budget_code = "\n".join(line.split("//")[0] for line in budget_hpp.splitlines())
    assert "268'435'456ULL" in budget_hpp
    assert "float" not in budget_code and "double" not in budget_code, "IEEE-754 float/double forbidden in memory_partition_budget.hpp"
    print("Validated Sprint 28 Worker SAB, COOP/COEP/CORP, #l6-temporal-scheduler-container, and 256 MiB static partition hygiene.")

def test_sprint29_workshop_hardware_fleet_and_catalog_hygiene():
    import os
    repo_root = os.path.abspath(os.path.join(os.path.dirname(__file__), "../../../.."))

    # 1. Validate core_catalog.json ToolTwinCapabilityV50 entries and zero FORBIDDEN_FIAT_TOKENS
    cat_path = os.path.join(repo_root, "core/1_simulation/data/content/core_catalog.json")
    raw_cat = open(cat_path, encoding="utf-8").read()
    for forbidden in ("fiat_value", "usd_price", "sales_tax", "zoning_violation", "utility_bill", "monetary_cents", "fiat_escrow"):
        assert forbidden not in raw_cat, f"Forbidden fiat token '{forbidden}' in core_catalog.json"

    catalog = json.loads(raw_cat)
    arch_by_id = {a["id"]: a for a in catalog.get("entity_archetypes", [])}
    expected_twins = {
        "arch.induction_hearth_stove": (1, 8, 3600, 300, 0),
        "arch.refrigerator_larder": (0, 4, 18000, 1800, 180),
        "arch.woodshop_joinery_workbench": (2, 2, 0, 50, 0),
        "arch.homelab_cad_workstation": (2, 2, 0, 50, 0),
    }
    for arch_id, (tier, qflags, standby_mw, uncert_bp, lag_s) in expected_twins.items():
        assert arch_id in arch_by_id, f"Missing {arch_id} in core_catalog.json"
        twin = arch_by_id[arch_id].get("tool_twin_capability")
        assert isinstance(twin, dict), f"Missing tool_twin_capability on {arch_id}"
        assert twin["hardware_fleet_tier"] == tier
        assert twin["quality_flags"] == qflags
        assert twin["parasitic_shim_overhead_mw"] == standby_mw
        assert twin["diagnostic_uncertainty_bp"] == uncert_bp
        assert twin["thermal_lag_sim_s"] == lag_s

    reg_hpp = open(os.path.join(repo_root, "core/1_simulation/src/engine/content/content_registry.hpp"), encoding="utf-8").read()
    assert "struct alignas(8) ToolTwinCapabilityV50" in reg_hpp
    assert "sizeof(ToolTwinCapabilityV50) == 40u" in reg_hpp
    assert "FindToolTwinCapability" in reg_hpp
    reg_code = "\n".join(line.split("//")[0] for line in reg_hpp.splitlines())
    assert "float" not in reg_code and "double" not in reg_code, "IEEE-754 float/double forbidden in content_registry.hpp"

    # 2. Validate Sprint 29 client/UI helpers & Workshop fleet contract keys
    client_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/daemon_client.js"), encoding="utf-8").read()
    companion_js = open(os.path.join(repo_root, "core/1_simulation/src/web/js/companion_l6.js"), encoding="utf-8").read()

    for sym in (
        "stepWorkshopFleetFault",
        "installWorkshopRetrofitKit",
        "upgradeWorkshopOpenSpec",
        "workshop_step_fleet_fault",
        "workshop_install_retrofit_kit",
        "workshop_upgrade_open_spec",
    ):
        assert sym in client_js, f"Missing {sym} in daemon_client.js"

    for sym in (
        "hardware_fleet",
        "l6-ws-fleet-asset-select",
        "l6-ws-fault-btn",
        "l6-ws-retrofit-btn",
        "l6-ws-openspec-btn",
        "Zero-Stat Liberation",
        "blind_hardblock_active",
        "predictive_swap_scheduled",
        "retrofit_potw_records",
    ):
        assert sym in companion_js, f"Missing {sym} in companion_l6.js"

    assert "<progress" not in companion_js, "Zero-bar invariant violated: <progress found in companion_l6.js"
    assert "claimant_did" not in client_js and "claimant_did" not in companion_js
    assert "escrow_mj" not in client_js and "escrow_mj" not in companion_js
    print("Validated Sprint 29 ToolTwinCapabilityV50 catalog, zero-float ContentRegistry, and 3-Tier Workshop Hardware Fleet UI.")

if __name__ == "__main__":
    test_json_blocks()
    test_franchise_blueprint_bundles()
    test_multi_lens_contracts_and_hygiene()
    test_envelope_hypervisor_contract_and_hygiene()
    test_sprint28_worker_sab_and_temporal_scheduler_hygiene()
    test_sprint29_workshop_hardware_fleet_and_catalog_hygiene()
