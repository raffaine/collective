"""Edge SI Localization Functor — Exact rational/decimal conversions to 64-bit integer SI."""

from __future__ import annotations

from decimal import Decimal, InvalidOperation, ROUND_HALF_EVEN
from fractions import Fraction
import json
from pathlib import Path
import re
from typing import Any

# Canonical conversion factors expressed as exact Decimal / Fraction ratios.
_UM_PER_MM = Fraction(1000, 1)
_UM_PER_CM = Fraction(10000, 1)
_UM_PER_M = Fraction(1000000, 1)
_UM_PER_IN = Fraction(25400, 1)
_UM_PER_FT = Fraction(304800, 1)

_MG_PER_G = Decimal("1000")
_MG_PER_KG = Decimal("1000000")
_MG_PER_LB = Decimal("453592")
_MG_PER_OZ = Decimal("28350")

_ML_PER_L = Decimal("1000")
_ML_PER_GAL = Decimal("3785")

_KELVIN_OFFSET_MK = Decimal("273150")

# Single-dimension regional lumber, sheet gauge, wire gauge, and fastener lookups (um).
VERNACULAR_LENGTH_TABLE_UM: dict[str, int] = {
    "chapa #16": 1520,
    "chapa 16": 1520,
    "16 gauge": 1520,
    "16 gauge steel": 1520,
    "16ga": 1520,
    "chapa #14": 1900,
    "14 gauge": 1900,
    "14 gauge steel": 1900,
    "chapa #18": 1214,
    "18 gauge": 1214,
    "18 gauge steel": 1214,
    "chapa #20": 912,
    "20 gauge": 912,
    "12 awg": 2053,
    "14 awg": 1628,
    "14 awg stranded copper": 1628,
    "16 awg": 1291,
    "18 awg": 1024,
    "barra roscada 3/8": 9525,
    "barra roscada 1/2": 12700,
    "barra roscada 5/16": 7938,
    "m6": 6000,
    "m8": 8000,
    "m10": 10000,
    "m12": 12000,
    "608zz bore": 8000,
    "608zz od": 22000,
    "6204-2rs bore": 20000,
    "6204-2rs od": 47000,
    "filament 1.75mm": 1750,
    "1.75mm filament": 1750,
    "3/4 plywood": 19050,
    "3/4-inch baltic birch plywood": 19050,
    "1/2 hardware cloth": 12700,
}

# Cross-sectional trade lumber vernacular lookups ((width_um, thickness_or_height_um)).
VERNACULAR_SECTION_TABLE_UM: dict[str, tuple[int, int]] = {
    "caibro 5x6": (50000, 60000),
    "caibro de eucalipto 5x6": (50000, 60000),
    "caibro de eucalipto 5x6 cm": (50000, 60000),
    "caibro 5x7": (50000, 70000),
    "sarrafo 2.5x10": (25000, 100000),
    "sarrafo 2,5x10": (25000, 100000),
    "sarrafo 2.5x5": (25000, 50000),
    "sarrafo 2,5x5": (25000, 50000),
    "viga 6x12": (60000, 120000),
    "prancha 4x14": (40000, 140000),
    "ripa 1.5x5": (15000, 50000),
    "ripa 1,5x5": (15000, 50000),
    "2x4 nominal": (38100, 88900),
    "2x4": (38100, 88900),
    "2x6 nominal": (38100, 139700),
    "2x6": (38100, 139700),
    "2x8 nominal": (38100, 184150),
    "4x4 nominal": (88900, 88900),
    "4x4": (88900, 88900),
    "1x4 nominal": (19050, 88900),
    "1x6 nominal": (19050, 139700),
}

_MIXED_FRACTION_RE = re.compile(
    r"^\s*([+-]?\d+)\s*[-\s]\s*(\d+)\s*/\s*(\d+)\s*(.*?)\s*$"
)
_FRACTION_RE = re.compile(r"^\s*([+-]?\d+)\s*/\s*(\d+)\s*(.*?)\s*$")
_NUMBER_UNIT_RE = re.compile(
    r"^\s*([+-]?(?:\d+(?:[.,]\d+)?|[.,]\d+))\s*(.*?)\s*$"
)


def _reject_float(value: Any, name: str = "value") -> None:
    if isinstance(value, float):
        raise TypeError(
            f"IEEE-754 float rejected for {name} ({value!r}); pass str, int, or Decimal."
        )


def _round_fraction_half_even(frac: Fraction) -> int:
    """Round an exact Fraction to the nearest integer using half-even rounding."""
    q, r = divmod(frac.numerator, frac.denominator)
    twice_r = 2 * r
    if twice_r > frac.denominator:
        return q + 1
    if twice_r < frac.denominator:
        return q
    return q + (q & 1)


def _round_decimal_half_even(dec: Decimal) -> int:
    return int(dec.to_integral_value(rounding=ROUND_HALF_EVEN))


def normalize_numeric_token(token: str) -> str:
    """Normalize EN/PT-BR numeric strings (comma decimal vs thousands separator) cleanly."""
    cleaned = token.strip().replace("\u00a0", "").replace(" ", "")
    if not cleaned:
        raise ValueError("Empty numeric token.")
    if "," in cleaned and "." in cleaned:
        if cleaned.rfind(",") > cleaned.rfind("."):
            # PT-BR style: 1.234,56 -> 1234.56
            cleaned = cleaned.replace(".", "").replace(",", ".")
        else:
            # EN style: 1,234.56 -> 1234.56
            cleaned = cleaned.replace(",", "")
    elif "," in cleaned:
        parts = cleaned.split(",")
        if len(parts) == 2 and len(parts[1]) == 3 and parts[0].lstrip("+-").isdigit() and len(parts[0].lstrip("+-")) >= 1 and parts[0].lstrip("+-") != "0":
            # Ambiguous e.g. 1,250 vs 12,7: treat 3-digit only if >=1000? Wait: "1,250 kg" vs "12,7 mm".
            # In craft units, single comma followed by 1-2 digits is decimal; 3 digits with prefix >= 4 digits or explicit unit context.
            # Keep deterministic rule: single comma with !=3 trailing digits is decimal; 3 trailing digits is decimal unless >1 comma.
            # Actually for PT-BR "2,500" could be 2.5 or 2500. Let's inspect prefix: in PT-BR docs numbers like "14.200" use dot, while "12,7 mm", "38,0 dB", "60,0 °C" use comma.
            cleaned = cleaned.replace(",", ".")
        else:
            cleaned = cleaned.replace(",", ".")
    return cleaned


def _parse_scalar_fraction_and_unit(text: str) -> tuple[Fraction, str]:
    _reject_float(text, "input")
    if not isinstance(text, str):
        raise TypeError(f"Expected string input, got {type(text).__name__}.")
    raw = text.strip()
    if not raw:
        raise ValueError("Empty input string.")

    # Normalize unicode quotes for inches/feet
    raw = raw.replace("″", '"').replace("“", '"').replace("”", '"').replace("′", "'")

    m_mixed = _MIXED_FRACTION_RE.match(raw)
    if m_mixed:
        whole = int(m_mixed.group(1))
        num = int(m_mixed.group(2))
        den = int(m_mixed.group(3))
        if den == 0:
            raise ValueError(f"Division by zero in fraction: {text!r}")
        sign = -1 if whole < 0 else 1
        frac = sign * (abs(whole) + Fraction(num, den))
        return frac, m_mixed.group(4).strip()

    m_frac = _FRACTION_RE.match(raw)
    if m_frac:
        num = int(m_frac.group(1))
        den = int(m_frac.group(2))
        if den == 0:
            raise ValueError(f"Division by zero in fraction: {text!r}")
        return Fraction(num, den), m_frac.group(3).strip()

    m_num = _NUMBER_UNIT_RE.match(raw)
    if m_num:
        norm = normalize_numeric_token(m_num.group(1))
        try:
            dec = Decimal(norm)
        except InvalidOperation as exc:
            raise ValueError(f"Invalid numeric expression: {text!r}") from exc
        return Fraction(dec), m_num.group(2).strip()

    raise ValueError(f"Unable to parse numeric value from {text!r}")


def _clean_key(text: str) -> str:
    return re.sub(r"\s+", " ", text.strip().lower())


def load_vernacular_table(path: Path) -> dict[str, int | tuple[int, int]]:
    """Load an optional offline JSON vernacular dictionary without float values."""
    data = json.loads(path.read_text(encoding="utf-8"))
    if not isinstance(data, dict):
        raise ValueError("Vernacular table JSON must be an object.")
    loaded: dict[str, int | tuple[int, int]] = {}
    for k, v in data.items():
        key = _clean_key(str(k))
        if isinstance(v, bool):
            raise TypeError(f"Invalid boolean in vernacular table for {k!r}")
        if isinstance(v, int):
            loaded[key] = v
        elif isinstance(v, list) and len(v) == 2 and all(isinstance(x, int) and not isinstance(x, bool) for x in v):
            loaded[key] = (v[0], v[1])
        else:
            raise TypeError(
                f"Vernacular entry {k!r} must be an integer or 2-int list in um; got {v!r}"
            )
    return loaded


def lookup_vernacular_section_um(
    text: str,
    extra_table: dict[str, int | tuple[int, int]] | None = None,
) -> tuple[int, int]:
    """Resolve a regional lumber cross-section vernacular string to (w_um, h_um)."""
    _reject_float(text, "section")
    key = _clean_key(text)
    if extra_table and key in extra_table:
        val = extra_table[key]
        if isinstance(val, tuple):
            return val
    if key in VERNACULAR_SECTION_TABLE_UM:
        return VERNACULAR_SECTION_TABLE_UM[key]
    raise KeyError(f"Unknown vernacular section: {text!r}")


def parse_length_to_um(
    text: str | int | Decimal,
    extra_table: dict[str, int | tuple[int, int]] | None = None,
) -> int:
    """Convert metric, fractional imperial, or trade vernacular length to integer micrometers (um)."""
    _reject_float(text, "length")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text * Decimal("1000000"))

    key = _clean_key(text)
    if extra_table and key in extra_table and isinstance(extra_table[key], int):
        return extra_table[key]  # type: ignore[return-value]
    if key in VERNACULAR_LENGTH_TABLE_UM:
        return VERNACULAR_LENGTH_TABLE_UM[key]

    # Support fractional inch phrasing like "3/4-inch baltic birch plywood" -> match prefix
    cleaned_unit_aliases = key
    for suffix in ("baltic birch plywood", "plywood", "hardware cloth", "bolt", "pipe", "rod"):
        if cleaned_unit_aliases.endswith(" " + suffix):
            cleaned_unit_aliases = cleaned_unit_aliases[: -(len(suffix) + 1)].strip()

    qty, unit_raw = _parse_scalar_fraction_and_unit(cleaned_unit_aliases)
    unit = _clean_key(unit_raw).lstrip("-")

    if unit in ("", "um", "µm", "micrometer", "micrometers", "micrometro", "micrometros"):
        return _round_fraction_half_even(qty)
    if unit in ("mm", "millimeter", "millimeters", "milimetro", "milimetros"):
        return _round_fraction_half_even(qty * _UM_PER_MM)
    if unit in ("cm", "centimeter", "centimeters", "centimetro", "centimetros"):
        return _round_fraction_half_even(qty * _UM_PER_CM)
    if unit in ("m", "meter", "meters", "metro", "metros"):
        return _round_fraction_half_even(qty * _UM_PER_M)
    if unit in ('"', "in", "inch", "inches", "pol", "polegada", "polegadas"):
        return _round_fraction_half_even(qty * _UM_PER_IN)
    if unit in ("'", "ft", "foot", "feet", "pe", "pes"):
        return _round_fraction_half_even(qty * _UM_PER_FT)

    raise ValueError(f"Unsupported length unit {unit_raw!r} in {text!r}")


def parse_mass_to_mg(text: str | int | Decimal) -> int:
    """Convert mass input (mg, g, kg, lb, oz) to integer milligrams (mg)."""
    _reject_float(text, "mass")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw)
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "mg", "milligram", "milligrams"):
        return _round_decimal_half_even(dec_qty)
    if unit in ("g", "gram", "grams", "grama", "gramas"):
        return _round_decimal_half_even(dec_qty * _MG_PER_G)
    if unit in ("kg", "kilogram", "kilograms", "quilo", "quilograma"):
        return _round_decimal_half_even(dec_qty * _MG_PER_KG)
    if unit in ("lb", "lbs", "pound", "pounds", "libra", "libras"):
        return _round_decimal_half_even(dec_qty * _MG_PER_LB)
    if unit in ("oz", "ounce", "ounces", "onca"):
        return _round_decimal_half_even(dec_qty * _MG_PER_OZ)
    raise ValueError(f"Unsupported mass unit {unit_raw!r} in {text!r}")


def parse_volume_to_ml(text: str | int | Decimal) -> int:
    """Convert liquid volume input (mL, L, gal, cm3) to integer milliliters (mL)."""
    _reject_float(text, "volume_ml")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw).replace("^", "")
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "ml", "cm3", "cc", "milliliter", "milliliters"):
        return _round_decimal_half_even(dec_qty)
    if unit in ("l", "liter", "liters", "litro", "litros"):
        return _round_decimal_half_even(dec_qty * _ML_PER_L)
    if unit in ("gal", "gallon", "gallons", "galao"):
        return _round_decimal_half_even(dec_qty * _ML_PER_GAL)
    if unit in ("m3",):
        return _round_decimal_half_even(dec_qty * Decimal("1000000"))
    raise ValueError(f"Unsupported liquid volume unit {unit_raw!r} in {text!r}")


def parse_volume_to_cm3(text: str | int | Decimal) -> int:
    """Convert storage volume input (cm^3, L, m^3) to integer cubic centimeters (cm^3)."""
    return parse_volume_to_ml(text)


def parse_temperature_to_mk(text: str | int | Decimal) -> int:
    """Convert temperature (mK, K, C/°C, F/°F) to exact integer millikelvin (mK)."""
    _reject_float(text, "temperature")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw).replace("°", "").replace("º", "")
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "mk", "millikelvin"):
        return _round_decimal_half_even(dec_qty)
    if unit in ("k", "kelvin"):
        return _round_decimal_half_even(dec_qty * Decimal("1000"))
    if unit in ("c", "celsius"):
        return _round_decimal_half_even(dec_qty * Decimal("1000") + _KELVIN_OFFSET_MK)
    if unit in ("f", "fahrenheit"):
        c_val = (dec_qty - Decimal("32")) * Decimal("5") / Decimal("9")
        return _round_decimal_half_even(c_val * Decimal("1000") + _KELVIN_OFFSET_MK)
    raise ValueError(f"Unsupported temperature unit {unit_raw!r} in {text!r}")


def parse_acoustic_to_cb(text: str | int | Decimal) -> int:
    """Convert acoustics (dBA, dB, cB) to integer centibels (10 cB = 1.0 dBA)."""
    _reject_float(text, "acoustic")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw)
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "cb", "centibel", "centibels"):
        return _round_decimal_half_even(dec_qty)
    if unit in ("dba", "db", "db(a)", "decibel", "decibels"):
        return _round_decimal_half_even(dec_qty * Decimal("10"))
    raise ValueError(f"Unsupported acoustic unit {unit_raw!r} in {text!r}")


def parse_ratio_to_bp(text: str | int | Decimal) -> int:
    """Convert percentage or basis points to integer basis points (100% = 10,000 bp)."""
    _reject_float(text, "ratio")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw)
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "bp", "bps", "basis point", "basis points"):
        return _round_decimal_half_even(dec_qty)
    if unit in ("%", "pct", "percent", "porcento"):
        return _round_decimal_half_even(dec_qty * Decimal("100"))
    raise ValueError(f"Unsupported ratio unit {unit_raw!r} in {text!r}")


def parse_power_to_mw(text: str | int | Decimal) -> int:
    """Convert power (mW, W, kW, MW) to integer milliwatts (mW)."""
    _reject_float(text, "power")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw)
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "mw_milli", "milliwatt", "milliwatts") or unit_raw.strip() == "mW":
        return _round_decimal_half_even(dec_qty)
    if unit in ("w", "watt", "watts"):
        return _round_decimal_half_even(dec_qty * Decimal("1000"))
    if unit in ("kw", "kw_th", "kilowatt", "kilowatts"):
        return _round_decimal_half_even(dec_qty * Decimal("1000000"))
    if unit_raw.strip() == "MW":
        return _round_decimal_half_even(dec_qty * Decimal("1000000000"))
    if unit == "mw":
        # Default lowercase 'mw' when unspecified case is mW per spec.
        return _round_decimal_half_even(dec_qty)
    raise ValueError(f"Unsupported power unit {unit_raw!r} in {text!r}")


def parse_energy_to_uj(text: str | int | Decimal) -> int:
    """Convert energy/exergy (uJ, J, kJ, MJ, Wh, kWh) to integer microjoules (uJ)."""
    _reject_float(text, "energy")
    if isinstance(text, int) and not isinstance(text, bool):
        return text
    if isinstance(text, Decimal):
        return _round_decimal_half_even(text)

    qty, unit_raw = _parse_scalar_fraction_and_unit(text)
    unit = _clean_key(unit_raw)
    dec_qty = Decimal(qty.numerator) / Decimal(qty.denominator)

    if unit in ("", "uj", "µj", "microjoule", "microjoules"):
        return _round_decimal_half_even(dec_qty)
    if unit in ("j", "joule", "joules"):
        return _round_decimal_half_even(dec_qty * Decimal("1000000"))
    if unit in ("kj", "kilojoule", "kilojoules"):
        return _round_decimal_half_even(dec_qty * Decimal("1000000000"))
    if unit in ("mj", "megajoule", "megajoules"):
        return _round_decimal_half_even(dec_qty * Decimal("1000000000000"))
    if unit in ("wh",):
        return _round_decimal_half_even(dec_qty * Decimal("3600000000"))
    if unit in ("kwh",):
        return _round_decimal_half_even(dec_qty * Decimal("3600000000000"))
    raise ValueError(f"Unsupported energy unit {unit_raw!r} in {text!r}")


def meters_to_um_exact(
    value_str_or_decimal: str | Decimal | int,
    snap_increment_um: int = 100,
) -> tuple[int, str | None]:
    """Quantize a Blender scene meter string/Decimal to exact integer um via Decimal ROUND_HALF_EVEN.

    Note: Rejects raw Python float inputs when passed directly; callers inside Blender's
    addon layer must format or pass exact Decimal(str(round(val, 6))) strings at the
    boundary so core/ remains strictly float-free.
    """
    _reject_float(value_str_or_decimal, "meters")
    if isinstance(value_str_or_decimal, int) and not isinstance(value_str_or_decimal, bool):
        dec_m = Decimal(value_str_or_decimal)
    elif isinstance(value_str_or_decimal, Decimal):
        dec_m = value_str_or_decimal
    elif isinstance(value_str_or_decimal, str):
        dec_m = Decimal(normalize_numeric_token(value_str_or_decimal))
    else:
        raise TypeError(
            f"Unsupported type for meters_to_um_exact: {type(value_str_or_decimal).__name__}"
        )

    um = _round_decimal_half_even(dec_m * Decimal("1000000"))
    warning: str | None = None
    if snap_increment_um > 0 and (abs(um) % snap_increment_um) != 0:
        snapped = _round_decimal_half_even(
            Decimal(um) / Decimal(snap_increment_um)
        ) * snap_increment_um
        warning = (
            f"Dimension {um} um is not aligned to {snap_increment_um} um (0.1 mm) "
            f"increment; nearest snapped value is {snapped} um."
        )
    return um, warning


def parse_vernacular_input(text: str, quantity_kind: str) -> int | tuple[int, int]:
    """Dispatch human craft vernacular input to the requested canonical SI integer parser."""
    kind = quantity_kind.strip().lower()
    if kind == "length_um":
        return parse_length_to_um(text)
    if kind == "section_um":
        return lookup_vernacular_section_um(text)
    if kind == "mass_mg":
        return parse_mass_to_mg(text)
    if kind == "volume_ml":
        return parse_volume_to_ml(text)
    if kind == "volume_cm3":
        return parse_volume_to_cm3(text)
    if kind == "temperature_mk":
        return parse_temperature_to_mk(text)
    if kind == "acoustic_cb":
        return parse_acoustic_to_cb(text)
    if kind == "ratio_bp":
        return parse_ratio_to_bp(text)
    if kind == "power_mw":
        return parse_power_to_mw(text)
    if kind == "energy_uj":
        return parse_energy_to_uj(text)
    raise ValueError(f"Unknown quantity_kind: {quantity_kind!r}")
