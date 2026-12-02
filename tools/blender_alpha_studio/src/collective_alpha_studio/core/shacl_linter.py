"""Offline W3C SHACL & Closed-World @vocab: null Preflight Validator (SCN-ALPHA-FAB)."""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import Any

from .models import (
    ALPHA_CONTEXT_CID,
    HYDRONIC_SCALING_STAGES,
    MATERIAL_MATURITY_STATES,
    POULTRY_HOUSING_SCALING_STAGES,
    find_floats,
)

_INTENT_ALLOWED_KEYS: frozenset[str] = frozenset(
    {
        "@context",
        "id",
        "type",
        "blueprintClass",
        "blueprintSpecificationCid",
        "executableBpmnProcessId",
        "blueprintSpecification",
        "visualArtifactBundle",
        "recursiveCompositeBuildTree",
        "finishedCompositeArtifactEnvelope",
        "cribStorageAndExergyVerification",
    }
)

_VISUAL_BUNDLE_ALLOWED_KEYS: frozenset[str] = frozenset(
    {
        "type",
        "gltfExplodedViewCid",
        "stepCadGeometryCid",
        "stepAssetHostCamOnly",
        "svgNestingLayoutCid",
        "eInkAssemblyCardCid",
    }
)

_COMPOSITE_NODE_ALLOWED_KEYS: frozenset[str] = frozenset(
    {
        "type",
        "nodeId",
        "modalityClass",
        "assignedWorkcellId",
        "bpmnSubProcessId",
        "sourceScenario",
        "preCutDevelopedStockShortCircuit",
        "skippedRoughSawingAndPlaningTasks",
        "consumedMaterialLot",
        "childCompositeNodes",
    }
)

_MATERIAL_LOT_ALLOWED_KEYS: frozenset[str] = frozenset(
    {
        "type",
        "lotId",
        "materialClass",
        "materialMaturityState",
        "consumedMassMg",
        "remnantOffcutMassMg",
        "reCatalogedRemnantLotId",
        "filamentDiameterUm",
        "linearConsumedUm",
        "remainingSpoolMassAfterMg",
        "storageVolumeCm3",
        "boundingBoxXUm",
        "boundingBoxYUm",
        "boundingBoxZUm",
        "rackSlotClass",
        "humidityCeilingRhBp",
        "transportMassMg",
        "assembledFootprintXUm",
        "assembledFootprintYUm",
        "assembledFootprintZUm",
        "transitContainerClass",
        "scenarioBetaTransitHandoffReady",
    }
)

_CRIB_ALLOWED_KEYS: frozenset[str] = frozenset(
    {
        "totalStagedInputStorageVolumeCm3",
        "cribAvailableFreeRackVolumeCm3",
        "totalExergyBudgetUj",
    }
)

_SPEC_ALLOWED_KEYS_BY_CLASS: dict[str, frozenset[str]] = {
    "SimpleKigumiWoodFrameBedBlueprintV50": frozenset(
        {
            "type",
            "toolFreeDisassemblyTimeS",
            "restLoopVitalityAndEquilibriumActuationEnabled",
            "glueMassMg",
            "acousticCeilingCb",
        }
    ),
    "ModularSpringSupportedMattressBlueprintV50": frozenset(
        {
            "type",
            "glueMassMg",
            "zipperedModularRepairAccess",
            "temperedHelicalSpringsCount",
            "restLoopVitalityAndEquilibriumActuationEnabled",
            "lumbarZoneStiffnessNPerM",
        }
    ),
    "WheeledYearRoundHerbPlanterBlueprintV50": frozenset(
        {
            "type",
            "casterSwivelWheelsCount",
            "footBrakeLockingCastersCount",
            "subIrrigatedReservoirCapacityMl",
            "wetSoilLoadCapacityMg",
            "removableFrostClocheCanopyIncluded",
            "dynamicPermacultureZoneMobilityEnabled",
        }
    ),
    "ScaledHydronicHeatCaptureManifoldBlueprintV50": frozenset(
        {
            "type",
            "hydronicScalingStage",
            "thermalCaptureCapacityMw",
            "thermalCaptureEfficiencyBp",
            "modularExpansionPortsCount",
            "potableWaterGalvanicIsolationVerified",
            "showerAntiScaldCutoffTempMk",
            "legionellaPasteurizationTempMk",
            "stage1SolarSsrPasteurizationPaired",
            "nocturnalQuietVetoPriorityFloor",
            "computeFollowsHeatDispatchEnabled",
        }
    ),
    "MobileChickenTractorAndEggMobileBlueprintV50": frozenset(
        {
            "type",
            "poultryHousingScalingStage",
            "roostCapacityBirdsCount",
            "predatorProofMeshApertureUm",
            "dawnFlockAcousticCeilingCb",
            "nonStructuralMovableImplementVerified",
            "gravityWatererCapacityMl",
            "bsflSelfHarvestTroughIntegrated",
            "towBarCouplerForScenarioBetaTrikeIncluded",
            "popDoorAntiPinchManualOverrideVerified",
        }
    ),
}


@dataclass(frozen=True)
class LintIssue:
    severity: str  # "ERROR" | "WARNING"
    code: str
    path: str
    message: str
    fix_hint: str = ""


@dataclass
class LintReport:
    passed: bool
    errors: list[LintIssue] = field(default_factory=list)
    warnings: list[LintIssue] = field(default_factory=list)


def _is_strict_int(val: Any) -> bool:
    return isinstance(val, int) and not isinstance(val, bool)


def _check_closed_keys(
    obj: dict[str, Any],
    allowed: frozenset[str],
    path: str,
    errors: list[LintIssue],
) -> None:
    for key in sorted(obj.keys()):
        if key not in allowed:
            errors.append(
                LintIssue(
                    severity="ERROR",
                    code="UNKNOWN_VOCAB_KEY",
                    path=f"{path}.{key}",
                    message=f"Unknown property '{key}' rejected under @vocab: null / sh:closed true.",
                    fix_hint=f"Remove '{key}' or map it to a term declared in {ALPHA_CONTEXT_CID}.",
                )
            )


def _check_int_field(
    obj: dict[str, Any],
    key: str,
    path: str,
    errors: list[LintIssue],
    *,
    required: bool = True,
    min_val: int | None = None,
    max_val: int | None = None,
    exact_val: int | None = None,
    code: str = "SHACL_CONSTRAINT_FAILED",
    hint: str = "",
) -> int | None:
    if key not in obj:
        if required:
            errors.append(
                LintIssue(
                    severity="ERROR",
                    code=code,
                    path=f"{path}.{key}",
                    message=f"Missing required integer property '{key}'.",
                    fix_hint=hint or f"Add '{key}' as a 64-bit SI integer.",
                )
            )
        return None
    val = obj[key]
    if not _is_strict_int(val):
        errors.append(
            LintIssue(
                severity="ERROR",
                code=code,
                path=f"{path}.{key}",
                message=f"Property '{key}' must be an xsd:long integer; got {type(val).__name__}.",
                fix_hint=hint or f"Convert '{key}' to an exact integer SI value.",
            )
        )
        return None
    if exact_val is not None and val != exact_val:
        errors.append(
            LintIssue(
                severity="ERROR",
                code=code,
                path=f"{path}.{key}",
                message=f"Property '{key}'={val} must equal {exact_val}.",
                fix_hint=hint or f"Set '{key}' to {exact_val}.",
            )
        )
    if min_val is not None and val < min_val:
        errors.append(
            LintIssue(
                severity="ERROR",
                code=code,
                path=f"{path}.{key}",
                message=f"Property '{key}'={val} is below SHACL sh:minInclusive {min_val}.",
                fix_hint=hint or f"Increase '{key}' to at least {min_val}.",
            )
        )
    if max_val is not None and val > max_val:
        errors.append(
            LintIssue(
                severity="ERROR",
                code=code,
                path=f"{path}.{key}",
                message=f"Property '{key}'={val} exceeds SHACL sh:maxInclusive {max_val}.",
                fix_hint=hint or f"Reduce '{key}' to at most {max_val}.",
            )
        )
    return val


def _check_bool_field(
    obj: dict[str, Any],
    key: str,
    path: str,
    errors: list[LintIssue],
    *,
    required: bool = True,
    expected: bool | None = None,
    code: str = "SHACL_CONSTRAINT_FAILED",
    hint: str = "",
) -> bool | None:
    if key not in obj:
        if required:
            errors.append(
                LintIssue(
                    severity="ERROR",
                    code=code,
                    path=f"{path}.{key}",
                    message=f"Missing required boolean property '{key}'.",
                    fix_hint=hint or f"Set '{key}' to {expected if expected is not None else True}.",
                )
            )
        return None
    val = obj[key]
    if not isinstance(val, bool):
        errors.append(
            LintIssue(
                severity="ERROR",
                code=code,
                path=f"{path}.{key}",
                message=f"Property '{key}' must be boolean; got {type(val).__name__}.",
                fix_hint=hint or f"Set '{key}' as true/false.",
            )
        )
        return None
    if expected is not None and val is not expected:
        errors.append(
            LintIssue(
                severity="ERROR",
                code=code,
                path=f"{path}.{key}",
                message=f"Property '{key}' must be {expected}; got {val}.",
                fix_hint=hint or f"Set '{key}' to {expected}.",
            )
        )
    return val


def _lint_material_lot(lot: Any, path: str, errors: list[LintIssue]) -> None:
    if not isinstance(lot, dict):
        errors.append(
            LintIssue("ERROR", "SHACL_SHAPE_TYPE", path, "MaterialStockLotV50 must be an object.")
        )
        return
    _check_closed_keys(lot, _MATERIAL_LOT_ALLOWED_KEYS, path, errors)
    state = lot.get("materialMaturityState")
    if state not in MATERIAL_MATURITY_STATES:
        errors.append(
            LintIssue(
                "ERROR",
                "INVALID_MATERIAL_MATURITY_STATE",
                f"{path}.materialMaturityState",
                f"Invalid materialMaturityState {state!r}; expected one of {MATERIAL_MATURITY_STATES}.",
            )
        )
    _check_int_field(lot, "consumedMassMg", path, errors, min_val=1)
    _check_int_field(lot, "storageVolumeCm3", path, errors, min_val=1)
    _check_int_field(lot, "transportMassMg", path, errors, min_val=1)
    _check_int_field(lot, "boundingBoxXUm", path, errors, min_val=100)
    _check_int_field(lot, "boundingBoxYUm", path, errors, min_val=100)
    _check_int_field(lot, "boundingBoxZUm", path, errors, min_val=100)
    _check_int_field(lot, "remnantOffcutMassMg", path, errors, required=False, min_val=0)
    _check_int_field(lot, "humidityCeilingRhBp", path, errors, required=False, min_val=0, max_val=10000)
    _check_int_field(lot, "filamentDiameterUm", path, errors, required=False, min_val=100)
    _check_int_field(lot, "linearConsumedUm", path, errors, required=False, min_val=1)
    _check_int_field(lot, "remainingSpoolMassAfterMg", path, errors, required=False, min_val=0)


def _lint_composite_tree(node: Any, path: str, errors: list[LintIssue]) -> int:
    """Validate RecursiveCompositeNodeV50 tree and return sum of leaf consumedMassMg."""
    if not isinstance(node, dict):
        errors.append(
            LintIssue("ERROR", "SHACL_SHAPE_TYPE", path, "RecursiveCompositeNodeV50 must be an object.")
        )
        return 0
    _check_closed_keys(node, _COMPOSITE_NODE_ALLOWED_KEYS, path, errors)
    for req in ("nodeId", "modalityClass", "bpmnSubProcessId"):
        if not isinstance(node.get(req), str) or not node.get(req, "").strip():
            errors.append(
                LintIssue("ERROR", "MISSING_REQUIRED_FIELD", f"{path}.{req}", f"Missing required '{req}'.")
            )

    total_mass = 0
    if "consumedMaterialLot" in node:
        _lint_material_lot(node["consumedMaterialLot"], f"{path}.consumedMaterialLot", errors)
        if isinstance(node["consumedMaterialLot"], dict):
            m = node["consumedMaterialLot"].get("consumedMassMg")
            if _is_strict_int(m):
                total_mass += m

    children = node.get("childCompositeNodes")
    if children is not None:
        if not isinstance(children, list):
            errors.append(
                LintIssue("ERROR", "SHACL_SHAPE_TYPE", f"{path}.childCompositeNodes", "Must be a list.")
            )
        else:
            for idx, child in enumerate(children):
                total_mass += _lint_composite_tree(
                    child, f"{path}.childCompositeNodes[{idx}]", errors
                )
    return total_mass


def _lint_blueprint_specification(
    blueprint_class: str,
    spec: Any,
    errors: list[LintIssue],
) -> None:
    path = "$.blueprintSpecification"
    if not isinstance(spec, dict):
        errors.append(
            LintIssue(
                "ERROR",
                "MISSING_BLUEPRINT_SPECIFICATION",
                path,
                "blueprintSpecification object is required for @vocab: null closed SHACL validation.",
                fix_hint="Nest blueprint-specific fields inside 'blueprintSpecification'.",
            )
        )
        return

    if blueprint_class not in _SPEC_ALLOWED_KEYS_BY_CLASS:
        errors.append(
            LintIssue(
                "ERROR",
                "UNKNOWN_BLUEPRINT_CLASS",
                "$.blueprintClass",
                f"Unknown Scenario Alpha blueprintClass: {blueprint_class!r}.",
            )
        )
        return

    _check_closed_keys(spec, _SPEC_ALLOWED_KEYS_BY_CLASS[blueprint_class], path, errors)
    if spec.get("type") != blueprint_class:
        errors.append(
            LintIssue(
                "ERROR",
                "SPEC_TYPE_MISMATCH",
                f"{path}.type",
                f"blueprintSpecification.type ({spec.get('type')!r}) must match blueprintClass ({blueprint_class!r}).",
            )
        )

    if blueprint_class == "SimpleKigumiWoodFrameBedBlueprintV50":
        _check_int_field(
            spec,
            "toolFreeDisassemblyTimeS",
            path,
            errors,
            min_val=1,
            max_val=300,
            hint="Ensure tool-free knock-down disassembly takes <= 300 s.",
        )
        _check_bool_field(
            spec,
            "restLoopVitalityAndEquilibriumActuationEnabled",
            path,
            errors,
            expected=True,
        )
        _check_int_field(
            spec,
            "glueMassMg",
            path,
            errors,
            required=False,
            exact_val=0,
            code="GLUE_PROHIBITED",
            hint="Kigumi wood-frame beds must be glue-free (glueMassMg == 0).",
        )
        _check_int_field(
            spec,
            "acousticCeilingCb",
            path,
            errors,
            required=False,
            min_val=0,
            max_val=2500,
            code="ACOUSTIC_CEILING_EXCEEDED",
        )

    elif blueprint_class == "ModularSpringSupportedMattressBlueprintV50":
        _check_int_field(
            spec,
            "glueMassMg",
            path,
            errors,
            exact_val=0,
            code="GLUE_PROHIBITED",
            hint="Modular spring mattresses must be 100% glue-free (glueMassMg == 0).",
        )
        _check_bool_field(
            spec,
            "zipperedModularRepairAccess",
            path,
            errors,
            expected=True,
            hint="Enable 360-degree zippered modular repair access.",
        )
        _check_int_field(
            spec,
            "temperedHelicalSpringsCount",
            path,
            errors,
            min_val=200,
            max_val=1200,
        )
        _check_bool_field(
            spec,
            "restLoopVitalityAndEquilibriumActuationEnabled",
            path,
            errors,
            expected=True,
        )
        _check_int_field(
            spec, "lumbarZoneStiffnessNPerM", path, errors, required=False, min_val=1
        )

    elif blueprint_class == "WheeledYearRoundHerbPlanterBlueprintV50":
        casters = _check_int_field(spec, "casterSwivelWheelsCount", path, errors, min_val=4)
        brakes = _check_int_field(spec, "footBrakeLockingCastersCount", path, errors, min_val=2)
        if casters is not None and brakes is not None and brakes > casters:
            errors.append(
                LintIssue(
                    "ERROR",
                    "SHACL_CONSTRAINT_FAILED",
                    f"{path}.footBrakeLockingCastersCount",
                    f"Locking brake casters ({brakes}) cannot exceed total swivel casters ({casters}).",
                )
            )
        _check_int_field(spec, "subIrrigatedReservoirCapacityMl", path, errors, min_val=15000)
        _check_int_field(spec, "wetSoilLoadCapacityMg", path, errors, min_val=120000000)
        _check_bool_field(spec, "removableFrostClocheCanopyIncluded", path, errors, expected=True)
        _check_bool_field(spec, "dynamicPermacultureZoneMobilityEnabled", path, errors, expected=True)

    elif blueprint_class == "ScaledHydronicHeatCaptureManifoldBlueprintV50":
        stage = spec.get("hydronicScalingStage")
        if stage not in HYDRONIC_SCALING_STAGES:
            errors.append(
                LintIssue(
                    "ERROR",
                    "INVALID_SCALING_STAGE",
                    f"{path}.hydronicScalingStage",
                    f"Invalid hydronicScalingStage {stage!r}.",
                )
            )
        _check_int_field(spec, "thermalCaptureCapacityMw", path, errors, min_val=200000)
        _check_int_field(
            spec, "thermalCaptureEfficiencyBp", path, errors, min_val=8500, max_val=10000
        )
        _check_int_field(spec, "modularExpansionPortsCount", path, errors, min_val=4)
        _check_bool_field(
            spec,
            "potableWaterGalvanicIsolationVerified",
            path,
            errors,
            expected=True,
            code="SAFETY_INTERLOCK_REQUIRED",
        )
        _check_int_field(
            spec,
            "showerAntiScaldCutoffTempMk",
            path,
            errors,
            min_val=293150,
            max_val=321150,
            code="ANTISCALD_TEMP_VIOLATION",
            hint="Passive series TMV cutoff must be within 293,150..321,150 mK (20.0..48.0 C).",
        )
        _check_int_field(
            spec,
            "legionellaPasteurizationTempMk",
            path,
            errors,
            min_val=333150,
            max_val=368150,
            code="LEGIONELLA_TEMP_VIOLATION",
            hint="Buffer tank pasteurization must be within 333,150..368,150 mK (60.0..95.0 C).",
        )
        _check_bool_field(
            spec, "stage1SolarSsrPasteurizationPaired", path, errors, expected=True
        )
        _check_int_field(
            spec,
            "nocturnalQuietVetoPriorityFloor",
            path,
            errors,
            exact_val=980,
            code="PRIORITY_VETO_VIOLATION",
        )
        _check_bool_field(spec, "computeFollowsHeatDispatchEnabled", path, errors)

    elif blueprint_class == "MobileChickenTractorAndEggMobileBlueprintV50":
        pstage = spec.get("poultryHousingScalingStage")
        if pstage not in POULTRY_HOUSING_SCALING_STAGES:
            errors.append(
                LintIssue(
                    "ERROR",
                    "INVALID_SCALING_STAGE",
                    f"{path}.poultryHousingScalingStage",
                    f"Invalid poultryHousingScalingStage {pstage!r}.",
                )
            )
        _check_int_field(spec, "roostCapacityBirdsCount", path, errors, min_val=3, max_val=60)
        _check_int_field(
            spec,
            "predatorProofMeshApertureUm",
            path,
            errors,
            min_val=1000,
            max_val=12700,
            code="PREDATOR_MESH_VIOLATION",
        )
        _check_int_field(
            spec,
            "dawnFlockAcousticCeilingCb",
            path,
            errors,
            min_val=200,
            max_val=520,
            code="ACOUSTIC_CEILING_EXCEEDED",
            hint="Rooster-free dawn acoustic ceiling must be <= 520 cB (52.0 dBA).",
        )
        _check_bool_field(
            spec, "nonStructuralMovableImplementVerified", path, errors, expected=True
        )
        _check_int_field(spec, "gravityWatererCapacityMl", path, errors, min_val=20000)
        _check_bool_field(
            spec, "bsflSelfHarvestTroughIntegrated", path, errors, expected=True
        )
        _check_bool_field(
            spec, "towBarCouplerForScenarioBetaTrikeIncluded", path, errors, expected=True
        )
        _check_bool_field(
            spec, "popDoorAntiPinchManualOverrideVerified", path, errors, expected=True
        )


def lint_fabrication_intent(
    doc: dict[str, Any],
    *,
    mesh_advisories: list[dict[str, Any]] | None = None,
) -> LintReport:
    """Validate an emitted ArtifactFabricationIntent JSON-LD against Scenario Alpha SHACL shapes."""
    errors: list[LintIssue] = []
    warnings: list[LintIssue] = []

    if not isinstance(doc, dict):
        return LintReport(
            passed=False,
            errors=[LintIssue("ERROR", "INVALID_DOCUMENT", "$", "JSON-LD root must be a dict.")],
        )

    # 1. Zero-float recursive check
    for fpath, fval in find_floats(doc):
        errors.append(
            LintIssue(
                severity="ERROR",
                code="ZERO_FLOAT_VIOLATION",
                path=fpath,
                message=f"IEEE-754 float {fval!r} is strictly forbidden on Sovereign Stack wire.",
                fix_hint="Quantize to canonical 64-bit integer SI units via edge_si.",
            )
        )

    # 2. Strict @context & @vocab: null key allowlist
    if doc.get("@context") != ALPHA_CONTEXT_CID:
        errors.append(
            LintIssue(
                severity="ERROR",
                code="INVALID_CONTEXT",
                path="$.@context",
                message=f"@context must equal '{ALPHA_CONTEXT_CID}', got {doc.get('@context')!r}.",
                fix_hint=f"Set @context to '{ALPHA_CONTEXT_CID}'.",
            )
        )
    if doc.get("type") != "ArtifactFabricationIntent":
        errors.append(
            LintIssue(
                "ERROR",
                "INVALID_TYPE",
                "$.type",
                f"Root type must be 'ArtifactFabricationIntent', got {doc.get('type')!r}.",
            )
        )
    _check_closed_keys(doc, _INTENT_ALLOWED_KEYS, "$", errors)

    for req_str in ("id", "blueprintClass", "blueprintSpecificationCid", "executableBpmnProcessId"):
        if not isinstance(doc.get(req_str), str) or not doc.get(req_str, "").strip():
            errors.append(
                LintIssue("ERROR", "MISSING_REQUIRED_FIELD", f"$.{req_str}", f"Missing required '{req_str}'.")
            )

    # 3. visualArtifactBundle checks (stepAssetHostCamOnly == True + closed keys)
    vis = doc.get("visualArtifactBundle")
    if not isinstance(vis, dict):
        errors.append(
            LintIssue("ERROR", "MISSING_REQUIRED_FIELD", "$.visualArtifactBundle", "visualArtifactBundle required.")
        )
    else:
        _check_closed_keys(vis, _VISUAL_BUNDLE_ALLOWED_KEYS, "$.visualArtifactBundle", errors)
        _check_bool_field(
            vis,
            "stepAssetHostCamOnly",
            "$.visualArtifactBundle",
            errors,
            expected=True,
            code="STEP_NOT_HOST_CAM_ONLY",
            hint="Set visualArtifactBundle.stepAssetHostCamOnly = true (0 STEP in L1b WASM).",
        )

    # 4. Crib storage volume & positive exergy check
    crib = doc.get("cribStorageAndExergyVerification")
    if not isinstance(crib, dict):
        errors.append(
            LintIssue(
                "ERROR",
                "MISSING_REQUIRED_FIELD",
                "$.cribStorageAndExergyVerification",
                "cribStorageAndExergyVerification required.",
            )
        )
    else:
        _check_closed_keys(crib, _CRIB_ALLOWED_KEYS, "$.cribStorageAndExergyVerification", errors)
        staged = _check_int_field(
            crib, "totalStagedInputStorageVolumeCm3", "$.cribStorageAndExergyVerification", errors, min_val=1
        )
        free_vol = _check_int_field(
            crib, "cribAvailableFreeRackVolumeCm3", "$.cribStorageAndExergyVerification", errors, min_val=1
        )
        _check_int_field(
            crib,
            "totalExergyBudgetUj",
            "$.cribStorageAndExergyVerification",
            errors,
            min_val=1,
            code="INVALID_EXERGY_BUDGET",
        )
        if staged is not None and free_vol is not None and staged > free_vol:
            errors.append(
                LintIssue(
                    severity="ERROR",
                    code="CRIB_STORAGE_OVERFLOW",
                    path="$.cribStorageAndExergyVerification",
                    message=(
                        f"Staged volume ({staged} cm^3) exceeds Domain B Crib free rack "
                        f"volume ({free_vol} cm^3)."
                    ),
                    fix_hint="Reduce batch volume or free Domain B Crib rack space.",
                )
            )

    # 5. Recursive composite tree & finished envelope checks + mass reconciliation warning
    tree = doc.get("recursiveCompositeBuildTree")
    branch_mass_sum = 0
    if not isinstance(tree, dict):
        errors.append(
            LintIssue("ERROR", "MISSING_REQUIRED_FIELD", "$.recursiveCompositeBuildTree", "Build tree required.")
        )
    else:
        branch_mass_sum = _lint_composite_tree(tree, "$.recursiveCompositeBuildTree", errors)

    env = doc.get("finishedCompositeArtifactEnvelope")
    if not isinstance(env, dict):
        errors.append(
            LintIssue(
                "ERROR",
                "MISSING_REQUIRED_FIELD",
                "$.finishedCompositeArtifactEnvelope",
                "finishedCompositeArtifactEnvelope required.",
            )
        )
    else:
        _lint_material_lot(env, "$.finishedCompositeArtifactEnvelope", errors)
        fin_mass = env.get("consumedMassMg")
        if _is_strict_int(fin_mass) and branch_mass_sum > 0:
            diff = abs(fin_mass - branch_mass_sum)
            if diff * 100 > 5 * branch_mass_sum:
                warnings.append(
                    LintIssue(
                        severity="WARNING",
                        code="MASS_RECONCILIATION_DRIFT",
                        path="$.finishedCompositeArtifactEnvelope.consumedMassMg",
                        message=(
                            f"Finished mass ({fin_mass} mg) differs from sum of branch "
                            f"masses ({branch_mass_sum} mg) by > 5%."
                        ),
                        fix_hint="Re-measure Blender envelopes or check omitted fasteners/hardware.",
                    )
                )

    # 6. Blueprint-specific SHACL shape validation
    bp_class = doc.get("blueprintClass", "")
    _lint_blueprint_specification(bp_class, doc.get("blueprintSpecification"), errors)

    # 7. Mesh & manufacturability advisories from Blender
    if mesh_advisories:
        for adv in mesh_advisories:
            warnings.append(
                LintIssue(
                    severity="WARNING",
                    code=str(adv.get("code", "MESH_ADVISORY")),
                    path=f"$.blenderMesh.{adv.get('object', 'scene')}",
                    message=str(adv.get("message", "Mesh manufacturability advisory.")),
                    fix_hint=str(adv.get("fix_hint", "Inspect mesh geometry in Blender.")),
                )
            )

    return LintReport(passed=(len(errors) == 0), errors=errors, warnings=warnings)
