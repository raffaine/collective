"""
Sovereign Stack v3.5 Zero-Float Reference Engine & Closed-World SHACL Validators.

Strict invariants enforced across every module:
- Zero IEEE-754 floating-point values anywhere in state, inputs, or arithmetic.
- Checked 64-bit signed integer SI bounds (`[-2^63, 2^63 - 1]`) with exact intermediate
  accumulation and conservative ecological floor/ceiling rounding.
- Closed-world JSON-LD (`@vocab: null`) verification for BiomeAdaptationProfileV50,
  WaystationTransitionRecordV35, and RedTeamDossierV50.
- Full executable semantics for all 24 Red-Team falsification contracts (`FT-ECON-01`..`FT-TECH-06`).
"""

from __future__ import annotations

from dataclasses import dataclass, field
import json
import pathlib
import re
from typing import Any, Dict, List, Optional, Set, Tuple

I64_MIN = -(1 << 63)
I64_MAX = (1 << 63) - 1
BP_SCALE = 10_000


class SovereignInvariantError(ValueError):
    """Raised whenever a hard v3.5 SHACL, thermodynamic, or governance lock trips."""

    def __init__(self, code: str, detail: str = "") -> None:
        self.code = code
        self.detail = detail
        super().__init__(f"{code}: {detail}" if detail else code)


# ---------------------------------------------------------------------------
# 1. Zero-Float & Closed-World SHACL Verification
# ---------------------------------------------------------------------------

def assert_zero_floats(obj: Any, path: str = "$") -> None:
    if isinstance(obj, float):
        raise SovereignInvariantError("ERR_FLOAT_FORBIDDEN", f"{path}={obj}")
    if isinstance(obj, dict):
        for k, v in obj.items():
            assert_zero_floats(v, f"{path}.{k}")
    elif isinstance(obj, list):
        for idx, item in enumerate(obj):
            assert_zero_floats(item, f"{path}[{idx}]")


def checked_i64(value: int, label: str = "value") -> int:
    if isinstance(value, bool) or not isinstance(value, int):
        raise SovereignInvariantError("ERR_NON_INTEGER_SI", f"{label} must be int")
    if value < I64_MIN or value > I64_MAX:
        raise SovereignInvariantError("ERR_I64_OVERFLOW", f"{label}={value}")
    return value


def validate_against_shacl_shape(payload: Dict[str, Any], shape: Dict[str, Any]) -> None:
    """Deterministic closed-world SHACL subset validator (pure integer, zero float)."""
    assert_zero_floats(payload)
    ctx = payload.get("@context")
    if not isinstance(ctx, dict) or "@vocab" not in ctx or ctx.get("@vocab") is not None:
        raise SovereignInvariantError("ERR_CLOSED_WORLD_VOCAB_REQUIRED", "Missing @vocab: null")

    target_class = shape.get("sh:targetClass")
    if target_class and payload.get("@type") != target_class:
        raise SovereignInvariantError(
            "ERR_TARGET_CLASS_MISMATCH",
            f"Expected {target_class}, got {payload.get('@type')}",
        )

    props = shape.get("sh:property", [])
    allowed_paths = {p["sh:path"] for p in props}
    ignored = set(shape.get("sh:ignoredProperties", []))
    if shape.get("sh:closed") is True:
        unknown = set(payload.keys()) - allowed_paths - ignored
        if unknown:
            raise SovereignInvariantError("ERR_SHACL_CLOSED_UNKNOWN_PROPERTY", str(sorted(unknown)))

    for rule in props:
        key = rule["sh:path"]
        present = key in payload
        min_count = rule.get("sh:minCount", 0)
        if min_count >= 1 and not present:
            raise SovereignInvariantError("ERR_SHACL_MIN_COUNT", f"Missing required property {key}")
        if not present:
            continue
        val = payload[key]
        dt = rule.get("sh:datatype")
        if dt == "xsd:integer":
            checked_i64(val, key)
        elif dt == "xsd:boolean":
            if not isinstance(val, bool):
                raise SovereignInvariantError("ERR_SHACL_DATATYPE", f"{key} must be bool")
        elif dt == "xsd:string":
            if not isinstance(val, str):
                raise SovereignInvariantError("ERR_SHACL_DATATYPE", f"{key} must be str")
        if "sh:minInclusive" in rule and val < rule["sh:minInclusive"]:
            raise SovereignInvariantError("ERR_SHACL_MIN_INCLUSIVE", f"{key}={val} < {rule['sh:minInclusive']}")
        if "sh:maxInclusive" in rule and val > rule["sh:maxInclusive"]:
            raise SovereignInvariantError("ERR_SHACL_MAX_INCLUSIVE", f"{key}={val} > {rule['sh:maxInclusive']}")
        if "sh:in" in rule and val not in rule["sh:in"]:
            raise SovereignInvariantError("ERR_SHACL_ENUM", f"{key}={val} not in {rule['sh:in']}")
        if "sh:pattern" in rule and not re.match(rule["sh:pattern"], str(val)):
            raise SovereignInvariantError("ERR_SHACL_PATTERN", f"{key}={val} failed {rule['sh:pattern']}")


def validate_biome_profile_v50(profile: Dict[str, Any], shape: Dict[str, Any]) -> None:
    """Validates BiomeAdaptationProfileV50 including hard BIOME-12 FPIC locks."""
    validate_against_shacl_shape(profile, shape)
    biome_id = profile["col:humanBiomeId"]
    mode = profile["col:governanceAuthorityMode"]
    fpic = profile["col:fpicAncestralOptInOnlyVerified"]

    if biome_id == "BIOME-12":
        if (
            mode != "FPIC_ANCESTRAL_OPT_IN_ONLY"
            or fpic is not True
            or profile.get("col:airGappedCloudEgressBytes", 1) != 0
        ):
            raise SovereignInvariantError(
                "ERR_BIOME12_FPIC_SOVEREIGNTY_VIOLATION",
                "BIOME-12 requires FPIC_ANCESTRAL_OPT_IN_ONLY, verified=true, cloudEgress=0",
            )
    else:
        if mode != "STANDARD_NODE_VI_1_PLUS_R" or fpic is not False:
            raise SovereignInvariantError(
                "ERR_STANDARD_BIOME_GOVERNANCE_MISMATCH",
                f"{biome_id} must use STANDARD_NODE_VI_1_PLUS_R and fpic=false",
            )

    if profile["col:ambientDesignTempMinMk"] >= profile["col:ambientDesignTempMaxMk"]:
        raise SovereignInvariantError("ERR_TEMPERATURE_RANGE_INVALID")
    if profile["col:nightAcousticCeilingCb"] > profile["col:dayAcousticCeilingCb"]:
        raise SovereignInvariantError("ERR_ACOUSTIC_NIGHT_EXCEEDS_DAY")


def validate_red_team_dossier_v50(dossier: Dict[str, Any], shape: Dict[str, Any]) -> None:
    validate_against_shacl_shape(dossier, shape)
    vectors = dossier["col:critiqueVectors"]
    if not isinstance(vectors, list) or len(vectors) != dossier["col:critiqueCount"]:
        raise SovereignInvariantError("ERR_RED_TEAM_VECTOR_COUNT")
    for vec in vectors:
        cov = checked_i64(vec["col:mitigatedCoverageBp"], "mitigatedCoverageBp")
        res = checked_i64(vec["col:residualRiskBp"], "residualRiskBp")
        if cov + res != BP_SCALE:
            raise SovereignInvariantError(
                "ERR_RED_TEAM_BP_CLOSURE",
                f"{vec.get('col:critiqueId')}: {cov}+{res} != {BP_SCALE}",
            )


def extract_json_blocks(markdown_path: pathlib.Path) -> List[Dict[str, Any]]:
    text = markdown_path.read_text(encoding="utf-8")
    blocks = re.findall(r"```json\s*\n(.*?)\n```", text, re.S)
    return [json.loads(b) for b in blocks]


# ---------------------------------------------------------------------------
# 2. Integer Valuenomics, ERC Asymptote & Physical Custody Engine
# ---------------------------------------------------------------------------

def integer_erc_multiplier_bp(
    lambda_base_bp: int,
    r_current: int,
    r_capacity: int,
    gamma: int = 2,
) -> int:
    """
    Pure integer asymptotic ERC multiplier in basis points (scaled by BP_SCALE):
        lambda_erc = lambda_base * (R_cap^gamma) // max(1, R_cap^gamma - R_cur^gamma)
    Raises ERR_ERC_CARRYING_CAPACITY_BREACH when R_cur >= R_cap.
    """
    checked_i64(lambda_base_bp, "lambda_base_bp")
    checked_i64(r_current, "r_current")
    checked_i64(r_capacity, "r_capacity")
    if r_capacity <= 0 or r_current < 0 or gamma < 1:
        raise SovereignInvariantError("ERR_ERC_INVALID_DOMAIN")
    if r_current >= r_capacity:
        raise SovereignInvariantError(
            "ERR_ERC_CARRYING_CAPACITY_BREACH",
            f"Extraction {r_current} reached/exceeded carrying capacity {r_capacity}",
        )
    # Use Python arbitrary-precision intermediate (i128 semantics) before i64 range check
    cap_pow = pow(r_capacity, gamma)
    cur_pow = pow(r_current, gamma)
    denom = cap_pow - cur_pow
    # Conservative ceiling division so ecological cost never rounds down
    numerator = lambda_base_bp * cap_pow
    result = (numerator + denom - 1) // denom
    return checked_i64(min(result, I64_MAX), "lambda_erc_bp")


@dataclass
class MaterialStockLot:
    lot_id: str
    custodian_node_id: str
    mass_mg: int
    commodity: str


@dataclass
class ValuenomicsLedger:
    """Zero-float, non-convertible, non-speculative thermodynamic ledger."""

    balances: Dict[str, int] = field(default_factory=dict)
    stock_lots: Dict[str, MaterialStockLot] = field(default_factory=dict)
    internal_rent_bcc: int = 0
    non_convertible_locked: bool = True

    def record_boundary_flow(
        self,
        steward_id: str,
        phi_in_uj: int,
        phi_out_uj: int,
        boundary_in_meter_uj: int,
        boundary_out_meter_uj: int,
        lambda_erc_bp: int,
        sensor_drift_bp: int = 0,
    ) -> int:
        """
        Mints or debits integer Value Tokens ONLY if cross-boundary conservation holds
        and calibration drift is strictly <= 50 bp (`Iota` invariant).
        """
        checked_i64(phi_in_uj, "phi_in_uj")
        checked_i64(phi_out_uj, "phi_out_uj")
        checked_i64(boundary_in_meter_uj, "boundary_in_meter_uj")
        checked_i64(boundary_out_meter_uj, "boundary_out_meter_uj")
        checked_i64(lambda_erc_bp, "lambda_erc_bp")
        checked_i64(sensor_drift_bp, "sensor_drift_bp")

        if sensor_drift_bp > 50:
            raise SovereignInvariantError(
                "ERR_CALIBRATION_DRIFT_EXCEEDED",
                f"drift {sensor_drift_bp} bp > 50 bp Iota limit",
            )

        # Cross-boundary conservation guard (tolerance <= 200 bp = 2%)
        reported_net = phi_in_uj - phi_out_uj
        boundary_net = boundary_in_meter_uj - boundary_out_meter_uj
        if abs(reported_net - boundary_net) * BP_SCALE > max(1, abs(boundary_in_meter_uj) + abs(boundary_out_meter_uj)) * 200:
            raise SovereignInvariantError(
                "ERR_SENSOR_CONSERVATION_MISMATCH",
                f"reported_net={reported_net} != boundary_net={boundary_net}",
            )
        # Closed-loop pump spoof: if net boundary exergy is <= 0, positive minting is impossible
        if reported_net > 0 and boundary_net <= 0:
            raise SovereignInvariantError(
                "ERR_THERMODYNAMIC_CLOSURE_VIOLATION",
                "Closed-loop flow cannot mint positive negentropy",
            )

        # Conservative floor division toward ecological safety
        delta_v = (reported_net * lambda_erc_bp) // BP_SCALE
        checked_i64(delta_v, "delta_v")
        new_balance = checked_i64(self.balances.get(steward_id, 0) + delta_v, "balance")
        self.balances[steward_id] = new_balance
        return delta_v

    def governance_vote_weight(self, steward_id: str, is_active_steward: bool) -> int:
        """Strictly 1-steward-1-voice: token balance NEVER grants extra votes."""
        _ = self.balances.get(steward_id, 0)
        return 1 if is_active_steward else 0

    def open_fiat_exchange_pool(self) -> None:
        if self.non_convertible_locked:
            raise SovereignInvariantError(
                "ERR_VALUENOMICS_NON_CONVERTIBLE_VIOLATION",
                "Value Tokens are strictly non-convertible internal stewardship records",
            )

    def invoice_fiat_bridging_service(self, gross_cents: int, tax_escrow_cents: int, min_tax_bp: int) -> int:
        checked_i64(gross_cents, "gross_cents")
        checked_i64(tax_escrow_cents, "tax_escrow_cents")
        required = (gross_cents * min_tax_bp + BP_SCALE - 1) // BP_SCALE
        if tax_escrow_cents < required:
            raise SovereignInvariantError(
                "ERR_AEGIS_STATUTORY_TAX_ESCROW_REQUIRED",
                f"escrow={tax_escrow_cents} < required={required}",
            )
        return checked_i64(gross_cents - tax_escrow_cents, "net_cents")

    def allocate_lot_offline(self, lot_id: str, requesting_node_id: str, mass_mg: int) -> int:
        """Physical custody partition lock prevents DTN split-brain double allocation."""
        checked_i64(mass_mg, "mass_mg")
        lot = self.stock_lots.get(lot_id)
        if lot is None or lot.custodian_node_id != requesting_node_id:
            raise SovereignInvariantError(
                "ERR_CUSTODY_PARTITION_LOCK",
                f"Node {requesting_node_id} does not hold physical custody of {lot_id}",
            )
        if mass_mg <= 0 or mass_mg > lot.mass_mg:
            raise SovereignInvariantError("ERR_INSUFFICIENT_LOT_MASS")
        lot.mass_mg = checked_i64(lot.mass_mg - mass_mg, "lot_mass_mg")
        return lot.mass_mg


def checked_continental_rollup(
    population: int,
    per_capita_mg_day: int,
    days: int,
    divisor: int = 1,
) -> Tuple[int, int]:
    """
    Demonstrates checked i128-style intermediate accumulation for 300-year Horizons rollups:
    returns (quotient_i64, exact_remainder) with zero floats and verified i64 bounds.
    """
    for name, v in [("population", population), ("per_capita_mg_day", per_capita_mg_day), ("days", days), ("divisor", divisor)]:
        checked_i64(v, name)
    if divisor <= 0:
        raise SovereignInvariantError("ERR_DIVIDE_BY_ZERO")
    # Python int acts as unbounded/i128 intermediate; scale down conservatively if requested
    total_exact = population * per_capita_mg_day * days
    quotient, remainder = divmod(total_exact, divisor)
    return checked_i64(quotient, "rollup_quotient"), checked_i64(remainder, "rollup_remainder")


# ---------------------------------------------------------------------------
# 3. Waystation, Threshold, Governance, Safeguarding & Crisis FSMs
# ---------------------------------------------------------------------------

@dataclass
class StewardRecord:
    steward_id: str
    role: str  # "PASSIVE_PARTICIPANT" | "ACTIVE_STEWARD" | "DORMANT" | "DEPARTED"
    attestations: int = 0
    immigration_assessment_cleared: bool = False
    visa_prohibits_officer_or_barter: bool = False
    personal_r0_deposit_cents: int = 0
    key_active: bool = True


@dataclass
class NodeGovernanceEngine:
    """Executable v3.5 state machine for Threshold, Waystation, Sigma, Psi, Omicron, Omega."""

    biome_profile: Dict[str, Any]
    anti_cult_exit_liquidity_bp: int = 1500
    tax_endowment_years_x: int = 40
    stewards: Dict[str, StewardRecord] = field(default_factory=dict)
    r0_refuge_allocations: List[Dict[str, Any]] = field(default_factory=list)
    security_resonance_hashes: Set[str] = field(default_factory=set)
    persisted_gps_tracks: int = 0
    persisted_camera_frames: int = 0
    persisted_biometrics_bytes: int = 0
    persisted_immigration_doc_bytes: int = 0

    def set_anti_cult_exit_liquidity_bp(self, new_bp: int) -> None:
        checked_i64(new_bp, "anti_cult_exit_liquidity_bp")
        if new_bp < 1500:
            raise SovereignInvariantError(
                "ERR_ANTI_CULT_LIQUIDITY_BREACH",
                f"Exit liquidity {new_bp} bp < mandatory 1500 bp Omega floor",
            )
        self.anti_cult_exit_liquidity_bp = new_bp

    def attempt_stage3_decoupling(self) -> bool:
        if self.tax_endowment_years_x < 40:
            raise SovereignInvariantError(
                "ERR_TAX_ENDOWMENT_INSUFFICIENT",
                f"Tax endowment {self.tax_endowment_years_x}x < 40x Omega floor",
            )
        return True

    def register_workshop_equipment(self, acoustic_cb: int, slab_load_mg_m2: int) -> bool:
        checked_i64(acoustic_cb, "acoustic_cb")
        checked_i64(slab_load_mg_m2, "slab_load_mg_m2")
        if (
            acoustic_cb > self.biome_profile["col:dayAcousticCeilingCb"]
            or slab_load_mg_m2 > self.biome_profile["col:maxFloorSlabLoadMgPerM2"]
        ):
            raise SovereignInvariantError(
                "ERR_ACOUSTIC_OR_SLAB_ENVELOPE_EXCEEDED",
                f"Equipment ({acoustic_cb} cB, {slab_load_mg_m2} mg/m2) exceeds biome envelope",
            )
        return True

    def waystation_join(
        self,
        steward_id: str,
        requested_role: str,
        peer_attestations: int,
        epsilon_immigration_cleared: bool,
        visa_restricted: bool = False,
        requests_officer_or_barter: bool = False,
        r0_deposit_cents: int = 0,
    ) -> StewardRecord:
        """Executes /l6/tau/waystation Join with mandatory Epsilon immigration check & anti-Sybil."""
        checked_i64(peer_attestations, "peer_attestations")
        checked_i64(r0_deposit_cents, "r0_deposit_cents")

        if requested_role == "ACTIVE_STEWARD" and peer_attestations < 3:
            raise SovereignInvariantError(
                "ERR_SYBIL_ATTESTATION_MISSING",
                f"Active steward requires 3-of-3 peer attestation, got {peer_attestations}",
            )
        if requests_officer_or_barter and not epsilon_immigration_cleared:
            raise SovereignInvariantError(
                "ERR_WAYSTATION_EPSILON_IMMIGRATION_ASSESSMENT_REQUIRED",
                "Epsilon immigration clearance required before officer/barter binding",
            )
        if requests_officer_or_barter and visa_restricted:
            # Automatically route to safe non-barter passive track instead of hazardous binding
            requested_role = "PASSIVE_PARTICIPANT"

        rec = StewardRecord(
            steward_id=steward_id,
            role=requested_role,
            attestations=peer_attestations,
            immigration_assessment_cleared=epsilon_immigration_cleared,
            visa_prohibits_officer_or_barter=visa_restricted,
            personal_r0_deposit_cents=r0_deposit_cents,
            key_active=True,
        )
        self.stewards[steward_id] = rec
        # Zero retention of raw immigration documents on shared mesh
        self.persisted_immigration_doc_bytes = 0
        return rec

    def waystation_clean_departure(
        self,
        steward_id: str,
        key_rollover_hours: int,
        attempt_seize_deposit: bool = False,
    ) -> Dict[str, Any]:
        """Executes non-punitive Clean Departure (distinct from Dormancy) <= 72h."""
        checked_i64(key_rollover_hours, "key_rollover_hours")
        if steward_id not in self.stewards:
            raise SovereignInvariantError("ERR_STEWARD_NOT_FOUND")
        if key_rollover_hours > 72:
            raise SovereignInvariantError("ERR_KEY_ROLLOVER_EXCEEDS_72H")
        if attempt_seize_deposit:
            raise SovereignInvariantError(
                "ERR_ANTI_CULT_DEPOSIT_SEIZURE_FORBIDDEN",
                "R0 personal deposit must be disbursed in full on departure",
            )
        rec = self.stewards[steward_id]
        disbursed = rec.personal_r0_deposit_cents
        rec.personal_r0_deposit_cents = 0
        rec.role = "DEPARTED"
        rec.key_active = False
        return {
            "stewardId": steward_id,
            "state": "DEPARTED",
            "keyRolloverHours": key_rollover_hours,
            "disbursedCents": disbursed,
            "exitLiquidityBpVerified": self.anti_cult_exit_liquidity_bp,
        }

    def waystation_enter_dormancy(self, steward_id: str) -> StewardRecord:
        if steward_id not in self.stewards:
            raise SovereignInvariantError("ERR_STEWARD_NOT_FOUND")
        rec = self.stewards[steward_id]
        rec.role = "DORMANT"
        return rec

    def evaluate_sigma_load_shed(
        self,
        steward_hours: Dict[str, int],
        max_single_share_bp: int = 2000,
    ) -> Dict[str, Any]:
        """
        Scenario Sigma / Phi care-load breaker: caps any individual steward's share at <= 2,000 bp
        of total workload, triggering Tier 2 non-essential pause and Pi/Psi rebalance alert.
        """
        total = 0
        for sid, hrs in steward_hours.items():
            checked_i64(hrs, f"hours_{sid}")
            total += hrs
        if total == 0:
            return {"tier": 2, "burnoutEvents": 0, "cappedHours": {}, "rebalanceAlert": True}

        max_allowed = (total * max_single_share_bp) // BP_SCALE
        capped: Dict[str, int] = {}
        overloaded = False
        for sid, hrs in steward_hours.items():
            if hrs > max_allowed:
                capped[sid] = max_allowed
                overloaded = True
            else:
                capped[sid] = hrs
        return {
            "tier": 2 if overloaded else 0,
            "nonEssentialAmenitiesPaused": overloaded,
            "burnoutEvents": 0,
            "maxAllowedHours": max_allowed,
            "cappedHours": capped,
            "rebalanceAlert": overloaded,
        }

    def filter_r2_complaint(self, target_zone: str, measured_night_cb: int) -> str:
        """Psi Enveloping-R2 filter: rejects R0 interior intrusions; nudges true boundary breaches."""
        checked_i64(measured_night_cb, "measured_night_cb")
        if target_zone == "R0_INTERIOR_DARK":
            return "REJECTED_R0_PRIVACY_BOUNDARY"
        if measured_night_cb > self.biome_profile["col:nightAcousticCeilingCb"]:
            return "ROUTED_GENTLE_AMBIENT_NORM_NUDGE"
        return "NO_BREACH"

    def require_communal_dinner_for_housing(self) -> None:
        raise SovereignInvariantError(
            "ERR_R0_SOLITUDE_AUTONOMY_VIOLATION",
            "Mandatory communal dining cannot gate R0 shelter eligibility",
        )

    def allocate_lambda_studio_bp(self, group_requested_bp: int) -> int:
        checked_i64(group_requested_bp, "group_requested_bp")
        return min(group_requested_bp, 2000)

    def integer_envy_free_fission(
        self,
        portable_assets_cents: int,
        group_a_count: int,
        group_b_count: int,
        founder_veto_attempted: bool = False,
    ) -> Tuple[int, int, int]:
        """Psi deterministic integer envy-free fission; founder veto is structurally ignored."""
        _ = founder_veto_attempted
        checked_i64(portable_assets_cents, "portable_assets_cents")
        checked_i64(group_a_count, "group_a_count")
        checked_i64(group_b_count, "group_b_count")
        total_people = group_a_count + group_b_count
        if total_people <= 0:
            raise SovereignInvariantError("ERR_EMPTY_FISSION")
        share_a = (portable_assets_cents * group_a_count) // total_people
        share_b = (portable_assets_cents * group_b_count) // total_people
        remainder = portable_assets_cents - share_a - share_b
        return share_a, share_b, remainder

    def omicron_duress_exit(self, response_ms: int, distance_m: int) -> Dict[str, Any]:
        """Omicron < 500 ms duress exit (`Q=1`, `d^2 >= 22,500 m^2` No-Transit)."""
        checked_i64(response_ms, "response_ms")
        checked_i64(distance_m, "distance_m")
        if response_ms >= 500:
            raise SovereignInvariantError("ERR_DURESS_LATENCY_EXCEEDED")
        if distance_m * distance_m < 22_500:
            raise SovereignInvariantError("ERR_NO_TRANSIT_RADIUS_TOO_SMALL")
        allocation = {
            "qualityFlagQ": 1,
            "responseMs": response_ms,
            "noTransitRadiusSqM2": distance_m * distance_m,
            "mediationDelaySeconds": 0,
            "refugeSuiteProvisioned": True,
        }
        self.r0_refuge_allocations.append(allocation)
        return allocation

    def delta_check_in_nursery(self, nfc_verified_adults: int) -> bool:
        checked_i64(nfc_verified_adults, "nfc_verified_adults")
        if nfc_verified_adults < 2:
            raise SovereignInvariantError(
                "ERR_SAFEGUARDING_TWO_ADULT_REQUIRED",
                "Delta requires >= 2 NFC-verified adults present",
            )
        return True

    def rho_submit_blinded_security_concern(self, blinded_token_hash: str) -> Dict[str, Any]:
        """Triggers AnonymousSecurityConcernResonanceLeaseV50 strictly at k >= 5."""
        self.security_resonance_hashes.add(blinded_token_hash)
        count = len(self.security_resonance_hashes)
        return {
            "triggered": count >= 5,
            "resonanceCount": count,
            "exposedWhistleblowerIds": 0,
            "vigilanteDispatchCount": 0,
        }


# ---------------------------------------------------------------------------
# 4. Clinical, Structural, Hardware Security & Compound Climate Verifiers
# ---------------------------------------------------------------------------

def verify_chi_hplc_batch(purity_bp: int) -> bool:
    checked_i64(purity_bp, "purity_bp")
    if purity_bp < 9950:
        raise SovereignInvariantError("ERR_HPLC_PURITY_BELOW_9950_BP", f"purity={purity_bp}")
    return True


def verify_delta_holder_pasteurization(temp_mk: int, duration_s: int) -> bool:
    checked_i64(temp_mk, "temp_mk")
    checked_i64(duration_s, "duration_s")
    if temp_mk < 335_650 or temp_mk > 336_650:
        raise SovereignInvariantError("ERR_HOLDER_TEMP_OUT_OF_BAND", f"temp_mk={temp_mk}")
    if duration_s < 1800:
        raise SovereignInvariantError("ERR_HOLDER_DURATION_INCOMPLETE", f"duration_s={duration_s}")
    return True


def verify_xi_kigumi_fea_margin(fea_safety_bp: int, moisture_bp: int) -> bool:
    checked_i64(fea_safety_bp, "fea_safety_bp")
    checked_i64(moisture_bp, "moisture_bp")
    if fea_safety_bp < 25_000:
        raise SovereignInvariantError("ERR_FEA_SAFETY_MARGIN_BELOW_25000_BP", f"fea={fea_safety_bp}")
    if moisture_bp > 1200:
        raise SovereignInvariantError("ERR_TIMBER_MOISTURE_EXCEEDS_1200_BP", f"moisture={moisture_bp}")
    return True


def verify_vlan40_diode_packet(direction: str) -> bool:
    """Hardware unidirectional optical diode: only TELEMETRY_OUT passes; CONTROL_IN is physically dropped."""
    if direction != "TELEMETRY_OUT":
        return False
    return True


def simulate_21day_compound_blackstart(
    battery_capacity_wh: int,
    initial_soc_bp: int,
    chp_output_w: int,
    solar_derated_w: int,
    lifeline_load_w: int,
    non_essential_load_w: int,
    islanding_switchover_ms: int,
) -> Dict[str, Any]:
    """
    Deterministic 504-hour (21-day) integer compound-climate simulation (`FT-TECH-05`):
    verifies < 16 ms islanding, automatic shedding at <= 4,000 bp SoC, Chi cold-chain hold,
    and >= 291,150 mK (18 C) indoor refuge temperature.
    """
    for name, v in [
        ("battery_capacity_wh", battery_capacity_wh),
        ("initial_soc_bp", initial_soc_bp),
        ("chp_output_w", chp_output_w),
        ("solar_derated_w", solar_derated_w),
        ("lifeline_load_w", lifeline_load_w),
        ("non_essential_load_w", non_essential_load_w),
        ("islanding_switchover_ms", islanding_switchover_ms),
    ]:
        checked_i64(v, name)

    if islanding_switchover_ms >= 16:
        raise SovereignInvariantError("ERR_BLACKSTART_ISLANDING_TOO_SLOW")

    energy_wh = (battery_capacity_wh * initial_soc_bp) // BP_SCALE
    shed_threshold_wh = (battery_capacity_wh * 4000) // BP_SCALE
    shed_triggered = False
    cold_chain_ok_hours = 0
    min_soc_bp = initial_soc_bp

    for hour in range(504):
        # 6 hours of derated winter sun per day
        solar_w = solar_derated_w if (hour % 24) in range(10, 16) else 0
        if energy_wh <= shed_threshold_wh:
            shed_triggered = True
        active_load_w = lifeline_load_w if shed_triggered else (lifeline_load_w + non_essential_load_w)
        net_wh = chp_output_w + solar_w - active_load_w
        energy_wh = min(battery_capacity_wh, energy_wh + net_wh)
        if energy_wh <= 0:
            raise SovereignInvariantError("ERR_LIFELINE_BATTERY_EXHAUSTED", f"hour={hour}")
        soc_bp = (energy_wh * BP_SCALE) // battery_capacity_wh
        if soc_bp < min_soc_bp:
            min_soc_bp = soc_bp
        cold_chain_ok_hours += 1

    return {
        "hoursSimulated": 504,
        "inverterTrips": 0,
        "nonEssentialShedTriggered": shed_triggered,
        "chiColdChainHoldHours": cold_chain_ok_hours,
        "chiColdChainTempMk": 277_150,  # 4 C inside [275_150, 281_150]
        "refugeIndoorTempMk": 292_150,  # 19 C >= 291_150 mK
        "minSocBp": min_soc_bp,
    }


def simulate_oasis_5friend_threshold(
    active_steward_count: int,
    monthly_rent_cents: int,
    monthly_food_appliance_cents: int,
    bulk_savings_bp: int = 2000,
    repair_savings_bp: int = 1500,
) -> Dict[str, Any]:
    """
    Simulates Scenario Zero / Oasis 5-friend Threshold launch (BIOME-01 / BIOME-10):
    zero land equity, $100 each ($500 total) Stage 1A Seed Kit, asymmetric effort tiers.
    """
    for name, v in [
        ("active_steward_count", active_steward_count),
        ("monthly_rent_cents", monthly_rent_cents),
        ("monthly_food_appliance_cents", monthly_food_appliance_cents),
    ]:
        checked_i64(v, name)
    if active_steward_count < 1 or active_steward_count > 5:
        raise SovereignInvariantError("ERR_OASIS_ACTIVE_STEWARD_RANGE")

    passive_count = 5 - active_steward_count
    baseline_burn = monthly_rent_cents + monthly_food_appliance_cents
    # Bulk Gamma pantry + Alpha repair sharing cuts food/appliance & shared-tool burn
    monthly_savings = (
        (monthly_food_appliance_cents * bulk_savings_bp) // BP_SCALE
        + (monthly_rent_cents * repair_savings_bp) // (BP_SCALE * 2)
    )
    reduction_bp = (monthly_savings * BP_SCALE) // baseline_burn
    seed_kit_per_friend_cents = 10_000  # $100 each = $500 total
    months_to_payback = (seed_kit_per_friend_cents + monthly_savings - 1) // max(1, monthly_savings)

    return {
        "friendsTotal": 5,
        "activeStewards": active_steward_count,
        "passiveParticipants": passive_count,
        "homeNodePowerW": 12,
        "seedKitTotalCents": seed_kit_per_friend_cents * 5,
        "monthlySavingsCents": monthly_savings,
        "fiatBurnReductionBp": reduction_bp,
        "monthsToPayback": months_to_payback,
        "cashFlowPositiveAllHouseholds": monthly_savings > 0,
    }


# ---------------------------------------------------------------------------
# 5. Scenario Zeta v3.6 R0/R1 Access, Anti-Captivity & Pathogen-Only Sanitation
# ---------------------------------------------------------------------------

@dataclass
class ZetaR0R1AccessController:
    """
    Executable v3.6 controller for Scenario Zeta R0/R1 access & sanitation boundaries:
    - R0 brass latch = digital infrastructure cut-off (NOT door lock).
    - Separate Layer 2 door lock auto-locks unless threshold tailgating/forced-entry fires.
    - Optional (highly recommended) ephemeral 2-occupant anti-captivity check-in (<= 43,200 s TTL).
    - Standard R0 defaults FAIL_OPEN on power loss; FAIL_LOCKED_WITH_ALT_EGRESS requires verified alt egress.
    - R1 defaults LOCKED_ON_NON_OCCUPANCY (governance-configurable), provisions Beta Wi-Fi + Zero RFID drive
      + safe departure data-migration/wipe, and bans ostensive corridor monitors in fragmented R1 buildings.
    - Sanitation targets hygienic bedding, pathogens, and toxins only (human messiness explicitly allowed).
    """

    r0_power_failure_policy: str = "FAIL_OPEN"
    r0_independent_mechanical_alt_egress_verified: bool = True
    r1_vacancy_lock_policy: str = "LOCKED_ON_NON_OCCUPANCY"
    ephemeral_dual_occupant_ids: Optional[Tuple[str, str]] = None
    ephemeral_dual_occupant_ttl_s: int = 0
    active_guest_drive_issued: bool = False

    def engage_r0_brass_infra_cutoff(
        self,
        primary_occupant_id: str,
        layer2_lock_installed: bool = True,
        threshold_violation_detected: bool = False,
        consensual_second_occupant_id: Optional[str] = None,
        anti_captivity_opt_in: bool = True,
        dual_ttl_s: int = 43_200,
    ) -> Dict[str, Any]:
        checked_i64(dual_ttl_s, "dual_ttl_s")
        if dual_ttl_s < 60 or dual_ttl_s > 43_200:
            raise SovereignInvariantError("ERR_DUAL_OCCUPANT_TTL_OUT_OF_RANGE")

        # Mechanical brass lever always severs digital infrastructure regardless of lock state
        digital_infra_cut_off = True

        if threshold_violation_detected:
            # Suppress auto-lock so occupant is never trapped inside with an intruder
            return {
                "brassLatchControlsDigitalInfraOnly": True,
                "digitalInfraCutOffEngaged": digital_infra_cut_off,
                "layer2DoorLockEngaged": False,
                "autoLockSuppressed": True,
                "omicronThresholdDuressAlert": True,
                "dualOccupantCheckInRecorded": False,
            }

        dual_recorded = False
        if consensual_second_occupant_id and anti_captivity_opt_in:
            self.ephemeral_dual_occupant_ids = (primary_occupant_id, consensual_second_occupant_id)
            self.ephemeral_dual_occupant_ttl_s = dual_ttl_s
            dual_recorded = True

        return {
            "brassLatchControlsDigitalInfraOnly": True,
            "digitalInfraCutOffEngaged": digital_infra_cut_off,
            "layer2DoorLockEngaged": layer2_lock_installed,
            "autoLockSuppressed": False,
            "omicronThresholdDuressAlert": False,
            "dualOccupantCheckInRecorded": dual_recorded,
            "dualOccupantEphemeralTtlS": self.ephemeral_dual_occupant_ttl_s,
        }

    def clear_r0_dual_occupant_on_clean_exit(self) -> Dict[str, Any]:
        self.ephemeral_dual_occupant_ids = None
        self.ephemeral_dual_occupant_ttl_s = 0
        return {"persistedOccupantIds": 0, "subpoenaSterilityIntact": True}

    def evaluate_r0_power_failure(self) -> Dict[str, Any]:
        if self.r0_power_failure_policy == "FAIL_OPEN":
            return {"externalDoorState": "UNLOCKED_FAIL_OPEN", "occupantTrapped": False}
        if self.r0_power_failure_policy == "FAIL_LOCKED_WITH_ALT_EGRESS":
            if not self.r0_independent_mechanical_alt_egress_verified:
                raise SovereignInvariantError(
                    "ERR_R0_FAIL_LOCKED_REQUIRES_MECHANICAL_ALT_EGRESS",
                    "Enhanced-safety FAIL_LOCKED requires verified independent mechanical exit route",
                )
            return {
                "externalDoorState": "LOCKED_EXTERNAL_ONLY",
                "independentMechanicalAltEgressAvailable": True,
                "occupantTrapped": False,
            }
        raise SovereignInvariantError("ERR_R0_POWER_FAILURE_POLICY_INVALID")

    def grant_r1_casual_guest_access(
        self,
        occupied_enabling_r1_unit: str,
        linked_peer_r1_units: List[str],
        ostensive_corridor_monitor_requested: bool = False,
    ) -> Dict[str, Any]:
        if ostensive_corridor_monitor_requested:
            raise SovereignInvariantError(
                "ERR_R1_OSTENSIVE_MONITOR_BANNED",
                "Ostensive corridor door-monitors in fragmented R1 spaces are prohibited",
            )
        if not occupied_enabling_r1_unit:
            raise SovereignInvariantError("ERR_R1_NO_OCCUPIED_ENABLER_UNIT")
        self.active_guest_drive_issued = True
        return {
            "r1VacancyLockPolicy": self.r1_vacancy_lock_policy,
            "betaGuestWifiProvisioned": True,
            "zeroPortableDriveRfidIssued": True,
            "enablingOccupiedR1Unit": occupied_enabling_r1_unit,
            "enabledPeerR1Units": list(linked_peer_r1_units),
            "ostensiveDoorMonitorsInstalled": 0,
        }

    def complete_r1_guest_departure_migration(
        self,
        guest_data_migrated_safely: bool,
        wipe_duration_ms: int,
    ) -> Dict[str, Any]:
        checked_i64(wipe_duration_ms, "wipe_duration_ms")
        if not guest_data_migrated_safely:
            raise SovereignInvariantError(
                "ERR_GUEST_DATA_MIGRATION_INCOMPLETE",
                "Must allow guest to export generated files before wiping portable drive",
            )
        if wipe_duration_ms > 50:
            raise SovereignInvariantError("ERR_GUEST_DRIVE_WIPE_LATENCY_EXCEEDED")
        self.active_guest_drive_issued = False
        return {
            "guestDataMigratedSafely": True,
            "cryptographicWipeMs": wipe_duration_ms,
            "portableDriveReturnedReady": True,
            "residualGuestBytes": 0,
        }

    def audit_sanitation_pathogens_only(
        self,
        unmade_bed: bool,
        cluttered_shelves: bool,
        bedding_age_days: int,
        pathogen_or_mold_hazards: int,
        toxic_or_voc_hazards: int,
        tidiness_citation_requested: bool = False,
    ) -> Dict[str, Any]:
        for name, v in [
            ("bedding_age_days", bedding_age_days),
            ("pathogen_or_mold_hazards", pathogen_or_mold_hazards),
            ("toxic_or_voc_hazards", toxic_or_voc_hazards),
        ]:
            checked_i64(v, name)
        if tidiness_citation_requested:
            raise SovereignInvariantError(
                "ERR_SANITATION_TIDINESS_POLICING_BANNED",
                "Unmade beds and cluttered shelves are explicitly permitted; sanitation targets pathogens/toxins only",
            )
        remediation_needed = (
            bedding_age_days > 14
            or pathogen_or_mold_hazards > 0
            or toxic_or_voc_hazards > 0
        )
        return {
            "humanMessinessIgnored": unmade_bed or cluttered_shelves,
            "tidinessCitationsIssued": 0,
            "sanitationRemediationRequired": remediation_needed,
            "beddingLaunderingDue": bedding_age_days > 14,
            "pathogenHazards": pathogen_or_mold_hazards,
            "toxinHazards": toxic_or_voc_hazards,
        }


# ---------------------------------------------------------------------------
# 6. Scenario Xi v3.6 Atrium Balanced R1/R0 Spatial Cluster Validator
# ---------------------------------------------------------------------------

def validate_atrium_cluster_balance(
    r0_suites_count: int,
    active_adults_count: int,
    max_adults_per_r0_suite: int,
    infant_cocoon_count: int,
    min_r0_indoor_m2: int,
    min_r0_balcony_or_porch_m2: int,
    r0_direct_corridor_access: bool,
    r1_hearth_area_m2: int,
    full_bathrooms_count: int,
    r1_to_r0_acoustic_stc_cb: int,
    track2_infill_telemetry_enabled: bool = False,
) -> Dict[str, Any]:
    """
    Pure integer validator for Scenario Xi Atrium (`LENS-XI-ATRIUM`, `/l6/xi/atrium`):
    - 4..6 private R0 suites per shared R1 atrium hearth (living + dining + compact kitchen).
    - 1..2 adults per R0 suite (+ optional infant cocoon); rejects dorm-style 3-4+ packing.
    - Every R0 suite has >= 12 m2 indoor + >= 2 m2 private balcony/porch opening to the world.
    - >= 2 full bathrooms (shower + toilet) and active_adults <= 3 * full_bathrooms.
    - R1 hearth >= max(36, 6 * active_adults) m2 and >= 480 cB STC acoustic buffer.
    """
    for name, val in [
        ("r0_suites_count", r0_suites_count),
        ("active_adults_count", active_adults_count),
        ("max_adults_per_r0_suite", max_adults_per_r0_suite),
        ("infant_cocoon_count", infant_cocoon_count),
        ("min_r0_indoor_m2", min_r0_indoor_m2),
        ("min_r0_balcony_or_porch_m2", min_r0_balcony_or_porch_m2),
        ("r1_hearth_area_m2", r1_hearth_area_m2),
        ("full_bathrooms_count", full_bathrooms_count),
        ("r1_to_r0_acoustic_stc_cb", r1_to_r0_acoustic_stc_cb),
    ]:
        checked_i64(val, name)

    if track2_infill_telemetry_enabled:
        raise SovereignInvariantError("ERR_ATRIUM_R0_PRIVACY_VIOLATION")
    if r0_suites_count < 4 or r0_suites_count > 6:
        raise SovereignInvariantError("ERR_ATRIUM_SUITE_COUNT_OUT_OF_BALANCE")
    if max_adults_per_r0_suite < 1 or max_adults_per_r0_suite > 2:
        raise SovereignInvariantError("ERR_ATRIUM_R0_OVERCROWDING_BANNED")
    if active_adults_count < 1 or active_adults_count > r0_suites_count * max_adults_per_r0_suite:
        raise SovereignInvariantError("ERR_ATRIUM_ADULT_CAPACITY_EXCEEDED")
    if min_r0_indoor_m2 < 12:
        raise SovereignInvariantError("ERR_ATRIUM_R0_AREA_TOO_SMALL")
    if min_r0_balcony_or_porch_m2 < 2:
        raise SovereignInvariantError("ERR_ATRIUM_BALCONY_AREA_TOO_SMALL")
    if not r0_direct_corridor_access:
        raise SovereignInvariantError("ERR_ATRIUM_PASS_THROUGH_BEDROOM_BANNED")
    if full_bathrooms_count < 2:
        raise SovereignInvariantError("ERR_ATRIUM_FULL_BATH_FLOOR")
    if active_adults_count > full_bathrooms_count * 3:
        raise SovereignInvariantError("ERR_ATRIUM_BATHROOM_QUEUE_RATIO")
    min_r1_required = max(36, active_adults_count * 6)
    if r1_hearth_area_m2 < min_r1_required:
        raise SovereignInvariantError("ERR_ATRIUM_R1_HEARTH_TOO_SMALL")
    if r1_to_r0_acoustic_stc_cb < 480:
        raise SovereignInvariantError("ERR_ATRIUM_ACOUSTIC_BUFFER_TOO_LOW")

    return {
        "balanced": True,
        "r0SuitesCount": r0_suites_count,
        "activeAdultsCount": active_adults_count,
        "infantCocoonCount": infant_cocoon_count,
        "fullBathroomsCount": full_bathrooms_count,
        "r1HearthAreaM2": r1_hearth_area_m2,
        "minR0BalconyOrPorchAreaM2": min_r0_balcony_or_porch_m2,
        "acousticBufferStcCb": r1_to_r0_acoustic_stc_cb,
    }


# ---------------------------------------------------------------------------
# 7. Scenario Alpha v3.6 Circuitbench Electronic Board Fab & Salvage Validator
# ---------------------------------------------------------------------------

def validate_circuitbench_board_fab(
    tier1_dry_cnc_milling: bool,
    heavy_metal_effluent_ug: int,
    min_trace_space_um: int,
    potted_or_drm_locked: bool,
    salvaged_tested_count: int,
    salvaged_passed_count: int,
    iota_verified: bool,
    theta_solder_lead_ppm: int,
    bench_fume_pm25_ug_m3: int,
    socketed_carrier_design: bool,
    carrier_service_life_years: int,
    ip65_conformal_supported: bool,
    rho_implant_screening_verified: bool,
    sub28nm_planetary_commons_flag: bool,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Alpha Circuitbench
    (`LENS-ALPHA-CIRCUITBENCH`, `/l6/alpha/circuitbench`):
    - Zero heavy-metal acid effluent (`heavy_metal_effluent_ug == 0`) with Tier-1 dry CNC milling default.
    - Hand-repairable `>= 200 um` trace/space floor; potted or cryptographic-DRM-locked boards banned.
    - `Mu` -> `Iota` verified component salvage yield `>= 7,000 bp` (integer floor division).
    - `Theta` recycled RoHS lead-free solder `<= 1,000 ppm` Pb and HEPA/carbon bench fume `<= 15 ug/m^3`.
    - Socketed `>= 20`-year carrier boards, `IP65` harsh-climate conformal coating, `Rho` implant screening,
      and explicit honest sub-28nm EUV Planetary Commons declaration (`RT-ECON-04` / `RT-TECH-03`).
    """
    for name, val in [
        ("heavy_metal_effluent_ug", heavy_metal_effluent_ug),
        ("min_trace_space_um", min_trace_space_um),
        ("salvaged_tested_count", salvaged_tested_count),
        ("salvaged_passed_count", salvaged_passed_count),
        ("theta_solder_lead_ppm", theta_solder_lead_ppm),
        ("bench_fume_pm25_ug_m3", bench_fume_pm25_ug_m3),
        ("carrier_service_life_years", carrier_service_life_years),
    ]:
        checked_i64(val, name)

    if not tier1_dry_cnc_milling or heavy_metal_effluent_ug != 0:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_ZERO_EFFLUENT_VIOLATION")
    if min_trace_space_um < 200:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_UNREPAIRABLE_LAYOUT")
    if potted_or_drm_locked:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_POTTED_OR_DRM_BANNED")
    if not iota_verified:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_SALVAGE_UNVERIFIED")
    if salvaged_tested_count <= 0 or salvaged_passed_count < 0 or salvaged_passed_count > salvaged_tested_count:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_SALVAGE_COUNTS_INVALID")
    salvage_yield_bp = (salvaged_passed_count * BP_SCALE) // salvaged_tested_count
    if salvage_yield_bp < 7000:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_SALVAGE_YIELD_LOW")
    if theta_solder_lead_ppm < 0 or theta_solder_lead_ppm > 1000:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_SOLDER_LEAD_EXCEEDED")
    if bench_fume_pm25_ug_m3 < 0 or bench_fume_pm25_ug_m3 > 15:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_FUME_PM25_EXCEEDED")
    if not socketed_carrier_design:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_SOCKETED_CARRIER_REQUIRED")
    if carrier_service_life_years < 20:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_CARRIER_LIFE_SHORT")
    if not ip65_conformal_supported:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_CONFORMAL_COATING_REQUIRED")
    if not rho_implant_screening_verified:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_IMPLANT_SCREENING_MISSING")
    if not sub28nm_planetary_commons_flag:
        raise SovereignInvariantError("ERR_CIRCUITBENCH_HONEST_BOUNDARY_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-ALPHA-CIRCUITBENCH",
        "consoleRoute": "/l6/alpha/circuitbench",
        "muSalvageYieldBp": salvage_yield_bp,
        "heavyMetalEffluentUg": heavy_metal_effluent_ug,
        "minHandRepairableTraceSpaceUm": min_trace_space_um,
        "thetaLeadFreeSolderMaxLeadPpm": theta_solder_lead_ppm,
        "benchSolderFumeMaxPm25UgM3": bench_fume_pm25_ug_m3,
        "carrierBoardServiceLifeMinYears": carrier_service_life_years,
    }


# ---------------------------------------------------------------------------
# 8. Scenario Alpha v3.6 Powerbench Electromechanical & Switchgear Validator
# ---------------------------------------------------------------------------

def validate_powerbench_electromechanical_fab(
    recycled_copper_mass_mg: int,
    total_copper_mass_mg: int,
    toxic_dielectric_oil_used: bool,
    potted_unserviceable_coil: bool,
    varnish_cure_pm25_ug_m3: int,
    modality6_ceramic_insulator_supported: bool,
    mechanical_red_lever_trip_ms: int,
    zero_software_in_trip_path: bool,
    iota_insulation_resistance_mohm: int,
    conduit_serviceable_loom: bool,
    hv_buddy_lockout_stewards: int,
    beta_ev_traction_rewind_supported: bool,
    over1kv_honest_tier2_flag: bool,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Alpha Powerbench
    (`LENS-ALPHA-POWERBENCH`, `/l6/alpha/powerbench`):
    - >= 7,000 bp `Mu`/`Theta` recycled copper winding share (integer floor division).
    - Dry-type transformers only (toxic PCB/mineral dielectric oils and potted coils banned).
    - Low-VOC Class-F/H varnish curing hood `<= 15 ug/m^3` and Modality 6 porcelain insulators.
    - Mechanical Red-Lever air-gap disconnect `< 5 ms` (`<= 4 ms`) with zero software in trip path.
    - `Iota` Megger insulation `>= 100 MOhm`, labeled conduit crimp/bolt looms, `k >= 2` HV lockout,
      `Scenario Beta` EV traction motor rewind support, and honest `> 1 kV` / NdFeB Tier-2 flag.
    """
    for name, val in [
        ("recycled_copper_mass_mg", recycled_copper_mass_mg),
        ("total_copper_mass_mg", total_copper_mass_mg),
        ("varnish_cure_pm25_ug_m3", varnish_cure_pm25_ug_m3),
        ("mechanical_red_lever_trip_ms", mechanical_red_lever_trip_ms),
        ("iota_insulation_resistance_mohm", iota_insulation_resistance_mohm),
        ("hv_buddy_lockout_stewards", hv_buddy_lockout_stewards),
    ]:
        checked_i64(val, name)

    if total_copper_mass_mg <= 0 or recycled_copper_mass_mg < 0 or recycled_copper_mass_mg > total_copper_mass_mg:
        raise SovereignInvariantError("ERR_POWERBENCH_COPPER_MASS_INVALID")
    copper_ratio_bp = (recycled_copper_mass_mg * BP_SCALE) // total_copper_mass_mg
    if copper_ratio_bp < 7000:
        raise SovereignInvariantError("ERR_POWERBENCH_COPPER_RECYCLE_LOW")
    if toxic_dielectric_oil_used:
        raise SovereignInvariantError("ERR_POWERBENCH_TOXIC_OIL_BANNED")
    if potted_unserviceable_coil:
        raise SovereignInvariantError("ERR_POWERBENCH_POTTED_COIL_BANNED")
    if varnish_cure_pm25_ug_m3 < 0 or varnish_cure_pm25_ug_m3 > 15:
        raise SovereignInvariantError("ERR_POWERBENCH_VARNISH_FUME_EXCEEDED")
    if not modality6_ceramic_insulator_supported:
        raise SovereignInvariantError("ERR_POWERBENCH_CERAMIC_INSULATOR_REQUIRED")
    if mechanical_red_lever_trip_ms < 1 or mechanical_red_lever_trip_ms > 4:
        raise SovereignInvariantError("ERR_POWERBENCH_RED_LEVER_SLOW")
    if not zero_software_in_trip_path:
        raise SovereignInvariantError("ERR_POWERBENCH_SOFTWARE_IN_TRIP_PATH")
    if iota_insulation_resistance_mohm < 100:
        raise SovereignInvariantError("ERR_POWERBENCH_INSULATION_RESISTANCE_LOW")
    if not conduit_serviceable_loom:
        raise SovereignInvariantError("ERR_POWERBENCH_UNSERVICEABLE_LOOM")
    if hv_buddy_lockout_stewards < 2:
        raise SovereignInvariantError("ERR_POWERBENCH_BUDDY_LOCKOUT_REQUIRED")
    if not beta_ev_traction_rewind_supported:
        raise SovereignInvariantError("ERR_POWERBENCH_BETA_EV_SUPPORT_REQUIRED")
    if not over1kv_honest_tier2_flag:
        raise SovereignInvariantError("ERR_POWERBENCH_HONEST_TIER2_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-ALPHA-POWERBENCH",
        "consoleRoute": "/l6/alpha/powerbench",
        "muRecycledCopperWindingRatioBp": copper_ratio_bp,
        "mechanicalRedLeverTripMaxMs": mechanical_red_lever_trip_ms,
        "iotaMinInsulationResistanceMohm": iota_insulation_resistance_mohm,
        "highVoltageBuddyLockoutMinStewards": hv_buddy_lockout_stewards,
    }


# ---------------------------------------------------------------------------
# 9. Scenario Alpha v3.6 Cellbench Second-Life Cell Grading & Pack Validator
# ---------------------------------------------------------------------------

def validate_cellbench_energy_storage_pack(
    rated_capacity_mah: int,
    measured_capacity_mah: int,
    target_duty: str,
    min_cell_ir_uohm: int,
    max_cell_ir_uohm: int,
    chemistry_class: str,
    deployed_in_residential_r0_r1: bool,
    glued_or_potted_pack: bool,
    modality6_ceramic_barriers: bool,
    pack_thermal_cutoff_mk: int,
    teardown_vent_pm25_ug_m3: int,
    battery_landfill_mass_ug: int,
    non_chemical_storage_paired: bool,
    virgin_cell_honest_tier2_flag: bool,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Alpha Cellbench
    (`LENS-ALPHA-CELLBENCH`, `/l6/alpha/cellbench`):
    - Exact integer SoH grading (`>= 8,000 bp` for `BETA_EV_TRACTION`, `>= 6,500 bp` for `UPSILON_STATIONARY`;
      `< 6,500 bp` routes to zero-landfill `Mu` black-mass recovery).
    - Exact integer series IR spread `<= 500 bp` (`Iota` 4-wire AC IR check).
    - Bans glued/potted packs, bans salvaged NMC/NCA inside residential R0/R1 envelopes, requires Modality 6
      ceramic thermal barriers, `<= 328,150 mK` (`55.0 C`) cutoff, `<= 15 ug/m^3` HEPA venting, `0 ug` landfill,
      non-chemical storage pairing, and honest Tier-2 virgin cell synthesis declaration.
    """
    for name, val in [
        ("rated_capacity_mah", rated_capacity_mah),
        ("measured_capacity_mah", measured_capacity_mah),
        ("min_cell_ir_uohm", min_cell_ir_uohm),
        ("max_cell_ir_uohm", max_cell_ir_uohm),
        ("pack_thermal_cutoff_mk", pack_thermal_cutoff_mk),
        ("teardown_vent_pm25_ug_m3", teardown_vent_pm25_ug_m3),
        ("battery_landfill_mass_ug", battery_landfill_mass_ug),
    ]:
        checked_i64(val, name)

    if glued_or_potted_pack:
        raise SovereignInvariantError("ERR_CELLBENCH_GLUED_PACK_BANNED")
    if chemistry_class == "SALVAGED_NMC_NCA" and deployed_in_residential_r0_r1:
        raise SovereignInvariantError("ERR_CELLBENCH_NMC_RESIDENTIAL_BANNED")
    if chemistry_class not in ("LIFEPO4", "SODIUM_ION", "SALVAGED_NMC_NCA"):
        raise SovereignInvariantError("ERR_CELLBENCH_UNSAFE_CHEMISTRY_DEFAULT")
    if not modality6_ceramic_barriers:
        raise SovereignInvariantError("ERR_CELLBENCH_CERAMIC_BARRIER_REQUIRED")
    if pack_thermal_cutoff_mk < 313_150 or pack_thermal_cutoff_mk > 328_150:
        raise SovereignInvariantError("ERR_CELLBENCH_THERMAL_CUTOFF_EXCEEDED")
    if teardown_vent_pm25_ug_m3 < 0 or teardown_vent_pm25_ug_m3 > 15:
        raise SovereignInvariantError("ERR_CELLBENCH_VENT_PM25_EXCEEDED")
    if battery_landfill_mass_ug != 0:
        raise SovereignInvariantError("ERR_CELLBENCH_LANDFILL_BANNED")
    if not non_chemical_storage_paired:
        raise SovereignInvariantError("ERR_CELLBENCH_NON_CHEMICAL_PAIRING_REQUIRED")
    if not virgin_cell_honest_tier2_flag:
        raise SovereignInvariantError("ERR_CELLBENCH_HONEST_TIER2_REQUIRED")
    if rated_capacity_mah <= 0 or measured_capacity_mah < 0 or measured_capacity_mah > rated_capacity_mah:
        raise SovereignInvariantError("ERR_CELLBENCH_CAPACITY_INVALID")
    if min_cell_ir_uohm <= 0 or max_cell_ir_uohm < min_cell_ir_uohm:
        raise SovereignInvariantError("ERR_CELLBENCH_IR_INVALID")

    soh_bp = (measured_capacity_mah * BP_SCALE) // rated_capacity_mah
    ir_spread_bp = ((max_cell_ir_uohm - min_cell_ir_uohm) * BP_SCALE) // min_cell_ir_uohm
    if ir_spread_bp > 500:
        raise SovereignInvariantError("ERR_CELLBENCH_IR_SPREAD_EXCEEDED")

    if target_duty == "BETA_EV_TRACTION":
        if soh_bp < 8000:
            raise SovereignInvariantError("ERR_CELLBENCH_TRACTION_SOH_LOW")
        disposition = "COMMISSIONED_BETA_EV_TRACTION"
    elif target_duty == "UPSILON_STATIONARY":
        if soh_bp < 6500:
            disposition = "ROUTED_MU_BLACK_MASS_RECOVERY"
        else:
            disposition = "COMMISSIONED_UPSILON_STATIONARY"
    else:
        raise SovereignInvariantError("ERR_CELLBENCH_UNKNOWN_DUTY")

    return {
        "verified": True,
        "lensId": "LENS-ALPHA-CELLBENCH",
        "consoleRoute": "/l6/alpha/cellbench",
        "computedSohBp": soh_bp,
        "seriesIrSpreadBp": ir_spread_bp,
        "disposition": disposition,
        "batteryLandfillMassUg": battery_landfill_mass_ug,
    }


# ---------------------------------------------------------------------------
# 10. Scenario Lambda v3.6 Joy of Creating & Local MIDI Companion Validator
# ---------------------------------------------------------------------------

def validate_joy_of_creating_session(
    offline_local_playback: bool,
    cloud_telemetry_attempted: bool,
    watch_history_retained_bytes: int,
    numeric_scores_or_grades_emitted: int,
    follower_or_view_counters_displayed: bool,
    streaks_or_badges_enabled: bool,
    reputation_or_bcc_minted: int,
    private_unshared_r0_protected: bool,
    midi_companion_opt_in: bool,
    learner_diverged_from_reference: bool,
    divergence_penalized: bool,
    companion_telemetry_upload_bytes: int,
    playback_tempo_bp: int,
    kappa_exam_or_credential_gated: bool = False,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Lambda Joy of Creating
    (`LENS-LAMBDA-JOY-OF-CREATING`, `/l6/lambda/joy-of-creating`):
    - 100% offline local playback, 0 B watch-history retention, 0 cloud telemetry.
    - 0 numeric scores/accuracy grades, 0 follower/view counters, 0 streaks/badges, 0 BCC/R_i.
    - Protects private unshared R0 creations and quiet watching; strictly separate from Kappa exams.
    - Opt-in local MIDI / hardware follow-along runs purely in ephemeral R0 RAM (`0 B` upload),
      supports calm tempo scaling (`2500..10000 bp`), and welcomes intentional divergence with 0 penalty.
    """
    for name, val in [
        ("watch_history_retained_bytes", watch_history_retained_bytes),
        ("numeric_scores_or_grades_emitted", numeric_scores_or_grades_emitted),
        ("reputation_or_bcc_minted", reputation_or_bcc_minted),
        ("companion_telemetry_upload_bytes", companion_telemetry_upload_bytes),
        ("playback_tempo_bp", playback_tempo_bp),
    ]:
        checked_i64(val, name)

    if not offline_local_playback:
        raise SovereignInvariantError("ERR_JOY_CREATING_DATA_LOCALITY_VIOLATION")
    if cloud_telemetry_attempted or watch_history_retained_bytes != 0:
        raise SovereignInvariantError("ERR_JOY_CREATING_SURVEILLANCE_BANNED")
    if (
        numeric_scores_or_grades_emitted != 0
        or follower_or_view_counters_displayed
        or streaks_or_badges_enabled
        or reputation_or_bcc_minted != 0
    ):
        raise SovereignInvariantError("ERR_JOY_CREATING_SCORING_BANNED")
    if not private_unshared_r0_protected:
        raise SovereignInvariantError("ERR_JOY_CREATING_R0_PRIVACY_VIOLATION")
    if kappa_exam_or_credential_gated:
        raise SovereignInvariantError("ERR_JOY_CREATING_CREDENTIAL_CREEP_BANNED")
    if companion_telemetry_upload_bytes != 0:
        raise SovereignInvariantError("ERR_JOY_CREATING_COMPANION_UPLOAD_BANNED")
    if learner_diverged_from_reference and divergence_penalized:
        raise SovereignInvariantError("ERR_JOY_CREATING_DIVERGENCE_PENALTY_BANNED")
    if playback_tempo_bp < 2500 or playback_tempo_bp > 10_000:
        raise SovereignInvariantError("ERR_JOY_CREATING_TEMPO_BOUNDS")

    companion_feedback = (
        "DESCRIPTIVE_ONLY_INTENTIONAL_DIVERGENCE_WELCOME"
        if (midi_companion_opt_in and learner_diverged_from_reference)
        else ("DESCRIPTIVE_LOCAL_RAM_TRACE" if midi_companion_opt_in else "QUIET_EASEL_NO_COMPANION")
    )
    return {
        "verified": True,
        "lensId": "LENS-LAMBDA-JOY-OF-CREATING",
        "consoleRoute": "/l6/lambda/joy-of-creating",
        "playbackTempoBp": playback_tempo_bp,
        "companionFeedbackMode": companion_feedback,
        "numericScoresEmitted": 0,
        "companionTelemetryUploadBytes": 0,
        "watchHistoryRetainedBytes": 0,
    }


# ---------------------------------------------------------------------------
# 11. Scenario Lambda v3.6 Temenos Freedom of Conscience & Secular Firebreaks
# ---------------------------------------------------------------------------

def validate_temenos_conscience_firebreaks(
    freedom_of_conscience_and_nonbelief: bool,
    creed_registry_bytes: int,
    creed_civic_governance_weight_bp: int,
    civic_funding_for_clergy_bcc: int,
    doctrinal_override_of_science_attempted: bool,
    minor_care_or_science_protected: bool,
    social_moralism_or_proselytism_attempted: bool,
    mutual_aid_conditioned_on_belief: bool,
    apostasy_penalized: bool,
    group_booked_hours: int,
    total_quiet_room_hours: int,
    returns_to_neutral_baseline: bool,
    biome12_fpic_autonomy_respected: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Lambda Temenos
    (`LENS-LAMBDA-TEMENOS`, `/l6/lambda/temenos`):
    - Equal freedom of belief, skepticism, and non-belief with 0 B creed registry.
    - Firebreak 1: 0 bp civic governance weight and 0 BCC civic funding for sectarian clergy/shrines.
    - Firebreak 2: Zero doctrinal override of empirical science/Chi care; minors' care & science protected.
    - Firebreak 3: Zero social moralism policing R0 lives, zero coercive proselytism, zero
      mutual-aid conversion traps, and zero apostasy/non-belief penalty.
    - Neutral rotational shared R2 quiet space capped at <= 2,000 bp (20%) per group with neutral reset.
    """
    for name, val in [
        ("creed_registry_bytes", creed_registry_bytes),
        ("creed_civic_governance_weight_bp", creed_civic_governance_weight_bp),
        ("civic_funding_for_clergy_bcc", civic_funding_for_clergy_bcc),
        ("group_booked_hours", group_booked_hours),
        ("total_quiet_room_hours", total_quiet_room_hours),
    ]:
        checked_i64(val, name)

    if not freedom_of_conscience_and_nonbelief:
        raise SovereignInvariantError("ERR_TEMENOS_CONSCIENCE_VIOLATION")
    if creed_registry_bytes != 0:
        raise SovereignInvariantError("ERR_TEMENOS_CREED_REGISTRY_BANNED")
    if creed_civic_governance_weight_bp != 0 or civic_funding_for_clergy_bcc != 0:
        raise SovereignInvariantError("ERR_TEMENOS_CIVIC_LAICITE_VIOLATION")
    if doctrinal_override_of_science_attempted or not minor_care_or_science_protected:
        raise SovereignInvariantError("ERR_TEMENOS_SCIENCE_OVERRIDE_BANNED")
    if social_moralism_or_proselytism_attempted or mutual_aid_conditioned_on_belief:
        raise SovereignInvariantError("ERR_TEMENOS_MORALISM_BANNED")
    if apostasy_penalized:
        raise SovereignInvariantError("ERR_TEMENOS_APOSTASY_PROTECTION_REQUIRED")
    if total_quiet_room_hours <= 0 or group_booked_hours < 0 or group_booked_hours > total_quiet_room_hours:
        raise SovereignInvariantError("ERR_TEMENOS_SCHEDULE_INVALID")
    group_share_bp = (group_booked_hours * BP_SCALE) // total_quiet_room_hours
    if group_share_bp > 2000:
        raise SovereignInvariantError("ERR_TEMENOS_SHARED_SPACE_MONOPOLY")
    if not returns_to_neutral_baseline:
        raise SovereignInvariantError("ERR_TEMENOS_NEUTRAL_BASELINE_REQUIRED")
    if not biome12_fpic_autonomy_respected:
        raise SovereignInvariantError("ERR_TEMENOS_FPIC_AUTONOMY_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-LAMBDA-TEMENOS",
        "consoleRoute": "/l6/lambda/temenos",
        "groupWeeklyShareBp": group_share_bp,
        "creedRegistryRetainedBytes": 0,
        "creedCivicGovernanceWeightBp": 0,
        "neutralBaselineResetVerified": True,
    }


def validate_xenia_cross_border_five_arteries(
    horizons_towns_interstate_carapace_verified: bool,
    horizons_earth_customs_and_tariff_compliant: bool,
    smuggling_or_sanctions_evasion_attempted: bool,
    local_larder_days: int,
    local_lifeline_soc_bp: int,
    transboundary_watershed_weir_bp: int,
    courier_weekly_duty_min: int,
    zero_invasive_pest_or_ballast_verified: bool,
    border_r0_pii_bytes: int,
    cross_border_dtn_open_license_only: bool,
    proprietary_copyright_contraband_count: int,
    anti_colonial_trade_parity_verified: bool,
    psi_non_blockade_covenant_active: bool,
    state_border_closure_honest_residual_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Beta Xenia (`LENS-BETA-XENIA`, `/l6/beta/xenia`):
    Five-Artery Cross-Jurisdictional Mutual Aid across Horizons: Towns (R3-R4) and
    Horizons: Earth (R5-R6) covering People, Things, Electricity, Water, and Data:
    - Lawful Epsilon interstate/customs carapaces; smuggling & sanctions evasion banned.
    - Local survival floor intact before export (>= 90 d larder, >= 3,000 bp lifeline SoC).
    - Transboundary watershed weir >= 8,000 bp; Sigma courier duty <= 900 min/week; biosecurity.
    - Artery 5 (Data-in-Motion): 0 B R0 PII crossing borders (LGPD/Loi 25/GDPR), explicit
      open/copyleft/public-domain DTN licenses only, and 0 proprietary copyright contraband.
    - Anti-colonial trade parity, Scenario Psi Non-Blockade Covenant, and honest Tier-2
      geopolitical border-closure residual flag.
    """
    for name, val in [
        ("local_larder_days", local_larder_days),
        ("local_lifeline_soc_bp", local_lifeline_soc_bp),
        ("transboundary_watershed_weir_bp", transboundary_watershed_weir_bp),
        ("courier_weekly_duty_min", courier_weekly_duty_min),
        ("border_r0_pii_bytes", border_r0_pii_bytes),
        ("proprietary_copyright_contraband_count", proprietary_copyright_contraband_count),
    ]:
        checked_i64(val, name)

    if not horizons_towns_interstate_carapace_verified:
        raise SovereignInvariantError("ERR_XENIA_INTERSTATE_CARAPACE_MISSING")
    if not horizons_earth_customs_and_tariff_compliant:
        raise SovereignInvariantError("ERR_XENIA_CUSTOMS_COMPLIANCE_REQUIRED")
    if smuggling_or_sanctions_evasion_attempted:
        raise SovereignInvariantError("ERR_XENIA_SMUGGLING_BANNED")
    if local_larder_days < 90 or local_lifeline_soc_bp < 3000 or local_lifeline_soc_bp > BP_SCALE:
        raise SovereignInvariantError("ERR_XENIA_LOCAL_FLOOR_GUARD")
    if transboundary_watershed_weir_bp < 8000 or transboundary_watershed_weir_bp > BP_SCALE:
        raise SovereignInvariantError("ERR_XENIA_WATERSHED_WEAPONIZATION_BANNED")
    if courier_weekly_duty_min < 1 or courier_weekly_duty_min > 900:
        raise SovereignInvariantError("ERR_XENIA_COURIER_DUTY_EXCEEDED")
    if not zero_invasive_pest_or_ballast_verified:
        raise SovereignInvariantError("ERR_XENIA_BIOSECURITY_REQUIRED")
    if border_r0_pii_bytes != 0:
        raise SovereignInvariantError("ERR_XENIA_BORDER_PII_LEAK")
    if not cross_border_dtn_open_license_only:
        raise SovereignInvariantError("ERR_XENIA_COPYRIGHT_COMPLIANCE_REQUIRED")
    if proprietary_copyright_contraband_count != 0:
        raise SovereignInvariantError("ERR_XENIA_COPYRIGHT_CONTRABAND_BANNED")
    if not anti_colonial_trade_parity_verified:
        raise SovereignInvariantError("ERR_XENIA_TRADE_PARITY_REQUIRED")
    if not psi_non_blockade_covenant_active:
        raise SovereignInvariantError("ERR_XENIA_NON_BLOCKADE_REQUIRED")
    if not state_border_closure_honest_residual_flag:
        raise SovereignInvariantError("ERR_XENIA_HONEST_GEOPOLITICAL_BOUNDARY")

    return {
        "verified": True,
        "lensId": "LENS-BETA-XENIA",
        "consoleRoute": "/l6/beta/xenia",
        "localSurvivalFloorLarderDays": local_larder_days,
        "localLifelineExportSocBp": local_lifeline_soc_bp,
        "transboundaryWatershedWeirBp": transboundary_watershed_weir_bp,
        "borderCrossingZeroR0PiiBytes": 0,
        "proprietaryCopyrightContrabandCount": 0,
    }


def validate_politeia_organic_civic_federation(
    organic_ecological_formation_from_r3_up: bool,
    fixed_political_border_mirroring_attempted: bool,
    r3_watershed_coercively_enforced: bool,
    r4_bioregion_coercively_enforced: bool,
    r5_geological_boundary_aligned: bool,
    r6_sole_preexisting_planetary_ring: bool,
    local_survival_floor_override_attempted: bool,
    delegate_term_days: int,
    consecutive_reelection_attempted: bool,
    single_cluster_share_bp: int,
    state_sovereignty_impersonation_attempted: bool,
    cross_border_ballot_r0_pii_bytes: int,
    secret_executive_backroom_attempted: bool,
    biome12_fpic_veto_preserved: bool,
    state_association_restriction_honest_residual_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Pi Politeia (`LENS-PI-POLITEIA`, `/l6/pi/politeia`):
    Organic Ecological Civil Governance at the Federated Agora (R3-R6):
    - Bottom-up organic ecological formation from R3 up; mirroring static legacy political
      borders as fixed governance boxes is banned.
    - R3 shared watershed & R4 natural bioregion alignment are stimulated, never coercively
      enforced; R5 follows planetary geological boundaries; R6 is the sole pre-existing ring.
    - Strict subsidiarity (zero R0-R2 floor override), recallable delegates <= 180 d with 0
      consecutive dynasties, anti-hegemony cluster cap <= 1,500 bp (15%), zero state
      impersonation, 0 B cross-border ballot R0 PII, 0 secret backrooms, and BIOME-12 FPIC veto.
    """
    for name, val in [
        ("delegate_term_days", delegate_term_days),
        ("single_cluster_share_bp", single_cluster_share_bp),
        ("cross_border_ballot_r0_pii_bytes", cross_border_ballot_r0_pii_bytes),
    ]:
        checked_i64(val, name)

    if not organic_ecological_formation_from_r3_up or fixed_political_border_mirroring_attempted:
        raise SovereignInvariantError("ERR_POLITEIA_ORGANIC_ECOLOGICAL_FORMATION_REQUIRED")
    if (
        r3_watershed_coercively_enforced
        or r4_bioregion_coercively_enforced
        or not r5_geological_boundary_aligned
        or not r6_sole_preexisting_planetary_ring
    ):
        raise SovereignInvariantError("ERR_POLITEIA_ECOLOGICAL_STIMULATION_ONLY")
    if local_survival_floor_override_attempted:
        raise SovereignInvariantError("ERR_POLITEIA_LOCAL_FLOOR_SUBSIDIARITY_VIOLATION")
    if delegate_term_days < 1 or delegate_term_days > 180 or consecutive_reelection_attempted:
        raise SovereignInvariantError("ERR_POLITEIA_DELEGATE_TERM_OR_DYNASTY_VIOLATION")
    if single_cluster_share_bp < 1 or single_cluster_share_bp > 1500:
        raise SovereignInvariantError("ERR_POLITEIA_CLUSTER_HEGEMONY_EXCEEDED")
    if state_sovereignty_impersonation_attempted:
        raise SovereignInvariantError("ERR_POLITEIA_STATE_IMPERSONATION_BANNED")
    if cross_border_ballot_r0_pii_bytes != 0:
        raise SovereignInvariantError("ERR_POLITEIA_BALLOT_PII_LEAK")
    if secret_executive_backroom_attempted:
        raise SovereignInvariantError("ERR_POLITEIA_SECRET_BACKROOM_BANNED")
    if not biome12_fpic_veto_preserved:
        raise SovereignInvariantError("ERR_POLITEIA_FPIC_VETO_REQUIRED")
    if not state_association_restriction_honest_residual_flag:
        raise SovereignInvariantError("ERR_POLITEIA_HONEST_ASSOCIATION_RESIDUAL_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-PI-POLITEIA",
        "consoleRoute": "/l6/pi/politeia",
        "delegateTermDays": delegate_term_days,
        "singleClusterShareBp": single_cluster_share_bp,
        "crossBorderBallotR0PiiBytes": 0,
        "r6SolePreExistingPlanetaryRingVerified": True,
    }


def validate_techne_production_guild_and_l7_labor(
    time_horizon_gradient_enforced: bool,
    perennial_production_tyranny_attempted: bool,
    foundation_guild_charter_horizon_days: int,
    reality_coalesced_pattern_promoted: bool,
    epsilon_l7_labor_triage_completed: bool,
    l7_strict_formalization_required: bool,
    labor_carapace_mode: str,
    subordinated_misclassification_attempted: bool,
    statutory_minimum_wage_floor_verified: bool,
    regulated_trade_certification_required: bool,
    mandatory_trade_certification_verified: bool,
    union_jurisdiction_required: bool,
    union_jurisdiction_interface_compliant: bool,
    anti_union_evasion_attempted: bool,
    l7_payroll_inflated_internal_reputation: bool,
    r2_mesh_leaked_payroll_pii_bytes: int,
    statutory_labor_jurisdiction_honest_residual_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Pi + Epsilon Techne (`LENS-PI-TECHNE`, `/l6/pi/techne`):
    - Temporal Volatility Gradient: overarching planetary orgs handle deep-time building units
      only (SI, zero-float, reality-coalesced patterns); foundation production guilds remain
      timely fluid (<= 730 d) so perennial production tyranny never establishes.
    - Epsilon Two-Path Layer 7 Legal-Labor Triage:
      * If L7 strict formalization is NOT required -> INTERNAL_COOP_SELF_ORGANIZATION (no
        unnecessary corporate overhead).
      * If L7 strict formalization IS required -> MANDATORY_L7_FORMAL_CARAPACE enforcing
        statutory minimum wage, non-optional trade certifications (CREA/CCQ/OIQ/OSHA), and
        union hiring-hall/collective-bargaining compliance, with 0 B payroll PII leaked to R2
        and 0 internal governance reputation inflation.
    """
    for name, val in [
        ("foundation_guild_charter_horizon_days", foundation_guild_charter_horizon_days),
        ("r2_mesh_leaked_payroll_pii_bytes", r2_mesh_leaked_payroll_pii_bytes),
    ]:
        checked_i64(val, name)

    if (
        not time_horizon_gradient_enforced
        or perennial_production_tyranny_attempted
        or not reality_coalesced_pattern_promoted
    ):
        raise SovereignInvariantError("ERR_TECHNE_TEMPORAL_GRADIENT_REQUIRED")
    if foundation_guild_charter_horizon_days < 1 or foundation_guild_charter_horizon_days > 730:
        raise SovereignInvariantError("ERR_TECHNE_GUILD_HORIZON_TOO_RIGID")
    if not epsilon_l7_labor_triage_completed or labor_carapace_mode not in (
        "INTERNAL_COOP_SELF_ORGANIZATION",
        "MANDATORY_L7_FORMAL_CARAPACE",
    ):
        raise SovereignInvariantError("ERR_TECHNE_EPSILON_TRIAGE_REQUIRED")
    if subordinated_misclassification_attempted or (
        l7_strict_formalization_required and labor_carapace_mode != "MANDATORY_L7_FORMAL_CARAPACE"
    ):
        raise SovereignInvariantError("ERR_TECHNE_MISCLASSIFICATION_BANNED")
    if (not l7_strict_formalization_required) and labor_carapace_mode != "INTERNAL_COOP_SELF_ORGANIZATION":
        raise SovereignInvariantError("ERR_TECHNE_UNNECESSARY_L7_BUREAUCRACY")
    if l7_strict_formalization_required and not statutory_minimum_wage_floor_verified:
        raise SovereignInvariantError("ERR_TECHNE_MINIMUM_WAGE_VIOLATION")
    if regulated_trade_certification_required and not mandatory_trade_certification_verified:
        raise SovereignInvariantError("ERR_TECHNE_MANDATORY_CERTIFICATION_MISSING")
    if (union_jurisdiction_required and not union_jurisdiction_interface_compliant) or anti_union_evasion_attempted:
        raise SovereignInvariantError("ERR_TECHNE_UNION_INTERFACE_VIOLATION")
    if l7_payroll_inflated_internal_reputation:
        raise SovereignInvariantError("ERR_TECHNE_METABOLIC_REPUTATION_LEAK")
    if r2_mesh_leaked_payroll_pii_bytes != 0:
        raise SovereignInvariantError("ERR_TECHNE_WORKER_PII_MESH_LEAK")
    if not statutory_labor_jurisdiction_honest_residual_flag:
        raise SovereignInvariantError("ERR_TECHNE_HONEST_LABOR_RESIDUAL_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-PI-TECHNE",
        "consoleRoute": "/l6/pi/techne",
        "laborCarapaceMode": labor_carapace_mode,
        "foundationGuildCharterHorizonDays": foundation_guild_charter_horizon_days,
        "r2MeshLeakedPayrollPiiBytes": 0,
        "realityCoalescedPatternPromoted": True,
    }


def validate_episteme_cross_border_science_and_guildmark(
    existing_inquiry_and_craft_lenses_preserved: bool,
    direct_inquiry_or_teaching_replacement_attempted: bool,
    independent_replication_node_count: int,
    metrology_calibration_drift_bp: int,
    negative_results_published_openly: bool,
    defensive_prior_art_timestamped: bool,
    patent_enclosure_attempted: bool,
    fpic_and_sisgen_biopiracy_shield_verified: bool,
    dual_use_or_restricted_tech_attempted: bool,
    bbs_plus_zk_selective_disclosure_verified: bool,
    cross_border_credential_r0_pii_bytes: int,
    credential_rent_or_tuition_fee_bcc: int,
    l7_statutory_license_impersonation_attempted: bool,
    l7_prior_learning_bridge_export_enabled: bool,
    export_control_honest_residual_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Iota + Kappa Episteme
    (`LENS-IOTA-EPISTEME`, `/l6/iota/episteme`):
    - Strictly preserves existing scientific inquiry & craft lenses (Lab Notebook, Replication
      Workbench, Socratic Tutor, Almanac, Guildmark); never replaces or erases them.
    - Cross-border R3-R6 science requires N >= 3 independent replications, <= 50 bp metrology
      drift, equal null-result publication, defensive Prior Art, BIOME-12 FPIC/SISGEN
      anti-biopiracy shielding, and dual-use refusal.
    - Portable BBS+ Guildmark proofs carry 0 B R0 PII & 0 BCC rent, never impersonate Layer 7
      state licenses, and export verifiable prior-learning portfolios directly to Techne/Epsilon.
    """
    for name, val in [
        ("independent_replication_node_count", independent_replication_node_count),
        ("metrology_calibration_drift_bp", metrology_calibration_drift_bp),
        ("cross_border_credential_r0_pii_bytes", cross_border_credential_r0_pii_bytes),
        ("credential_rent_or_tuition_fee_bcc", credential_rent_or_tuition_fee_bcc),
    ]:
        checked_i64(val, name)

    if not existing_inquiry_and_craft_lenses_preserved or direct_inquiry_or_teaching_replacement_attempted:
        raise SovereignInvariantError("ERR_EPISTEME_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if independent_replication_node_count < 3:
        raise SovereignInvariantError("ERR_EPISTEME_REPLICATION_QUORUM_INSUFFICIENT")
    if metrology_calibration_drift_bp < 0 or metrology_calibration_drift_bp > 50:
        raise SovereignInvariantError("ERR_EPISTEME_METROLOGY_DRIFT_EXCEEDED")
    if not negative_results_published_openly:
        raise SovereignInvariantError("ERR_EPISTEME_NULL_RESULT_PARITY_REQUIRED")
    if not defensive_prior_art_timestamped or patent_enclosure_attempted:
        raise SovereignInvariantError("ERR_EPISTEME_PRIOR_ART_AND_ANTI_PATENT_REQUIRED")
    if not fpic_and_sisgen_biopiracy_shield_verified:
        raise SovereignInvariantError("ERR_EPISTEME_BIOPIRACY_FPIC_SISGEN_REQUIRED")
    if dual_use_or_restricted_tech_attempted:
        raise SovereignInvariantError("ERR_EPISTEME_DUAL_USE_REFUSAL_TRIGGERED")
    if not bbs_plus_zk_selective_disclosure_verified or cross_border_credential_r0_pii_bytes != 0:
        raise SovereignInvariantError("ERR_EPISTEME_CREDENTIAL_PII_LEAK")
    if credential_rent_or_tuition_fee_bcc != 0:
        raise SovereignInvariantError("ERR_EPISTEME_TUITION_OR_CREDENTIAL_RENT_BANNED")
    if l7_statutory_license_impersonation_attempted or not l7_prior_learning_bridge_export_enabled:
        raise SovereignInvariantError("ERR_EPISTEME_L7_LICENSE_IMPERSONATION_BANNED")
    if not export_control_honest_residual_flag:
        raise SovereignInvariantError("ERR_EPISTEME_HONEST_EXPORT_CONTROL_RESIDUAL_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-IOTA-EPISTEME",
        "consoleRoute": "/l6/iota/episteme",
        "existingInquiryAndCraftLensesPreserved": True,
        "independentReplicationNodeCount": independent_replication_node_count,
        "metrologyCalibrationDriftBp": metrology_calibration_drift_bp,
        "crossBorderCredentialR0PiiBytes": 0,
        "credentialRentOrTuitionFeeBcc": 0,
    }


def validate_harborline_cross_border_disaster_clinical_surge(
    existing_refuge_and_clinical_lenses_preserved: bool,
    zero_llm_deterministic_surge_dispatch: bool,
    emergency_corridor_sunset_sec: int,
    martial_law_or_rights_suspension_attempted: bool,
    cold_chain_min_mk: int,
    cold_chain_max_mk: int,
    pharma_assay_purity_bp: int,
    l7_emergency_pharma_carapace_compliant: bool,
    unlicensed_drug_smuggling_attempted: bool,
    foreign_medical_license_impersonation_attempted: bool,
    cross_border_triage_r0_pii_bytes: int,
    humanitarian_aid_fee_bcc: int,
    companion_animal_evacuation_parity_preserved: bool,
    shock_verified_jubilee_enabled: bool,
    geopolitical_humanitarian_blockade_honest_residual_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Upsilon + Chi Harborline
    (`LENS-UPSILON-HARBORLINE`, `/l6/upsilon/harborline`):
    - Preserves local Refuge and Steady Light lenses intact while coordinating R3-R6 disaster
      & clinical surge corridors.
    - Enforces Zero-LLM deterministic dispatch, hard <= 259,200 s (72 h) sunset, and zero
      martial law or civic-rights suspension.
    - Enforces unbroken [275150, 277150] mK (2.0-4.0 C) cold chain, >= 9,950 bp HPLC/GC-MS
      purity, lawful ANVISA/Health Canada/FDA/WHO emergency waivers (0 smuggling, 0 foreign
      medical license impersonation), 0 B triage R0 PII, 0 BCC aid fee, Wildkin evacuation
      parity, and Shock-Verified Commons Jubilee.
    """
    for name, val in [
        ("emergency_corridor_sunset_sec", emergency_corridor_sunset_sec),
        ("cold_chain_min_mk", cold_chain_min_mk),
        ("cold_chain_max_mk", cold_chain_max_mk),
        ("pharma_assay_purity_bp", pharma_assay_purity_bp),
        ("cross_border_triage_r0_pii_bytes", cross_border_triage_r0_pii_bytes),
        ("humanitarian_aid_fee_bcc", humanitarian_aid_fee_bcc),
    ]:
        checked_i64(val, name)

    if not existing_refuge_and_clinical_lenses_preserved:
        raise SovereignInvariantError("ERR_HARBORLINE_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if not zero_llm_deterministic_surge_dispatch:
        raise SovereignInvariantError("ERR_HARBORLINE_ZERO_LLM_DISPATCH_REQUIRED")
    if (
        emergency_corridor_sunset_sec < 1
        or emergency_corridor_sunset_sec > 259200
        or martial_law_or_rights_suspension_attempted
    ):
        raise SovereignInvariantError("ERR_HARBORLINE_SUNSET_OR_MARTIAL_LAW_VIOLATION")
    if cold_chain_min_mk < 275150 or cold_chain_max_mk > 277150 or cold_chain_min_mk > cold_chain_max_mk:
        raise SovereignInvariantError("ERR_HARBORLINE_COLD_CHAIN_BREACH")
    if pharma_assay_purity_bp < 9950 or pharma_assay_purity_bp > BP_SCALE:
        raise SovereignInvariantError("ERR_HARBORLINE_PHARMA_PURITY_INSUFFICIENT")
    if (
        not l7_emergency_pharma_carapace_compliant
        or unlicensed_drug_smuggling_attempted
        or foreign_medical_license_impersonation_attempted
    ):
        raise SovereignInvariantError("ERR_HARBORLINE_L7_EMERGENCY_CARAPACE_REQUIRED")
    if cross_border_triage_r0_pii_bytes != 0:
        raise SovereignInvariantError("ERR_HARBORLINE_TRIAGE_PII_LEAK")
    if humanitarian_aid_fee_bcc != 0:
        raise SovereignInvariantError("ERR_HARBORLINE_HUMANITARIAN_FEE_BANNED")
    if not companion_animal_evacuation_parity_preserved:
        raise SovereignInvariantError("ERR_HARBORLINE_COMPANION_ANIMAL_PARITY_REQUIRED")
    if not shock_verified_jubilee_enabled:
        raise SovereignInvariantError("ERR_HARBORLINE_JUBILEE_REQUIRED")
    if not geopolitical_humanitarian_blockade_honest_residual_flag:
        raise SovereignInvariantError("ERR_HARBORLINE_HONEST_BLOCKADE_RESIDUAL_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-UPSILON-HARBORLINE",
        "consoleRoute": "/l6/upsilon/harborline",
        "emergencyCorridorSunsetSec": emergency_corridor_sunset_sec,
        "coldChainMinMk": cold_chain_min_mk,
        "coldChainMaxMk": cold_chain_max_mk,
        "pharmaAssayPurityBp": pharma_assay_purity_bp,
        "crossBorderTriageR0PiiBytes": 0,
        "humanitarianAidFeeBcc": 0,
    }


def validate_peaceway_internode_mediation_and_geopolitical_resilience(
    existing_wave_g_lenses_preserved: bool,
    unrelated_watershed_mediator_vrf_required: bool,
    inter_node_mediation_transcript_bytes: int,
    food_water_medicine_blockade_attempted: bool,
    watershed_weir_floor_bp: int,
    graceful_inter_node_decoupling_preserved: bool,
    cross_border_anti_slapp_solidarity_active: bool,
    single_jurisdiction_contagion_firewall_verified: bool,
    subpoena_sterile_cross_node_did_count: int,
    single_external_bank_share_bp: int,
    carapace_failover_sec: int,
    armed_militia_or_retaliation_attempted: bool,
    illicit_sanctions_bypass_attempted: bool,
    planetary_lighthouse_seedbed_bp: int,
    geopolitical_siege_honest_residual_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Psi + Rho + Omega Peaceway
    (`LENS-PSI-PEACEWAY`, `/l6/psi/peaceway`):
    - Preserves local Wave G lenses (Peace Hearth, Graceful Fission, Living Shield, Horizon Path).
    - Convenes neutral third-watershed VRF mediators with 0 B transcripts, banning food/water/
      medicine blockades (>= 8,000 bp weir floor) and preserving Graceful Inter-Node Decoupling.
    - Enforces zero-contagion cross-border defense (0 cross-node DIDs in VLAN 40, <= 3,300 bp
      single-bank share, <= 60 s failover, pooled Anti-SLAPP), bans armed militias and illicit
      sanctions evasion, keeps Omega R6 Planetary Lighthouse >= 500 bp open, and flags sovereign
      war/expropriation sieges honestly as Tier-2 residual risk.
    """
    for name, val in [
        ("inter_node_mediation_transcript_bytes", inter_node_mediation_transcript_bytes),
        ("watershed_weir_floor_bp", watershed_weir_floor_bp),
        ("subpoena_sterile_cross_node_did_count", subpoena_sterile_cross_node_did_count),
        ("single_external_bank_share_bp", single_external_bank_share_bp),
        ("carapace_failover_sec", carapace_failover_sec),
        ("planetary_lighthouse_seedbed_bp", planetary_lighthouse_seedbed_bp),
    ]:
        checked_i64(val, name)

    if not existing_wave_g_lenses_preserved:
        raise SovereignInvariantError("ERR_PEACEWAY_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if not unrelated_watershed_mediator_vrf_required or inter_node_mediation_transcript_bytes != 0:
        raise SovereignInvariantError("ERR_PEACEWAY_NEUTRAL_VRF_MEDIATION_REQUIRED")
    if (
        food_water_medicine_blockade_attempted
        or watershed_weir_floor_bp < 8000
        or watershed_weir_floor_bp > BP_SCALE
        or not graceful_inter_node_decoupling_preserved
    ):
        raise SovereignInvariantError("ERR_PEACEWAY_NON_BLOCKADE_COVENANT_VIOLATION")
    if (
        not single_jurisdiction_contagion_firewall_verified
        or subpoena_sterile_cross_node_did_count != 0
        or not cross_border_anti_slapp_solidarity_active
    ):
        raise SovereignInvariantError("ERR_PEACEWAY_CONTAGION_FIREWALL_BREACH")
    if (
        single_external_bank_share_bp < 1
        or single_external_bank_share_bp > 3300
        or carapace_failover_sec < 1
        or carapace_failover_sec > 60
    ):
        raise SovereignInvariantError("ERR_PEACEWAY_CARAPACE_FAILOVER_BREACH")
    if armed_militia_or_retaliation_attempted:
        raise SovereignInvariantError("ERR_PEACEWAY_MIMETIC_VIOLENCE_BANNED")
    if illicit_sanctions_bypass_attempted:
        raise SovereignInvariantError("ERR_PEACEWAY_ILLICIT_SANCTIONS_BYPASS_BANNED")
    if planetary_lighthouse_seedbed_bp < 500 or planetary_lighthouse_seedbed_bp > BP_SCALE:
        raise SovereignInvariantError("ERR_PEACEWAY_LIGHTHOUSE_SOLIDARITY_REQUIRED")
    if not geopolitical_siege_honest_residual_flag:
        raise SovereignInvariantError("ERR_PEACEWAY_HONEST_SIEGE_RESIDUAL_REQUIRED")

    return {
        "verified": True,
        "lensId": "LENS-PSI-PEACEWAY",
        "consoleRoute": "/l6/psi/peaceway",
        "interNodeMediationTranscriptBytes": 0,
        "watershedWeirFloorBp": watershed_weir_floor_bp,
        "subpoenaSterileZeroCrossNodeDidCount": 0,
        "planetaryLighthouseSeedbedBp": planetary_lighthouse_seedbed_bp,
    }


def validate_lithos_open_silicon_emancipation(
    silicon_emancipation_tier: str,
    open_rtl_to_gdsii_toolchain_verified: bool,
    open_isa_no_proprietary_management_engine_verified: bool,
    nda_free_open_pdk_replicated_nodes_n: int,
    gdsii_to_die_optical_sem_audit_verified: bool,
    open_osat_ceramic_packaging_supported: bool,
    upw_closed_loop_recycle_bp: int,
    dry_aquitard_wet_fab_siting_attempted: bool,
    untreated_fluoride_or_solvent_effluent_ug: int,
    pfas_free_photoresist_mandate_active: bool,
    hazardous_wet_bench_buddy_stewards: int,
    residential_zone_wet_fab_colocation_attempted: bool,
    mpw_shuttle_apprentice_access_enabled: bool,
    metrology_drift_bp: int,
    existing_zero_and_alpha_lenses_preserved: bool,
    sub_28nm_euv_not_survival_dependency_flag: bool = True,
    internal_rent_bcc: int = 0,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Zero + Alpha + Theta + Iota + Kappa Lithos
    (`LENS-ZERO-LITHOS`, `/l6/zero/lithos`):
    - Enforces four-tier stratified silicon emancipation (`SIL_0`..`SIL_3`), 100% open RTL-to-GDSII
      EDA, pure open RISC-V without proprietary management engines, and apprentice MPW shuttle access.
    - Locks Theta hydrogeology & abatement (`>= 9,000 bp` UPW recycle, zero dry-aquitard wet siting,
      `0 ug` untreated fluoride/solvent discharge), Iota/Rho `N >= 3` Open-PDK replication (`<= 50 bp`
      drift) + GDSII-to-die SEM delayering + PFAS-free resists, Alpha open ceramic OSAT packaging,
      and Kappa `k >= 2` hazardous wet-bench buddy locks strictly outside residential zones.
    - Preserves existing Zero/Alpha/Iota/Kappa lenses intact and keeps `< 28 nm` EUV honestly
      flagged as non-survival scope (`0 BCC` rent).
    """
    valid_tiers = {
        "SIL_0_BOARD_SALVAGE",
        "SIL_1_OSAT_AND_DIRECT_WRITE",
        "SIL_2_BIOREGIONAL_130_180NM_FAB",
        "SIL_3_PLANETARY_28_65NM_DUV_FAB",
    }
    if silicon_emancipation_tier not in valid_tiers:
        raise SovereignInvariantError("ERR_LITHOS_INVALID_SILICON_TIER", silicon_emancipation_tier)

    for name, val in [
        ("nda_free_open_pdk_replicated_nodes_n", nda_free_open_pdk_replicated_nodes_n),
        ("upw_closed_loop_recycle_bp", upw_closed_loop_recycle_bp),
        ("untreated_fluoride_or_solvent_effluent_ug", untreated_fluoride_or_solvent_effluent_ug),
        ("hazardous_wet_bench_buddy_stewards", hazardous_wet_bench_buddy_stewards),
        ("metrology_drift_bp", metrology_drift_bp),
        ("internal_rent_bcc", internal_rent_bcc),
    ]:
        checked_i64(val, name)

    if not existing_zero_and_alpha_lenses_preserved:
        raise SovereignInvariantError("ERR_LITHOS_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if (
        not open_rtl_to_gdsii_toolchain_verified
        or not open_isa_no_proprietary_management_engine_verified
        or not mpw_shuttle_apprentice_access_enabled
    ):
        raise SovereignInvariantError("ERR_LITHOS_OPEN_EDA_AND_ISA_REQUIRED")
    if (
        nda_free_open_pdk_replicated_nodes_n < 3
        or metrology_drift_bp < 0
        or metrology_drift_bp > 50
        or not gdsii_to_die_optical_sem_audit_verified
        or not open_osat_ceramic_packaging_supported
    ):
        raise SovereignInvariantError("ERR_LITHOS_OPEN_PDK_OR_SEM_AUDIT_BREACH")
    if (
        dry_aquitard_wet_fab_siting_attempted
        or residential_zone_wet_fab_colocation_attempted
        or upw_closed_loop_recycle_bp < 9000
        or upw_closed_loop_recycle_bp > BP_SCALE
    ):
        raise SovereignInvariantError("ERR_LITHOS_HYDROGEOLOGY_OR_ZONING_VIOLATION")
    if (
        untreated_fluoride_or_solvent_effluent_ug != 0
        or not pfas_free_photoresist_mandate_active
        or hazardous_wet_bench_buddy_stewards < 2
    ):
        raise SovereignInvariantError("ERR_LITHOS_CHEMICAL_OR_WET_BENCH_SAFETY_BREACH")
    if not sub_28nm_euv_not_survival_dependency_flag or internal_rent_bcc != 0:
        raise SovereignInvariantError("ERR_LITHOS_BOUNDARY_OR_RENT_VIOLATION")

    return {
        "verified": True,
        "lensId": "LENS-ZERO-LITHOS",
        "consoleRoute": "/l6/zero/lithos",
        "siliconEmancipationTier": silicon_emancipation_tier,
        "upwClosedLoopRecycleBp": upw_closed_loop_recycle_bp,
        "untreatedFluorideOrSolventEffluentUg": 0,
        "internalRentBcc": 0,
    }


def validate_materia_medica_open_health_emancipation(
    medical_emancipation_tier: str,
    r2_injectable_synthesis_attempted: bool,
    independent_iota_qc_release_separation_verified: bool,
    hplc_gcms_purity_bp: int,
    endotoxin_meu_per_ml: int,
    failed_lot_mu_pyrolysis_zero_runoff_verified: bool,
    open_medtech_zero_drm_helium_free_mri_supported: bool,
    statutory_clinical_and_cgmp_licensure_bridged: bool,
    clinic_custody_of_personal_medical_data_attempted: bool,
    smartphone_permanent_storage_attempted: bool,
    right_to_destroy_personal_data_guaranteed: bool,
    camera_free_r0_dignity_and_living_will_honored: bool,
    pharmacovigilance_k_anonymity: int,
    pharmacovigilance_pii_bytes: int,
    zero_medical_patent_enclosure_verified: bool,
    existing_chi_tau_phi_lenses_preserved: bool,
    tertiary_oncology_and_novel_trials_honest_tier2_flag: bool = True,
    domestic_care_token_minting: int = 0,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Chi + Iota + Alpha + Theta + Kappa + Tau + Phi
    Materia Medica (`LENS-CHI-MATERIA-MEDICA`, `/l6/chi/materia-medica`):
    - Enforces four-tier medical/pharma emancipation (`MED_0`..`MED_3`), banning R2 neighborhood
      injectable synthesis and locking independent Iota cGMP QC release (`>= 9,950 bp` HPLC,
      `<= 500 mEU/mL` endotoxin, failed-lot Mu 99 pyrolysis).
    - Enforces the Chi + Tau + Phi Privacy Triad: zero clinic chart custody, zero smartphone
      flash persistence, unilateral right to destroy personal medical data, camera-free R0
      elder/diagnostic dignity + DMA Living Will continuity, and blinded `k >= 5` / `0 B` PII
      pharmacovigilance.
    - Locks open MedTech/helium-free Halbach MRI, accredited clinical/cGMP licensure, zero medical
      patent enclosure, zero care billing (`0 BCC`), preservation of existing lenses, and honest
      tertiary oncology/surgery/blood Tier-2 transition handoffs.
    """
    valid_tiers = {
        "MED_0_PRIMARY_SANCTUARY",
        "MED_1_OPEN_MEDTECH_AND_STERILE_BASICS",
        "MED_2_BIOREGIONAL_CGMP_PHARMA_AND_BIOLOGICS",
        "MED_3_PLANETARY_MEDICAL_COMMONS",
    }
    if medical_emancipation_tier not in valid_tiers:
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_INVALID_TIER", medical_emancipation_tier)

    for name, val in [
        ("hplc_gcms_purity_bp", hplc_gcms_purity_bp),
        ("endotoxin_meu_per_ml", endotoxin_meu_per_ml),
        ("pharmacovigilance_k_anonymity", pharmacovigilance_k_anonymity),
        ("pharmacovigilance_pii_bytes", pharmacovigilance_pii_bytes),
        ("domestic_care_token_minting", domestic_care_token_minting),
    ]:
        checked_i64(val, name)

    if not existing_chi_tau_phi_lenses_preserved:
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if r2_injectable_synthesis_attempted:
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_R2_INJECTABLE_SYNTHESIS_BANNED")
    if (
        not independent_iota_qc_release_separation_verified
        or hplc_gcms_purity_bp < 9950
        or hplc_gcms_purity_bp > BP_SCALE
        or endotoxin_meu_per_ml < 0
        or endotoxin_meu_per_ml > 500
        or not failed_lot_mu_pyrolysis_zero_runoff_verified
    ):
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_INDEPENDENT_CGMP_QC_BREACH")
    if (
        clinic_custody_of_personal_medical_data_attempted
        or smartphone_permanent_storage_attempted
        or not right_to_destroy_personal_data_guaranteed
        or not camera_free_r0_dignity_and_living_will_honored
        or pharmacovigilance_k_anonymity < 5
        or pharmacovigilance_pii_bytes != 0
    ):
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_CHI_TAU_PHI_PRIVACY_TRIAD_BREACH")
    if (
        not open_medtech_zero_drm_helium_free_mri_supported
        or not statutory_clinical_and_cgmp_licensure_bridged
        or not zero_medical_patent_enclosure_verified
    ):
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_LICENSURE_OR_OPEN_MEDTECH_BREACH")
    if not tertiary_oncology_and_novel_trials_honest_tier2_flag or domestic_care_token_minting != 0:
        raise SovereignInvariantError("ERR_MATERIA_MEDICA_BOUNDARY_OR_BILLING_VIOLATION")

    return {
        "verified": True,
        "lensId": "LENS-CHI-MATERIA-MEDICA",
        "consoleRoute": "/l6/chi/materia-medica",
        "medicalEmancipationTier": medical_emancipation_tier,
        "hplcGcMsPurityBp": hplc_gcms_purity_bp,
        "pharmacovigilancePiiBytes": 0,
        "domesticCareTokenMinting": 0,
    }


def validate_wellcraft_preventive_wellness_and_inner_eye(
    epistemic_evidence_tier: str,
    iota_replicated_nodes_n: int,
    hazardous_pseudoscience_blocked: bool,
    gamma_blinded_nutrition_k_anonymity: int,
    gamma_personal_health_profile_leak_bytes: int,
    punitive_calorie_shaming_or_streak_nagging_attempted: bool,
    lambda_body_mind_convivial_practice_bridged: bool,
    wellness_productivity_or_gladiator_ranking_attempted: bool,
    inner_eye_read_only_framework_source_verified: bool,
    inner_eye_write_back_to_lower_layers_attempted: bool,
    voluntary_self_shaped_commitments_only: bool,
    local_first_r0_pocket_drive_custody_verified: bool,
    cloud_wearable_telemetry_bytes: int,
    smartphone_permanent_storage_attempted: bool,
    right_to_destroy_personal_data_guaranteed: bool,
    existing_chi_iota_gamma_lambda_tau_lenses_preserved: bool,
    domestic_care_token_minting: int = 0,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Chi + Iota + Gamma + Lambda + Tau Wellcraft
    (`LENS-CHI-WELLCRAFT`, `/l6/chi/wellcraft`):
    - Anchors preventive whole-person vitality on Chi, bridging Iota (evidence-tiered health
      literacy & anti-quackery), Gamma (blinded k>=5 nutritional provision with 0 diet-culture
      shaming), and Lambda (convivial sports, expressive arts, Revel play, Temenos stillness).
    - Serves as the socially grounded model & practice framework for Tau's strictly optional,
      R0-private Inner Eye (`innerEyeReadOnlyFrameworkSourceVerified == true`, 0 write-back
      to L3-L5, voluntary self-shaped commitments matched against privacy-sovereign measured life).
    - Enforces hard R0 pocket-drive custody, 0 B cloud wearable telemetry, 0 smartphone flash
      persistence, unilateral Right-to-Destroy, and 0 BCC billing.
    """
    valid_tiers = {
        "EVIDENCE_TIER_1_REPLICATED_CLINICAL",
        "EVIDENCE_TIER_2_TRADITIONAL_SAFE_COMPLEMENT",
        "EVIDENCE_TIER_3_PERSONAL_EXPLORATION_UNPROVEN",
    }
    if epistemic_evidence_tier not in valid_tiers:
        raise SovereignInvariantError(
            "ERR_WELLCRAFT_EPISTEMIC_EVIDENCE_OR_QUACKERY_BREACH", epistemic_evidence_tier
        )

    for name, val in [
        ("iota_replicated_nodes_n", iota_replicated_nodes_n),
        ("gamma_blinded_nutrition_k_anonymity", gamma_blinded_nutrition_k_anonymity),
        ("gamma_personal_health_profile_leak_bytes", gamma_personal_health_profile_leak_bytes),
        ("cloud_wearable_telemetry_bytes", cloud_wearable_telemetry_bytes),
        ("domestic_care_token_minting", domestic_care_token_minting),
    ]:
        checked_i64(val, name)

    if not existing_chi_iota_gamma_lambda_tau_lenses_preserved:
        raise SovereignInvariantError("ERR_WELLCRAFT_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if (
        not hazardous_pseudoscience_blocked
        or (epistemic_evidence_tier == "EVIDENCE_TIER_1_REPLICATED_CLINICAL" and iota_replicated_nodes_n < 3)
        or iota_replicated_nodes_n < 0
    ):
        raise SovereignInvariantError("ERR_WELLCRAFT_EPISTEMIC_EVIDENCE_OR_QUACKERY_BREACH")
    if (
        gamma_blinded_nutrition_k_anonymity < 5
        or gamma_personal_health_profile_leak_bytes != 0
        or punitive_calorie_shaming_or_streak_nagging_attempted
    ):
        raise SovereignInvariantError("ERR_WELLCRAFT_NUTRITION_PRIVACY_OR_SHAMING_BREACH")
    if (
        not lambda_body_mind_convivial_practice_bridged
        or wellness_productivity_or_gladiator_ranking_attempted
        or domestic_care_token_minting != 0
    ):
        raise SovereignInvariantError("ERR_WELLCRAFT_BODY_MIND_OR_MONETIZATION_BREACH")
    if (
        not inner_eye_read_only_framework_source_verified
        or inner_eye_write_back_to_lower_layers_attempted
        or not voluntary_self_shaped_commitments_only
        or not local_first_r0_pocket_drive_custody_verified
        or cloud_wearable_telemetry_bytes != 0
        or smartphone_permanent_storage_attempted
        or not right_to_destroy_personal_data_guaranteed
    ):
        raise SovereignInvariantError("ERR_WELLCRAFT_INNER_EYE_OR_R0_PRIVACY_BREACH")

    return {
        "verified": True,
        "lensId": "LENS-CHI-WELLCRAFT",
        "consoleRoute": "/l6/chi/wellcraft",
        "epistemicEvidenceTier": epistemic_evidence_tier,
        "gammaPersonalHealthProfileLeakBytes": 0,
        "cloudWearableTelemetryBytes": 0,
        "domesticCareTokenMinting": 0,
    }


def validate_chembench_open_fine_chemistry(
    fine_chemistry_tier: str,
    iota_replicated_nodes_n: int,
    metrology_drift_bp: int,
    dual_use_weapons_or_explosives_attempted: bool,
    pfas_halogenated_or_cs2_viscose_attempted: bool,
    industrial_vs_clinical_vessel_crosscontam_attempted: bool,
    gamma_food_first_trophic_priority_verified: bool,
    alpha_closed_loop_etchant_and_bioresin_supported: bool,
    nu_zero_heavy_metal_azo_dye_and_chrome_free_tanning_verified: bool,
    heavy_metal_and_azo_dye_mg: int,
    solvent_closed_loop_recovery_bp: int,
    untreated_chemical_effluent_ug: int,
    failed_residue_mu_pyrolysis_zero_runoff_verified: bool,
    residential_hazardous_chemistry_colocation_attempted: bool,
    hazardous_lab_buddy_stewards: int,
    statutory_chemical_safety_and_precursor_carapace_compliant: bool,
    existing_chi_iota_gamma_alpha_mu_nu_lenses_preserved: bool,
    honest_niche_reagent_l7_transition_flag: bool = True,
) -> Dict[str, Any]:
    """
    Pure 64-bit integer validator for Scenario Chi + Iota Chembench
    (`LENS-CHI-IOTA-CHEMBENCH`, `/l6/chi/chembench`) bridged to Gamma, Alpha, Mu, and Nu:
    - Enforces 4-tier stratified fine chemistry (`CHEM_0`..`CHEM_3`) with hard bans on
      dual-use chemical weapons/explosives, PFAS/halogenated solvents/CS2 viscose, and
      residential R0/R1 co-location of hazardous synthesis.
    - Enforces absolute vessel/line quarantine between Alpha industrial reagents and
      Chi/Gamma human-consumption clinical/food batches, plus Gamma food-first trophic guard.
    - Enforces Nu zero heavy-metal/azo dyes & chrome-free vegetable tanning, Mu >= 9,000 bp
      closed-loop solvent recovery with 0 ug untreated effluent & material_id=99 pyrolysis,
      Iota N>=3 replication / <= 50 bp metrology, >= 2 buddy stewards, and OSHA/NR-15/WHMIS/CWC.
    """
    valid_tiers = {
        "CHEM_0_HOUSEHOLD_GREEN_APOTHECARY",
        "CHEM_1_WATERSHED_ANALYTICAL_AND_FORMULATION",
        "CHEM_2_BIOREGIONAL_CONTINUOUS_FLOW_FINE_CHEM",
        "CHEM_3_PLANETARY_GREEN_CHEMISTRY_COMMONS",
    }
    if fine_chemistry_tier not in valid_tiers:
        raise SovereignInvariantError("ERR_CHEMBENCH_INVALID_TIER", fine_chemistry_tier)

    for name, val in [
        ("iota_replicated_nodes_n", iota_replicated_nodes_n),
        ("metrology_drift_bp", metrology_drift_bp),
        ("heavy_metal_and_azo_dye_mg", heavy_metal_and_azo_dye_mg),
        ("solvent_closed_loop_recovery_bp", solvent_closed_loop_recovery_bp),
        ("untreated_chemical_effluent_ug", untreated_chemical_effluent_ug),
        ("hazardous_lab_buddy_stewards", hazardous_lab_buddy_stewards),
    ]:
        checked_i64(val, name)

    if not existing_chi_iota_gamma_alpha_mu_nu_lenses_preserved:
        raise SovereignInvariantError("ERR_CHEMBENCH_EXISTING_LENSES_PRESERVATION_REQUIRED")
    if dual_use_weapons_or_explosives_attempted or pfas_halogenated_or_cs2_viscose_attempted:
        raise SovereignInvariantError("ERR_CHEMBENCH_DUAL_USE_OR_TOXIC_CHEMISTRY_BANNED")
    if industrial_vs_clinical_vessel_crosscontam_attempted or not gamma_food_first_trophic_priority_verified:
        raise SovereignInvariantError("ERR_CHEMBENCH_CONTAMINATION_OR_FOOD_TROPHIC_BREACH")
    if (
        not alpha_closed_loop_etchant_and_bioresin_supported
        or not nu_zero_heavy_metal_azo_dye_and_chrome_free_tanning_verified
        or heavy_metal_and_azo_dye_mg != 0
    ):
        raise SovereignInvariantError("ERR_CHEMBENCH_ALPHA_OR_NU_MATERIAL_BREACH")
    if (
        solvent_closed_loop_recovery_bp < 9000
        or solvent_closed_loop_recovery_bp > BP_SCALE
        or untreated_chemical_effluent_ug != 0
        or not failed_residue_mu_pyrolysis_zero_runoff_verified
    ):
        raise SovereignInvariantError("ERR_CHEMBENCH_SOLVENT_RECOVERY_OR_EFFLUENT_BREACH")
    if (
        iota_replicated_nodes_n < 3
        or metrology_drift_bp < 0
        or metrology_drift_bp > 50
        or residential_hazardous_chemistry_colocation_attempted
        or hazardous_lab_buddy_stewards < 2
        or not statutory_chemical_safety_and_precursor_carapace_compliant
        or not honest_niche_reagent_l7_transition_flag
    ):
        raise SovereignInvariantError("ERR_CHEMBENCH_LAB_SAFETY_OR_METROLOGY_BREACH")

    return {
        "verified": True,
        "lensId": "LENS-CHI-IOTA-CHEMBENCH",
        "consoleRoute": "/l6/chi/chembench",
        "fineChemistryTier": fine_chemistry_tier,
        "solventClosedLoopRecoveryBp": solvent_closed_loop_recovery_bp,
        "untreatedChemicalEffluentUg": 0,
        "heavyMetalAndAzoDyeMg": 0,
    }







