"""Blender 4.2+ Addon Orchestrator registering UI, gizmos, BPMN nodes, import & drift."""

from __future__ import annotations

from . import (
    eink_renderer,
    gizmo_transit,
    importer_drift,
    panel_studio,
    pose_envelope,
    properties,
    workflow_nodes,
)

_MODULES = (
    properties,
    pose_envelope,
    gizmo_transit,
    eink_renderer,
    workflow_nodes,
    importer_drift,
    panel_studio,
)


def register() -> None:
    for mod in _MODULES:
        mod.register()


def unregister() -> None:
    for mod in reversed(_MODULES):
        mod.unregister()
