"""4.2-Inch 400x300 1-Bit E-Ink Assembly Card & Studio Preview Renderer (Freestyle Line Art)."""

from __future__ import annotations

import math
from pathlib import Path
import struct
import zlib

import bpy
import mathutils

from ..core.bundle_io import make_minimal_png_bytes

EINK_WIDTH = 400
EINK_HEIGHT = 300
PREVIEW_WIDTH = 800
PREVIEW_HEIGHT = 600


def _available_render_engines(scene: bpy.types.Scene) -> set[str]:
    return {
        item.identifier
        for item in scene.render.bl_rna.properties["engine"].enum_items
    }


def _select_render_engine(scene: bpy.types.Scene) -> str:
    engines = _available_render_engines(scene)
    for candidate in ("CYCLES", "BLENDER_EEVEE_NEXT", "BLENDER_EEVEE", "BLENDER_WORKBENCH"):
        if candidate in engines:
            return candidate
    return next(iter(engines))


def _scene_mesh_bounds(scene: bpy.types.Scene) -> tuple[mathutils.Vector, float]:
    """Return world-space bounding box center and radius across all mesh objects."""
    depsgraph = bpy.context.evaluated_depsgraph_get()
    mins = [math.inf, math.inf, math.inf]
    maxs = [-math.inf, -math.inf, -math.inf]
    found = False

    for obj in scene.objects:
        if obj.type != "MESH" or obj.hide_render:
            continue
        found = True
        eval_obj = obj.evaluated_get(depsgraph)
        mw = eval_obj.matrix_world
        for corner in eval_obj.bound_box:
            w = mw @ mathutils.Vector(corner)
            mins[0] = min(mins[0], w.x)
            mins[1] = min(mins[1], w.y)
            mins[2] = min(mins[2], w.z)
            maxs[0] = max(maxs[0], w.x)
            maxs[1] = max(maxs[1], w.y)
            maxs[2] = max(maxs[2], w.z)

    if not found:
        return mathutils.Vector((0.0, 0.0, 0.25)), 1.0

    center = mathutils.Vector(
        (
            0.5 * (mins[0] + maxs[0]),
            0.5 * (mins[1] + maxs[1]),
            0.5 * (mins[2] + maxs[2]),
        )
    )
    dx = maxs[0] - mins[0]
    dy = maxs[1] - mins[1]
    dz = maxs[2] - mins[2]
    radius = max(0.25, 0.5 * math.sqrt(dx * dx + dy * dy + dz * dz))
    return center, radius


def frame_isometric_camera(
    scene: bpy.types.Scene,
    cam_obj: bpy.types.Object | None = None,
) -> tuple[bpy.types.Object, bool]:
    """Create or frame an orthographic isometric camera around all visible scene meshes."""
    center, radius = _scene_mesh_bounds(scene)
    created = False
    if cam_obj is None:
        if scene.camera is not None:
            cam_obj = scene.camera
        else:
            cam_data = bpy.data.cameras.new("AlphaIsoCamera")
            cam_obj = bpy.data.objects.new("AlphaIsoCamera", cam_data)
            scene.collection.objects.link(cam_obj)
            scene.camera = cam_obj
            created = True

    iso_dir = mathutils.Vector((1.0, -1.15, 0.78)).normalized()
    cam_loc = center + iso_dir * max(3.5, radius * 4.0)
    cam_obj.location = cam_loc
    direction = (center - cam_loc).normalized()
    cam_obj.rotation_euler = direction.to_track_quat("-Z", "Y").to_euler()
    cam_obj.data.type = "ORTHO"
    cam_obj.data.ortho_scale = max(1.0, radius * 2.15)
    cam_obj.data.clip_start = 0.05
    cam_obj.data.clip_end = max(100.0, radius * 20.0)
    return cam_obj, created


def _ensure_studio_world(color: tuple[float, float, float, float], strength: float) -> bpy.types.World:
    world = bpy.data.worlds.new("_AlphaStudioTempWorld")
    world.use_nodes = True
    nt = world.node_tree
    bg = nt.nodes.get("Background")
    if bg is not None:
        bg.inputs[0].default_value = color
        bg.inputs[1].default_value = strength
    return world


def _ensure_paper_white_material() -> bpy.types.Material:
    mat = bpy.data.materials.new("_AlphaEinkPaperWhite")
    mat.use_nodes = True
    nt = mat.node_tree
    nt.nodes.clear()
    out = nt.nodes.new("ShaderNodeOutputMaterial")
    emit = nt.nodes.new("ShaderNodeEmission")
    emit.inputs["Color"].default_value = (1.0, 1.0, 1.0, 1.0)
    emit.inputs["Strength"].default_value = 1.0
    nt.links.new(emit.outputs["Emission"], out.inputs["Surface"])
    return mat


def _rgba_to_1bit_eink_png(
    pixels_rgba: list[float],
    width: int,
    height: int,
    title: str,
    footer: str,
) -> bytes:
    """Threshold Blender RGBA image buffer (bottom-up) into crisp 1-bit 400x300 PNG."""
    from ..core.bundle_io import _draw_text_on_bitmap, _png_chunk

    buf = bytearray([255] * (width * height))
    for y_out in range(height):
        y_src = height - 1 - y_out
        row_off = y_src * width * 4
        for x in range(width):
            idx = row_off + x * 4
            r = pixels_rgba[idx]
            g = pixels_rgba[idx + 1]
            b = pixels_rgba[idx + 2]
            lum = 0.299 * r + 0.587 * g + 0.114 * b
            buf[y_out * width + x] = 255 if lum >= 0.75 else 0

    # Clean 1-bit E-Ink frame + title & CID banner
    for x in range(width):
        for y in range(22):
            buf[y * width + x] = 255
        for y in range(height - 20, height):
            buf[y * width + x] = 255
        buf[0 * width + x] = 0
        buf[22 * width + x] = 0
        buf[(height - 21) * width + x] = 0
        buf[(height - 1) * width + x] = 0
    for y in range(height):
        buf[y * width + 0] = 0
        buf[y * width + (width - 1)] = 0

    _draw_text_on_bitmap(buf, width, height, title[:62], 8, 8, scale=1, fg=0)
    _draw_text_on_bitmap(buf, width, height, footer[:62], 8, height - 13, scale=1, fg=0)

    row_bytes = (width + 7) // 8
    raw = bytearray()
    for y in range(height):
        raw.append(0)
        for byte_idx in range(row_bytes):
            b_val = 0
            for bit_idx in range(8):
                px = byte_idx * 8 + bit_idx
                if px < width and buf[y * width + px] >= 128:
                    b_val |= 1 << (7 - bit_idx)
            raw.append(b_val)

    ihdr = struct.pack(">IIBBBBB", width, height, 1, 0, 0, 0, 0)
    idat = zlib.compress(bytes(raw), level=9)
    return (
        b"\x89PNG\r\n\x1a\n"
        + _png_chunk(b"IHDR", ihdr)
        + _png_chunk(b"IDAT", idat)
        + _png_chunk(b"IEND", b"")
    )


def render_studio_preview(
    scene: bpy.types.Scene,
    preview_path: Path,
    *,
    width: int = PREVIEW_WIDTH,
    height: int = PREVIEW_HEIGHT,
    samples: int = 16,
) -> bytes:
    """Render a bright studio-lit colored orthographic isometric preview PNG."""
    preview_path.parent.mkdir(parents=True, exist_ok=True)

    orig_engine = scene.render.engine
    orig_res_x = scene.render.resolution_x
    orig_res_y = scene.render.resolution_y
    orig_res_pct = scene.render.resolution_percentage
    orig_freestyle = scene.render.use_freestyle
    orig_filepath = scene.render.filepath
    orig_cam = scene.camera
    orig_world = scene.world
    orig_view_transform = scene.view_settings.view_transform
    orig_cam_state = (
        (
            orig_cam.location.copy(),
            orig_cam.rotation_euler.copy(),
            orig_cam.data.type,
            orig_cam.data.ortho_scale,
        )
        if orig_cam is not None
        else None
    )

    cam_obj, created_cam = frame_isometric_camera(scene)
    temp_world = _ensure_studio_world((0.96, 0.97, 0.99, 1.0), 1.0)
    temp_sun_obj: bpy.types.Object | None = None
    has_light = any(obj.type == "LIGHT" for obj in scene.objects)

    try:
        scene.view_settings.view_transform = "Standard"
        scene.world = temp_world
        if not has_light:
            sun_data = bpy.data.lights.new("_AlphaStudioTempSun", type="SUN")
            sun_data.energy = 4.2
            temp_sun_obj = bpy.data.objects.new("_AlphaStudioTempSun", sun_data)
            temp_sun_obj.rotation_euler = (math.radians(42.0), math.radians(18.0), math.radians(38.0))
            scene.collection.objects.link(temp_sun_obj)

        scene.render.engine = _select_render_engine(scene)
        if scene.render.engine == "CYCLES":
            scene.cycles.device = "CPU"
            scene.cycles.samples = samples
        scene.render.resolution_x = width
        scene.render.resolution_y = height
        scene.render.resolution_percentage = 100
        scene.render.use_freestyle = False
        scene.render.image_settings.file_format = "PNG"
        scene.render.filepath = str(preview_path)
        bpy.ops.render.render(write_still=True)

        if preview_path.is_file():
            return preview_path.read_bytes()
    except Exception:
        pass
    finally:
        scene.render.engine = orig_engine
        scene.render.resolution_x = orig_res_x
        scene.render.resolution_y = orig_res_y
        scene.render.resolution_percentage = orig_res_pct
        scene.render.use_freestyle = orig_freestyle
        scene.render.filepath = orig_filepath
        scene.world = orig_world
        scene.view_settings.view_transform = orig_view_transform
        if orig_cam_state is not None and orig_cam is not None:
            orig_cam.location = orig_cam_state[0]
            orig_cam.rotation_euler = orig_cam_state[1]
            orig_cam.data.type = orig_cam_state[2]
            orig_cam.data.ortho_scale = orig_cam_state[3]
        scene.camera = orig_cam
        if created_cam:
            cam_data = cam_obj.data
            bpy.data.objects.remove(cam_obj, do_unlink=True)
            bpy.data.cameras.remove(cam_data)
        if temp_sun_obj is not None:
            sun_data = temp_sun_obj.data
            bpy.data.objects.remove(temp_sun_obj, do_unlink=True)
            bpy.data.lights.remove(sun_data)
        bpy.data.worlds.remove(temp_world)

    fallback = make_minimal_png_bytes(width, height, is_1bit=False, title="ALPHA STUDIO", footer="PREVIEW")
    preview_path.write_bytes(fallback)
    return fallback


def render_eink_and_preview(
    scene: bpy.types.Scene,
    eink_path: Path,
    preview_path: Path | None = None,
    *,
    title: str | None = None,
    footer: str | None = None,
) -> tuple[bytes, bytes]:
    """Render 400x300 1-bit E-Ink card (paper-white + Freestyle ink) & studio preview."""
    s = scene.alpha_studio
    card_title = title or s.blueprint_class
    card_footer = footer or s.blueprint_specification_cid
    eink_path.parent.mkdir(parents=True, exist_ok=True)

    if preview_path is not None:
        preview_bytes = render_studio_preview(scene, preview_path)
    else:
        preview_bytes = make_minimal_png_bytes(
            PREVIEW_WIDTH, PREVIEW_HEIGHT, is_1bit=False, title=card_title, footer=card_footer
        )

    orig_engine = scene.render.engine
    orig_res_x = scene.render.resolution_x
    orig_res_y = scene.render.resolution_y
    orig_res_pct = scene.render.resolution_percentage
    orig_freestyle = scene.render.use_freestyle
    orig_filepath = scene.render.filepath
    orig_cam = scene.camera
    orig_world = scene.world
    orig_view_transform = scene.view_settings.view_transform
    orig_cam_state = (
        (
            orig_cam.location.copy(),
            orig_cam.rotation_euler.copy(),
            orig_cam.data.type,
            orig_cam.data.ortho_scale,
        )
        if orig_cam is not None
        else None
    )

    view_layer = bpy.context.view_layer
    orig_mat_override = view_layer.material_override
    fs = view_layer.freestyle_settings
    orig_lineset_count = len(fs.linesets)

    cam_obj, created_cam = frame_isometric_camera(scene)
    white_world = _ensure_studio_world((1.0, 1.0, 1.0, 1.0), 2.5)
    white_mat = _ensure_paper_white_material()
    temp_lineset: object | None = None

    eink_bytes: bytes | None = None
    try:
        scene.view_settings.view_transform = "Standard"
        scene.world = white_world
        view_layer.material_override = white_mat

        scene.render.engine = _select_render_engine(scene)
        if scene.render.engine == "CYCLES":
            scene.cycles.device = "CPU"
            scene.cycles.samples = 4
        scene.render.resolution_x = EINK_WIDTH
        scene.render.resolution_y = EINK_HEIGHT
        scene.render.resolution_percentage = 100
        scene.render.use_freestyle = True
        scene.render.image_settings.file_format = "PNG"

        if orig_lineset_count == 0:
            temp_lineset = fs.linesets.new("AlphaEinkLineSet")
            ls = temp_lineset
        else:
            ls = fs.linesets[0]
        ls.select_silhouette = True
        ls.select_border = True
        ls.select_crease = True
        ls.select_external_contour = True
        if ls.linestyle is not None:
            ls.linestyle.color = (0.0, 0.0, 0.0)
            ls.linestyle.thickness = 1.8

        tmp_render = eink_path.parent / "_tmp_freestyle_render.png"
        scene.render.filepath = str(tmp_render)
        bpy.ops.render.render(write_still=True)

        if tmp_render.is_file():
            img = bpy.data.images.load(str(tmp_render), check_existing=False)
            try:
                pixels = list(img.pixels[:])
                eink_bytes = _rgba_to_1bit_eink_png(
                    pixels, EINK_WIDTH, EINK_HEIGHT, card_title, card_footer
                )
            finally:
                bpy.data.images.remove(img)
            tmp_render.unlink(missing_ok=True)
    except Exception:
        eink_bytes = None
    finally:
        view_layer.material_override = orig_mat_override
        if temp_lineset is not None:
            try:
                fs.linesets.remove(temp_lineset)
            except Exception:
                pass
        scene.render.engine = orig_engine
        scene.render.resolution_x = orig_res_x
        scene.render.resolution_y = orig_res_y
        scene.render.resolution_percentage = orig_res_pct
        scene.render.use_freestyle = orig_freestyle
        scene.render.filepath = orig_filepath
        scene.world = orig_world
        scene.view_settings.view_transform = orig_view_transform
        if orig_cam_state is not None and orig_cam is not None:
            orig_cam.location = orig_cam_state[0]
            orig_cam.rotation_euler = orig_cam_state[1]
            orig_cam.data.type = orig_cam_state[2]
            orig_cam.data.ortho_scale = orig_cam_state[3]
        scene.camera = orig_cam
        if created_cam:
            cam_data = cam_obj.data
            bpy.data.objects.remove(cam_obj, do_unlink=True)
            bpy.data.cameras.remove(cam_data)
        bpy.data.worlds.remove(white_world)
        bpy.data.materials.remove(white_mat)

    if eink_bytes is None:
        eink_bytes = make_minimal_png_bytes(
            EINK_WIDTH, EINK_HEIGHT, is_1bit=True, title=card_title, footer=card_footer
        )
    eink_path.write_bytes(eink_bytes)
    return eink_bytes, preview_bytes


class ALPHA_OT_render_eink_card(bpy.types.Operator):
    """Render 4.2-inch 400x300 1-bit E-Ink Assembly Card PNG."""

    bl_idname = "alpha.render_eink_card"
    bl_label = "Render 1-Bit E-Ink Card (400x300)"
    bl_options = {"REGISTER"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        s = context.scene.alpha_studio
        base_dir = Path(bpy.path.abspath(s.export_dir) or "/tmp/alpha_studio")
        out_eink = base_dir / f"{s.slug}_eink_400x300.png"
        out_prev = base_dir / f"{s.slug}_preview.png"
        render_eink_and_preview(context.scene, out_eink, out_prev)
        self.report({"INFO"}, f"Rendered 1-bit 400x300 E-Ink card to {out_eink}")
        return {"FINISHED"}


_CLASSES = (ALPHA_OT_render_eink_card,)


def register() -> None:
    for cls in _CLASSES:
        bpy.utils.register_class(cls)


def unregister() -> None:
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
