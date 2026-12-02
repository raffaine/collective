"""Phase 1 Unit Tests — Deterministic CIDv1 Hashing & EN/PT-BR Stage 4 Read-Backs."""

from __future__ import annotations

from pathlib import Path
import tempfile
import unittest

from collective_alpha_studio.core.bundle_io import (
    load_fixture_intent,
    pack_sovereign_bundle,
    unpack_sovereign_bundle,
)
from collective_alpha_studio.core.readback_and_cid import (
    compute_cidv1_raw,
    format_urn_cid,
    generate_readback_en,
    generate_readback_pt_br,
)

EXAMPLES_DIR = Path(__file__).resolve().parents[1] / "examples"


class TestReadbackAndCid(unittest.TestCase):
    def test_cidv1_determinism_and_avalanche(self) -> None:
        payload = b'{"@context":"urn:cid:bafkreialpha33contextv50"}'
        cid1 = compute_cidv1_raw(payload)
        cid2 = compute_cidv1_raw(payload)
        self.assertEqual(cid1, cid2)
        self.assertTrue(cid1.startswith("bafkrei"))
        self.assertEqual(format_urn_cid(payload), f"urn:cid:{cid1}")

        mutated = compute_cidv1_raw(payload + b" ")
        self.assertNotEqual(cid1, mutated)

    def test_bilingual_readbacks_and_pt_br_terminology(self) -> None:
        planter = load_fixture_intent(EXAMPLES_DIR / "wheeled_herb_planter_fixture.json")
        tractor = load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")

        en_planter = generate_readback_en(planter)
        pt_planter = generate_readback_pt_br(planter)
        self.assertIn("14.20 kg / 14,200,000 mg", en_planter)
        self.assertIn("0 STEP", en_planter)
        self.assertIn("Livro-Contábil", pt_planter)
        self.assertNotIn("Livro-Razão", pt_planter)

        en_tractor = generate_readback_en(tractor)
        pt_tractor = generate_readback_pt_br(tractor)
        self.assertIn("44.00 kg / 44,000,000 mg", en_tractor)
        self.assertIn("3.10 MJ / 3,100,000,000,000 uJ", en_tractor)
        self.assertIn("490 <= 520 cB", en_tractor)
        self.assertIn("0 STEP", en_tractor)
        self.assertIn("Livro-Contábil", pt_tractor)
        self.assertNotIn("Livro-Razão", pt_tractor)

    def test_phase1_bundle_pack_and_unpack(self) -> None:
        tractor = load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")
        with tempfile.TemporaryDirectory() as tmp:
            res = pack_sovereign_bundle(tractor, Path(tmp))
            self.assertTrue((res.bundle_dir / "blueprint.jsonld").is_file())
            self.assertTrue((res.bundle_dir / "manifest_cids.json").is_file())
            self.assertTrue((res.bundle_dir / "readback_en.md").is_file())
            self.assertTrue((res.bundle_dir / "readback_pt_br.md").is_file())
            self.assertTrue((res.bundle_dir / "visual" / "viewport.glb").is_file())
            self.assertTrue((res.bundle_dir / "visual" / "eink_assembly_card.png").is_file())

            unpacked = unpack_sovereign_bundle(res.bundle_dir)
            self.assertEqual(unpacked.intent.blueprint_class, tractor.blueprint_class)
            self.assertIn("Livro-Contábil", unpacked.readback_pt_br)
            self.assertNotIn("Livro-Razão", unpacked.readback_pt_br)


if __name__ == "__main__":
    unittest.main()
