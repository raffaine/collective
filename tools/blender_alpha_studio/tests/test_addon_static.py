"""Static Hygiene Tests — Core Isolation, TOML Manifests & Addon AST Verification."""

from __future__ import annotations

import ast
from pathlib import Path
import tomllib
import unittest

ROOT = Path(__file__).resolve().parents[1]
PKG = ROOT / "src" / "collective_alpha_studio"


class TestAddonStaticHygiene(unittest.TestCase):
    def test_core_has_zero_bpy_bmesh_mathutils_imports(self) -> None:
        forbidden = {"bpy", "bmesh", "mathutils", "gpu", "gpu_extras"}
        core_files = sorted((PKG / "core").glob("*.py"))
        self.assertGreaterEqual(len(core_files), 5)
        for py_file in core_files:
            tree = ast.parse(py_file.read_text(encoding="utf-8"), filename=str(py_file))
            for node in ast.walk(tree):
                if isinstance(node, ast.Import):
                    for alias in node.names:
                        root_mod = alias.name.split(".")[0]
                        self.assertNotIn(
                            root_mod,
                            forbidden,
                            f"Forbidden Blender module '{root_mod}' imported in {py_file}",
                        )
                elif isinstance(node, ast.ImportFrom) and node.module:
                    root_mod = node.module.split(".")[0]
                    self.assertNotIn(
                        root_mod,
                        forbidden,
                        f"Forbidden Blender module '{root_mod}' imported in {py_file}",
                    )

    def test_manifests_parse_cleanly(self) -> None:
        manifest = tomllib.loads((PKG / "blender_manifest.toml").read_text(encoding="utf-8"))
        self.assertEqual(manifest["id"], "collective_alpha_studio")
        self.assertEqual(manifest["type"], "add-on")
        self.assertEqual(manifest["license"], ["SPDX:GPL-3.0-or-later"])
        self.assertEqual(manifest["blender_version_min"], "4.2.0")

        pyproject = tomllib.loads((ROOT / "pyproject.toml").read_text(encoding="utf-8"))
        self.assertEqual(pyproject["project"]["dependencies"], [])

    def test_addon_modules_ast_parse(self) -> None:
        addon_files = [PKG / "__init__.py", *sorted((PKG / "addon").glob("*.py"))]
        self.assertGreaterEqual(len(addon_files), 6)
        for py_file in addon_files:
            ast.parse(py_file.read_text(encoding="utf-8"), filename=str(py_file))


if __name__ == "__main__":
    unittest.main()
