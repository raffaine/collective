"""Phase 2 Unit Tests — Kerf-Aware 2D SVG Cut-Sheet Nesting & Remnant Tagging."""

from __future__ import annotations

from pathlib import Path
import unittest
import xml.etree.ElementTree as ET

from collective_alpha_studio.core.bundle_io import load_fixture_intent
from collective_alpha_studio.core.svg_nesting import (
    NestingPart,
    StockSheet,
    derive_nesting_parts_from_intent,
    nest_parts_guillotine,
    render_nesting_svg,
)

EXAMPLES_DIR = Path(__file__).resolve().parents[1] / "examples"


class TestSvgNesting(unittest.TestCase):
    def test_kerf_aware_nesting_respects_bounds_and_emits_valid_svg(self) -> None:
        stock = StockSheet(
            sheet_id="eucalyptus-ply-2440x1220",
            width_um=2_440_000,
            height_um=1_220_000,
            kerf_um=3_200,
            remnant_lot_prefix="urn:stock:eucalyptus-remnant",
        )
        parts = [
            NestingPart("rail-a", 1_000_000, 300_000, "EUCALYPTUS"),
            NestingPart("rail-b", 1_000_000, 300_000, "EUCALYPTUS"),
            NestingPart("panel-c", 800_000, 400_000, "EUCALYPTUS"),
        ]
        res = nest_parts_guillotine(parts, stock)
        self.assertEqual(len(res.placed_parts), 3)
        self.assertEqual(res.unplaced_parts, [])
        self.assertGreater(res.utilization_bp, 0)
        self.assertGreaterEqual(len(res.remnant_zones), 1)

        # Verify every placed part fits inside sheet and obeys kerf spacing (zero overlap)
        for i, a in enumerate(res.placed_parts):
            self.assertGreaterEqual(a.x_um, 0)
            self.assertGreaterEqual(a.y_um, 0)
            self.assertLessEqual(a.x_um + a.width_um, stock.width_um)
            self.assertLessEqual(a.y_um + a.height_um, stock.height_um)
            for b in res.placed_parts[i + 1 :]:
                sep_x = (a.x_um + a.width_um + stock.kerf_um <= b.x_um) or (
                    b.x_um + b.width_um + stock.kerf_um <= a.x_um
                )
                sep_y = (a.y_um + a.height_um + stock.kerf_um <= b.y_um) or (
                    b.y_um + b.height_um + stock.kerf_um <= a.y_um
                )
                self.assertTrue(sep_x or sep_y, f"Kerf overlap between {a.part_id} and {b.part_id}")

        svg_str = render_nesting_svg(res, stock, title="Test Nesting")
        root = ET.fromstring(svg_str)
        self.assertTrue(root.tag.endswith("svg"))
        self.assertIn("reCatalogedRemnantLotId", svg_str)
        self.assertIn("remnantHatch", svg_str)

    def test_fixture_derived_nesting(self) -> None:
        tractor = load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")
        parts, stock = derive_nesting_parts_from_intent(tractor)
        res = nest_parts_guillotine(parts, stock)
        self.assertEqual(len(res.placed_parts), len(parts))
        svg_str = render_nesting_svg(res, stock, title=tractor.blueprint_class)
        ET.fromstring(svg_str)


if __name__ == "__main__":
    unittest.main()
