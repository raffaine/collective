"""Sovereign Blueprint Bundle Pack/Unpack, Deterministic Artifacts, and Fixture Loader."""

from __future__ import annotations

import copy
from dataclasses import dataclass, field
import json
from pathlib import Path
import struct
from typing import Any
import zipfile
import zlib

from .bpmn_compiler import (
    compile_workflow_to_bpmn_xml,
    synthesize_workflow_from_intent,
)
from .models import (
    ArtifactFabricationIntentModel,
    ScenarioBetaContainerClassifier,
    assert_strict_int,
    find_floats,
)
from .readback_and_cid import (
    compute_cidv1_raw,
    compute_sha256_hex,
    format_urn_cid,
    generate_readback_en,
    generate_readback_pt_br,
)
from .schema_jsonld import (
    emit_artifact_fabrication_intent,
    parse_artifact_fabrication_intent,
    serialize_jsonld_canonical,
)
from .shacl_linter import lint_fabrication_intent
from .step_sidecar import StepExportResult, export_host_cam_step
from .svg_nesting import (
    derive_nesting_parts_from_intent,
    nest_parts_guillotine,
    render_nesting_svg,
)

# Minimal 5x7 uppercase bitmap font for crisp deterministic 1-bit E-Ink header/CID stamps.
_FONT_5X7: dict[str, tuple[str, ...]] = {
    "A": ("01110", "10001", "10001", "11111", "10001", "10001", "10001"),
    "B": ("11110", "10001", "10001", "11110", "10001", "10001", "11110"),
    "C": ("01111", "10000", "10000", "10000", "10000", "10000", "01111"),
    "D": ("11110", "10001", "10001", "10001", "10001", "10001", "11110"),
    "E": ("11111", "10000", "10000", "11110", "10000", "10000", "11111"),
    "F": ("11111", "10000", "10000", "11110", "10000", "10000", "10000"),
    "G": ("01111", "10000", "10000", "10111", "10001", "10001", "01111"),
    "H": ("10001", "10001", "10001", "11111", "10001", "10001", "10001"),
    "I": ("01110", "00100", "00100", "00100", "00100", "00100", "01110"),
    "J": ("00111", "00010", "00010", "00010", "10010", "10010", "01100"),
    "K": ("10001", "10010", "10100", "11000", "10100", "10010", "10001"),
    "L": ("10000", "10000", "10000", "10000", "10000", "10000", "11111"),
    "M": ("10001", "11011", "10101", "10101", "10001", "10001", "10001"),
    "N": ("10001", "11001", "10101", "10011", "10001", "10001", "10001"),
    "O": ("01110", "10001", "10001", "10001", "10001", "10001", "01110"),
    "P": ("11110", "10001", "10001", "11110", "10000", "10000", "10000"),
    "Q": ("01110", "10001", "10001", "10001", "10101", "10010", "01101"),
    "R": ("11110", "10001", "10001", "11110", "10100", "10010", "10001"),
    "S": ("01111", "10000", "10000", "01110", "00001", "00001", "11110"),
    "T": ("11111", "00100", "00100", "00100", "00100", "00100", "00100"),
    "U": ("10001", "10001", "10001", "10001", "10001", "10001", "01110"),
    "V": ("10001", "10001", "10001", "10001", "10001", "01010", "00100"),
    "W": ("10001", "10001", "10001", "10101", "10101", "11011", "10001"),
    "X": ("10001", "10001", "01010", "00100", "01010", "10001", "10001"),
    "Y": ("10001", "10001", "01010", "00100", "00100", "00100", "00100"),
    "Z": ("11111", "00001", "00010", "00100", "01000", "10000", "11111"),
    "0": ("01110", "10011", "10101", "10101", "11001", "10001", "01110"),
    "1": ("00100", "01100", "00100", "00100", "00100", "00100", "01110"),
    "2": ("01110", "10001", "00001", "00110", "01000", "10000", "11111"),
    "3": ("11110", "00001", "00001", "01110", "00001", "00001", "11110"),
    "4": ("00010", "00110", "01010", "10010", "11111", "00010", "00010"),
    "5": ("11111", "10000", "11110", "00001", "00001", "10001", "01110"),
    "6": ("01110", "10000", "11110", "10001", "10001", "10001", "01110"),
    "7": ("11111", "00001", "00010", "00100", "01000", "01000", "01000"),
    "8": ("01110", "10001", "10001", "01110", "10001", "10001", "01110"),
    "9": ("01110", "10001", "10001", "01111", "00001", "00001", "01110"),
    ":": ("00000", "00100", "00100", "00000", "00100", "00100", "00000"),
    "-": ("00000", "00000", "00000", "11111", "00000", "00000", "00000"),
    "_": ("00000", "00000", "00000", "00000", "00000", "00000", "11111"),
    ".": ("00000", "00000", "00000", "00000", "00000", "00100", "00100"),
    "/": ("00001", "00010", "00010", "00100", "01000", "01000", "10000"),
    "|": ("00100", "00100", "00100", "00100", "00100", "00100", "00100"),
    " ": ("00000", "00000", "00000", "00000", "00000", "00000", "00000"),
}


def _png_chunk(chunk_type: bytes, data: bytes) -> bytes:
    crc = zlib.crc32(chunk_type + data) & 0xFFFFFFFF
    return struct.pack(">I", len(data)) + chunk_type + data + struct.pack(">I", crc)


def _draw_text_on_bitmap(
    buf: bytearray,
    width: int,
    height: int,
    text: str,
    x0: int,
    y0: int,
    *,
    scale: int = 1,
    fg: int = 0,
) -> None:
    cursor_x = x0
    for ch in text.upper():
        glyph = _FONT_5X7.get(ch, _FONT_5X7[" "])
        for row_idx, row in enumerate(glyph):
            for col_idx, bit in enumerate(row):
                if bit == "1":
                    for sy in range(scale):
                        for sx in range(scale):
                            px = cursor_x + col_idx * scale + sx
                            py = y0 + row_idx * scale + sy
                            if 0 <= px < width and 0 <= py < height:
                                buf[py * width + px] = fg
        cursor_x += 6 * scale


def _draw_line_on_bitmap(
    buf: bytearray,
    width: int,
    height: int,
    x0: int,
    y0: int,
    x1: int,
    y1: int,
    fg: int = 0,
) -> None:
    dx = abs(x1 - x0)
    dy = -abs(y1 - y0)
    sx = 1 if x0 < x1 else -1
    sy = 1 if y0 < y1 else -1
    err = dx + dy
    x, y = x0, y0
    while True:
        if 0 <= x < width and 0 <= y < height:
            buf[y * width + x] = fg
        if x == x1 and y == y1:
            break
        e2 = 2 * err
        if e2 >= dy:
            err += dy
            x += sx
        if e2 <= dx:
            err += dx
            y += sy


def make_minimal_png_bytes(
    width: int = 400,
    height: int = 300,
    *,
    is_1bit: bool = True,
    title: str = "ALPHA STUDIO",
    footer: str = "SCN-ALPHA-FAB",
) -> bytes:
    """Create a deterministic valid PNG (400x300 1-bit E-Ink card or 8-bit grayscale preview)."""
    buf = bytearray([255] * (width * height))
    # Border box
    for x in range(4, width - 4):
        buf[4 * width + x] = 0
        buf[(height - 5) * width + x] = 0
    for y in range(4, height - 4):
        buf[y * width + 4] = 0
        buf[y * width + (width - 5)] = 0
    # Header & footer divider lines
    for x in range(4, width - 4):
        buf[28 * width + x] = 0
        buf[(height - 26) * width + x] = 0

    # Simple isometric wireframe box graphic in center
    cx, cy = width // 2, height // 2
    pts = [
        (cx, cy - 60),
        (cx + 80, cy - 25),
        (cx, cy + 10),
        (cx - 80, cy - 25),
        (cx, cy - 10),
        (cx + 80, cy + 25),
        (cx, cy + 60),
        (cx - 80, cy + 25),
    ]
    edges = [
        (0, 1), (1, 2), (2, 3), (3, 0),
        (4, 5), (5, 6), (6, 7), (7, 4),
        (0, 4), (1, 5), (2, 6), (3, 7),
    ]
    for i, j in edges:
        _draw_line_on_bitmap(buf, width, height, pts[i][0], pts[i][1], pts[j][0], pts[j][1], fg=0)

    _draw_text_on_bitmap(buf, width, height, title[:56], 12, 10, scale=1, fg=0)
    _draw_text_on_bitmap(buf, width, height, footer[:56], 12, height - 18, scale=1, fg=0)

    if is_1bit:
        bit_depth = 1
        row_bytes = (width + 7) // 8
        raw = bytearray()
        for y in range(height):
            raw.append(0)  # filter 0
            for byte_idx in range(row_bytes):
                b = 0
                for bit_idx in range(8):
                    px = byte_idx * 8 + bit_idx
                    if px < width and buf[y * width + px] >= 128:
                        b |= 1 << (7 - bit_idx)
                raw.append(b)
    else:
        bit_depth = 8
        raw = bytearray()
        for y in range(height):
            raw.append(0)
            raw.extend(buf[y * width : (y + 1) * width])

    ihdr = struct.pack(">IIBBBBB", width, height, bit_depth, 0, 0, 0, 0)
    idat = zlib.compress(bytes(raw), level=9)
    return (
        b"\x89PNG\r\n\x1a\n"
        + _png_chunk(b"IHDR", ihdr)
        + _png_chunk(b"IDAT", idat)
        + _png_chunk(b"IEND", b"")
    )


def make_minimal_glb_bytes() -> bytes:
    """Create a deterministic minimal valid glTF 2.0 binary (.glb) placeholder."""
    gltf = {
        "asset": {"version": "2.0", "generator": "Collective Alpha Studio"},
        "scene": 0,
        "scenes": [{"nodes": []}],
    }
    json_bytes = json.dumps(gltf, separators=(",", ":"), sort_keys=True).encode("utf-8")
    pad = (4 - (len(json_bytes) % 4)) % 4
    json_bytes += b" " * pad
    total_len = 12 + 8 + len(json_bytes)
    header = struct.pack("<III", 0x46546C67, 2, total_len)
    chunk_hdr = struct.pack("<II", len(json_bytes), 0x4E4F534A)
    return header + chunk_hdr + json_bytes


@dataclass
class BundleExportResult:
    bundle_dir: Path
    manifest: dict[str, Any]
    bundle_cid: str
    files_written: list[Path] = field(default_factory=list)
    zip_path: Path | None = None
    step_result: StepExportResult | None = None


@dataclass
class UnpackedBundle:
    bundle_dir: Path
    intent: ArtifactFabricationIntentModel
    jsonld_doc: dict[str, Any]
    manifest: dict[str, Any]
    readback_en: str
    readback_pt_br: str
    workflow_bpmn_xml: str | None = None
    nesting_svg: str | None = None


def load_fixture_intent(path: Path) -> ArtifactFabricationIntentModel:
    """Load a canonical Scenario Alpha fixture JSON from examples/."""
    raw = json.loads(path.read_text(encoding="utf-8"))
    floats = find_floats(raw)
    if floats:
        raise ValueError(f"IEEE-754 float found in fixture {path}: {floats[0]}")
    studio_meta = raw.get("_studioMeta", {})
    doc = {k: v for k, v in raw.items() if k != "_studioMeta"}
    return parse_artifact_fabrication_intent(
        doc,
        slug=studio_meta.get("slug", path.stem),
        parent_blueprint_cid=studio_meta.get("parentBlueprintCid"),
        has_active_actuators=studio_meta.get("hasActiveActuators"),
        nesting_parts=studio_meta.get("nestingParts"),
    )


def pack_sovereign_bundle(
    intent: ArtifactFabricationIntentModel,
    output_root: Path,
    *,
    glb_bytes: bytes | None = None,
    preview_png_bytes: bytes | None = None,
    eink_png_bytes: bytes | None = None,
    workflow_bpmn_xml: str | None = None,
    nesting_svg: str | None = None,
    step_generator_script: Path | None = None,
    step_part_id: str = "cam_host_only",
    create_zip: bool = False,
    enforce_lint: bool = True,
) -> BundleExportResult:
    """Export a deterministic Sovereign Blueprint Bundle directory."""
    bundle_dir = output_root / f"{intent.slug}_v50"
    visual_dir = bundle_dir / "visual"
    visual_dir.mkdir(parents=True, exist_ok=True)

    actual_glb = glb_bytes if glb_bytes is not None else make_minimal_glb_bytes()
    actual_preview = (
        preview_png_bytes
        if preview_png_bytes is not None
        else make_minimal_png_bytes(400, 300, is_1bit=False, title=intent.blueprint_class, footer=intent.slug)
    )
    actual_eink = (
        eink_png_bytes
        if eink_png_bytes is not None
        else make_minimal_png_bytes(400, 300, is_1bit=True, title=intent.blueprint_class, footer=intent.blueprint_specification_cid)
    )

    if workflow_bpmn_xml is None:
        wf_graph = synthesize_workflow_from_intent(intent)
        actual_bpmn = compile_workflow_to_bpmn_xml(wf_graph)
    else:
        actual_bpmn = workflow_bpmn_xml

    if nesting_svg is None:
        parts, stock = derive_nesting_parts_from_intent(intent)
        nest_res = nest_parts_guillotine(parts, stock)
        actual_svg = render_nesting_svg(nest_res, stock, title=intent.blueprint_class)
    else:
        actual_svg = nesting_svg

    # Update VisualArtifactBundle CIDs deterministically from the emitted bytes.
    intent.visual_artifact_bundle.gltf_exploded_view_cid = format_urn_cid(actual_glb)
    intent.visual_artifact_bundle.eink_assembly_card_cid = format_urn_cid(actual_eink)
    intent.visual_artifact_bundle.svg_nesting_layout_cid = format_urn_cid(
        actual_svg.encode("utf-8")
    )
    intent.visual_artifact_bundle.step_asset_host_cam_only = True

    jsonld_doc = emit_artifact_fabrication_intent(intent)
    if enforce_lint:
        report = lint_fabrication_intent(jsonld_doc)
        if not report.passed:
            errs = "; ".join(f"{e.code}: {e.message}" for e in report.errors)
            raise ValueError(f"SHACL preflight failed: {errs}")

    jsonld_text = serialize_jsonld_canonical(jsonld_doc)
    jsonld_bytes = jsonld_text.encode("utf-8")
    blueprint_cid = format_urn_cid(jsonld_bytes)

    readback_en = generate_readback_en(
        intent, bundle_cid=blueprint_cid, parent_blueprint_cid=intent.parent_blueprint_cid
    )
    readback_pt_br = generate_readback_pt_br(
        intent, bundle_cid=blueprint_cid, parent_blueprint_cid=intent.parent_blueprint_cid
    )

    artifact_map: dict[str, bytes] = {
        "blueprint.jsonld": jsonld_bytes,
        "workflow.bpmn": actual_bpmn.encode("utf-8"),
        "readback_en.md": readback_en.encode("utf-8"),
        "readback_pt_br.md": readback_pt_br.encode("utf-8"),
        "visual/viewport.glb": actual_glb,
        "visual/preview.png": actual_preview,
        "visual/eink_assembly_card.png": actual_eink,
        "visual/nesting_cutsheet.svg": actual_svg.encode("utf-8"),
    }

    files_written: list[Path] = []
    manifest_artifacts: dict[str, dict[str, Any]] = {}
    for rel_path, content_bytes in sorted(artifact_map.items()):
        target = bundle_dir / rel_path
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(content_bytes)
        files_written.append(target)
        manifest_artifacts[rel_path] = {
            "cid": format_urn_cid(content_bytes),
            "sha256": compute_sha256_hex(content_bytes),
            "sizeBytes": len(content_bytes),
        }

    manifest: dict[str, Any] = {
        "@context": "urn:cid:bafkreialpha33contextv50",
        "blueprintClass": intent.blueprint_class,
        "blueprintCid": blueprint_cid,
        "blueprintSpecificationCid": intent.blueprint_specification_cid,
        "slug": intent.slug,
        "stepAssetHostCamOnly": True,
        "zeroFloatVerified": True,
        "wasmL1bAssets": sorted(
            p for p in manifest_artifacts if p.startswith("visual/")
        ),
        "artifacts": manifest_artifacts,
    }
    if intent.parent_blueprint_cid is not None:
        manifest["parentBlueprintCid"] = intent.parent_blueprint_cid

    # Optional host-CAM-only STEP sidecar (strictly excluded from wasmL1bAssets)
    step_result: StepExportResult | None = None
    if step_generator_script is not None:
        env = intent.finished_composite_artifact_envelope
        step_result = export_host_cam_step(
            bundle_dir,
            params_integer_si={
                "boundingBoxXUm": env.bounding_box_x_um,
                "boundingBoxYUm": env.bounding_box_y_um,
                "boundingBoxZUm": env.bounding_box_z_um,
                "consumedMassMg": env.consumed_mass_mg,
            },
            generator_script=step_generator_script,
            part_id=step_part_id,
        )
        if step_result.status == "EXPORTED" and step_result.step_path is not None:
            rel_step = f"cam_host_only/{step_result.step_path.name}"
            manifest["hostCamOnlyStepAssets"] = {
                rel_step: {
                    "cid": step_result.cid,
                    "sha256": step_result.sha256,
                    "sizeBytes": step_result.step_path.stat().st_size,
                    "stepAssetHostCamOnly": True,
                }
            }
            files_written.append(step_result.step_path)

    floats = find_floats(manifest)
    if floats:
        raise ValueError(f"Float detected in manifest_cids.json: {floats}")

    manifest_bytes = (json.dumps(manifest, sort_keys=True, indent=2) + "\n").encode("utf-8")
    manifest_path = bundle_dir / "manifest_cids.json"
    manifest_path.write_bytes(manifest_bytes)
    files_written.append(manifest_path)

    zip_path: Path | None = None
    if create_zip:
        zip_path = output_root / f"{intent.slug}_v50.zip"
        with zipfile.ZipFile(zip_path, "w", compression=zipfile.ZIP_DEFLATED) as zf:
            for rel in sorted(list(artifact_map.keys()) + ["manifest_cids.json"]):
                info = zipfile.ZipInfo(filename=f"{intent.slug}_v50/{rel}", date_time=(2026, 1, 1, 0, 0, 0))
                zf.writestr(info, (bundle_dir / rel).read_bytes())

    return BundleExportResult(
        bundle_dir=bundle_dir,
        manifest=manifest,
        bundle_cid=blueprint_cid,
        files_written=files_written,
        zip_path=zip_path,
        step_result=step_result,
    )


def unpack_sovereign_bundle(bundle_dir: Path) -> UnpackedBundle:
    """Unpack and verify SHA-256 / CIDv1 / zero-float integrity of a Sovereign Blueprint Bundle."""
    manifest_path = bundle_dir / "manifest_cids.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    floats = find_floats(manifest)
    if floats:
        raise ValueError(f"Float detected in manifest_cids.json: {floats[0]}")
    if manifest.get("stepAssetHostCamOnly") is not True:
        raise ValueError("manifest stepAssetHostCamOnly MUST be true.")

    for rel_path, entry in manifest["artifacts"].items():
        fpath = bundle_dir / rel_path
        if not fpath.is_file():
            raise FileNotFoundError(f"Missing bundle artifact: {rel_path}")
        raw = fpath.read_bytes()
        actual_sha = compute_sha256_hex(raw)
        if actual_sha != entry["sha256"]:
            raise ValueError(
                f"SHA-256 mismatch for {rel_path}: {actual_sha} != {entry['sha256']}"
            )
        expected_cid = f"urn:cid:{compute_cidv1_raw(raw)}"
        if expected_cid != entry["cid"]:
            raise ValueError(
                f"CIDv1 mismatch for {rel_path}: {expected_cid} != {entry['cid']}"
            )

    jsonld_doc = json.loads((bundle_dir / "blueprint.jsonld").read_text(encoding="utf-8"))
    intent = parse_artifact_fabrication_intent(
        jsonld_doc,
        slug=manifest.get("slug", bundle_dir.name.removesuffix("_v50")),
        parent_blueprint_cid=manifest.get("parentBlueprintCid"),
    )
    readback_en = (bundle_dir / "readback_en.md").read_text(encoding="utf-8")
    readback_pt_br = (bundle_dir / "readback_pt_br.md").read_text(encoding="utf-8")
    bpmn_path = bundle_dir / "workflow.bpmn"
    svg_path = bundle_dir / "visual" / "nesting_cutsheet.svg"
    return UnpackedBundle(
        bundle_dir=bundle_dir,
        intent=intent,
        jsonld_doc=jsonld_doc,
        manifest=manifest,
        readback_en=readback_en,
        readback_pt_br=readback_pt_br,
        workflow_bpmn_xml=bpmn_path.read_text(encoding="utf-8") if bpmn_path.is_file() else None,
        nesting_svg=svg_path.read_text(encoding="utf-8") if svg_path.is_file() else None,
    )


def fork_bioregional_variant(
    intent: ArtifactFabricationIntentModel,
    *,
    parent_blueprint_cid: str,
    new_slug: str | None = None,
    new_intent_id: str | None = None,
    stock_overrides: dict[str, dict[str, Any]] | None = None,
) -> ArtifactFabricationIntentModel:
    """Create a bioregional fork preserving parentBlueprintCid and zero-float invariants.

    `stock_overrides` maps branch `node_id` -> integer/string overrides such as
    `consumed_mass_mg`, `bounding_box_x_um`, `bounding_box_y_um`, `bounding_box_z_um`,
    `storage_volume_cm3`, `material_class`, `lot_id`, or `density_mg_per_cm3` +
    `previous_density_mg_per_cm3`.
    """
    if not parent_blueprint_cid or not isinstance(parent_blueprint_cid, str):
        raise ValueError("parent_blueprint_cid is required for bioregional forking.")
    if stock_overrides:
        floats = find_floats(stock_overrides, "stock_overrides")
        if floats:
            raise TypeError(f"IEEE-754 floats forbidden in stock_overrides: {floats[0]}")

    forked = copy.deepcopy(intent)
    forked.parent_blueprint_cid = parent_blueprint_cid
    forked.slug = new_slug or f"{intent.slug}_bioregional_fork"
    forked.intent_id = new_intent_id or f"{intent.intent_id}:fork"

    if stock_overrides:
        def _apply_node_overrides(node) -> None:
            ovr = stock_overrides.get(node.node_id)
            if ovr and node.consumed_material_lot is not None:
                lot = node.consumed_material_lot
                if "material_class" in ovr:
                    lot.material_class = str(ovr["material_class"])
                if "lot_id" in ovr:
                    lot.lot_id = str(ovr["lot_id"])
                for dim_attr in ("bounding_box_x_um", "bounding_box_y_um", "bounding_box_z_um"):
                    if dim_attr in ovr:
                        setattr(lot, dim_attr, assert_strict_int(ovr[dim_attr], dim_attr, min_val=100))
                if "storage_volume_cm3" in ovr:
                    lot.storage_volume_cm3 = assert_strict_int(
                        ovr["storage_volume_cm3"], "storage_volume_cm3", min_val=1
                    )
                if "consumed_mass_mg" in ovr:
                    m = assert_strict_int(ovr["consumed_mass_mg"], "consumed_mass_mg", min_val=1)
                    lot.consumed_mass_mg = m
                    lot.transport_mass_mg = assert_strict_int(
                        ovr.get("transport_mass_mg", m), "transport_mass_mg", min_val=1
                    )
                elif "density_mg_per_cm3" in ovr and "previous_density_mg_per_cm3" in ovr:
                    new_d = assert_strict_int(ovr["density_mg_per_cm3"], "density_mg_per_cm3", min_val=1)
                    old_d = assert_strict_int(
                        ovr["previous_density_mg_per_cm3"], "previous_density_mg_per_cm3", min_val=1
                    )
                    scaled_m = max(1, (lot.consumed_mass_mg * new_d) // old_d)
                    lot.consumed_mass_mg = scaled_m
                    lot.transport_mass_mg = scaled_m
            for child in node.child_composite_nodes:
                _apply_node_overrides(child)

        _apply_node_overrides(forked.recursive_composite_build_tree)

    # Recompute finished envelope mass, staged crib volume, and Scenario Beta transit class.
    total_mass_mg = 0
    total_vol_cm3 = 0
    max_x, max_y, max_z = 100, 100, 100

    def _collect_leaves(node) -> None:
        nonlocal total_mass_mg, total_vol_cm3, max_x, max_y, max_z
        if not node.child_composite_nodes:
            if node.consumed_material_lot is not None:
                lot = node.consumed_material_lot
                total_mass_mg += lot.consumed_mass_mg
                total_vol_cm3 += lot.storage_volume_cm3
                max_x = max(max_x, lot.bounding_box_x_um)
                max_y = max(max_y, lot.bounding_box_y_um)
                max_z = max(max_z, lot.bounding_box_z_um)
        else:
            for c in node.child_composite_nodes:
                _collect_leaves(c)

    _collect_leaves(forked.recursive_composite_build_tree)
    env = forked.finished_composite_artifact_envelope
    if total_mass_mg > 0:
        env.consumed_mass_mg = total_mass_mg
        env.transport_mass_mg = total_mass_mg
    if total_vol_cm3 > 0:
        forked.crib_storage_and_exergy_verification.total_staged_input_storage_volume_cm3 = total_vol_cm3
    env.transit_container_class = ScenarioBetaContainerClassifier.classify(
        env.transport_mass_mg,
        env.bounding_box_x_um,
        env.bounding_box_y_um,
        env.bounding_box_z_um,
    )
    return forked


@dataclass(frozen=True)
class SubstrateDriftDiff:
    """Stage 5 Upward Substrate Drift Semantic Diff (OntologyLifecycleIntent)."""

    source_blueprint_cid: str
    workcell_id: str
    substituted_material: str
    observed_vibration_rms_ug: int
    max_permitted_vibration_rms_ug: int
    parameter_path: str
    previous_value_um: int
    proposed_value_um: int
    parameter_feed_path: str | None = None
    previous_feed_um_s: int | None = None
    proposed_feed_um_s: int | None = None
    affected_node_id: str | None = None
    oasis_canary_ticks: int = 10000


def parse_substrate_drift_diff(doc: dict[str, Any]) -> SubstrateDriftDiff:
    """Parse and zero-float validate a Layer 6 Stage 5 Substrate Drift Semantic Diff JSON."""
    floats = find_floats(doc, "drift_diff")
    if floats:
        raise TypeError(f"IEEE-754 floats forbidden in Substrate Drift Diff: {floats[0]}")
    snap = doc.get("workcellTelemetrySnapshot", {})
    diff = doc.get("proposedSemanticDiff", {})
    return SubstrateDriftDiff(
        source_blueprint_cid=str(doc.get("sourceBlueprintCid", "")),
        workcell_id=str(snap["workcellId"]),
        substituted_material=str(snap.get("substitutedMaterial", "")),
        observed_vibration_rms_ug=assert_strict_int(
            snap["observedBearingVibrationRmsUg"], "observedBearingVibrationRmsUg", min_val=0
        ),
        max_permitted_vibration_rms_ug=assert_strict_int(
            snap["maxPermittedVibrationRmsUg"], "maxPermittedVibrationRmsUg", min_val=1
        ),
        parameter_path=str(diff["parameterPath"]),
        previous_value_um=assert_strict_int(diff["previousValueUm"], "previousValueUm", min_val=1),
        proposed_value_um=assert_strict_int(diff["proposedValueUm"], "proposedValueUm", min_val=1),
        parameter_feed_path=(
            str(diff["parameterFeedPath"]) if diff.get("parameterFeedPath") else None
        ),
        previous_feed_um_s=(
            assert_strict_int(diff["previousFeedUmS"], "previousFeedUmS", min_val=1)
            if diff.get("previousFeedUmS") is not None
            else None
        ),
        proposed_feed_um_s=(
            assert_strict_int(diff["proposedFeedUmS"], "proposedFeedUmS", min_val=1)
            if diff.get("proposedFeedUmS") is not None
            else None
        ),
        affected_node_id=(str(doc["affectedNodeId"]) if doc.get("affectedNodeId") else None),
        oasis_canary_ticks=assert_strict_int(
            diff.get("oasisCanaryVerificationTicks", 10000), "oasisCanaryVerificationTicks", min_val=1
        ),
    )


def apply_substrate_drift_diff(
    intent: ArtifactFabricationIntentModel,
    diff: SubstrateDriftDiff,
) -> tuple[ArtifactFabricationIntentModel, list[str]]:
    """Apply a Stage 5 Substrate Drift Semantic Diff cleanly to matching workcell branches."""
    updated = copy.deepcopy(intent)
    matched_nodes: list[str] = []

    def _visit(node) -> None:
        is_match = False
        if diff.affected_node_id and node.node_id == diff.affected_node_id:
            is_match = True
        elif not diff.affected_node_id and node.assigned_workcell_id == diff.workcell_id:
            is_match = True
        if is_match:
            matched_nodes.append(node.node_id)
            if node.consumed_material_lot is not None and diff.substituted_material:
                node.consumed_material_lot.material_class = diff.substituted_material
        for child in node.child_composite_nodes:
            _visit(child)

    _visit(updated.recursive_composite_build_tree)
    return updated, matched_nodes

