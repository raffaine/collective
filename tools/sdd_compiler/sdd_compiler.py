#!/usr/bin/env python3
"""
Sovereign Stack SDD Compiler & Anti-Bleed Binary Verifier (STORY-5.5 / STACK-EPIC-5)
Zero external Python dependencies (Python 3 stdlib only).

Subcommands:
  validate-manifest          Verify 10-binary scn_zero_daemons_manifest.jsonld, CMakeLists.txt
                             256 MiB fixed WASM parity (-sINITIAL_MEMORY=268435456 -sALLOW_MEMORY_GROWTH=0),
                             JSON-LD / BPMN 2.0 / core_catalog.json schemas, and zero forbidden fiat keys.
  verify-binaries --build-dir  Run objdump -d across all 5 L2-L5 daemon .o targets (col_telemetryd, col_meshd,
                             col_storaged, col_execd, col_kmsd) asserting literal 0 float opcodes and
                             zero layer-skipping (/l4_l7.sock or SDL/WebGPU/Flecs/GLM imports).
  compile-policy --input --out  Emit RFC 8785 canonical JSON-LD policy + AppCapabilityManifestV1
                             Nutrition Label + deterministic SHA-256 manifest_cid.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import subprocess
import sys
import xml.etree.ElementTree as ET
from pathlib import Path
from typing import Any

DEFAULT_REPO_ROOT = Path(__file__).resolve().parents[2]

L2_L5_DAEMON_TARGETS = (
    "col_telemetryd",
    "col_meshd",
    "col_storaged",
    "col_execd",
    "col_kmsd",
)

FORBIDDEN_FIAT_TOKENS = (
    "fiat_value",
    "usd_price",
    "sales_tax",
    "zoning_violation",
    "utility_bill",
    "monetary_cents",
    "fiat_escrow",
)

FP_OPCODE_RE = re.compile(
    r"\b(fmov|fadd|fsub|fmul|fdiv|fcmp|fccmp|scvtf|ucvtf|fcvtzs|fcvtzu|"
    r"frint|fsqrt|fmadd|fmsub|fabs|fneg|fcvt|addss|addsd|mulss|mulsd|"
    r"divss|divsd|subss|subsd)\b"
)

ENGINE_BLEED_RE = re.compile(
    r'#\s*include\s+[<"](SDL|SDL2|SDL3|webgpu|dawn|flecs|glm|oasis_application)'
)


def canonical_rfc8785(obj: Any) -> str:
    """Serialize Python JSON object using RFC 8785 canonical key ordering & compact whitespace."""
    return json.dumps(obj, sort_keys=True, separators=(",", ":"), ensure_ascii=False)


def parse_cmake_targets(cmake_text: str) -> set[str]:
    targets: set[str] = set()
    for m in re.finditer(r"add_executable\s*\(\s*([A-Za-z0-9_]+)", cmake_text):
        targets.add(m.group(1))
    return targets


def check_forbidden_fiat_tokens(text: str, rel_path: str, errors: list[str]) -> None:
    for tok in FORBIDDEN_FIAT_TOKENS:
        if tok in text:
            errors.append(f"Forbidden fiat token '{tok}' found in {rel_path}")


def cmd_validate_manifest(repo_root: Path) -> int:
    errors: list[str] = []

    manifest_path = repo_root / "core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld"
    cmake_path = repo_root / "core/1_simulation/src/CMakeLists.txt"

    if not manifest_path.is_file():
        errors.append(f"Missing manifest: {manifest_path}")
    if not cmake_path.is_file():
        errors.append(f"Missing CMakeLists.txt: {cmake_path}")

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    cmake_text = cmake_path.read_text(encoding="utf-8")
    cmake_targets = parse_cmake_targets(cmake_text)

    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    if manifest.get("versionTag") != "v5.3.0-autopoietic":
        errors.append(f"Manifest versionTag must be 'v5.3.0-autopoietic', got '{manifest.get('versionTag')}'")
    if manifest.get("packageName") != "The_Sovereign_Stack_9_Daemons_And_Oasis_Engine_Autopoietic_Suite":
        errors.append(f"Manifest packageName mismatch: {manifest.get('packageName')}")

    binaries = manifest.get("registeredBinaries", [])
    if not isinstance(binaries, list) or len(binaries) != 10:
        errors.append(f"registeredBinaries must list exactly 10 binaries (9 daemons + oasis_engine), got {len(binaries) if isinstance(binaries, list) else 'non-list'}")
    else:
        seen_targets: set[str] = set()
        for entry in binaries:
            tgt = entry.get("cmakeTarget", "")
            seen_targets.add(tgt)
            if tgt not in cmake_targets:
                errors.append(f"Manifest cmakeTarget '{tgt}' missing from CMakeLists.txt add_executable()")
        if "col_swarmd" not in seen_targets:
            errors.append("Manifest missing 9th daemon cmakeTarget 'col_swarmd'")
        if "oasis_engine" not in seen_targets:
            errors.append("Manifest missing 'oasis_engine'")

    # Enforce STORY-6.3 fixed 256 MiB WASM linear memory ceiling parity
    if '"-sINITIAL_MEMORY=268435456"' not in cmake_text:
        errors.append('CMakeLists.txt missing "-sINITIAL_MEMORY=268435456"')
    if '"-sALLOW_MEMORY_GROWTH=0"' not in cmake_text:
        errors.append('CMakeLists.txt missing "-sALLOW_MEMORY_GROWTH=0"')
    if "-sALLOW_MEMORY_GROWTH=1" in cmake_text:
        errors.append("CMakeLists.txt must not retain -sALLOW_MEMORY_GROWTH=1")
    if "-sMAXIMUM_MEMORY" in cmake_text:
        errors.append("CMakeLists.txt must not pass -sMAXIMUM_MEMORY alongside ALLOW_MEMORY_GROWTH=0")

    cap = manifest.get("appCapabilityManifest", {})
    if cap.get("maxWasmLinearMemoryBytes") != 268435456:
        errors.append(f"appCapabilityManifest.maxWasmLinearMemoryBytes must be 268435456, got {cap.get('maxWasmLinearMemoryBytes')}")
    if cap.get("floatingPointOpcodesL2ToL5") != 0 or not cap.get("zeroFloatL2ToL5", False):
        errors.append("appCapabilityManifest must attest 0 float opcodes in L2-L5")

    # Validate JSON-LD ontologies, blueprints, needs, cultivars, BPMN workflows & core_catalog.json
    jsonld_files = sorted((repo_root / "core/6_intent").rglob("*.jsonld"))
    if not jsonld_files:
        errors.append("No .jsonld files found under core/6_intent")
    for p in jsonld_files:
        rel = str(p.relative_to(repo_root))
        raw = p.read_text(encoding="utf-8")
        check_forbidden_fiat_tokens(raw, rel, errors)
        try:
            doc = json.loads(raw)
        except json.JSONDecodeError as exc:
            errors.append(f"Invalid JSON in {rel}: {exc}")
            continue
        if isinstance(doc, dict) and "@context" not in doc:
            errors.append(f"Missing '@context' in JSON-LD file {rel}")
        if p.parent.name == "blueprints" and p.name.startswith("bp_"):
            if "realWorldEngineeringSpec" not in doc or "oasisSimulationProjection" not in doc:
                errors.append(f"Dual-fidelity fields missing in blueprint {rel}")

    workflow_files = sorted((repo_root / "core/4_orchestrator/workflows").glob("*.json"))
    for p in workflow_files:
        rel = str(p.relative_to(repo_root))
        raw = p.read_text(encoding="utf-8")
        check_forbidden_fiat_tokens(raw, rel, errors)
        try:
            json.loads(raw)
        except json.JSONDecodeError as exc:
            errors.append(f"Invalid JSON in workflow {rel}: {exc}")

    bpmn_xml_files = sorted((repo_root / "core/4_orchestrator/workflows").glob("*.bpmn"))
    for p in bpmn_xml_files:
        rel = str(p.relative_to(repo_root))
        raw = p.read_text(encoding="utf-8")
        check_forbidden_fiat_tokens(raw, rel, errors)
        try:
            root = ET.fromstring(raw)
        except ET.ParseError as exc:
            errors.append(f"Invalid BPMN XML in {rel}: {exc}")
            continue
        if not any(elem.tag.endswith("process") for elem in root.iter()):
            errors.append(f"BPMN XML {rel} missing <bpmn:process> element")

    catalog_path = repo_root / "core/1_simulation/data/content/core_catalog.json"
    if not catalog_path.is_file():
        errors.append("Missing core/1_simulation/data/content/core_catalog.json")
    else:
        raw_cat = catalog_path.read_text(encoding="utf-8")
        check_forbidden_fiat_tokens(raw_cat, "core/1_simulation/data/content/core_catalog.json", errors)
        try:
            cat_doc = json.loads(raw_cat)
            if "items" not in cat_doc:
                errors.append("core_catalog.json missing 'items' key")
        except json.JSONDecodeError as exc:
            errors.append(f"Invalid JSON in core_catalog.json: {exc}")

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    print(
        f"[sdd_compiler] validate-manifest OK: 10 registered binaries ({len(jsonld_files)} JSON-LD, "
        f"{len(workflow_files)} workflows, {len(bpmn_xml_files)} BPMN XML, WASM 256 MiB fixed cap verified)."
    )
    return 0


def cmd_verify_binaries(repo_root: Path, build_dir: Path) -> int:
    errors: list[str] = []

    if not build_dir.is_dir():
        print(f"[sdd_compiler] ERROR: build-dir does not exist: {build_dir}", file=sys.stderr)
        return 1

    # 1. Inspect L2-L5 daemon .o artifacts via objdump -d for literal 0 float opcodes
    verified_objs = 0
    for target in L2_L5_DAEMON_TARGETS:
        target_dir = build_dir / "CMakeFiles" / f"{target}.dir"
        if not target_dir.is_dir():
            errors.append(f"Missing CMake object directory for {target}: {target_dir}")
            continue
        objs = sorted(target_dir.rglob("*.o"))
        if not objs:
            errors.append(f"No compiled .o files found for {target} under {target_dir}")
            continue
        for obj in objs:
            try:
                dis = subprocess.check_output(["objdump", "-d", str(obj)], text=True, stderr=subprocess.STDOUT)
            except subprocess.CalledProcessError as exc:
                errors.append(f"objdump failed for {obj}: {exc.output}")
                continue
            hits = [line.strip() for line in dis.splitlines() if FP_OPCODE_RE.search(line)]
            if hits:
                errors.append(f"Float opcode leak in {target} ({obj.name}): {len(hits)} hits, first='{hits[0]}'")
            verified_objs += 1

    # 2. Check zero layer-skipping sockets (l4_l7.sock) and zero client-engine imports in Stack/Daemons
    for base in (repo_root / "src/daemons", repo_root / "src/stack"):
        for path in sorted(list(base.rglob("*.h*")) + list(base.rglob("*.cpp"))):
            rel = str(path.relative_to(repo_root))
            txt = path.read_text(encoding="utf-8")
            if ENGINE_BLEED_RE.search(txt):
                errors.append(f"Prohibited engine/GPU header import in {rel}")
            if "col-execd" in rel and "l4_l7.sock" in txt:
                errors.append(f"Layer-skipping socket l4_l7.sock referenced in {rel}")

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    print(
        f"[sdd_compiler] verify-binaries OK: 0 float opcodes across {verified_objs} L2-L5 daemon .o files "
        f"({', '.join(L2_L5_DAEMON_TARGETS)}); 0 layer-skipping imports."
    )
    return 0


def cmd_compile_policy(input_path: Path, output_path: Path) -> int:
    if not input_path.is_file():
        print(f"[sdd_compiler] ERROR: input file not found: {input_path}", file=sys.stderr)
        return 1

    raw = input_path.read_text(encoding="utf-8")
    errors: list[str] = []
    check_forbidden_fiat_tokens(raw, str(input_path), errors)
    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    doc = json.loads(raw)
    if not isinstance(doc, dict):
        print("[sdd_compiler] ERROR: input document must be a JSON object", file=sys.stderr)
        return 1

    cap = doc.get("appCapabilityManifest", {})
    if not isinstance(cap, dict):
        cap = {}

    normalized_cap = {
        "schemaVersion": int(cap.get("schemaVersion", 1)),
        "contextUri": cap.get("contextUri", "https://w3id.org/collective/v1/"),
        "appId": cap.get("appId", doc.get("identifier", "urn:collective:app:compiled-policy")),
        "maxWasmLinearMemoryBytes": min(int(cap.get("maxWasmLinearMemoryBytes", 268435456)), 268435456),
        "maxRamBudgetMiB": min(int(cap.get("maxRamBudgetMiB", 512)), 512),
        "floatingPointOpcodesL2ToL5": 0,
        "zeroFloatL2ToL5": True,
        "telemetryOptOut": bool(cap.get("telemetryOptOut", True)),
        "drmFree": bool(cap.get("drmFree", True)),
        "darkPatternFree": bool(cap.get("darkPatternFree", True)),
        "zeroLayerSkipping": bool(cap.get("zeroLayerSkipping", True)),
        "hermeticOfflineFirst": bool(cap.get("hermeticOfflineFirst", True)),
        "forkFreedomGranted": bool(cap.get("forkFreedomGranted", True)),
    }

    payload_for_hash = {
        "@context": doc.get("@context", ["https://w3id.org/collective/v1/"]),
        "@type": doc.get("@type", "CompiledSovereignPolicy"),
        "sourceDocument": doc,
        "appCapabilityManifest": normalized_cap,
    }
    rfc8785_str = canonical_rfc8785(payload_for_hash)
    digest_hex = hashlib.sha256(rfc8785_str.encode("utf-8")).hexdigest()
    manifest_cid = f"cid:sha256:{digest_hex}"

    out_doc = {
        "@context": "https://w3id.org/collective/v1/",
        "canonicalization": "RFC-8785-JCS",
        "manifest_cid": manifest_cid,
        "sha256": digest_hex,
        "appCapabilityManifest": normalized_cap,
        "compiledPolicy": doc,
    }
    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_text(canonical_rfc8785(out_doc) + "\n", encoding="utf-8")
    print(f"[sdd_compiler] compile-policy OK: manifest_cid={manifest_cid} -> {output_path}")
    return 0


def _check_no_floats(val: Any, path: str, errors: list[str]) -> None:
    if isinstance(val, float):
        errors.append(f"IEEE-754 float value '{val}' forbidden at {path}")
    elif isinstance(val, dict):
        for k, v in val.items():
            _check_no_floats(v, f"{path}.{k}", errors)
    elif isinstance(val, list):
        for i, item in enumerate(val):
            _check_no_floats(item, f"{path}[{i}]", errors)


def cmd_compile_upward(trace_path: Path, out_dir: Path) -> int:
    if not trace_path.is_file():
        print(f"[sdd_compiler] ERROR: trace file not found: {trace_path}", file=sys.stderr)
        return 1

    raw = trace_path.read_text(encoding="utf-8")
    errors: list[str] = []
    check_forbidden_fiat_tokens(raw, str(trace_path), errors)
    try:
        trace_doc = json.loads(raw)
    except json.JSONDecodeError as exc:
        print(f"[sdd_compiler] ERROR: invalid trace JSON: {exc}", file=sys.stderr)
        return 1

    if not isinstance(trace_doc, dict):
        print("[sdd_compiler] ERROR: trace document must be a JSON object", file=sys.stderr)
        return 1

    refinements = trace_doc.get("recommended_policy_refinements", {})
    _check_no_floats(refinements, "recommended_policy_refinements", errors)
    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    policy_limits: dict[str, int] = {
        "soft_start_stagger_ms": 2500,
        "inrush_limit_mw": 4500000,
        "chore_batch_cap": 3,
        "relief_hysteresis_bp": 2500,
        "thermal_throttle_mk": 305150,
        "max_wave_cohort_cap": 12,
    }
    if isinstance(refinements, dict):
        for k, v in refinements.items():
            if isinstance(v, int) and not isinstance(v, bool):
                policy_limits[str(k)] = int(v)
    elif isinstance(refinements, list):
        for item in refinements:
            if isinstance(item, dict) and "parameter" in item and isinstance(item.get("value"), int) and not isinstance(item.get("value"), bool):
                policy_limits[str(item["parameter"])] = int(item["value"])

    events = trace_doc.get("events", [])
    if isinstance(events, list):
        for ev in events:
            if not isinstance(ev, dict):
                continue
            kind = str(ev.get("kind", ""))
            if kind == "INVERTER_BLACK_START_OVERLOAD":
                thresh = int(ev.get("threshold_si", 4500000))
                if thresh > 0:
                    tightened = max(500000, (thresh * 85) // 100)
                    policy_limits["inrush_limit_mw"] = min(policy_limits["inrush_limit_mw"], tightened)
                policy_limits["soft_start_stagger_ms"] = max(policy_limits["soft_start_stagger_ms"], 3500)
            elif kind == "CHORE_ROTATION_COLLAPSE":
                policy_limits["chore_batch_cap"] = min(policy_limits["chore_batch_cap"], 2)
                policy_limits["relief_hysteresis_bp"] = max(policy_limits["relief_hysteresis_bp"], 3000)

    source_trace_sha256 = hashlib.sha256(raw.encode("utf-8")).hexdigest()

    workflow_base = {
        "bpmn_version": "2.0",
        "schema_version": "1.5.0-sprint34",
        "process_id": "Process_UpwardRefinedPolicy_L4",
        "process_name": "STORY-5.5 Upward Compiled Integer Policy Bounds",
        "is_executable": True,
        "zero_float_si": True,
        "source_trace_sha256": source_trace_sha256,
        "policy_limits": policy_limits,
        "nodes": [
            {
                "id": "StartEvent_TraceIngest",
                "bpmn_type": "bpmn:StartEvent",
                "layer": "L4",
                "name": "Ingest Simulation Failure Trace",
            },
            {
                "id": "ServiceTask_ApplyIntegerClamp",
                "bpmn_type": "bpmn:ServiceTask",
                "layer": "L4",
                "name": "Apply Zero-Float SI Actuator & Chore Limits",
            },
            {
                "id": "ServiceTask_VerifyThermodynamicBounds",
                "bpmn_type": "bpmn:ServiceTask",
                "layer": "L3",
                "name": "Audit Cgroups & Thermodynamic Conservation",
            },
            {
                "id": "EndEvent_DeployRefinedPolicy",
                "bpmn_type": "bpmn:EndEvent",
                "layer": "L6",
                "name": "Commit Refined Edge Policy Bundle",
            },
        ],
        "sequence_flows": [
            {"id": "Flow_1_to_2", "sourceRef": "StartEvent_TraceIngest", "targetRef": "ServiceTask_ApplyIntegerClamp"},
            {"id": "Flow_2_to_3", "sourceRef": "ServiceTask_ApplyIntegerClamp", "targetRef": "ServiceTask_VerifyThermodynamicBounds"},
            {"id": "Flow_3_to_4", "sourceRef": "ServiceTask_VerifyThermodynamicBounds", "targetRef": "EndEvent_DeployRefinedPolicy"},
        ],
    }
    wf_digest = hashlib.sha256(canonical_rfc8785(workflow_base).encode("utf-8")).hexdigest()
    manifest_cid = f"cid:sha256:{wf_digest}"
    workflow_doc = dict(workflow_base)
    workflow_doc["manifest_cid"] = manifest_cid

    cap_manifest = {
        "schemaVersion": 1,
        "contextUri": "https://w3id.org/collective/v1/",
        "appId": "urn:collective:policy:upward-refined-l4",
        "maxWasmLinearMemoryBytes": 268435456,
        "maxRamBudgetMiB": 320,
        "floatingPointOpcodesL2ToL5": 0,
        "zeroFloatL2ToL5": True,
        "zeroLayerSkipping": True,
        "hermeticOfflineFirst": True,
    }
    intent_doc = {
        "@context": "https://w3id.org/collective/v1/",
        "@type": "UpwardCompiledEdgePolicy",
        "canonicalization": "RFC-8785-JCS",
        "manifest_cid": manifest_cid,
        "sourceTraceSha256": source_trace_sha256,
        "appCapabilityManifest": cap_manifest,
        "policyLimits": policy_limits,
    }

    wf_rel = Path("etc/collective/workflows/refined_policy.bpmn.json")
    intent_rel = Path("etc/collective/intents/refined_policy.jsonld")
    deploy_rel = Path("etc/collective/deploy_manifest.json")

    wf_path = out_dir / wf_rel
    intent_path = out_dir / intent_rel
    deploy_path = out_dir / deploy_rel

    wf_path.parent.mkdir(parents=True, exist_ok=True)
    intent_path.parent.mkdir(parents=True, exist_ok=True)
    deploy_path.parent.mkdir(parents=True, exist_ok=True)

    wf_bytes = (canonical_rfc8785(workflow_doc) + "\n").encode("utf-8")
    intent_bytes = (canonical_rfc8785(intent_doc) + "\n").encode("utf-8")
    wf_path.write_bytes(wf_bytes)
    intent_path.write_bytes(intent_bytes)

    deploy_doc = {
        "schema": "collective.baremetal.deploy.v1",
        "slice": "collective-stack.slice",
        "memoryMaxMiB": 320,
        "floatingPointOpcodesL2ToL5": 0,
        "manifest_cid": manifest_cid,
        "source_trace_sha256": source_trace_sha256,
        "targetUnits": ["col-execd.service", "col-commonsd.service"],
        "artifacts": [
            {"path": str(wf_rel), "sha256": hashlib.sha256(wf_bytes).hexdigest(), "bytes": len(wf_bytes)},
            {"path": str(intent_rel), "sha256": hashlib.sha256(intent_bytes).hexdigest(), "bytes": len(intent_bytes)},
        ],
    }
    deploy_path.write_text(canonical_rfc8785(deploy_doc) + "\n", encoding="utf-8")
    print(f"[sdd_compiler] compile-upward OK: manifest_cid={manifest_cid} -> {out_dir}")
    return 0


def build_arg_parser() -> argparse.ArgumentParser:
    common = argparse.ArgumentParser(add_help=False)
    common.add_argument(
        "--repo-root",
        type=Path,
        default=argparse.SUPPRESS,
        help="Path to the repository root (defaults to parent of tools/sdd_compiler).",
    )
    parser = argparse.ArgumentParser(
        prog="sdd_compiler.py",
        parents=[common],
        description="Sovereign Stack SDD Manifest, Policy Compiler & Zero-Float Binary Verifier",
    )
    parser.set_defaults(repo_root=DEFAULT_REPO_ROOT)
    sub = parser.add_subparsers(dest="command", required=True)

    sub.add_parser("validate-manifest", parents=[common], help="Validate 10-binary manifest, CMake WASM cap, JSON-LD, BPMN, and catalog.")

    vb = sub.add_parser("verify-binaries", parents=[common], help="Verify 0 float opcodes in L2-L5 daemon .o files via objdump -d.")
    vb.add_argument("--build-dir", type=Path, required=True, help="CMake native build directory containing CMakeFiles/")

    sub.add_parser("validate-cgroups", parents=[common], help="Validate deploy/systemd cgroups v2 320 MiB slice, 9 daemon .service units, and adjacent UDS DAG.")

    cp = sub.add_parser("compile-policy", parents=[common], help="Compile JSON/JSON-LD policy into RFC 8785 canonical form with manifest_cid.")
    cp.add_argument("--input", type=Path, required=True, help="Input JSON or JSON-LD path.")
    cp.add_argument("--out", type=Path, required=True, help="Output canonical JSON artifact path.")

    cu = sub.add_parser("compile-upward", parents=[common], help="Compile simulation failure trace JSON into bare-metal L4/L6 policy bundle.")
    cu.add_argument("--trace", type=Path, required=True, help="Input simulation failure trace JSON path.")
    cu.add_argument("--out-dir", type=Path, required=True, help="Output bare-metal deployment root directory.")
    return parser


def _parse_systemd_mem_mib(raw_val: str) -> int | None:
    val = raw_val.strip()
    if val.endswith("M") and val[:-1].isdigit():
        return int(val[:-1])
    if val.endswith("G") and val[:-1].isdigit():
        return int(val[:-1]) * 1024
    if val.endswith("K") and val[:-1].isdigit():
        return max(1, int(val[:-1]) // 1024)
    return None


def cmd_validate_cgroups(repo_root: Path) -> int:
    errors: list[str] = []
    systemd_dir = repo_root / "deploy/systemd"
    slice_path = systemd_dir / "collective-stack.slice"
    expected_units = (
        ("col-telemetryd.service", 24),
        ("col-meshd.service", 32),
        ("col-storaged.service", 48),
        ("col-swarmd.service", 28),
        ("col-execd.service", 40),
        ("col-kmsd.service", 40),
        ("col-commonsd.service", 44),
        ("col-gatewayd.service", 40),
        ("col-adversaryd.service", 24),
    )
    allowed_sockets = {
        "l1_l2.sock",
        "l2_l3.sock",
        "l3_l4.sock",
        "l4_l5.sock",
        "l5_l6.sock",
        "l6_l7.sock",
        "gw_l6.sock",
    }

    if not slice_path.is_file():
        errors.append("Missing deploy/systemd/collective-stack.slice")
        slice_max_mib = 320
    else:
        slice_txt = slice_path.read_text(encoding="utf-8")
        if "[Slice]" not in slice_txt:
            errors.append("collective-stack.slice missing [Slice] section")
        if "MemoryAccounting=true" not in slice_txt:
            errors.append("collective-stack.slice missing MemoryAccounting=true")
        m_max = [line.split("=", 1)[1].strip() for line in slice_txt.splitlines() if line.startswith("MemoryMax=")]
        m_high = [line.split("=", 1)[1].strip() for line in slice_txt.splitlines() if line.startswith("MemoryHigh=")]
        slice_max_mib = _parse_systemd_mem_mib(m_max[0]) if m_max else None
        slice_high_mib = _parse_systemd_mem_mib(m_high[0]) if m_high else None
        if slice_max_mib is None or slice_max_mib > 320:
            errors.append(f"collective-stack.slice MemoryMax must be <= 320M (got {m_max})")
            slice_max_mib = 320
        if slice_high_mib is None or slice_high_mib > slice_max_mib:
            errors.append(f"collective-stack.slice MemoryHigh must be <= MemoryMax (got {m_high})")

    total_unit_mem_mib = 0
    import re as _re
    sock_re = _re.compile(r"([a-z0-9_]+\.sock)\b")

    for unit_name, expected_cap_mib in expected_units:
        unit_path = systemd_dir / unit_name
        if not unit_path.is_file():
            errors.append(f"Missing systemd unit deploy/systemd/{unit_name}")
            continue
        txt = unit_path.read_text(encoding="utf-8")
        if "Slice=collective-stack.slice" not in txt:
            errors.append(f"{unit_name} missing Slice=collective-stack.slice")
        if "MemoryAccounting=true" not in txt:
            errors.append(f"{unit_name} missing MemoryAccounting=true")
        u_max = [line.split("=", 1)[1].strip() for line in txt.splitlines() if line.startswith("MemoryMax=")]
        unit_mib = _parse_systemd_mem_mib(u_max[0]) if u_max else None
        if unit_mib is None or unit_mib <= 0:
            errors.append(f"{unit_name} missing valid MemoryMax= (got {u_max})")
        else:
            total_unit_mem_mib += unit_mib
            if unit_name == "col-adversaryd.service" and unit_mib > 24:
                errors.append(f"col-adversaryd.service MemoryMax must be <= 24M (got {unit_mib}M)")
            if unit_mib > expected_cap_mib:
                errors.append(f"{unit_name} MemoryMax={unit_mib}M exceeds partition cap {expected_cap_mib}M")
        for sock in sock_re.findall(txt):
            if sock not in allowed_sockets:
                errors.append(f"{unit_name} references forbidden non-adjacent socket {sock}")
        if unit_name == "col-adversaryd.service" and "--uds-out" in txt:
            errors.append("col-adversaryd.service (L7) must never define --uds-out")

    if total_unit_mem_mib > slice_max_mib:
        errors.append(
            f"Aggregate per-daemon MemoryMax ({total_unit_mem_mib}M) exceeds collective-stack.slice MemoryMax ({slice_max_mib}M)"
        )

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    print(
        f"[sdd_compiler] validate-cgroups OK: collective-stack.slice ({slice_max_mib}M), "
        f"9 daemon units sum={total_unit_mem_mib}M <= {slice_max_mib}M, adversaryd<=24M, 0 non-adjacent sockets."
    )
    return 0


def main(argv: list[str] | None = None) -> int:
    args = build_arg_parser().parse_args(argv)
    repo_root = args.repo_root.resolve()
    if args.command == "validate-manifest":
        return cmd_validate_manifest(repo_root)
    if args.command == "verify-binaries":
        return cmd_verify_binaries(repo_root, args.build_dir.resolve())
    if args.command == "validate-cgroups":
        return cmd_validate_cgroups(repo_root)
    if args.command == "compile-policy":
        return cmd_compile_policy(args.input.resolve(), args.out.resolve())
    if args.command == "compile-upward":
        return cmd_compile_upward(args.trace.resolve(), args.out_dir.resolve())
    return 1


if __name__ == "__main__":
    sys.exit(main())
