"""Phase 1 Unit Tests — Zero-Float Models, Scenario Beta Classifier & JSON-LD Emitter."""

from __future__ import annotations

from pathlib import Path
import unittest

from collective_alpha_studio.core.bundle_io import load_fixture_intent
from collective_alpha_studio.core.models import (
    ALPHA_CONTEXT_CID,
    MaterialStockLot,
    ScenarioBetaContainerClassifier,
    SimpleKigumiWoodFrameBedSpec,
    find_floats,
)
from collective_alpha_studio.core.schema_jsonld import (
    emit_artifact_fabrication_intent,
    parse_artifact_fabrication_intent,
    serialize_jsonld_canonical,
)

EXAMPLES_DIR = Path(__file__).resolve().parents[1] / "examples"


class TestModelsAndJsonLd(unittest.TestCase):
    def test_strict_integer_and_bool_guards_reject_floats_and_bools(self) -> None:
        with self.assertRaises(TypeError):
            MaterialStockLot(
                lot_id="urn:stock:bad-float",
                material_class="EUCALYPTUS",
                material_maturity_state="RAW_FEEDSTOCK",
                consumed_mass_mg=1000.5,  # type: ignore[arg-type]
                storage_volume_cm3=100,
                bounding_box_x_um=1000,
                bounding_box_y_um=1000,
                bounding_box_z_um=1000,
                transport_mass_mg=1000,
            )
        with self.assertRaises(TypeError):
            SimpleKigumiWoodFrameBedSpec(
                tool_free_disassembly_time_s=True,  # type: ignore[arg-type]
            )

    def test_scenario_beta_container_classifier(self) -> None:
        self.assertEqual(
            ScenarioBetaContainerClassifier.classify(2_000_000, 400_000, 300_000, 150_000),
            "BACKPACK_COURIER_5KG",
        )
        self.assertEqual(
            ScenarioBetaContainerClassifier.classify(14_200_000, 900_000, 500_000, 186_000),
            "CARGO_BIKE_EURO_TOTE_45KG",
        )
        self.assertEqual(
            ScenarioBetaContainerClassifier.classify(44_000_000, 2_400_000, 600_000, 105_000),
            "CARGO_BIKE_LONG_FLATPACK_60KG",
        )
        self.assertEqual(
            ScenarioBetaContainerClassifier.classify(61_300_000, 2_080_000, 400_000, 535_000),
            "ARTICULATED_TRIKE_TRAILER_180KG",
        )
        self.assertEqual(
            ScenarioBetaContainerClassifier.classify(200_000_000, 3_000_000, 1_500_000, 1_000_000),
            "FLATBED_TRAILER_PALLET",
        )

    def test_canonical_fixtures_emit_deterministic_zero_float_jsonld(self) -> None:
        for fname in (
            "wheeled_herb_planter_fixture.json",
            "mobile_chicken_tractor_fixture.json",
        ):
            intent = load_fixture_intent(EXAMPLES_DIR / fname)
            doc_a = emit_artifact_fabrication_intent(intent)
            doc_b = emit_artifact_fabrication_intent(intent)
            self.assertEqual(find_floats(doc_a), [])
            self.assertEqual(doc_a["@context"], ALPHA_CONTEXT_CID)
            self.assertEqual(doc_a["visualArtifactBundle"]["stepAssetHostCamOnly"], True)
            self.assertIn("blueprintSpecification", doc_a)
            self.assertEqual(
                doc_a["blueprintSpecification"]["type"], intent.blueprint_class
            )
            s_a = serialize_jsonld_canonical(doc_a)
            s_b = serialize_jsonld_canonical(doc_b)
            self.assertEqual(s_a, s_b)

            reparsed = parse_artifact_fabrication_intent(doc_a, slug=intent.slug)
            self.assertEqual(reparsed.blueprint_class, intent.blueprint_class)
            self.assertEqual(
                reparsed.finished_composite_artifact_envelope.consumed_mass_mg,
                intent.finished_composite_artifact_envelope.consumed_mass_mg,
            )


if __name__ == "__main__":
    unittest.main()
