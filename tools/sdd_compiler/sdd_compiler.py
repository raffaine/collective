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
import struct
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

    vme = sub.add_parser("verify-manual-equivalence", parents=[common], help="Verify Track 0 Gate 0A (manual viability) & Gate 0B (earned toil liberation).")
    vme.add_argument("--manual", type=Path, required=True, help="Mode 0 manual observation (.bin 144 B or .json).")
    vme.add_argument("--automated", type=Path, required=True, help="Mode 1 automated observation (.bin 144 B or .json).")

    sub.add_parser("verify-mode-k", parents=[common], help="Verify Mode K WCAG 2.2 AAA e-ink CSS, 5 <col-*> WebComponents, QUDT SI localizer, & dual-mode shell copy.")

    vga = sub.add_parser("verify-gates-abc", parents=[common], help="Verify V9.1 Track 0.5 Gate A (Direct 3D + anti-hardcoding), Gate B (SimL2<->L3..L7 seam), and Gate C (ontology-adaptive L6 + Mode K).")
    vga.add_argument("--manual", type=Path, required=False, default=None, help="Optional Mode 0 observation (.bin 144 B or .json) for Gate A.")
    vga.add_argument("--automated", type=Path, required=False, default=None, help="Optional Mode 1 observation (.bin 144 B or .json) for Gate B.")
    vga.add_argument("--seam-report", type=Path, required=False, default=None, help="Optional col_test_runner --seam-out JSON report for Gate B.")

    qf = sub.add_parser("qualify", parents=[common], help="Run full Track 0/0.5 SDD qualification suite (manifest, cgroups, Mode K, Gates A/B/C, optional binaries & Gate 0).")
    qf.add_argument("--build-dir", type=Path, required=False, default=None, help="Optional native CMake build directory for objdump zero-float check.")
    qf.add_argument("--manual", type=Path, required=False, default=None, help="Optional Mode 0 observation for Gate 0A/0B & Gates A/B.")
    qf.add_argument("--automated", type=Path, required=False, default=None, help="Optional Mode 1 observation for Gate 0A/0B & Gate B.")
    qf.add_argument("--seam-report", type=Path, required=False, default=None, help="Optional col_test_runner --seam-out JSON report for Gate B.")
    qf.add_argument("--out", type=Path, required=False, default=None, help="Optional canonical RFC-8785 qualification report JSON output path.")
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


OBS_STRUCT = struct.Struct("<9Q13I2H8H")
OBS_FIELDS = (
    "sim_ticks", "sim_time_s", "exergy_gen_uj", "exergy_load_uj",
    "water_stored_ml", "water_consumed_ml", "ergonomic_work_mg_s",
    "wasm_heap_bytes", "world_sha256_prefix",
    "food_kcal_available", "transport_cargo_mg", "spoilage_mg",
    "physical_media_carried_kb", "soil_organic_bp", "soil_moisture_bp",
    "min_enclosed_temp_mk", "peak_acoustic_cb", "manual_chore_ticks",
    "free_discretionary_ticks", "manual_monitoring_trips", "frame_p99_us",
    "tick_alloc_delta", "quiet_sanctuary_cb", "reserved_u16",
    "resident_count", "r0_guest_assisted_count", "active_burnout_count",
    "ergonomic_drop_count", "ruined_batch_count", "sprain_event_count",
    "active_chunk_count", "render_entity_count",
)


def _load_physical_observation(path: Path) -> dict[str, Any]:
    if not path.is_file():
        raise FileNotFoundError(f"Observation file not found: {path}")
    raw = path.read_bytes()
    if len(raw) == OBS_STRUCT.size and raw[:1] != b"{":
        vals = OBS_STRUCT.unpack(raw)
        return dict(zip(OBS_FIELDS, vals))
    doc = json.loads(raw.decode("utf-8"))
    if not isinstance(doc, dict):
        raise ValueError(f"Observation JSON must be an object: {path}")
    return doc


def cmd_verify_manual_equivalence(manual_path: Path, automated_path: Path) -> int:
    errors: list[str] = []
    try:
        m0 = _load_physical_observation(manual_path)
        m1 = _load_physical_observation(automated_path)
    except Exception as exc:
        print(f"[sdd_compiler] ERROR: {exc}", file=sys.stderr)
        return 1

    # Gate 0A: Mode 0 manual gameplay viability & zero-alloc/WASM ceiling invariants
    if int(m0.get("sim_ticks", 0)) <= 0:
        errors.append("Gate 0A failed: Mode 0 sim_ticks must be > 0")
    if int(m0.get("tick_alloc_delta", 1)) != 0:
        errors.append(f"Gate 0A failed: Mode 0 tick_alloc_delta must be 0 (got {m0.get('tick_alloc_delta')})")
    if int(m0.get("wasm_heap_bytes", 0)) > 268435456:
        errors.append(f"Gate 0A failed: Mode 0 wasm_heap_bytes exceeds 256 MiB ({m0.get('wasm_heap_bytes')})")
    if int(m0.get("food_kcal_available", 0)) < 1800:
        errors.append(f"Gate 0A failed: Mode 0 food_kcal_available below 1800 ({m0.get('food_kcal_available')})")
    if int(m0.get("min_enclosed_temp_mk", 0)) < 285150:
        errors.append(f"Gate 0A failed: Mode 0 min_enclosed_temp_mk below 285150 mK ({m0.get('min_enclosed_temp_mk')})")
    if int(m0.get("active_burnout_count", 0)) != 0:
        errors.append(f"Gate 0A failed: Mode 0 active_burnout_count must be 0 ({m0.get('active_burnout_count')})")

    # Gate 0B: Mode 1 automation viability + earned toil liberation vs Mode 0
    if int(m1.get("sim_ticks", 0)) <= 0:
        errors.append("Gate 0B failed: Mode 1 sim_ticks must be > 0")
    if int(m1.get("tick_alloc_delta", 1)) != 0:
        errors.append(f"Gate 0B failed: Mode 1 tick_alloc_delta must be 0 ({m1.get('tick_alloc_delta')})")
    if int(m1.get("wasm_heap_bytes", 0)) > 268435456:
        errors.append(f"Gate 0B failed: Mode 1 wasm_heap_bytes exceeds 256 MiB ({m1.get('wasm_heap_bytes')})")
    if int(m1.get("food_kcal_available", 0)) < 1800:
        errors.append(f"Gate 0B failed: Mode 1 food_kcal_available below 1800 ({m1.get('food_kcal_available')})")
    if int(m1.get("min_enclosed_temp_mk", 0)) < 285150:
        errors.append(f"Gate 0B failed: Mode 1 min_enclosed_temp_mk below 285150 mK ({m1.get('min_enclosed_temp_mk')})")
    if int(m1.get("manual_chore_ticks", 0)) >= int(m0.get("manual_chore_ticks", 0)):
        errors.append("Gate 0B failed: Mode 1 must strictly reduce manual_chore_ticks relative to Mode 0")
    if int(m1.get("manual_monitoring_trips", 0)) > int(m0.get("manual_monitoring_trips", 0)):
        errors.append("Gate 0B failed: Mode 1 must not increase manual_monitoring_trips relative to Mode 0")
    if int(m1.get("free_discretionary_ticks", 0)) <= int(m0.get("free_discretionary_ticks", 0)):
        errors.append("Gate 0B failed: Mode 1 must strictly increase free_discretionary_ticks relative to Mode 0")

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    print(
        f"[sdd_compiler] verify-manual-equivalence OK: Gate 0A (Mode 0 viable, 0 alloc, <=256MiB) "
        f"& Gate 0B (chore_ticks {m0.get('manual_chore_ticks')}->{m1.get('manual_chore_ticks')}, "
        f"discretionary {m0.get('free_discretionary_ticks')}->{m1.get('free_discretionary_ticks')}) PASSED."
    )
    return 0


RETIRED_V90_SCENARIO_STRUCTS = (
    "ZeroPhysicalRackAndVaultState",
    "LotElectricalPanelAndVestibuleState",
    "SanctuaryLatchAndWorkBeeState",
    "GammaCultivationCorridorState",
    "GammaHearthAndBakeryState",
    "AlphaWorkshopCribState",
    "AlphaStage2HydronicState",
    "AlphaToolAndSanctuaryState",
    "BetaFreightAndTrafficState",
    "BetaArteryPhysicalPlantState",
    "BetaMobilityAndBollardState",
    "TrailExcursionState",
)


def _strip_cpp_comments(text: str) -> str:
    import re as _re
    no_blk = _re.sub(r"/\*.*?\*/", "", text, flags=_re.S)
    return "\n".join(line.split("//")[0] for line in no_blk.splitlines())


def cmd_verify_mode_k(repo_root: Path) -> int:
    errors: list[str] = []
    web_root = repo_root / "core/1_simulation/src/web"
    eink_css = web_root / "css/eink-1bit.css"
    required_components = (
        web_root / "components/oasis_qudt_si_localizer.js",
        web_root / "components/col_shacl_form.js",
        web_root / "components/col_readback_card.js",
        web_root / "components/col_nutrition_label.js",
        web_root / "components/col_accessibility_bar.js",
        web_root / "components/col_ontology_lens.js",
    )

    if not eink_css.is_file():
        errors.append(f"Missing Mode K stylesheet: {eink_css}")
    else:
        css_txt = eink_css.read_text(encoding="utf-8")
        for tok in ('data-theme="eink-1bit"', "#000000", "#ffffff", "44px"):
            if tok not in css_txt:
                errors.append(f"eink-1bit.css missing WCAG 2.2 AAA token '{tok}'")

    for comp_path in required_components:
        if not comp_path.is_file():
            errors.append(f"Missing WebComponent kernel asset: {comp_path}")
        else:
            txt = comp_path.read_text(encoding="utf-8")
            if "<progress" in txt:
                errors.append(f"Prohibited <progress tag found in {comp_path.name}")

    loc_js = web_root / "components/oasis_qudt_si_localizer.js"
    if loc_js.is_file():
        loc_txt = loc_js.read_text(encoding="utf-8")
        if "1000000000000" not in loc_txt or "3600000000000" not in loc_txt:
            errors.append("oasis_qudt_si_localizer.js missing exact 10^12 uJ/MJ or 3.6e12 uJ/kWh constants")

    shell_html = repo_root / "core/1_simulation/src/shell_minimal.html"
    companion_html = web_root / "companion/index.html"
    companion_js = web_root / "js/companion_l6.js"
    daemon_js = web_root / "js/daemon_client.js"
    hud_js = web_root / "js/hud_feel.js"
    build_wasm_sh = repo_root / "core/1_simulation/src/build_wasm.sh"

    for html_path in (shell_html, companion_html):
        if not html_path.is_file():
            errors.append(f"Missing HTML shell: {html_path}")
            continue
        html_txt = html_path.read_text(encoding="utf-8")
        if "eink-1bit.css" not in html_txt:
            errors.append(f"{html_path.name} does not link eink-1bit.css")
        if "<progress" in html_txt:
            errors.append(f"Prohibited <progress tag found in {html_path.name}")
        if "col_ontology_lens.js" not in html_txt:
            errors.append(f"{html_path.name} missing col_ontology_lens.js script tag")

    if shell_html.is_file():
        stxt = shell_html.read_text(encoding="utf-8")
        if "Direct 3D Mode" not in stxt:
            errors.append("shell_minimal.html missing calm 'Direct 3D Mode' badge copy")
        if "Stack/L6 Tools Optional" in stxt:
            errors.append("shell_minimal.html retains deprecated 'Stack/L6 Tools Optional' phrasing")
    if daemon_js.is_file():
        dtxt = daemon_js.read_text(encoding="utf-8")
        for req_tok in ("connectStack", "fetchDomainOntologySchema", "Direct 3D Mode", "Sovereign Stack Live"):
            if req_tok not in dtxt:
                errors.append(f"daemon_client.js missing '{req_tok}'")
        if "Stack/L6 Tools Optional" in dtxt:
            errors.append("daemon_client.js retains deprecated 'Stack/L6 Tools Optional' phrasing")
    if hud_js.is_file():
        htxt = hud_js.read_text(encoding="utf-8")
        if "Stack/L6 Tools Optional" in htxt:
            errors.append("hud_feel.js retains deprecated 'Stack/L6 Tools Optional' phrasing")
        if "<progress" in htxt:
            errors.append("Prohibited <progress tag found in hud_feel.js")
    if companion_js.is_file():
        ctxt = companion_js.read_text(encoding="utf-8")
        if "Start the 6 native daemons" in ctxt:
            errors.append("companion_l6.js retains stale 'Start the 6 native daemons' nag string")
        if "Stack/L6 Tools Optional" in ctxt:
            errors.append("companion_l6.js retains deprecated 'Stack/L6 Tools Optional' phrasing")
        if "Connect the 9 native Sovereign Stack daemons" not in ctxt:
            errors.append("companion_l6.js missing 'Connect the 9 native Sovereign Stack daemons' copy")
        if "<progress" in ctxt:
            errors.append("Prohibited <progress tag found in companion_l6.js")
    if build_wasm_sh.is_file() and "web/components" not in build_wasm_sh.read_text(encoding="utf-8"):
        errors.append("build_wasm.sh does not bundle web/components/")

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    print("[sdd_compiler] verify-mode-k OK: WCAG 2.2 AAA e-ink CSS, 5 <col-*> WebComponents (incl. <col-ontology-lens>), QUDT SI localizer, 0 <progress>, dual-mode shell verified.")
    return 0


def cmd_verify_gates_abc(
    repo_root: Path,
    manual_path: Path | None = None,
    automated_path: Path | None = None,
    seam_report_path: Path | None = None,
) -> int:
    errors: list[str] = []
    web_root = repo_root / "core/1_simulation/src/web"
    engine_dir = repo_root / "core/1_simulation/src/engine"
    shell_html = repo_root / "core/1_simulation/src/shell_minimal.html"
    companion_html = web_root / "companion/index.html"
    daemon_js = web_root / "js/daemon_client.js"
    lens_js = web_root / "components/col_ontology_lens.js"
    gateway_hpp = repo_root / "src/daemons/col-gatewayd/gateway_server.hpp"
    build_wasm_sh = repo_root / "core/1_simulation/src/build_wasm.sh"

    # Gate A: Direct 3D + Apprentice Viability & Anti-Hardcoding
    web_scan_files: list[Path] = []
    for cand in (shell_html, companion_html):
        if cand.is_file():
            web_scan_files.append(cand)
    if web_root.is_dir():
        web_scan_files.extend(sorted(web_root.rglob("*.js")))
    for wf in web_scan_files:
        wtxt = wf.read_text(encoding="utf-8")
        if "<progress" in wtxt:
            errors.append(f"Gate A failed: prohibited <progress tag in {wf.relative_to(repo_root)}")
        if "Stack/L6 Tools Optional" in wtxt:
            errors.append(f"Gate A failed: deprecated 'Stack/L6 Tools Optional' in {wf.relative_to(repo_root)}")

    if not engine_dir.is_dir():
        errors.append(f"Gate A failed: missing engine directory {engine_dir}")
    else:
        for hdr in sorted(engine_dir.rglob("*.hpp")):
            code = _strip_cpp_comments(hdr.read_text(encoding="utf-8"))
            for tok in RETIRED_V90_SCENARIO_STRUCTS:
                if tok in code:
                    errors.append(f"Gate A failed: retired V9.0 scenario struct '{tok}' in {hdr.relative_to(repo_root)}")

    if manual_path is not None:
        try:
            m0 = _load_physical_observation(manual_path)
            if int(m0.get("sim_ticks", 0)) <= 0:
                errors.append("Gate A failed: manual sim_ticks must be > 0")
            if int(m0.get("tick_alloc_delta", 1)) != 0:
                errors.append(f"Gate A failed: manual tick_alloc_delta must be 0 (got {m0.get('tick_alloc_delta')})")
            if int(m0.get("wasm_heap_bytes", 0)) > 268435456:
                errors.append(f"Gate A failed: manual wasm_heap_bytes exceeds 256 MiB ({m0.get('wasm_heap_bytes')})")
            if int(m0.get("food_kcal_available", 0)) < 1800:
                errors.append(f"Gate A failed: manual food_kcal_available below 1800 ({m0.get('food_kcal_available')})")
            if int(m0.get("min_enclosed_temp_mk", 0)) < 285150:
                errors.append(f"Gate A failed: manual min_enclosed_temp_mk below 285150 mK ({m0.get('min_enclosed_temp_mk')})")
            if int(m0.get("active_burnout_count", 0)) != 0:
                errors.append(f"Gate A failed: manual active_burnout_count must be 0 ({m0.get('active_burnout_count')})")
        except Exception as exc:
            errors.append(f"Gate A failed: unable to load manual observation: {exc}")

    # Gate B: Full-Stack SimL2 <-> L3..L7 Live Seam & Earned Toil Relief
    for req_hdr in (
        repo_root / "core/1_simulation/src/uhai/sim_l2_l3_contract.hpp",
        repo_root / "core/1_simulation/src/engine/l2_sim/sim_l2_fabric.hpp",
        repo_root / "core/1_simulation/src/engine/world/legacy_stochastic_fog.hpp",
    ):
        if not req_hdr.is_file():
            errors.append(f"Gate B failed: missing required SimL2/Fog header {req_hdr.relative_to(repo_root)}")

    if seam_report_path is not None:
        try:
            seam_doc = json.loads(seam_report_path.read_text(encoding="utf-8"))
            if seam_doc.get("schema") != "collective.sim_l2_seam_report.v1":
                errors.append(f"Gate B failed: unexpected seam schema '{seam_doc.get('schema')}'")
            for count_field in (
                "l3_frames_ingested",
                "l4_tasks_generated",
                "l4_to_l3_setpoints",
                "l3_to_sim_l2_popped",
                "l7_impulses_generated",
            ):
                if int(seam_doc.get(count_field, 0)) <= 0:
                    errors.append(f"Gate B failed: seam report '{count_field}' must be > 0 (got {seam_doc.get(count_field)})")
            if seam_doc.get("airgap_0x01_blocked") is not True:
                errors.append("Gate B failed: seam report 'airgap_0x01_blocked' must be true")
            if seam_doc.get("blocks_manual_3d_zero") is not True:
                errors.append("Gate B failed: seam report 'blocks_manual_3d_zero' must be true")
            if seam_doc.get("determinism_ok") is not True:
                errors.append("Gate B failed: seam report 'determinism_ok' must be true")
        except Exception as exc:
            errors.append(f"Gate B failed: invalid seam report '{seam_report_path}': {exc}")

    if manual_path is not None and automated_path is not None:
        if cmd_verify_manual_equivalence(manual_path, automated_path) != 0:
            errors.append("Gate B failed: verify-manual-equivalence returned non-zero")

    # Gate C: Ontologically Adaptable L6 Apps + Mode K Accessibility
    if not lens_js.is_file():
        errors.append(f"Gate C failed: missing {lens_js.relative_to(repo_root)}")
    else:
        lens_txt = lens_js.read_text(encoding="utf-8")
        for tok in (
            "customElements.define('col-ontology-lens'",
            "adaptOntology",
            "loadFromGateway",
            "sh:property",
            "OasisQudtSiLocalizer",
            "col-shacl-form",
            "col-readback-card",
        ):
            if tok not in lens_txt:
                errors.append(f"Gate C failed: col_ontology_lens.js missing '{tok}'")

    for html_path in (shell_html, companion_html):
        if not html_path.is_file():
            errors.append(f"Gate C failed: missing {html_path.relative_to(repo_root)}")
        else:
            htxt = html_path.read_text(encoding="utf-8")
            if "col_ontology_lens.js" not in htxt:
                errors.append(f"Gate C failed: {html_path.name} missing col_ontology_lens.js script tag")
            if "eink-1bit.css" not in htxt:
                errors.append(f"Gate C failed: {html_path.name} missing eink-1bit.css link")

    if not daemon_js.is_file():
        errors.append("Gate C failed: missing daemon_client.js")
    else:
        dtxt = daemon_js.read_text(encoding="utf-8")
        if "fetchDomainOntologySchema" not in dtxt or "/api/l6/v1/ontology/schema" not in dtxt:
            errors.append("Gate C failed: daemon_client.js missing fetchDomainOntologySchema / /api/l6/v1/ontology/schema")

    if not gateway_hpp.is_file():
        errors.append("Gate C failed: missing gateway_server.hpp")
    else:
        gtxt = gateway_hpp.read_text(encoding="utf-8")
        if "/api/l6/v1/ontology/schema" not in gtxt or "HandleL6OntologySchemaGet" not in gtxt:
            errors.append("Gate C failed: gateway_server.hpp missing /api/l6/v1/ontology/schema / HandleL6OntologySchemaGet")

    if not build_wasm_sh.is_file() or "web/components" not in build_wasm_sh.read_text(encoding="utf-8"):
        errors.append("Gate C failed: build_wasm.sh does not bundle web/components")

    if cmd_verify_mode_k(repo_root) != 0:
        errors.append("Gate C failed: verify-mode-k returned non-zero")

    if errors:
        for err in errors:
            print(f"[sdd_compiler] ERROR: {err}", file=sys.stderr)
        return 1

    print(
        f"[sdd_compiler] verify-gates-abc OK: Gate A (anti-hardcoding, 0 <progress), "
        f"Gate B (SimL2<->L3..L7 seam report={'yes' if seam_report_path else 'header-only'}), "
        f"Gate C (<col-ontology-lens> + Mode K) PASSED."
    )
    return 0


def cmd_qualify(
    repo_root: Path,
    build_dir: Path | None,
    manual_path: Path | None,
    automated_path: Path | None,
    out_path: Path | None,
    seam_report_path: Path | None = None,
) -> int:
    if cmd_validate_manifest(repo_root) != 0:
        return 1
    if cmd_validate_cgroups(repo_root) != 0:
        return 1
    if cmd_verify_mode_k(repo_root) != 0:
        return 1
    if cmd_verify_gates_abc(repo_root, manual_path, automated_path, seam_report_path) != 0:
        return 1

    binaries_ok = False
    if build_dir is not None and (build_dir / "CMakeFiles/col_telemetryd.dir").is_dir():
        if cmd_verify_binaries(repo_root, build_dir) != 0:
            return 1
        binaries_ok = True

    gate0_ok = False
    if manual_path is not None and automated_path is not None:
        if cmd_verify_manual_equivalence(manual_path, automated_path) != 0:
            return 1
        gate0_ok = True

    report = {
        "schema": "collective.sdd_qualify.v1",
        "manifestVerified": True,
        "cgroupsVerified": True,
        "modeKVerified": True,
        "gatesAbcVerified": True,
        "binariesVerified": binaries_ok,
        "gate0Verified": gate0_ok,
        "passed": True,
    }
    if out_path is not None:
        out_path.parent.mkdir(parents=True, exist_ok=True)
        out_path.write_text(canonical_rfc8785(report) + "\n", encoding="utf-8")
    print(f"[sdd_compiler] qualify OK: manifest=1 cgroups=1 modeK=1 gatesABC=1 binaries={int(binaries_ok)} gate0={int(gate0_ok)}")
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
    if args.command == "verify-manual-equivalence":
        return cmd_verify_manual_equivalence(args.manual.resolve(), args.automated.resolve())
    if args.command == "verify-mode-k":
        return cmd_verify_mode_k(repo_root)
    if args.command == "verify-gates-abc":
        return cmd_verify_gates_abc(
            repo_root,
            args.manual.resolve() if args.manual else None,
            args.automated.resolve() if args.automated else None,
            args.seam_report.resolve() if args.seam_report else None,
        )
    if args.command == "qualify":
        return cmd_qualify(
            repo_root,
            args.build_dir.resolve() if args.build_dir else None,
            args.manual.resolve() if args.manual else None,
            args.automated.resolve() if args.automated else None,
            args.out.resolve() if args.out else None,
            args.seam_report.resolve() if args.seam_report else None,
        )
    return 1


if __name__ == "__main__":
    sys.exit(main())
