"""Deterministic CIDv1 (SHA-256 / raw multicodec) & Bilingual EN / PT-BR Stage 4 Read-Backs."""

from __future__ import annotations

import base64
from decimal import Decimal, ROUND_HALF_EVEN
import hashlib

from .models import (
    ArtifactFabricationIntentModel,
    MobileChickenTractorAndEggMobileSpec,
    ModularSpringSupportedMattressSpec,
    RecursiveCompositeNode,
    ScaledHydronicHeatCaptureManifoldSpec,
    SimpleKigumiWoodFrameBedSpec,
    WheeledYearRoundHerbPlanterSpec,
)


def compute_sha256_hex(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def compute_cidv1_raw(data: bytes) -> str:
    """Compute a deterministic CIDv1 raw multicodec identifier ('bafkrei...').

    Multiformats layout:
      version   = 0x01 (varint)
      codec     = 0x55 (raw binary)
      hash func = 0x12 (sha2-256)
      hash len  = 0x20 (32 bytes)
      digest    = sha256(data)
    Encoded as multibase 'b' + RFC 4648 base32 lowercase without '=' padding.
    """
    digest = hashlib.sha256(data).digest()
    cid_bytes = b"\x01\x55\x12\x20" + digest
    b32 = base64.b32encode(cid_bytes).decode("ascii").rstrip("=").lower()
    return "b" + b32


def format_urn_cid(data: bytes) -> str:
    return f"urn:cid:{compute_cidv1_raw(data)}"


def _fmt_dec(val: Decimal, places: int, *, pt_br: bool) -> str:
    quant = Decimal(10) ** (-places) if places > 0 else Decimal(1)
    rounded = val.quantize(quant, rounding=ROUND_HALF_EVEN)
    s = f"{rounded:,}"
    if pt_br:
        # Swap thousands ',' -> '.' and decimal '.' -> ','
        s = s.replace(",", "_").replace(".", ",").replace("_", ".")
    return s


def _fmt_int(val: int, *, pt_br: bool = False) -> str:
    s = f"{val:,}"
    if pt_br:
        s = s.replace(",", ".")
    return s


def fmt_mass_kg(mg: int, *, pt_br: bool = False) -> str:
    return f"{_fmt_dec(Decimal(mg) / Decimal('1000000'), 2, pt_br=pt_br)} kg"


def fmt_exergy_mj(uj: int, *, pt_br: bool = False) -> str:
    return f"{_fmt_dec(Decimal(uj) / Decimal('1000000000000'), 2, pt_br=pt_br)} MJ"


def fmt_acoustic_dba(cb: int, *, pt_br: bool = False) -> str:
    return f"{_fmt_dec(Decimal(cb) / Decimal('10'), 1, pt_br=pt_br)} dBA"


def fmt_temp_c(mk: int, *, pt_br: bool = False) -> str:
    c = (Decimal(mk) - Decimal("273150")) / Decimal("1000")
    return f"{_fmt_dec(c, 1, pt_br=pt_br)} °C"


def fmt_bp_pct(bp: int, *, pt_br: bool = False) -> str:
    return f"{_fmt_dec(Decimal(bp) / Decimal('100'), 2, pt_br=pt_br)}%"


def fmt_volume_l(ml: int, *, pt_br: bool = False) -> str:
    return f"{_fmt_dec(Decimal(ml) / Decimal('1000'), 1, pt_br=pt_br)} L"


def fmt_dim_mm(um: int, *, pt_br: bool = False) -> str:
    dec = Decimal(um) / Decimal("1000")
    if um % 1000 == 0:
        return _fmt_int(int(dec), pt_br=pt_br)
    return _fmt_dec(dec, 3, pt_br=pt_br)


def _flatten_leaf_nodes(node: RecursiveCompositeNode) -> list[RecursiveCompositeNode]:
    if not node.child_composite_nodes:
        return [node]
    leaves: list[RecursiveCompositeNode] = []
    for child in node.child_composite_nodes:
        leaves.extend(_flatten_leaf_nodes(child))
    return leaves


def _spec_summary_en(intent: ArtifactFabricationIntentModel) -> list[str]:
    spec = intent.blueprint_specification
    lines: list[str] = []
    if isinstance(spec, SimpleKigumiWoodFrameBedSpec):
        lines.append(
            f"- Tool-free disassembly: `{spec.tool_free_disassembly_time_s} s` (`<= 300 s`), "
            f"glue mass `{spec.glue_mass_mg} mg`, Rest-Loop actuation `{spec.rest_loop_vitality_and_equilibrium_actuation_enabled}`."
        )
    elif isinstance(spec, ModularSpringSupportedMattressSpec):
        lines.append(
            f"- Glue-free repairable mattress: `glueMassMg == {spec.glue_mass_mg}`, "
            f"`{spec.tempered_helical_springs_count}` tempered springs, 360-zipper `{spec.zippered_modular_repair_access}`."
        )
    elif isinstance(spec, WheeledYearRoundHerbPlanterSpec):
        lines.append(
            f"- Mobility & irrigation: `{spec.caster_swivel_wheels_count}` swivel casters "
            f"(`{spec.foot_brake_locking_casters_count}` locking brakes), "
            f"SIP reservoir `{fmt_volume_l(spec.sub_irrigated_reservoir_capacity_ml)} / "
            f"{_fmt_int(spec.sub_irrigated_reservoir_capacity_ml)} mL`, "
            f"wet soil rating `{fmt_mass_kg(spec.wet_soil_load_capacity_mg)} / {_fmt_int(spec.wet_soil_load_capacity_mg)} mg`, "
            f"frost cloche `{spec.removable_frost_cloche_canopy_included}`."
        )
    elif isinstance(spec, ScaledHydronicHeatCaptureManifoldSpec):
        lines.append(
            f"- Hydronic capture (`{spec.hydronic_scaling_stage}`): "
            f"`{_fmt_dec(Decimal(spec.thermal_capture_capacity_mw) / Decimal('1000000'), 2, pt_br=False)} kW / "
            f"{_fmt_int(spec.thermal_capture_capacity_mw)} mW` at `{fmt_bp_pct(spec.thermal_capture_efficiency_bp)} / "
            f"{_fmt_int(spec.thermal_capture_efficiency_bp)} bp`, `{spec.modular_expansion_ports_count}` expansion ports, "
            f"TMV anti-scald `<= {fmt_temp_c(spec.shower_anti_scald_cutoff_temp_mk)} / {_fmt_int(spec.shower_anti_scald_cutoff_temp_mk)} mK`, "
            f"Legionella pasteurization `{fmt_temp_c(spec.legionella_pasteurization_temp_mk)} / {_fmt_int(spec.legionella_pasteurization_temp_mk)} mK`, "
            f"Priority-{spec.nocturnal_quiet_veto_priority_floor} Nocturnal Quiet."
        )
    elif isinstance(spec, MobileChickenTractorAndEggMobileSpec):
        lines.append(
            f"- Poultry housing (`{spec.poultry_housing_scaling_stage}`): `{spec.roost_capacity_birds_count}` hens, "
            f"dawn acoustics `{fmt_acoustic_dba(spec.dawn_flock_acoustic_ceiling_cb)}` <= `52.0 dBA` "
            f"(`{spec.dawn_flock_acoustic_ceiling_cb} <= 520 cB`), "
            f"mesh aperture `{fmt_dim_mm(spec.predator_proof_mesh_aperture_um)} mm / {_fmt_int(spec.predator_proof_mesh_aperture_um)} um`, "
            f"waterer `{fmt_volume_l(spec.gravity_waterer_capacity_ml)} / {_fmt_int(spec.gravity_waterer_capacity_ml)} mL`, "
            f"non-structural movable `{spec.non_structural_movable_implement_verified}`, "
            f"BSFL trough `{spec.bsfl_self_harvest_trough_integrated}`, "
            f"0x02 solar pop-door override `{spec.pop_door_anti_pinch_manual_override_verified}`."
        )
    return lines


def _spec_summary_pt_br(intent: ArtifactFabricationIntentModel) -> list[str]:
    spec = intent.blueprint_specification
    lines: list[str] = []
    if isinstance(spec, SimpleKigumiWoodFrameBedSpec):
        lines.append(
            f"- Desmontagem sem ferramentas: `{spec.tool_free_disassembly_time_s} s` (`<= 300 s`), "
            f"massa de cola `{spec.glue_mass_mg} mg`, atuação do Laço de Descanso `{spec.rest_loop_vitality_and_equilibrium_actuation_enabled}`."
        )
    elif isinstance(spec, ModularSpringSupportedMattressSpec):
        lines.append(
            f"- Colchão modular sem cola: `glueMassMg == {spec.glue_mass_mg}`, "
            f"`{spec.tempered_helical_springs_count}` molas temperadas, zíper 360° `{spec.zippered_modular_repair_access}`."
        )
    elif isinstance(spec, WheeledYearRoundHerbPlanterSpec):
        lines.append(
            f"- Mobilidade & sub-irrigação: `{spec.caster_swivel_wheels_count}` rodízios giratórios "
            f"(`{spec.foot_brake_locking_casters_count}` travas de pedal), "
            f"reservatório capilar `{fmt_volume_l(spec.sub_irrigated_reservoir_capacity_ml, pt_br=True)} / "
            f"{_fmt_int(spec.sub_irrigated_reservoir_capacity_ml, pt_br=True)} mL`, "
            f"carga de terra úmida `{fmt_mass_kg(spec.wet_soil_load_capacity_mg, pt_br=True)} / {_fmt_int(spec.wet_soil_load_capacity_mg, pt_br=True)} mg`, "
            f"cúpula anti-geada `{spec.removable_frost_cloche_canopy_included}`."
        )
    elif isinstance(spec, ScaledHydronicHeatCaptureManifoldSpec):
        lines.append(
            f"- Captura hidrônica (`{spec.hydronic_scaling_stage}`): "
            f"`{_fmt_dec(Decimal(spec.thermal_capture_capacity_mw) / Decimal('1000000'), 2, pt_br=True)} kW / "
            f"{_fmt_int(spec.thermal_capture_capacity_mw, pt_br=True)} mW` a `{fmt_bp_pct(spec.thermal_capture_efficiency_bp, pt_br=True)} / "
            f"{_fmt_int(spec.thermal_capture_efficiency_bp, pt_br=True)} bp`, `{spec.modular_expansion_ports_count}` portas de expansão, "
            f"TMV antiescaldamento `<= {fmt_temp_c(spec.shower_anti_scald_cutoff_temp_mk, pt_br=True)} / {_fmt_int(spec.shower_anti_scald_cutoff_temp_mk, pt_br=True)} mK`, "
            f"pasteurização Legionella `{fmt_temp_c(spec.legionella_pasteurization_temp_mk, pt_br=True)} / {_fmt_int(spec.legionella_pasteurization_temp_mk, pt_br=True)} mK`, "
            f"Prioridade {spec.nocturnal_quiet_veto_priority_floor} Silêncio Noturno."
        )
    elif isinstance(spec, MobileChickenTractorAndEggMobileSpec):
        lines.append(
            f"- Avicultura móvel (`{spec.poultry_housing_scaling_stage}`): `{spec.roost_capacity_birds_count}` poedeiras, "
            f"acústica ao amanhecer `{fmt_acoustic_dba(spec.dawn_flock_acoustic_ceiling_cb, pt_br=True)}` <= `52,0 dBA` "
            f"(`{spec.dawn_flock_acoustic_ceiling_cb} <= 520 cB`), "
            f"malha `{fmt_dim_mm(spec.predator_proof_mesh_aperture_um, pt_br=True)} mm / {_fmt_int(spec.predator_proof_mesh_aperture_um, pt_br=True)} um`, "
            f"bebedouro `{fmt_volume_l(spec.gravity_waterer_capacity_ml, pt_br=True)} / {_fmt_int(spec.gravity_waterer_capacity_ml, pt_br=True)} mL`, "
            f"implemento não-estrutural `{spec.non_structural_movable_implement_verified}`, "
            f"cocho BSFL `{spec.bsfl_self_harvest_trough_integrated}`, "
            f"portinhola solar 0x02 `{spec.pop_door_anti_pinch_manual_override_verified}`."
        )
    return lines


def generate_readback_en(
    intent: ArtifactFabricationIntentModel,
    *,
    bundle_cid: str | None = None,
    parent_blueprint_cid: str | None = None,
) -> str:
    """Generate a deterministic English Stage 4 Deterministic Read-Back."""
    env = intent.finished_composite_artifact_envelope
    crib = intent.crib_storage_and_exergy_verification
    parent = parent_blueprint_cid or intent.parent_blueprint_cid

    lines: list[str] = [
        f"# Stage 4 Deterministic Read-Back (EN) — {intent.blueprint_class}",
        "",
        f"**Ledger Commitment:** Executing `{intent.blueprint_class}` (`{intent.blueprint_specification_cid}`, "
        f"workflow `{intent.executable_bpmn_process_id}`) — `0 STEP` loaded in `L1b` Oasis WASM "
        f"(`stepAssetHostCamOnly: {intent.visual_artifact_bundle.step_asset_host_cam_only}`).",
    ]
    if bundle_cid:
        lines.append(f"- **Bundle CID:** `{bundle_cid}`")
    if parent:
        lines.append(f"- **Bioregional Fork Parent (`parentBlueprintCid`):** `{parent}`")

    lines.extend(
        [
            "",
            "## Production Cost & Envelope Commitments",
            f"- **Gross Mass / Transport Mass:** `{fmt_mass_kg(env.consumed_mass_mg)} / {_fmt_int(env.consumed_mass_mg)} mg` "
            f"(transport `{fmt_mass_kg(env.transport_mass_mg)} / {_fmt_int(env.transport_mass_mg)} mg`)",
            f"- **Flat-Pack Storage Volume:** `{_fmt_int(env.storage_volume_cm3)} cm^3` "
            f"(`{fmt_dim_mm(env.bounding_box_x_um)}x{fmt_dim_mm(env.bounding_box_y_um)}x{fmt_dim_mm(env.bounding_box_z_um)} mm` | "
            f"`{env.bounding_box_x_um}x{env.bounding_box_y_um}x{env.bounding_box_z_um} um`)",
            f"- **Crib Capacity Gate:** `{_fmt_int(crib.total_staged_input_storage_volume_cm3)} <= {_fmt_int(crib.crib_available_free_rack_volume_cm3)} cm^3` [PASS]",
            f"- **Exergy Budget:** `{fmt_exergy_mj(crib.total_exergy_budget_uj)} / {_fmt_int(crib.total_exergy_budget_uj)} uJ`",
            f"- **Scenario Beta Transit Class:** `{env.transit_container_class or 'UNASSIGNED'}`",
        ]
    )
    lines.extend(_spec_summary_en(intent))
    lines.append("")
    lines.append("## Multi-Modal Execution Branches")

    for idx, node in enumerate(_flatten_leaf_nodes(intent.recursive_composite_build_tree), start=1):
        lot = node.consumed_material_lot
        short_circuit = (
            " — **short-circuiting rough-saw & 4-side planer via `DEVELOPED_INTERMEDIATE` stock**"
            if node.pre_cut_developed_stock_short_circuit
            else ""
        )
        lot_desc = ""
        if lot is not None:
            remnant_str = (
                f"; re-cataloged remnant `{lot.re_cataloged_remnant_lot_id}` "
                f"(`{_fmt_int(lot.remnant_offcut_mass_mg)} mg`)"
                if lot.re_cataloged_remnant_lot_id
                else ""
            )
            lot_desc = (
                f" Consuming `{fmt_mass_kg(lot.consumed_mass_mg)} / {_fmt_int(lot.consumed_mass_mg)} mg` "
                f"(`{_fmt_int(lot.storage_volume_cm3)} cm^3` in `{lot.rack_slot_class}`, "
                f"state `{lot.material_maturity_state}`){remnant_str}."
            )
        lines.append(
            f"{idx}. **{node.modality_class}** (`{node.node_id}` on `{node.assigned_workcell_id or 'local-cell'}`)"
            f"{short_circuit}.{lot_desc}"
        )

    lines.append("")
    return "\n".join(lines)


def generate_readback_pt_br(
    intent: ArtifactFabricationIntentModel,
    *,
    bundle_cid: str | None = None,
    parent_blueprint_cid: str | None = None,
) -> str:
    """Generate a deterministic PT-BR Stage 4 Read-Back using Livro-Contábil (never Livro-Razão)."""
    env = intent.finished_composite_artifact_envelope
    crib = intent.crib_storage_and_exergy_verification
    parent = parent_blueprint_cid or intent.parent_blueprint_cid

    lines: list[str] = [
        f"# Leitura Determinística de Estágio 4 (PT-BR) — {intent.blueprint_class}",
        "",
        f"**Compromisso no Livro-Contábil:** Executando `{intent.blueprint_class}` "
        f"(`{intent.blueprint_specification_cid}`, fluxo `{intent.executable_bpmn_process_id}`) — "
        f"`0 STEP` carregado na WASM de `L1b` Oásis "
        f"(`stepAssetHostCamOnly: {intent.visual_artifact_bundle.step_asset_host_cam_only}`).",
    ]
    if bundle_cid:
        lines.append(f"- **CID do Pacote no Livro-Contábil:** `{bundle_cid}`")
    if parent:
        lines.append(f"- **Planta-Mãe do Fork Biorregional (`parentBlueprintCid`):** `{parent}`")

    lines.extend(
        [
            "",
            "## Vetor de Custo de Produção & Envelopes no Livro-Contábil",
            f"- **Massa Bruta / Transporte:** `{fmt_mass_kg(env.consumed_mass_mg, pt_br=True)} / {_fmt_int(env.consumed_mass_mg, pt_br=True)} mg` "
            f"(transporte `{fmt_mass_kg(env.transport_mass_mg, pt_br=True)} / {_fmt_int(env.transport_mass_mg, pt_br=True)} mg`)",
            f"- **Volume Desmontado no Almoxarifado:** `{_fmt_int(env.storage_volume_cm3, pt_br=True)} cm^3` "
            f"(`{fmt_dim_mm(env.bounding_box_x_um, pt_br=True)}x{fmt_dim_mm(env.bounding_box_y_um, pt_br=True)}x{fmt_dim_mm(env.bounding_box_z_um, pt_br=True)} mm` | "
            f"`{env.bounding_box_x_um}x{env.bounding_box_y_um}x{env.bounding_box_z_um} um`)",
            f"- **Portão de Capacidade do Almoxarifado:** `{_fmt_int(crib.total_staged_input_storage_volume_cm3, pt_br=True)} <= {_fmt_int(crib.crib_available_free_rack_volume_cm3, pt_br=True)} cm^3` [APROVADO]",
            f"- **Orçamento Exergético:** `{fmt_exergy_mj(crib.total_exergy_budget_uj, pt_br=True)} / {_fmt_int(crib.total_exergy_budget_uj, pt_br=True)} uJ`",
            f"- **Classe Logística `Cenário Beta`:** `{env.transit_container_class or 'NÃO_ATRIBUÍDO'}`",
        ]
    )
    lines.extend(_spec_summary_pt_br(intent))
    lines.append("")
    lines.append("## Ramos Multimodais de Execução")

    for idx, node in enumerate(_flatten_leaf_nodes(intent.recursive_composite_build_tree), start=1):
        lot = node.consumed_material_lot
        short_circuit = (
            " — **atalho de serra bruta e plaina de 4 faces via insumo `DEVELOPED_INTERMEDIATE`**"
            if node.pre_cut_developed_stock_short_circuit
            else ""
        )
        lot_desc = ""
        if lot is not None:
            remnant_str = (
                f"; retalho recatalogado `{lot.re_cataloged_remnant_lot_id}` "
                f"(`{_fmt_int(lot.remnant_offcut_mass_mg, pt_br=True)} mg`)"
                if lot.re_cataloged_remnant_lot_id
                else ""
            )
            lot_desc = (
                f" Consumindo `{fmt_mass_kg(lot.consumed_mass_mg, pt_br=True)} / {_fmt_int(lot.consumed_mass_mg, pt_br=True)} mg` "
                f"(`{_fmt_int(lot.storage_volume_cm3, pt_br=True)} cm^3` em `{lot.rack_slot_class}`, "
                f"estado `{lot.material_maturity_state}`){remnant_str}."
            )
        lines.append(
            f"{idx}. **{node.modality_class}** (`{node.node_id}` em `{node.assigned_workcell_id or 'celula-local'}`)"
            f"{short_circuit}.{lot_desc}"
        )

    lines.append("")
    return "\n".join(lines)
