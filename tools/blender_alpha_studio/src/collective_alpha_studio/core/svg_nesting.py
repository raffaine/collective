"""Kerf-Aware 2D SVG Cut-Sheet Nesting & Reusable Remnant Offcut Emitter (Integer um)."""

from __future__ import annotations

from dataclasses import dataclass, field
import xml.etree.ElementTree as ET
from xml.sax.saxutils import escape

from .models import ArtifactFabricationIntentModel, assert_strict_int


@dataclass(frozen=True)
class NestingPart:
    part_id: str
    width_um: int
    height_um: int
    material_class: str = "EUCALYPTUS"

    def __post_init__(self) -> None:
        assert_strict_int(self.width_um, "width_um", min_val=1000)
        assert_strict_int(self.height_um, "height_um", min_val=1000)


@dataclass(frozen=True)
class StockSheet:
    sheet_id: str = "stock-sheet-2440x1220"
    width_um: int = 2_440_000
    height_um: int = 1_220_000
    kerf_um: int = 3_200
    min_remnant_w_um: int = 150_000
    min_remnant_h_um: int = 150_000
    remnant_lot_prefix: str = "urn:stock:remnant-offcut"

    def __post_init__(self) -> None:
        assert_strict_int(self.width_um, "width_um", min_val=10_000)
        assert_strict_int(self.height_um, "height_um", min_val=10_000)
        assert_strict_int(self.kerf_um, "kerf_um", min_val=0)
        assert_strict_int(self.min_remnant_w_um, "min_remnant_w_um", min_val=10_000)
        assert_strict_int(self.min_remnant_h_um, "min_remnant_h_um", min_val=10_000)


@dataclass(frozen=True)
class PlacedPart:
    part_id: str
    x_um: int
    y_um: int
    width_um: int
    height_um: int
    rotated: bool
    material_class: str


@dataclass(frozen=True)
class RemnantZone:
    remnant_lot_id: str
    x_um: int
    y_um: int
    width_um: int
    height_um: int


@dataclass
class NestingResult:
    placed_parts: list[PlacedPart] = field(default_factory=list)
    unplaced_parts: list[NestingPart] = field(default_factory=list)
    remnant_zones: list[RemnantZone] = field(default_factory=list)
    utilization_bp: int = 0


def nest_parts_guillotine(
    parts: list[NestingPart],
    stock: StockSheet,
    *,
    allow_rotate: bool = True,
) -> NestingResult:
    """Deterministic integer-um shelf/guillotine 2D bin-packing respecting saw/CNC kerf_um."""
    # Sort descending by height then width, tie-breaking by part_id for full determinism.
    sorted_parts = sorted(
        parts,
        key=lambda p: (-max(p.width_um, p.height_um), -min(p.width_um, p.height_um), p.part_id),
    )

    placed: list[PlacedPart] = []
    unplaced: list[NestingPart] = []
    remnants: list[RemnantZone] = []

    cursor_y = 0
    shelf_h = 0
    cursor_x = 0
    remnant_idx = 1

    def _emit_shelf_tail_remnant(sx: int, sy: int, sh: int) -> None:
        nonlocal remnant_idx
        if sh <= 0:
            return
        rem_w = stock.width_um - sx
        if rem_w >= stock.min_remnant_w_um and sh >= stock.min_remnant_h_um:
            remnants.append(
                RemnantZone(
                    remnant_lot_id=f"{stock.remnant_lot_prefix}-{remnant_idx:02d}r",
                    x_um=sx,
                    y_um=sy,
                    width_um=rem_w,
                    height_um=sh,
                )
            )
            remnant_idx += 1

    for part in sorted_parts:
        # Choose orientation that minimizes shelf height while fitting within remaining width/height.
        orientations: list[tuple[int, int, bool]] = [(part.width_um, part.height_um, False)]
        if allow_rotate and part.width_um != part.height_um:
            orientations.append((part.height_um, part.width_um, True))

        # Prefer orientation fitting on current shelf first, otherwise opening a new shelf.
        placed_this = False

        # Try current shelf
        for pw, ph, rot in sorted(orientations, key=lambda o: (o[1], o[0])):
            req_x = pw if cursor_x == 0 else pw + stock.kerf_um
            new_shelf_h = max(shelf_h, ph)
            if cursor_x + req_x <= stock.width_um and cursor_y + new_shelf_h <= stock.height_um:
                place_x = cursor_x if cursor_x == 0 else cursor_x + stock.kerf_um
                placed.append(
                    PlacedPart(
                        part_id=part.part_id,
                        x_um=place_x,
                        y_um=cursor_y,
                        width_um=pw,
                        height_um=ph,
                        rotated=rot,
                        material_class=part.material_class,
                    )
                )
                cursor_x = place_x + pw
                shelf_h = new_shelf_h
                placed_this = True
                break

        if placed_this:
            continue

        # Close current shelf, record tail remnant, and open next shelf
        _emit_shelf_tail_remnant(cursor_x, cursor_y, shelf_h)
        next_y = cursor_y + shelf_h + (stock.kerf_um if shelf_h > 0 else 0)

        for pw, ph, rot in sorted(orientations, key=lambda o: (o[1], o[0])):
            if pw <= stock.width_um and next_y + ph <= stock.height_um:
                cursor_y = next_y
                cursor_x = pw
                shelf_h = ph
                placed.append(
                    PlacedPart(
                        part_id=part.part_id,
                        x_um=0,
                        y_um=cursor_y,
                        width_um=pw,
                        height_um=ph,
                        rotated=rot,
                        material_class=part.material_class,
                    )
                )
                placed_this = True
                break

        if not placed_this:
            unplaced.append(part)

    # Close final shelf and check bottom contiguous sheet remnant
    _emit_shelf_tail_remnant(cursor_x, cursor_y, shelf_h)
    used_y = cursor_y + shelf_h + (stock.kerf_um if shelf_h > 0 else 0)
    rem_bottom_h = stock.height_um - used_y
    if stock.width_um >= stock.min_remnant_w_um and rem_bottom_h >= stock.min_remnant_h_um:
        remnants.append(
            RemnantZone(
                remnant_lot_id=f"{stock.remnant_lot_prefix}-sheet-{remnant_idx:02d}r",
                x_um=0,
                y_um=used_y,
                width_um=stock.width_um,
                height_um=rem_bottom_h,
            )
        )

    used_area = sum(p.width_um * p.height_um for p in placed)
    sheet_area = stock.width_um * stock.height_um
    util_bp = (used_area * 10_000) // sheet_area if sheet_area > 0 else 0
    return NestingResult(
        placed_parts=placed,
        unplaced_parts=unplaced,
        remnant_zones=remnants,
        utilization_bp=util_bp,
    )


def derive_nesting_parts_from_intent(
    intent: ArtifactFabricationIntentModel,
) -> tuple[list[NestingPart], StockSheet]:
    """Build NestingPart list & StockSheet from an intent's explicit nesting_parts or timber branches."""
    parts: list[NestingPart] = []
    if intent.nesting_parts:
        for entry in intent.nesting_parts:
            parts.append(
                NestingPart(
                    part_id=str(entry["partId"]),
                    width_um=int(entry["widthUm"]),
                    height_um=int(entry["heightUm"]),
                    material_class=str(entry.get("materialClass", "EUCALYPTUS")),
                )
            )
    else:
        for child in intent.recursive_composite_build_tree.child_composite_nodes:
            if child.consumed_material_lot is not None and child.modality_class in (
                "TIMBER_JOINERY_WOOD",
                "CNC_METALWORKING",
            ):
                lot = child.consumed_material_lot
                parts.append(
                    NestingPart(
                        part_id=child.node_id,
                        width_um=min(lot.bounding_box_x_um, 2_400_000),
                        height_um=min(lot.bounding_box_y_um, 1_200_000),
                        material_class=lot.material_class or "EUCALYPTUS",
                    )
                )

    if not parts:
        env = intent.finished_composite_artifact_envelope
        parts.append(
            NestingPart(
                part_id=intent.slug,
                width_um=min(env.bounding_box_x_um, 2_400_000),
                height_um=min(env.bounding_box_y_um, 1_200_000),
                material_class="EUCALYPTUS",
            )
        )

    max_w = max(2_440_000, *(p.width_um + 100_000 for p in parts))
    max_h = max(1_220_000, *(p.height_um + 100_000 for p in parts))
    stock = StockSheet(
        sheet_id=f"{intent.slug}_stock_sheet",
        width_um=max_w,
        height_um=max_h,
        kerf_um=3_200,
        remnant_lot_prefix=f"urn:stock:{intent.slug}-remnant",
    )
    return parts, stock


def render_nesting_svg(
    result: NestingResult,
    stock: StockSheet,
    *,
    title: str = "Scenario Alpha 2D Kerf-Aware Cut-Sheet",
) -> str:
    """Render an integer-scaled valid XML <svg> cut-sheet with cross-hatched remnant zones."""
    # Scale 1 SVG user unit = 1 mm (1,000 um); round up canvas dimensions in integer mm.
    w_mm = (stock.width_um + 999) // 1000
    h_mm = (stock.height_um + 999) // 1000
    header_mm = 90
    total_h_mm = h_mm + header_mm + 40

    lines: list[str] = [
        '<?xml version="1.0" encoding="UTF-8"?>',
        '<svg xmlns="http://www.w3.org/2000/svg"',
        f'     width="{w_mm}" height="{total_h_mm}"',
        f'     viewBox="0 0 {w_mm} {total_h_mm}">',
        "  <defs>",
        '    <pattern id="remnantHatch" width="24" height="24" patternUnits="userSpaceOnUse" patternTransform="rotate(45)">',
        '      <line x1="0" y1="0" x2="0" y2="24" stroke="#2e7d32" stroke-width="3" />',
        "    </pattern>",
        "  </defs>",
        f'  <rect x="0" y="0" width="{w_mm}" height="{total_h_mm}" fill="#fafafa" />',
        f'  <text x="20" y="34" font-family="monospace" font-size="28" fill="#111111">{escape(title)}</text>',
        f'  <text x="20" y="68" font-family="monospace" font-size="20" fill="#333333">'
        f'Stock: {stock.width_um}x{stock.height_um} um | Kerf: {stock.kerf_um} um | '
        f'Util: {result.utilization_bp} bp | Placed: {len(result.placed_parts)} | '
        f'Remnants: {len(result.remnant_zones)}</text>',
        f'  <g id="cutsheet" transform="translate(0,{header_mm})">',
        f'    <rect x="0" y="0" width="{w_mm}" height="{h_mm}" fill="#ffffff" stroke="#111111" stroke-width="4" />',
    ]

    for idx, p in enumerate(result.placed_parts, start=1):
        px = p.x_um // 1000
        py = p.y_um // 1000
        pw = p.width_um // 1000
        ph = p.height_um // 1000
        rot_tag = " [R90]" if p.rotated else ""
        lines.append(
            f'    <g id="part-{idx}" data-part-id="{escape(p.part_id)}">'
            f'<rect x="{px}" y="{py}" width="{pw}" height="{ph}" fill="#e3f2fd" stroke="#1565c0" stroke-width="3" />'
            f'<text x="{px + 10}" y="{py + 28}" font-family="monospace" font-size="20" fill="#0d47a1">'
            f'{escape(p.part_id)}{rot_tag} ({p.width_um}x{p.height_um} um)</text></g>'
        )

    for idx, r in enumerate(result.remnant_zones, start=1):
        rx = r.x_um // 1000
        ry = r.y_um // 1000
        rw = r.width_um // 1000
        rh = r.height_um // 1000
        lines.append(
            f'    <g id="remnant-{idx}" data-remnant-lot-id="{escape(r.remnant_lot_id)}">'
            f'<rect x="{rx}" y="{ry}" width="{rw}" height="{rh}" fill="url(#remnantHatch)" stroke="#2e7d32" stroke-width="2" stroke-dasharray="10,6" />'
            f'<text x="{rx + 10}" y="{ry + 28}" font-family="monospace" font-size="18" fill="#1b5e20">'
            f'reCatalogedRemnantLotId: {escape(r.remnant_lot_id)} ({r.width_um}x{r.height_um} um)</text></g>'
        )

    lines.append("  </g>")
    lines.append("</svg>")
    svg_str = "\n".join(lines) + "\n"
    ET.fromstring(svg_str)
    return svg_str
