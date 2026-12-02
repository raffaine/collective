"""Phase 1 Unit Tests — Edge SI Localization Functor."""

from __future__ import annotations

from decimal import Decimal
import json
import tempfile
from pathlib import Path
import unittest

from collective_alpha_studio.core.edge_si import (
    load_vernacular_table,
    lookup_vernacular_section_um,
    meters_to_um_exact,
    parse_acoustic_to_cb,
    parse_energy_to_uj,
    parse_length_to_um,
    parse_mass_to_mg,
    parse_power_to_mw,
    parse_ratio_to_bp,
    parse_temperature_to_mk,
    parse_vernacular_input,
    parse_volume_to_cm3,
    parse_volume_to_ml,
)


class TestEdgeSILocalization(unittest.TestCase):
    def test_metric_en_and_pt_br_lengths(self) -> None:
        self.assertEqual(parse_length_to_um("38.1 mm"), 38100)
        self.assertEqual(parse_length_to_um("12,7 mm"), 12700)
        self.assertEqual(parse_length_to_um("2.4 m"), 2400000)
        self.assertEqual(parse_length_to_um("18 cm"), 180000)
        self.assertEqual(parse_length_to_um("12700 um"), 12700)

    def test_fractional_and_mixed_imperial_lengths(self) -> None:
        self.assertEqual(parse_length_to_um("3/4 in"), 19050)
        self.assertEqual(parse_length_to_um("1-1/2 in"), 38100)
        self.assertEqual(parse_length_to_um("1-1/2 pol"), 38100)
        self.assertEqual(parse_length_to_um('5/16"'), 7938)
        self.assertEqual(parse_length_to_um("0.5 in"), 12700)
        self.assertEqual(parse_length_to_um("2 ft"), 609600)

    def test_vernacular_lumber_and_gauge_lookups(self) -> None:
        self.assertEqual(lookup_vernacular_section_um("caibro 5x6"), (50000, 60000))
        self.assertEqual(lookup_vernacular_section_um("sarrafo 2.5x10"), (25000, 100000))
        self.assertEqual(lookup_vernacular_section_um("2x4 nominal"), (38100, 88900))
        self.assertEqual(parse_length_to_um("chapa #16"), 1520)
        self.assertEqual(parse_length_to_um("16 gauge steel"), 1520)
        self.assertEqual(parse_length_to_um("14 AWG"), 1628)

        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "custom.json"
            p.write_text(json.dumps({"ripa local 3x5": [30000, 50000]}), encoding="utf-8")
            tbl = load_vernacular_table(p)
            self.assertEqual(lookup_vernacular_section_um("ripa local 3x5", tbl), (30000, 50000))

    def test_mass_volume_temp_acoustic_ratio_power_energy(self) -> None:
        self.assertEqual(parse_mass_to_mg("44.0 kg"), 44000000)
        self.assertEqual(parse_mass_to_mg("250 g"), 250000)
        self.assertEqual(parse_mass_to_mg("2.5 lb"), 1133980)
        self.assertEqual(parse_mass_to_mg("1200000 mg"), 1200000)

        self.assertEqual(parse_volume_to_ml("20.0 L"), 20000)
        self.assertEqual(parse_volume_to_ml("18,0 L"), 18000)
        self.assertEqual(parse_volume_to_ml("5 gal"), 18925)
        self.assertEqual(parse_volume_to_cm3("148000 cm3"), 148000)

        self.assertEqual(parse_temperature_to_mk("48.0 C"), 321150)
        self.assertEqual(parse_temperature_to_mk("60,0 °C"), 333150)
        self.assertEqual(parse_temperature_to_mk("140 F"), 333150)

        self.assertEqual(parse_acoustic_to_cb("52.0 dBA"), 520)
        self.assertEqual(parse_acoustic_to_cb("38,0 dB"), 380)
        self.assertEqual(parse_acoustic_to_cb("490 cB"), 490)

        self.assertEqual(parse_ratio_to_bp("85%"), 8500)
        self.assertEqual(parse_ratio_to_bp("88.5%"), 8850)
        self.assertEqual(parse_ratio_to_bp("12.5%"), 1250)

        self.assertEqual(parse_power_to_mw("4.5 kW"), 4500000)
        self.assertEqual(parse_energy_to_uj("3.10 MJ"), 3100000000000)

    def test_meters_quantizer_and_float_rejection(self) -> None:
        um, warn = meters_to_um_exact(Decimal("0.0381"))
        self.assertEqual(um, 38100)
        self.assertIsNone(warn)

        um_unaligned, warn_unaligned = meters_to_um_exact("0.01275")
        self.assertEqual(um_unaligned, 12750)
        self.assertIsNotNone(warn_unaligned)

        with self.assertRaises(TypeError):
            parse_length_to_um(12.7)  # type: ignore[arg-type]
        with self.assertRaises(TypeError):
            meters_to_um_exact(1.5)  # type: ignore[arg-type]
        self.assertEqual(parse_vernacular_input("1-1/2 in", "length_um"), 38100)


if __name__ == "__main__":
    unittest.main()
