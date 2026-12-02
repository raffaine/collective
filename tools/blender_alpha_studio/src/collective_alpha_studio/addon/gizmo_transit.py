"""Scenario Beta Cargo-Box Translucent Wireframe Viewport Overlay (Blender 4.2+ GPU API)."""

from __future__ import annotations

import traceback

import bpy
import gpu
from gpu_extras.batch import batch_for_shader

from ..core.models import ScenarioBetaContainerClassifier
from .properties import get_i64

_DRAW_HANDLER: object | None = None
_LOGGED_DRAW_ERR = False

_BOX_EDGE_INDICES = (
    (0, 1), (1, 2), (2, 3), (3, 0),
    (4, 5), (5, 6), (6, 7), (7, 4),
    (0, 4), (1, 5), (2, 6), (3, 7),
)


def _wireframe_lines_for_box_m(hx: float, hy: float, hz: float) -> list[tuple[float, float, float]]:
    verts = [
        (-hx, -hy, 0.0),
        (hx, -hy, 0.0),
        (hx, hy, 0.0),
        (-hx, hy, 0.0),
        (-hx, -hy, 2.0 * hz),
        (hx, -hy, 2.0 * hz),
        (hx, hy, 2.0 * hz),
        (-hx, hy, 2.0 * hz),
    ]
    lines: list[tuple[float, float, float]] = []
    for i, j in _BOX_EDGE_INDICES:
        lines.append(verts[i])
        lines.append(verts[j])
    return lines


def _draw_transit_overlay() -> None:
    global _LOGGED_DRAW_ERR
    try:
        context = bpy.context
        if context.scene is None or not hasattr(context.scene, "alpha_studio"):
            return
        s = context.scene.alpha_studio
        if not s.transit_overlay_enabled:
            return

        container_name = s.transit_container_class or "CARGO_BIKE_EURO_TOTE_45KG"
        try:
            dims_um = ScenarioBetaContainerClassifier.get_container_dims_um(container_name)
        except KeyError:
            dims_um = (900_000, 550_000, 450_000)

        if dims_um is None:
            dims_um = (3_000_000, 1_500_000, 1_200_000)

        fits, _issues = ScenarioBetaContainerClassifier.check_fit(
            container_name,
            max(1, get_i64(s, "transport_mass_mg_str", 1)),
            max(1, int(s.flatpack_bbox_x_um)),
            max(1, int(s.flatpack_bbox_y_um)),
            max(1, int(s.flatpack_bbox_z_um)),
        )

        color = (0.15, 0.85, 0.30, 0.75) if fits else (0.95, 0.18, 0.18, 0.85)
        hx = (dims_um[0] / 1_000_000.0) * 0.5
        hy = (dims_um[1] / 1_000_000.0) * 0.5
        hz = (dims_um[2] / 1_000_000.0) * 0.5

        coords = _wireframe_lines_for_box_m(hx, hy, hz)
        shader = gpu.shader.from_builtin("UNIFORM_COLOR")
        batch = batch_for_shader(shader, "LINES", {"pos": coords})

        gpu.state.blend_set("ALPHA")
        gpu.state.line_width_set(2.0)
        shader.bind()
        shader.uniform_float("color", color)
        batch.draw(shader)
        gpu.state.line_width_set(1.0)
        gpu.state.blend_set("NONE")
    except Exception:
        if not _LOGGED_DRAW_ERR:
            _LOGGED_DRAW_ERR = True
            traceback.print_exc()


class ALPHA_OT_toggle_transit_overlay(bpy.types.Operator):
    """Toggle the translucent Scenario Beta cargo-box wireframe overlay."""

    bl_idname = "alpha.toggle_transit_overlay"
    bl_label = "Toggle Scenario Beta Overlay"
    bl_options = {"REGISTER"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        s = context.scene.alpha_studio
        s.transit_overlay_enabled = not s.transit_overlay_enabled
        if context.area:
            context.area.tag_redraw()
        return {"FINISHED"}


_CLASSES = (ALPHA_OT_toggle_transit_overlay,)


def register() -> None:
    global _DRAW_HANDLER
    for cls in _CLASSES:
        bpy.utils.register_class(cls)
    if _DRAW_HANDLER is None and not bpy.app.background:
        _DRAW_HANDLER = bpy.types.SpaceView3D.draw_handler_add(
            _draw_transit_overlay, (), "WINDOW", "POST_VIEW"
        )


def unregister() -> None:
    global _DRAW_HANDLER
    if _DRAW_HANDLER is not None:
        bpy.types.SpaceView3D.draw_handler_remove(_DRAW_HANDLER, "WINDOW")
        _DRAW_HANDLER = None
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
