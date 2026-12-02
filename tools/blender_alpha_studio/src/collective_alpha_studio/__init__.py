"""Collective Alpha Studio — Blender 4.2+ Extension & Pure-Python Sovereign Stack Engine."""

from __future__ import annotations

bl_info = {
    "name": "Collective Alpha Studio",
    "author": "Collective Alpha Fabrication Stewards",
    "version": (0, 1, 0),
    "blender": (4, 2, 0),
    "location": "View3D > Sidebar > Alpha Studio & Alpha BPMN Workflow Editor",
    "description": "Offline Sovereign Stack parametric blueprint, BPMN 2.0, SHACL, and E-Ink extension for Scenario Alpha (SCN-ALPHA-FAB).",
    "category": "Import-Export",
}


def register() -> None:
    """Register the Blender 4.2+ extension addon components."""
    from . import addon

    addon.register()


def unregister() -> None:
    """Unregister the Blender 4.2+ extension addon components."""
    from . import addon

    addon.unregister()
