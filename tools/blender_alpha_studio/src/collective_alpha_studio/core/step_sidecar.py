"""Optional Offline Host-CAM-Only STEP Sidecar Bridge (build123d / FreeCAD)."""

from __future__ import annotations

from dataclasses import dataclass
import importlib.util
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
from typing import Any, Callable

from .models import find_floats
from .readback_and_cid import compute_sha256_hex, format_urn_cid

_SAFE_PART_ID_RE = re.compile(r"^[A-Za-z0-9._-]+$")


@dataclass(frozen=True)
class SidecarAvailability:
    backend: str | None  # "build123d" | "freecadcmd" | None
    executable: str | None


@dataclass(frozen=True)
class StepExportResult:
    status: str  # "EXPORTED" | "SKIPPED_UNAVAILABLE" | "FAILED"
    step_asset_host_cam_only: bool
    step_path: Path | None = None
    cid: str | None = None
    sha256: str | None = None
    message: str = ""


def detect_step_sidecar() -> SidecarAvailability:
    """Detect whether build123d (Python module) or freecadcmd is locally available offline."""
    if importlib.util.find_spec("build123d") is not None:
        return SidecarAvailability(backend="build123d", executable=sys.executable)
    freecad_bin = shutil.which("freecadcmd") or shutil.which("freecad")
    if freecad_bin:
        return SidecarAvailability(backend="freecadcmd", executable=freecad_bin)
    return SidecarAvailability(backend=None, executable=None)


def _validate_part_id(part_id: str) -> str:
    if not part_id or not _SAFE_PART_ID_RE.fullmatch(part_id) or ".." in part_id:
        raise ValueError(f"Unsafe part_id for host CAM STEP output: {part_id!r}")
    return part_id


def export_host_cam_step(
    bundle_dir: Path,
    params_integer_si: dict[str, Any],
    generator_script: Path | None = None,
    *,
    part_id: str = "cam_host_only",
    _availability: SidecarAvailability | None = None,
    _runner: Callable[..., subprocess.CompletedProcess[str]] | None = None,
) -> StepExportResult:
    """Invoke local build123d/freecadcmd offline to emit cam_host_only/<part_id>.step.

    Strictly enforces zero floats in params_integer_si, confines all outputs under
    <bundle_dir>/cam_host_only/, and skips gracefully if no CAD backend is installed.
    """
    floats = find_floats(params_integer_si, "params_integer_si")
    if floats:
        raise TypeError(f"IEEE-754 floats forbidden in STEP sidecar params: {floats[0]}")

    safe_part_id = _validate_part_id(part_id)
    cam_dir = bundle_dir / "cam_host_only"
    step_target = cam_dir / f"{safe_part_id}.step"
    if not step_target.resolve().is_relative_to(cam_dir.resolve()):
        raise ValueError(f"STEP path escapes cam_host_only/: {step_target}")

    avail = _availability if _availability is not None else detect_step_sidecar()
    if avail.backend is None or avail.executable is None:
        return StepExportResult(
            status="SKIPPED_UNAVAILABLE",
            step_asset_host_cam_only=True,
            message="Neither build123d nor freecadcmd is installed; host-CAM STEP sidecar skipped cleanly (0 STEP in L1b WASM).",
        )

    if generator_script is None or not generator_script.is_file():
        return StepExportResult(
            status="SKIPPED_UNAVAILABLE",
            step_asset_host_cam_only=True,
            message="No parametric STEP generator script attached; host-CAM STEP sidecar skipped.",
        )

    cam_dir.mkdir(parents=True, exist_ok=True)
    params_path = cam_dir / f"{safe_part_id}_params.json"
    params_path.write_text(
        json.dumps(params_integer_si, sort_keys=True, indent=2) + "\n", encoding="utf-8"
    )

    if avail.backend == "build123d":
        cmd = [avail.executable, str(generator_script), "--params", str(params_path), "--output", str(step_target)]
    else:
        cmd = [avail.executable, str(generator_script), str(params_path), str(step_target)]

    runner = _runner if _runner is not None else subprocess.run
    proc = runner(cmd, capture_output=True, text=True, check=False)
    if proc.returncode != 0 or not step_target.is_file():
        return StepExportResult(
            status="FAILED",
            step_asset_host_cam_only=True,
            step_path=None,
            message=f"STEP sidecar exited with code {proc.returncode}: {proc.stderr.strip()}",
        )

    step_bytes = step_target.read_bytes()
    return StepExportResult(
        status="EXPORTED",
        step_asset_host_cam_only=True,
        step_path=step_target,
        cid=format_urn_cid(step_bytes),
        sha256=compute_sha256_hex(step_bytes),
        message=f"Exported host-CAM-only STEP to cam_host_only/{step_target.name}",
    )
