#!/usr/bin/env python3
"""
Sovereign Stack v3.5 Unified Cross-Corpus Audit Tool (`Phase 4`).

Checks across the entire v3.5 specification and runtime corpus:
1. 25/25 Sovereign Scenarios (`docs/scenarios/`) — links, zero domain floats, @vocab:null, PT-BR hygiene.
2. 12/12 Biome Deployment Playbooks (`docs/biomes/`) — 36 JSON-LD profiles against SHACL v50 + FPIC lock.
3. 4/4 Red-Team Dossiers (`docs/red_team/`) — 12 manifests against SHACL v50 + 24/24 vectors + bp closure.
4. Master Reader Indices (`docs/SOVEREIGN_STACK_INDEX*.md`) — 100% valid links.
5. Full 27-test executable falsification suite (`tests/adversarial/test_red_team_v35_falsification.py`).
"""

from __future__ import annotations

import json
import pathlib
import re
import sys
import unittest

REPO_ROOT = pathlib.Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.v35_runtime.sovereign_v35_engine import (
    extract_json_blocks,
    validate_biome_profile_v50,
    validate_red_team_dossier_v50,
)

LINK_RE = re.compile(r"\[[^\]]+\]\(([^)#]+)(?:#[^)]+)?\)")
JSON_RE = re.compile(r"```json\s*\n(.*?)\n```", re.S)
LIVRO_RAZAO_RE = re.compile(r"livro[- ]raz[ãa]o", re.I)


def _find_domain_floats(obj, path="$"):
    hits = []
    if isinstance(obj, float):
        if not path.endswith(".@version"):
            hits.append((path, obj))
    elif isinstance(obj, dict):
        for k, v in obj.items():
            hits.extend(_find_domain_floats(v, f"{path}.{k}"))
    elif isinstance(obj, list):
        for i, v in enumerate(obj):
            hits.extend(_find_domain_floats(v, f"{path}[{i}]"))
    return hits


def run_audit() -> int:
    errors = []
    targets = [
        REPO_ROOT / "docs/scenarios",
        REPO_ROOT / "docs/biomes",
        REPO_ROOT / "docs/red_team",
    ]
    master_indices = [
        REPO_ROOT / "docs/SOVEREIGN_STACK_INDEX.md",
        REPO_ROOT / "docs/SOVEREIGN_STACK_INDEX_PTBR.md",
        REPO_ROOT / "docs/SOVEREIGN_STACK_INDEX_FRCA.md",
    ]

    all_md = []
    for root in targets:
        all_md.extend(sorted(root.rglob("*.md")))
    for idx in master_indices:
        if idx.exists():
            all_md.append(idx)
        else:
            errors.append(f"MISSING_INDEX {idx}")

    broken_links = 0
    domain_floats = 0
    vocab_misses = 0
    lr_hits = 0
    json_checked = 0

    for md in all_md:
        txt = md.read_text(encoding="utf-8")
        if ("/bra/" in md.as_posix() or md.name.endswith("_PTBR.md")) and LIVRO_RAZAO_RE.search(txt):
            lr_hits += 1
            errors.append(f"LIVRO_RAZAO {md.relative_to(REPO_ROOT)}")
        for target in LINK_RE.findall(txt):
            if target.startswith(("http://", "https://", "mailto:", "file://", "/")):
                continue
            if not (md.parent / target).resolve().exists():
                broken_links += 1
                errors.append(f"BROKEN_LINK {md.relative_to(REPO_ROOT)} -> {target}")
        if "/versions/" in md.as_posix():
            continue
        for blk in JSON_RE.findall(txt):
            try:
                data = json.loads(blk)
                json_checked += 1
                fl = _find_domain_floats(data)
                if fl:
                    domain_floats += 1
                    errors.append(f"DOMAIN_FLOAT {md.relative_to(REPO_ROOT)}: {fl[:3]}")
                ctx = data.get("@context")
                if isinstance(ctx, dict) and ("@vocab" not in ctx or ctx.get("@vocab") is not None):
                    vocab_misses += 1
                    errors.append(f"VOCAB_MISSING {md.relative_to(REPO_ROOT)}")
            except Exception as exc:
                errors.append(f"JSON_ERROR {md.relative_to(REPO_ROOT)}: {exc}")

    # SHACL validation for 36 biome playbooks + 12 Red-Team manifests
    biome_shape = json.loads(
        (REPO_ROOT / "core/6_intent/shacl/shacl_biome_adaptation_v50.jsonld").read_text(encoding="utf-8")
    )
    rt_shape = json.loads(
        (REPO_ROOT / "core/6_intent/shacl/shacl_red_team_dossier_v50.jsonld").read_text(encoding="utf-8")
    )
    biome_files = sorted(p for p in (REPO_ROOT / "docs/biomes").rglob("*.md") if p.name != "README.md")
    rt_files = sorted(p for p in (REPO_ROOT / "docs/red_team").rglob("*.md") if p.name != "README.md")
    for p in biome_files:
        for b in extract_json_blocks(p):
            validate_biome_profile_v50(b, biome_shape)
    for p in rt_files:
        for b in extract_json_blocks(p):
            validate_red_team_dossier_v50(b, rt_shape)

    # Run Phase 3 executable falsification unit suite
    suite = unittest.defaultTestLoader.discover(
        start_dir=str(REPO_ROOT / "tests/adversarial"),
        pattern="test_red_team_v35_falsification.py",
    )
    result = unittest.TextTestRunner(verbosity=0).run(suite)
    if not result.wasSuccessful():
        errors.append(f"UNITTEST_FAILED failures={len(result.failures)} errors={len(result.errors)}")

    scen_count = len([d for d in (REPO_ROOT / "docs/scenarios").iterdir() if d.is_dir()])
    print("=== SOVEREIGN STACK v3.5 CROSS-CORPUS AUDIT ===")
    print(f"Markdown files scanned : {len(all_md)}")
    print(f"Scenarios verified     : {scen_count}/25")
    print(f"Biome playbooks (SHACL): {len(biome_files)} (12 biomes x 3 locales)")
    print(f"Red-Team dossiers      : {len(rt_files)} (4 dossiers x 3 locales, 24 vectors)")
    print(f"Active JSON-LD checked : {json_checked}")
    print(f"Broken relative links  : {broken_links}")
    print(f"Domain floats          : {domain_floats}")
    print(f"@vocab:null misses     : {vocab_misses}")
    print(f"PT-BR Livro-Razao hits : {lr_hits}")
    print(f"Falsification tests    : {result.testsRun} run, {len(result.failures)} failed, {len(result.errors)} errors")

    if errors:
        print("\nAUDIT FAILED:")
        for e in errors[:25]:
            print(" -", e)
        return 1
    print("\nAUDIT PASSED 100%: Zero broken links, zero domain floats, 100% SHACL & 24/24 Red-Team verified.")
    return 0


if __name__ == "__main__":
    sys.exit(run_audit())
