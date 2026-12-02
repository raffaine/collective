"""Visual Workflow DAG -> Layer 4 BPMN 2.0 XML Compiler & Round-Trip Parser (SCN-ALPHA-FAB)."""

from __future__ import annotations

from collections import deque
from dataclasses import dataclass, field
import re
import xml.etree.ElementTree as ET
from xml.sax.saxutils import escape

from .models import ArtifactFabricationIntentModel, RecursiveCompositeNode

BPMN_NS = "http://www.omg.org/spec/BPMN/2010/0524/MODEL"
COL_NS = "https://w3id.org/collective/v1/bpmn#"
TARGET_NS = "https://w3id.org/collective/v1/alpha/bpmn"

_FLOAT_LITERAL_RE = re.compile(r"(?<![A-Za-z0-9_.])\d+\.\d+(?![A-Za-z0-9_.])")

VALID_NODE_TYPES = (
    "startEvent",
    "endEvent",
    "serviceTask",
    "parallelGateway",
    "exclusiveGateway",
)


class BpmnCompilationError(ValueError):
    """Raised when a workflow DAG fails structural, cycle, reachability, or zero-float checks."""


@dataclass
class BpmnNode:
    node_id: str
    node_type: str
    name: str
    daemon: str | None = None  # "col-execd" | "col-telemetryd"
    linked_collection: str | None = None
    cascade_tier: str | None = None
    exergy_uj: int | None = None
    extra_attrs: dict[str, str] = field(default_factory=dict)


@dataclass
class BpmnEdge:
    edge_id: str
    source_id: str
    target_id: str
    condition_expression: str | None = None


@dataclass
class WorkflowGraph:
    process_id: str
    process_name: str
    nodes: list[BpmnNode] = field(default_factory=list)
    edges: list[BpmnEdge] = field(default_factory=list)
    has_active_actuators: bool = False
    invariants: dict[str, str] = field(default_factory=dict)
    parent_blueprint_cid: str | None = None


def _sanitize_xml_id(raw: str) -> str:
    cleaned = re.sub(r"[^A-Za-z0-9_.-]", "_", raw)
    if not cleaned or not (cleaned[0].isalpha() or cleaned[0] == "_"):
        cleaned = "N_" + cleaned
    return cleaned


def _flatten_leaves(node: RecursiveCompositeNode) -> list[RecursiveCompositeNode]:
    if not node.child_composite_nodes:
        return [node]
    leaves: list[RecursiveCompositeNode] = []
    for child in node.child_composite_nodes:
        leaves.extend(_flatten_leaves(child))
    return leaves


def synthesize_workflow_from_intent(intent: ArtifactFabricationIntentModel) -> WorkflowGraph:
    """Synthesize a clean, valid Layer 4 BPMN 2.0 DAG from a RecursiveCompositeNodeV50 tree."""
    leaves = _flatten_leaves(intent.recursive_composite_build_tree)
    nodes: list[BpmnNode] = []
    edges: list[BpmnEdge] = []

    start_id = "Start_Fabrication"
    crib_gate_id = "Task_VerifyCribStorageGate"
    fork_id = "Gateway_ForkMultiModal"
    join_id = "Gateway_JoinMultiModal"
    witness_id = "Task_L1TelemetryWitness"
    assembly_id = "Task_CompositeAssemblyAndTransit"
    end_id = "End_ArtifactReady"

    nodes.append(BpmnNode(start_id, "startEvent", f"Receive {intent.blueprint_class} Intent"))
    nodes.append(
        BpmnNode(
            crib_gate_id,
            "serviceTask",
            "L1 Witness: Verify Domain B Crib Free Volume and Exergy Budget",
            daemon="col-telemetryd",
        )
    )
    edges.append(BpmnEdge("Flow_Start_Crib", start_id, crib_gate_id))

    nodes.append(BpmnNode(fork_id, "parallelGateway", "Fork Parallel Fabrication Branches"))
    edges.append(BpmnEdge("Flow_Crib_Fork", crib_gate_id, fork_id))

    nodes.append(BpmnNode(join_id, "parallelGateway", "Join Fabrication Branches"))

    branch_exergy = max(
        1,
        intent.crib_storage_and_exergy_verification.total_exergy_budget_uj // max(1, len(leaves)),
    )

    for idx, leaf in enumerate(leaves, start=1):
        safe_id = _sanitize_xml_id(leaf.node_id)
        main_task_id = f"Task_Branch{idx}_{safe_id}"
        is_timber_short_circuit = bool(leaf.pre_cut_developed_stock_short_circuit)

        if is_timber_short_circuit:
            gw_id = f"Gateway_ShortCircuit_{idx}"
            raw_task_id = f"Task_RoughSaw_{idx}_{safe_id}"
            nodes.append(
                BpmnNode(
                    gw_id,
                    "exclusiveGateway",
                    f"Pre-Cut DEVELOPED_INTERMEDIATE Available for {leaf.node_id}?",
                )
            )
            nodes.append(
                BpmnNode(
                    raw_task_id,
                    "serviceTask",
                    f"Rip-Saw and Plane RAW_FEEDSTOCK for {leaf.node_id}",
                    daemon="col-execd",
                    linked_collection=leaf.node_id,
                    cascade_tier="TIER_2_MACRO_SUBSTITUTION",
                )
            )
            nodes.append(
                BpmnNode(
                    main_task_id,
                    "serviceTask",
                    f"{leaf.bpmn_sub_process_id} ({leaf.assigned_workcell_id or 'local-cell'})",
                    daemon="col-execd",
                    linked_collection=leaf.node_id,
                    exergy_uj=branch_exergy,
                )
            )
            edges.append(BpmnEdge(f"Flow_Fork_{idx}", fork_id, gw_id))
            edges.append(
                BpmnEdge(
                    f"Flow_Raw_{idx}",
                    gw_id,
                    raw_task_id,
                    condition_expression="${materialMaturityState == 'RAW_FEEDSTOCK'}",
                )
            )
            edges.append(
                BpmnEdge(
                    f"Flow_ShortCircuit_{idx}",
                    gw_id,
                    main_task_id,
                    condition_expression="${materialMaturityState == 'DEVELOPED_INTERMEDIATE'}",
                )
            )
            edges.append(BpmnEdge(f"Flow_RawDone_{idx}", raw_task_id, main_task_id))
            edges.append(BpmnEdge(f"Flow_Join_{idx}", main_task_id, join_id))
        else:
            nodes.append(
                BpmnNode(
                    main_task_id,
                    "serviceTask",
                    f"{leaf.bpmn_sub_process_id} ({leaf.assigned_workcell_id or 'local-cell'})",
                    daemon="col-execd",
                    linked_collection=leaf.node_id,
                    exergy_uj=branch_exergy,
                )
            )
            edges.append(BpmnEdge(f"Flow_Fork_{idx}", fork_id, main_task_id))
            edges.append(BpmnEdge(f"Flow_Join_{idx}", main_task_id, join_id))

    nodes.append(
        BpmnNode(
            witness_id,
            "serviceTask",
            "L1 Witness: Read-Only Metrology Gate & Safety Interlock Check",
            daemon="col-telemetryd",
        )
    )
    nodes.append(
        BpmnNode(
            assembly_id,
            "serviceTask",
            f"Composite Joinery & Queue Scenario Beta {intent.finished_composite_artifact_envelope.transit_container_class or 'CARGO_BIKE_EURO_TOTE_45KG'}",
            daemon="col-execd",
            exergy_uj=branch_exergy,
        )
    )
    nodes.append(BpmnNode(end_id, "endEvent", f"{intent.blueprint_class} Ready"))

    edges.append(BpmnEdge("Flow_Join_Witness", join_id, witness_id))
    edges.append(BpmnEdge("Flow_Witness_Assembly", witness_id, assembly_id))
    edges.append(BpmnEdge("Flow_Assembly_End", assembly_id, end_id))

    invariants: dict[str, str] = {
        "floatAllowed": "false",
        "enforceCribStorageVolumeGate": "true",
    }
    if intent.has_active_actuators:
        invariants["hardwareRootRelayQualityHex"] = "0x02"
        invariants["maxActuatorPulseMs"] = "60000"

    return WorkflowGraph(
        process_id=intent.executable_bpmn_process_id,
        process_name=f"Scenario Alpha {intent.blueprint_class} Workflow",
        nodes=nodes,
        edges=edges,
        has_active_actuators=intent.has_active_actuators,
        invariants=invariants,
        parent_blueprint_cid=intent.parent_blueprint_cid,
    )


def validate_workflow_graph(graph: WorkflowGraph) -> list[str]:
    """Validate workflow DAG: unique IDs, start/end presence, no cycles, full reachability, valid daemons."""
    errors: list[str] = []
    node_map: dict[str, BpmnNode] = {}
    for n in graph.nodes:
        if n.node_id in node_map:
            errors.append(f"Duplicate node_id: {n.node_id}")
        if n.node_type not in VALID_NODE_TYPES:
            errors.append(f"Unsupported BPMN node_type {n.node_type!r} on {n.node_id}")
        if n.node_type == "serviceTask" and n.daemon not in ("col-execd", "col-telemetryd"):
            errors.append(
                f"serviceTask '{n.node_id}' must declare daemon 'col-execd' or 'col-telemetryd', got {n.daemon!r}"
            )
        if n.exergy_uj is not None and (isinstance(n.exergy_uj, bool) or not isinstance(n.exergy_uj, int)):
            errors.append(f"serviceTask '{n.node_id}' exergy_uj must be integer.")
        node_map[n.node_id] = n

    starts = [n.node_id for n in graph.nodes if n.node_type == "startEvent"]
    ends = [n.node_id for n in graph.nodes if n.node_type == "endEvent"]
    if not starts:
        errors.append("WorkflowGraph must contain at least one startEvent.")
    if not ends:
        errors.append("WorkflowGraph must contain at least one endEvent.")

    adj: dict[str, list[str]] = {nid: [] for nid in node_map}
    rev: dict[str, list[str]] = {nid: [] for nid in node_map}
    indeg: dict[str, int] = {nid: 0 for nid in node_map}

    seen_edges: set[str] = set()
    for e in graph.edges:
        if e.edge_id in seen_edges:
            errors.append(f"Duplicate edge_id: {e.edge_id}")
        seen_edges.add(e.edge_id)
        if e.source_id not in node_map:
            errors.append(f"Edge '{e.edge_id}' references missing source '{e.source_id}'.")
            continue
        if e.target_id not in node_map:
            errors.append(f"Edge '{e.edge_id}' references missing target '{e.target_id}'.")
            continue
        adj[e.source_id].append(e.target_id)
        rev[e.target_id].append(e.source_id)
        indeg[e.target_id] += 1

    # Kahn's topological cycle detection
    q: deque[str] = deque(nid for nid, deg in indeg.items() if deg == 0)
    visited_topo = 0
    while q:
        curr = q.popleft()
        visited_topo += 1
        for nxt in adj[curr]:
            indeg[nxt] -= 1
            if indeg[nxt] == 0:
                q.append(nxt)
    if visited_topo != len(node_map):
        errors.append("WorkflowGraph contains a cycle; BPMN execution DAG must be acyclic.")

    # Forward reachability from startEvent(s)
    if starts:
        fwd_seen: set[str] = set(starts)
        fq: deque[str] = deque(starts)
        while fq:
            curr = fq.popleft()
            for nxt in adj.get(curr, ()):
                if nxt not in fwd_seen:
                    fwd_seen.add(nxt)
                    fq.append(nxt)
        unreachable = sorted(set(node_map.keys()) - fwd_seen)
        if unreachable:
            errors.append(f"Nodes unreachable from startEvent: {unreachable}")

    # Reverse reachability from endEvent(s)
    if ends:
        rev_seen: set[str] = set(ends)
        rq: deque[str] = deque(ends)
        while rq:
            curr = rq.popleft()
            for prv in rev.get(curr, ()):
                if prv not in rev_seen:
                    rev_seen.add(prv)
                    rq.append(prv)
        dead_ends = sorted(set(node_map.keys()) - rev_seen)
        if dead_ends:
            errors.append(f"Nodes that cannot reach any endEvent: {dead_ends}")

    # Actuator safety check
    if graph.has_active_actuators:
        inv = graph.invariants
        if inv.get("hardwareRootRelayQualityHex") != "0x02" or inv.get("maxActuatorPulseMs") != "60000":
            errors.append(
                "Actuator workflows must declare hardwareRootRelayQualityHex='0x02' and maxActuatorPulseMs='60000'."
            )

    return errors


def compile_workflow_to_bpmn_xml(graph: WorkflowGraph) -> str:
    """Compile a validated WorkflowGraph into deterministic Layer 4 BPMN 2.0 XML."""
    if graph.has_active_actuators:
        graph.invariants.setdefault("hardwareRootRelayQualityHex", "0x02")
        graph.invariants.setdefault("maxActuatorPulseMs", "60000")
    graph.invariants["floatAllowed"] = "false"

    errors = validate_workflow_graph(graph)
    if errors:
        raise BpmnCompilationError("; ".join(errors))

    def_id = _sanitize_xml_id(f"Definitions_{graph.process_id}")
    proc_id = _sanitize_xml_id(graph.process_id)

    lines: list[str] = [
        '<?xml version="1.0" encoding="UTF-8"?>',
        f'<bpmn:definitions xmlns:bpmn="{BPMN_NS}"',
        f'                  xmlns:col="{COL_NS}"',
        f'                  id="{escape(def_id)}"',
        f'                  targetNamespace="{TARGET_NS}">',
        f'  <bpmn:process id="{escape(proc_id)}" name="{escape(graph.process_name)}" '
        'isExecutable="true" col:zeroFloatVerified="true">',
        "    <bpmn:extensionElements>",
    ]

    inv_attrs = " ".join(
        f'{escape(k)}="{escape(str(v))}"' for k, v in sorted(graph.invariants.items())
    )
    lines.append(f"      <col:invariants {inv_attrs} />")
    if graph.parent_blueprint_cid:
        lines.append(
            f'      <col:lineage parentBlueprintCid="{escape(graph.parent_blueprint_cid)}" />'
        )
    lines.append("    </bpmn:extensionElements>")

    for node in graph.nodes:
        nid = _sanitize_xml_id(node.node_id)
        attrs = [f'id="{escape(nid)}"', f'name="{escape(node.name)}"']
        if node.node_type == "serviceTask" and node.daemon:
            attrs.append(f'col:daemon="{escape(node.daemon)}"')
        if node.linked_collection:
            attrs.append(f'col:linkedCollection="{escape(node.linked_collection)}"')
        if node.cascade_tier:
            attrs.append(f'col:cascadeTier="{escape(node.cascade_tier)}"')
        if node.exergy_uj is not None:
            attrs.append(f'col:exergyUj="{node.exergy_uj}"')
        for k, v in sorted(node.extra_attrs.items()):
            attrs.append(f'{escape(k)}="{escape(v)}"')
        lines.append(f'    <bpmn:{node.node_type} {" ".join(attrs)} />')

    for edge in graph.edges:
        eid = _sanitize_xml_id(edge.edge_id)
        src = _sanitize_xml_id(edge.source_id)
        tgt = _sanitize_xml_id(edge.target_id)
        if edge.condition_expression:
            lines.append(
                f'    <bpmn:sequenceFlow id="{escape(eid)}" sourceRef="{escape(src)}" targetRef="{escape(tgt)}">'
            )
            lines.append(
                f"      <bpmn:conditionExpression><![CDATA[{edge.condition_expression}]]></bpmn:conditionExpression>"
            )
            lines.append("    </bpmn:sequenceFlow>")
        else:
            lines.append(
                f'    <bpmn:sequenceFlow id="{escape(eid)}" sourceRef="{escape(src)}" targetRef="{escape(tgt)}" />'
            )

    lines.append("  </bpmn:process>")
    lines.append("</bpmn:definitions>")
    xml_out = "\n".join(lines) + "\n"

    # Strict self-validation via ElementTree + attribute zero-float audit
    root = ET.fromstring(xml_out)
    for elem in root.iter():
        for attr_name, attr_val in elem.attrib.items():
            # Skip XML namespace URIs / schema version URLs; audit numeric fields
            if "xmlns" in attr_name or attr_name == "targetNamespace" or attr_val.startswith("http"):
                continue
            if _FLOAT_LITERAL_RE.search(attr_val):
                # Allow human descriptive 'name' strings only if not numeric attribute, OR reject numeric floats
                if attr_name != "name":
                    raise BpmnCompilationError(
                        f"Float literal detected in XML attribute {attr_name}={attr_val!r}"
                    )
    return xml_out


def parse_bpmn_xml_to_graph(xml_str: str) -> WorkflowGraph:
    """Parse a Layer 4 BPMN 2.0 XML workflow back into a WorkflowGraph."""
    root = ET.fromstring(xml_str)
    proc = root.find(f"{{{BPMN_NS}}}process")
    if proc is None:
        raise BpmnCompilationError("No <bpmn:process> element found in BPMN XML.")

    process_id = proc.attrib.get("id", "AlphaProcess")
    process_name = proc.attrib.get("name", process_id)
    invariants: dict[str, str] = {}
    parent_cid: str | None = None

    ext = proc.find(f"{{{BPMN_NS}}}extensionElements")
    if ext is not None:
        inv_el = ext.find(f"{{{COL_NS}}}invariants")
        if inv_el is not None:
            invariants = dict(inv_el.attrib)
        lin_el = ext.find(f"{{{COL_NS}}}lineage")
        if lin_el is not None:
            parent_cid = lin_el.attrib.get("parentBlueprintCid")

    nodes: list[BpmnNode] = []
    edges: list[BpmnEdge] = []

    for child in proc:
        tag = child.tag.split("}")[-1]
        if tag in VALID_NODE_TYPES:
            exergy_raw = child.attrib.get(f"{{{COL_NS}}}exergyUj")
            nodes.append(
                BpmnNode(
                    node_id=child.attrib["id"],
                    node_type=tag,
                    name=child.attrib.get("name", child.attrib["id"]),
                    daemon=child.attrib.get(f"{{{COL_NS}}}daemon"),
                    linked_collection=child.attrib.get(f"{{{COL_NS}}}linkedCollection"),
                    cascade_tier=child.attrib.get(f"{{{COL_NS}}}cascadeTier"),
                    exergy_uj=int(exergy_raw) if exergy_raw is not None else None,
                )
            )
        elif tag == "sequenceFlow":
            cond_el = child.find(f"{{{BPMN_NS}}}conditionExpression")
            edges.append(
                BpmnEdge(
                    edge_id=child.attrib["id"],
                    source_id=child.attrib["sourceRef"],
                    target_id=child.attrib["targetRef"],
                    condition_expression=(
                        cond_el.text.strip() if cond_el is not None and cond_el.text else None
                    ),
                )
            )

    has_actuators = (
        invariants.get("hardwareRootRelayQualityHex") == "0x02"
        or invariants.get("maxActuatorPulseMs") == "60000"
    )
    return WorkflowGraph(
        process_id=process_id,
        process_name=process_name,
        nodes=nodes,
        edges=edges,
        has_active_actuators=has_actuators,
        invariants=invariants,
        parent_blueprint_cid=parent_cid,
    )
