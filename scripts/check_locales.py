#!/usr/bin/env python3
"""
Multi-Locale Registry Sync & Verification Tool for The Collective.
Python standard library only.

Usage:
  python3 scripts/check_locales.py --sync-js   # Regenerate js/locale-manifest.js from locales/registry.json
  python3 scripts/check_locales.py             # Validate registry, manifest sync, live asset paths & HTML portals
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path
from typing import Any, Dict, List, Tuple

REPO_ROOT = Path(__file__).resolve().parent.parent
REGISTRY_PATH = REPO_ROOT / "locales" / "registry.json"
MANIFEST_JS_PATH = REPO_ROOT / "js" / "locale-manifest.js"

REQUIRED_LOCALES = ("en-us", "pt-br", "fr-ca")
REQUIRED_LOCALE_FIELDS = (
    "code",
    "shortCode",
    "bcp47",
    "audioLang",
    "aliases",
    "flag",
    "country",
    "city",
    "regionCode",
    "label",
    "shortLabel",
    "territoryLabel",
    "bioregion",
    "narrativeCity",
    "narrativeAtmosphere",
    "voltageStandard",
    "biblePath",
    "paths",
)

HTML_PORTALS: Dict[str, Dict[str, Any]] = {
    "index.html": {"data_root": ".", "needs_i18n_pages": True},
    "library.html": {"data_root": ".", "needs_i18n_pages": True},
    "alpha.html": {"data_root": ".", "needs_i18n_pages": True},
    "alpha_studio.html": {"data_root": ".", "needs_i18n_pages": True},
    "book/index.html": {"data_root": "..", "needs_i18n_pages": True},
    "book/podcast.html": {"data_root": "..", "needs_i18n_pages": False},
    "book/genesis.html": {"data_root": "..", "needs_i18n_pages": True},
}


def load_registry() -> Dict[str, Any]:
    with open(REGISTRY_PATH, "r", encoding="utf-8") as f:
        return json.load(f)


def render_manifest_js(registry: Dict[str, Any]) -> str:
    payload = json.dumps(registry, indent=2, ensure_ascii=False)
    return (
        "// Auto-generated from locales/registry.json via `python3 scripts/check_locales.py --sync-js`.\n"
        "// Do not hand-edit; edit locales/registry.json and re-run the sync command.\n"
        f"window.COLLECTIVE_LOCALE_REGISTRY = {payload};\n"
    )


def sync_manifest_js(registry: Dict[str, Any]) -> None:
    MANIFEST_JS_PATH.parent.mkdir(parents=True, exist_ok=True)
    rendered = render_manifest_js(registry)
    with open(MANIFEST_JS_PATH, "w", encoding="utf-8") as f:
        f.write(rendered)
    print(f"[check_locales] Synced {MANIFEST_JS_PATH.relative_to(REPO_ROOT)} from {REGISTRY_PATH.relative_to(REPO_ROOT)}.")


def strip_query_and_hash(rel_url: str) -> str:
    return rel_url.split("#", 1)[0].split("?", 1)[0]


def validate_registry_schema(registry: Dict[str, Any], errors: List[str]) -> None:
    if "schemaVersion" not in registry:
        errors.append("Registry missing 'schemaVersion'.")
    if registry.get("defaultLocale") != "en-us":
        errors.append(f"Registry defaultLocale must be 'en-us', got {registry.get('defaultLocale')!r}.")

    locales = registry.get("locales")
    if not isinstance(locales, dict):
        errors.append("Registry missing 'locales' object.")
        return

    for code in REQUIRED_LOCALES:
        loc = locales.get(code)
        if not isinstance(loc, dict):
            errors.append(f"Missing required locale block '{code}'.")
            continue
        for field in REQUIRED_LOCALE_FIELDS:
            if field not in loc or not loc[field]:
                errors.append(f"Locale '{code}' missing required field '{field}'.")
        bible = loc.get("biblePath")
        if bible and not (REPO_ROOT / bible).exists():
            errors.append(f"Locale '{code}' biblePath does not exist: {bible}")

        paths = loc.get("paths", {})
        for pkey in ("mapVideoWebm", "mapVideoMp4"):
            if paths.get("mapVideoStatus") == "live" and paths.get(pkey):
                if not (REPO_ROOT / paths[pkey]).exists():
                    errors.append(f"Locale '{code}' live path missing: {paths[pkey]}")
        if paths.get("mapVideoStatus") == "fallback_en":
            for pkey in ("mapVideoWebm", "mapVideoMp4"):
                if paths.get(pkey) and not (REPO_ROOT / paths[pkey]).exists():
                    errors.append(f"Locale '{code}' fallback path missing: {paths[pkey]}")

    # Check content scaffolds for non-default locales
    expected_scaffolds = [
        "doc/pt-br/README.md",
        "doc/fr-ca/README.md",
        "doc/podcast/fr-ca/README.md",
        "doc/podcast/season2/fr-ca/README.md",
        "docs/scenarios/LOCALIZATION_LAYOUT.md",
    ]
    for rel in expected_scaffolds:
        if not (REPO_ROOT / rel).exists():
            errors.append(f"Missing required groundwork scaffold: {rel}")


def validate_manifest_sync(registry: Dict[str, Any], errors: List[str]) -> None:
    if not MANIFEST_JS_PATH.exists():
        errors.append("Missing js/locale-manifest.js. Run: python3 scripts/check_locales.py --sync-js")
        return
    actual = MANIFEST_JS_PATH.read_text(encoding="utf-8")
    expected = render_manifest_js(registry)
    if actual != expected:
        errors.append("js/locale-manifest.js is out of sync with locales/registry.json. Run with --sync-js.")


def validate_live_catalog_paths(registry: Dict[str, Any], errors: List[str]) -> None:
    catalog = registry.get("catalog", {})

    def check_entry(group: str, item_id: str, loc_code: str, entry: Dict[str, Any]) -> None:
        if entry.get("status") != "live":
            return
        for key in ("pdf", "epub", "audio", "sourceDir", "guide", "download", "url"):
            val = entry.get(key)
            if not val:
                continue
            rel_path = strip_query_and_hash(val)
            if not (REPO_ROOT / rel_path).exists():
                errors.append(f"Live asset missing on disk [{group}.{item_id}.{loc_code}.{key}]: {rel_path}")

    for group_name in ("monographs", "mythos", "podcast", "scenarios"):
        group = catalog.get(group_name, {})
        for item_id, locale_map in group.items():
            for loc_code in REQUIRED_LOCALES:
                if loc_code not in locale_map:
                    errors.append(f"Catalog item '{group_name}.{item_id}' missing locale '{loc_code}'.")
                    continue
                check_entry(group_name, item_id, loc_code, locale_map[loc_code])

    software = catalog.get("software", {})
    for item_id, entry in software.items():
        check_entry("software", item_id, "all", entry)

    # Verify disk counts match registry counts for Oasis scenarios
    scenarios_dir = REPO_ROOT / "docs" / "scenarios"
    root_dirs = sorted(p for p in scenarios_dir.iterdir() if p.is_dir() and not p.name.startswith("_"))
    bra_dirs = sorted(p for p in scenarios_dir.glob("*/bra") if p.is_dir())
    qc_dirs = sorted(p for p in scenarios_dir.glob("*/qc") if p.is_dir())
    oasis_cat = catalog.get("scenarios", {}).get("oasis_25", {})
    if oasis_cat.get("en-us", {}).get("count") != len(root_dirs):
        errors.append(
            f"oasis_25.en-us.count={oasis_cat.get('en-us', {}).get('count')} != disk scenario count {len(root_dirs)}"
        )
    if oasis_cat.get("pt-br", {}).get("count") != len(bra_dirs):
        errors.append(
            f"oasis_25.pt-br.count={oasis_cat.get('pt-br', {}).get('count')} != disk bra/ count {len(bra_dirs)}"
        )
    if oasis_cat.get("fr-ca", {}).get("count") != len(qc_dirs):
        errors.append(
            f"oasis_25.fr-ca.count={oasis_cat.get('fr-ca', {}).get('count')} != disk qc/ count {len(qc_dirs)}"
        )

    horizons_dir = REPO_ROOT / "docs" / "horizons_scenarios"
    if horizons_dir.exists():
        h_dirs = sorted(p for p in horizons_dir.iterdir() if p.is_dir() and not p.name.startswith("_"))
        h_bra_dirs = sorted(p for p in horizons_dir.glob("*/bra") if p.is_dir())
        h_qc_dirs = sorted(p for p in horizons_dir.glob("*/qc") if p.is_dir())
        h_cat = catalog.get("scenarios", {}).get("horizons_25", {})
        reg_h = h_cat.get("en-us", {}).get("count", 0)
        if len(h_dirs) < reg_h:
            errors.append(f"horizons_25.en-us.count={reg_h} > actual dirs {len(h_dirs)}")
        if h_cat.get("pt-br", {}).get("count") != len(h_bra_dirs):
            errors.append(
                f"horizons_25.pt-br.count={h_cat.get('pt-br', {}).get('count')} != disk bra/ count {len(h_bra_dirs)}"
            )
        if h_cat.get("fr-ca", {}).get("count") != len(h_qc_dirs):
            errors.append(
                f"horizons_25.fr-ca.count={h_cat.get('fr-ca', {}).get('count')} != disk qc/ count {len(h_qc_dirs)}"
            )


def validate_html_portals(errors: List[str]) -> None:
    for rel_path, spec in HTML_PORTALS.items():
        full_path = REPO_ROOT / rel_path
        if not full_path.exists():
            errors.append(f"HTML portal missing: {rel_path}")
            continue
        html = full_path.read_text(encoding="utf-8")
        prefix = "" if spec["data_root"] == "." else "../"

        root_match = re.search(r'<html\b[^>]*\bdata-root="([^"]+)"', html)
        if not root_match or root_match.group(1) != spec["data_root"]:
            errors.append(
                f"{rel_path}: <html> must specify data-root=\"{spec['data_root']}\""
            )

        manifest_ref = f"{prefix}js/locale-manifest.js"
        engine_ref = f"{prefix}js/locale-engine.js"
        if manifest_ref not in html:
            errors.append(f"{rel_path}: missing script include '{manifest_ref}'")
        if engine_ref not in html:
            errors.append(f"{rel_path}: missing script include '{engine_ref}'")
        if spec["needs_i18n_pages"]:
            pages_ref = f"{prefix}js/i18n-pages.js"
            if pages_ref not in html:
                errors.append(f"{rel_path}: missing script include '{pages_ref}'")


def format_status(entry: Dict[str, Any], detail: str = "") -> str:
    st = entry.get("status", "planned")
    if st == "live":
        return f"LIVE ({detail})" if detail else "LIVE"
    return f"PLANNED ({detail})" if detail else "PLANNED"


def print_readiness_table(registry: Dict[str, Any]) -> None:
    cat = registry["catalog"]

    def count_live_monographs(code: str) -> Tuple[int, int]:
        items = cat["monographs"].values()
        live = sum(1 for m in items if m[code]["status"] == "live")
        return live, len(cat["monographs"])

    rows = [
        (
            "Technical Monographs (8 Vols)",
            *[f"{count_live_monographs(c)[0]}/{count_live_monographs(c)[1]} LIVE" for c in REQUIRED_LOCALES],
        ),
        (
            "Vol I: System Call",
            *[format_status(cat["mythos"]["system_call"][c], "PDF+EPUB" if cat["mythos"]["system_call"][c]["status"] == "live" else "target *_qc") for c in REQUIRED_LOCALES],
        ),
        (
            "Vol II: Fault Tolerance",
            *[format_status(cat["mythos"]["fault_tolerance"][c]) for c in REQUIRED_LOCALES],
        ),
        (
            "Genesis Cine-Script (145 shots)",
            *[format_status(cat["mythos"]["genesis_visual"][c]) for c in REQUIRED_LOCALES],
        ),
        (
            "Radio Lambda Season 1",
            *[format_status(cat["podcast"]["season1"][c], f"{cat['podcast']['season1'][c].get('episodes', 0)} eps") for c in REQUIRED_LOCALES],
        ),
        (
            "Radio Lambda Season 2",
            *[format_status(cat["podcast"]["season2"][c], f"{cat['podcast']['season2'][c].get('episodes', 0)} eps") for c in REQUIRED_LOCALES],
        ),
        (
            "Radio Lambda Oasis Special",
            *[format_status(cat["podcast"]["oasis"][c], cat["podcast"]["oasis"][c].get("runtime", "")) for c in REQUIRED_LOCALES],
        ),
        (
            "Oasis 25 Scenarios",
            *[f"{cat['scenarios']['oasis_25'][c]['count']}/25 ({cat['scenarios']['oasis_25'][c]['status'].upper()})" for c in REQUIRED_LOCALES],
        ),
        (
            "Horizons Macro Dossiers",
            *[f"{cat['scenarios']['horizons_25'][c]['count']}/25 ({cat['scenarios']['horizons_25'][c]['status'].upper()})" for c in REQUIRED_LOCALES],
        ),
        (
            "Territory Video Map",
            *[registry["locales"][c]["paths"]["mapVideoStatus"].upper() for c in REQUIRED_LOCALES],
        ),
    ]

    print("\n=== The Collective — 3-Locale Bioregional Readiness Matrix ===")
    header = f"{'Track':<33} | {'Seattle (en-us)':<22} | {'São Paulo (pt-br)':<22} | {'Montréal (fr-ca)':<22}"
    print(header)
    print("-" * len(header))
    for r in rows:
        print(f"{r[0]:<33} | {r[1]:<22} | {r[2]:<22} | {r[3]:<22}")
    print("-" * len(header))


def main() -> int:
    parser = argparse.ArgumentParser(description="Sync & verify Collective 3-locale groundwork.")
    parser.add_argument("--sync-js", action="store_true", help="Regenerate js/locale-manifest.js from locales/registry.json")
    parser.add_argument("--skip-html", action="store_true", help="Skip HTML portal script/data-root checks")
    args = parser.parse_args()

    registry = load_registry()
    if args.sync_js:
        sync_manifest_js(registry)

    errors: List[str] = []
    validate_registry_schema(registry, errors)
    validate_manifest_sync(registry, errors)
    validate_live_catalog_paths(registry, errors)
    if not args.skip_html:
        validate_html_portals(errors)

    print_readiness_table(registry)

    if errors:
        print(f"\n[check_locales] FAIL ({len(errors)} error(s)):", file=sys.stderr)
        for err in errors:
            print(f"  - {err}", file=sys.stderr)
        return 1

    print("\n[check_locales] PASS — registry, JS manifest, live paths, scaffolds, and all 7 HTML portals verified.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
