"""Visual BPMN 2.0 Node Editor (AlphaWorkflowNodeTree) & Bidirectional Viewport Linking."""

from __future__ import annotations

import bpy
from bpy.props import BoolProperty, EnumProperty, PointerProperty, StringProperty

from ..core.bpmn_compiler import (
    BpmnEdge,
    BpmnNode,
    WorkflowGraph,
    compile_workflow_to_bpmn_xml,
    synthesize_workflow_from_intent,
    validate_workflow_graph,
)
from .pose_envelope import build_intent_from_scene
from .properties import get_i64, set_i64


class AlphaWorkflowNodeTree(bpy.types.NodeTree):
    """Custom Blender NodeTree compiling visually to Layer 4 BPMN 2.0 XML."""

    bl_idname = "AlphaWorkflowNodeTree"
    bl_label = "Alpha BPMN Workflow"
    bl_icon = "NODETREE"


class AlphaFlowSocket(bpy.types.NodeSocket):
    """BPMN sequenceFlow socket connecting workflow nodes."""

    bl_idname = "AlphaFlowSocket"
    bl_label = "BPMN Sequence Flow"

    condition_expr: StringProperty(name="Condition", default="")

    def draw(self, context, layout, node, text):
        layout.label(text=text or "Flow")

    def draw_color(self, context, node):
        return (0.25, 0.78, 0.45, 1.0)


class _AlphaBaseNode(bpy.types.Node):
    bl_width_default = 240

    @classmethod
    def poll(cls, ntree: bpy.types.NodeTree) -> bool:
        return ntree.bl_idname == "AlphaWorkflowNodeTree"

    bpmn_id: StringProperty(name="BPMN ID", default="")


class AlphaNodeStart(_AlphaBaseNode):
    bl_idname = "AlphaNodeStart"
    bl_label = "BPMN Start Event"
    bl_icon = "PLAY"

    def init(self, context):
        self.outputs.new("AlphaFlowSocket", "Out")


class AlphaNodeEnd(_AlphaBaseNode):
    bl_idname = "AlphaNodeEnd"
    bl_label = "BPMN End Event"
    bl_icon = "CHECKMARK"

    def init(self, context):
        self.inputs.new("AlphaFlowSocket", "In")


class AlphaNodeMaterialStock(_AlphaBaseNode):
    bl_idname = "AlphaNodeMaterialStock"
    bl_label = "Material Stock / Short-Circuit"
    bl_icon = "PACKAGE"

    lot_id: StringProperty(name="Lot ID", default="urn:stock:precut-lot-01")
    maturity_state: EnumProperty(
        name="Maturity",
        items=[
            ("RAW_FEEDSTOCK", "RAW_FEEDSTOCK", ""),
            ("DEVELOPED_INTERMEDIATE", "DEVELOPED_INTERMEDIATE", ""),
            ("COMPOSITE_SUBASSEMBLY", "COMPOSITE_SUBASSEMBLY", ""),
        ],
        default="DEVELOPED_INTERMEDIATE",
    )
    developed_short_circuit: BoolProperty(
        name="Pre-Cut Short-Circuit",
        default=True,
    )
    linked_collection: PointerProperty(name="Collection", type=bpy.types.Collection)

    def init(self, context):
        self.inputs.new("AlphaFlowSocket", "In")
        self.outputs.new("AlphaFlowSocket", "Bypass/Proceed")
        self.outputs.new("AlphaFlowSocket", "RawSawFallback")

    def draw_buttons(self, context, layout):
        layout.prop(self, "lot_id")
        layout.prop(self, "maturity_state")
        layout.prop(self, "developed_short_circuit")
        layout.prop(self, "linked_collection")


class AlphaNodeWorkcellTask(_AlphaBaseNode):
    bl_idname = "AlphaNodeWorkcellTask"
    bl_label = "Workcell Task (col-execd)"
    bl_icon = "SETTINGS"

    workcell_id: StringProperty(name="Workcell ID", default="cell-cnc-gantry-01")
    subprocess_id: StringProperty(name="SubProcess ID", default="SubProcess_Fabricate")
    exergy_uj_str: StringProperty(name="Exergy (uJ)", default="500000000000")
    linked_collection: PointerProperty(name="Collection", type=bpy.types.Collection)

    def init(self, context):
        self.inputs.new("AlphaFlowSocket", "In")
        self.outputs.new("AlphaFlowSocket", "Out")

    def draw_buttons(self, context, layout):
        layout.prop(self, "workcell_id")
        layout.prop(self, "subprocess_id")
        layout.prop(self, "exergy_uj_str")
        layout.prop(self, "linked_collection")


class AlphaNodeParallelGateway(_AlphaBaseNode):
    bl_idname = "AlphaNodeParallelGateway"
    bl_label = "Parallel Gateway (Fork/Join)"
    bl_icon = "SPLIT_HORIZONTAL"

    gateway_mode: EnumProperty(
        name="Mode",
        items=[("FORK", "Fork", ""), ("JOIN", "Join", "")],
        default="FORK",
    )

    def init(self, context):
        for i in range(1, 5):
            self.inputs.new("AlphaFlowSocket", f"In {i}")
            self.outputs.new("AlphaFlowSocket", f"Out {i}")

    def draw_buttons(self, context, layout):
        layout.prop(self, "gateway_mode")


class AlphaNodeTier2Substitution(_AlphaBaseNode):
    bl_idname = "AlphaNodeTier2Substitution"
    bl_label = "Tier 2 Macro Substitution"
    bl_icon = "MODIFIER"

    cascade_tier: StringProperty(
        name="Cascade Tier",
        default="TIER_2_MACRO_SUBSTITUTION",
    )
    fallback_note: StringProperty(
        name="Substitution",
        default="M6 bolted flange / pre-cut rough-saw fallback",
    )
    linked_collection: PointerProperty(name="Collection", type=bpy.types.Collection)

    def init(self, context):
        self.inputs.new("AlphaFlowSocket", "In")
        self.outputs.new("AlphaFlowSocket", "Out")

    def draw_buttons(self, context, layout):
        layout.prop(self, "cascade_tier")
        layout.prop(self, "fallback_note")
        layout.prop(self, "linked_collection")


class AlphaNodeTelemetryWitness(_AlphaBaseNode):
    bl_idname = "AlphaNodeTelemetryWitness"
    bl_label = "L1 Telemetry Witness (col-telemetryd)"
    bl_icon = "VIEWZOOM"

    invariant_spec: StringProperty(
        name="Witness Spec",
        default="cribVolumeCm3 <= freeRackCm3; metrologyUm",
    )

    def init(self, context):
        self.inputs.new("AlphaFlowSocket", "In")
        self.outputs.new("AlphaFlowSocket", "Out")

    def draw_buttons(self, context, layout):
        layout.prop(self, "invariant_spec")


class AlphaNodeCrossScenarioHandoff(_AlphaBaseNode):
    bl_idname = "AlphaNodeCrossScenarioHandoff"
    bl_label = "Scenario Beta / Cross-Scenario Handoff"
    bl_icon = "EXPORT"

    target_scenario: StringProperty(name="Target Scenario", default="SCN-BETA-TRANSIT")
    transit_container: StringProperty(name="Container", default="CARGO_BIKE_EURO_TOTE_45KG")

    def init(self, context):
        self.inputs.new("AlphaFlowSocket", "In")
        self.outputs.new("AlphaFlowSocket", "Out")

    def draw_buttons(self, context, layout):
        layout.prop(self, "target_scenario")
        layout.prop(self, "transit_container")


_NODE_CLASSES = (
    AlphaNodeStart,
    AlphaNodeEnd,
    AlphaNodeMaterialStock,
    AlphaNodeWorkcellTask,
    AlphaNodeParallelGateway,
    AlphaNodeTier2Substitution,
    AlphaNodeTelemetryWitness,
    AlphaNodeCrossScenarioHandoff,
)


def _node_bpmn_id(node: bpy.types.Node, idx: int) -> str:
    raw = getattr(node, "bpmn_id", "").strip()
    return raw if raw else f"{node.bl_idname}_{idx}"


def compile_node_tree_to_workflow_graph(
    tree: bpy.types.NodeTree,
    scene: bpy.types.Scene,
) -> WorkflowGraph:
    """Compile an AlphaWorkflowNodeTree into a validated Layer 4 WorkflowGraph."""
    s = scene.alpha_studio
    nodes: list[BpmnNode] = []
    edges: list[BpmnEdge] = []
    id_by_name: dict[str, str] = {}

    for idx, n in enumerate(tree.nodes, start=1):
        nid = _node_bpmn_id(n, idx)
        id_by_name[n.name] = nid

        if n.bl_idname == "AlphaNodeStart":
            nodes.append(BpmnNode(nid, "startEvent", n.label or f"Receive {s.blueprint_class}"))
        elif n.bl_idname == "AlphaNodeEnd":
            nodes.append(BpmnNode(nid, "endEvent", n.label or f"{s.blueprint_class} Ready"))
        elif n.bl_idname == "AlphaNodeParallelGateway":
            nodes.append(BpmnNode(nid, "parallelGateway", n.label or f"Parallel {n.gateway_mode}"))
        elif n.bl_idname == "AlphaNodeMaterialStock":
            col_name = n.linked_collection.name if n.linked_collection else None
            nodes.append(
                BpmnNode(
                    nid,
                    "exclusiveGateway",
                    n.label or f"Check {n.maturity_state} ({n.lot_id})",
                    linked_collection=col_name,
                )
            )
        elif n.bl_idname == "AlphaNodeWorkcellTask":
            col_name = n.linked_collection.name if n.linked_collection else None
            nodes.append(
                BpmnNode(
                    nid,
                    "serviceTask",
                    n.label or f"{n.subprocess_id} ({n.workcell_id})",
                    daemon="col-execd",
                    linked_collection=col_name,
                    exergy_uj=max(1, get_i64(n, "exergy_uj_str", 100000000)),
                )
            )
        elif n.bl_idname == "AlphaNodeTier2Substitution":
            col_name = n.linked_collection.name if n.linked_collection else None
            nodes.append(
                BpmnNode(
                    nid,
                    "serviceTask",
                    n.label or n.fallback_note,
                    daemon="col-execd",
                    linked_collection=col_name,
                    cascade_tier=n.cascade_tier or "TIER_2_MACRO_SUBSTITUTION",
                )
            )
        elif n.bl_idname == "AlphaNodeTelemetryWitness":
            nodes.append(
                BpmnNode(
                    nid,
                    "serviceTask",
                    n.label or f"L1 Witness: {n.invariant_spec}",
                    daemon="col-telemetryd",
                )
            )
        elif n.bl_idname == "AlphaNodeCrossScenarioHandoff":
            nodes.append(
                BpmnNode(
                    nid,
                    "serviceTask",
                    n.label or f"Handoff to {n.target_scenario} ({n.transit_container})",
                    daemon="col-execd",
                )
            )

    for idx, link in enumerate(tree.links, start=1):
        src_id = id_by_name.get(link.from_node.name)
        tgt_id = id_by_name.get(link.to_node.name)
        if not src_id or not tgt_id:
            continue
        cond: str | None = None
        if link.from_node.bl_idname == "AlphaNodeMaterialStock":
            if link.from_socket.name == "Bypass/Proceed":
                cond = "${materialMaturityState == 'DEVELOPED_INTERMEDIATE'}"
            elif link.from_socket.name == "RawSawFallback":
                cond = "${materialMaturityState == 'RAW_FEEDSTOCK'}"
        edges.append(BpmnEdge(f"Flow_{idx:03d}", src_id, tgt_id, condition_expression=cond))

    has_actuators = bool(s.has_active_actuators) or s.blueprint_class in (
        "ScaledHydronicHeatCaptureManifoldBlueprintV50",
        "MobileChickenTractorAndEggMobileBlueprintV50",
    )
    invariants = {
        "floatAllowed": "false",
        "enforceCribStorageVolumeGate": "true",
    }
    if has_actuators:
        invariants["hardwareRootRelayQualityHex"] = "0x02"
        invariants["maxActuatorPulseMs"] = "60000"

    return WorkflowGraph(
        process_id=s.executable_bpmn_process_id or "AlphaWorkflowProcess",
        process_name=f"Scenario Alpha {s.blueprint_class} Workflow",
        nodes=nodes,
        edges=edges,
        has_active_actuators=has_actuators,
        invariants=invariants,
        parent_blueprint_cid=s.parent_blueprint_cid.strip() or None,
    )


def populate_node_tree_from_workflow_graph(
    tree: bpy.types.NodeTree,
    graph: WorkflowGraph,
    scene: bpy.types.Scene,
) -> None:
    """Clear and populate an AlphaWorkflowNodeTree from a WorkflowGraph."""
    tree.nodes.clear()
    tree.links.clear()

    col_lookup: dict[str, bpy.types.Collection] = {}
    for col in scene.collection.children:
        col_lookup[col.name] = col
        if col.alpha_node.node_id:
            col_lookup[col.alpha_node.node_id] = col

    # Compute simple topological column depth for clean readable layout
    depth: dict[str, int] = {n.node_id: 0 for n in graph.nodes}
    for _ in range(len(graph.nodes)):
        for e in graph.edges:
            if e.source_id in depth and e.target_id in depth:
                depth[e.target_id] = max(depth[e.target_id], depth[e.source_id] + 1)

    row_counts: dict[int, int] = {}
    created: dict[str, bpy.types.Node] = {}

    for bnode in graph.nodes:
        d = depth.get(bnode.node_id, 0)
        row = row_counts.get(d, 0)
        row_counts[d] = row + 1

        if bnode.node_type == "startEvent":
            n = tree.nodes.new("AlphaNodeStart")
        elif bnode.node_type == "endEvent":
            n = tree.nodes.new("AlphaNodeEnd")
        elif bnode.node_type == "parallelGateway":
            n = tree.nodes.new("AlphaNodeParallelGateway")
            n.gateway_mode = "JOIN" if "Join" in bnode.node_id or "Join" in bnode.name else "FORK"
        elif bnode.node_type == "exclusiveGateway":
            n = tree.nodes.new("AlphaNodeMaterialStock")
            if bnode.linked_collection and bnode.linked_collection in col_lookup:
                n.linked_collection = col_lookup[bnode.linked_collection]
        elif bnode.node_type == "serviceTask" and bnode.daemon == "col-telemetryd":
            n = tree.nodes.new("AlphaNodeTelemetryWitness")
            n.invariant_spec = bnode.name
        elif bnode.node_type == "serviceTask" and bnode.cascade_tier == "TIER_2_MACRO_SUBSTITUTION":
            n = tree.nodes.new("AlphaNodeTier2Substitution")
            n.fallback_note = bnode.name
            if bnode.linked_collection and bnode.linked_collection in col_lookup:
                n.linked_collection = col_lookup[bnode.linked_collection]
        elif bnode.node_type == "serviceTask" and "Scenario Beta" in bnode.name:
            n = tree.nodes.new("AlphaNodeCrossScenarioHandoff")
            n.transit_container = scene.alpha_studio.transit_container_class
        else:
            n = tree.nodes.new("AlphaNodeWorkcellTask")
            n.subprocess_id = bnode.name[:64]
            if bnode.exergy_uj is not None:
                set_i64(n, "exergy_uj_str", bnode.exergy_uj)
            if bnode.linked_collection and bnode.linked_collection in col_lookup:
                n.linked_collection = col_lookup[bnode.linked_collection]

        n.bpmn_id = bnode.node_id
        n.label = bnode.name[:64]
        n.location = (d * 320.0, -row * 220.0)
        created[bnode.node_id] = n

    in_idx: dict[str, int] = {}
    out_idx: dict[str, int] = {}
    for edge in graph.edges:
        src = created.get(edge.source_id)
        tgt = created.get(edge.target_id)
        if src is None or tgt is None:
            continue
        if not src.outputs or not tgt.inputs:
            continue

        if src.bl_idname == "AlphaNodeMaterialStock":
            out_sock = (
                src.outputs[1]
                if edge.condition_expression and "RAW_FEEDSTOCK" in edge.condition_expression and len(src.outputs) > 1
                else src.outputs[0]
            )
        else:
            oi = out_idx.get(edge.source_id, 0) % len(src.outputs)
            out_idx[edge.source_id] = oi + 1
            out_sock = src.outputs[oi]

        ii = in_idx.get(edge.target_id, 0) % len(tgt.inputs)
        in_idx[edge.target_id] = ii + 1
        in_sock = tgt.inputs[ii]
        tree.links.new(out_sock, in_sock)


class ALPHA_OT_sync_graph_from_collections(bpy.types.Operator):
    """Auto-scaffold AlphaWorkflowNodeTree directly from Outliner Collections."""

    bl_idname = "alpha.sync_graph_from_collections"
    bl_label = "Sync BPMN Graph from Collections"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        scene = context.scene
        intent = build_intent_from_scene(scene)
        graph = synthesize_workflow_from_intent(intent)
        tree = bpy.data.node_groups.get("AlphaWorkflow")
        if tree is None or tree.bl_idname != "AlphaWorkflowNodeTree":
            tree = bpy.data.node_groups.new("AlphaWorkflow", "AlphaWorkflowNodeTree")
        populate_node_tree_from_workflow_graph(tree, graph, scene)
        self.report(
            {"INFO"},
            f"Synced AlphaWorkflowNodeTree ({len(tree.nodes)} nodes, {len(tree.links)} flows).",
        )
        return {"FINISHED"}


class ALPHA_OT_highlight_node_parts(bpy.types.Operator):
    """Select and isolate the 3D Collection linked to the active BPMN node."""

    bl_idname = "alpha.highlight_node_parts"
    bl_label = "Highlight Active BPMN Node Parts"
    bl_options = {"REGISTER", "UNDO"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        tree = getattr(getattr(context, "space_data", None), "node_tree", None)
        if tree is None:
            tree = bpy.data.node_groups.get("AlphaWorkflow")
        if tree is None:
            self.report({"WARNING"}, "No AlphaWorkflow node tree present.")
            return {"CANCELLED"}

        active = tree.nodes.active
        if active is None or getattr(active, "linked_collection", None) is None:
            for n in tree.nodes:
                col_cand = getattr(n, "linked_collection", None)
                if col_cand is not None and len(col_cand.all_objects) > 0:
                    active = n
                    tree.nodes.active = n
                    break

        col = getattr(active, "linked_collection", None) if active is not None else None
        if col is None:
            self.report({"WARNING"}, "Active BPMN node has no linked 3D Collection.")
            return {"CANCELLED"}

        for obj in context.scene.objects:
            obj.select_set(False)
        selected_count = 0
        for obj in col.all_objects:
            obj.select_set(True)
            context.view_layer.objects.active = obj
            selected_count += 1
        self.report({"INFO"}, f"Highlighted {selected_count} objects in collection '{col.name}'.")
        return {"FINISHED"}


class ALPHA_OT_validate_workflow_graph(bpy.types.Operator):
    """Compile and validate AlphaWorkflowNodeTree to Layer 4 BPMN 2.0 XML."""

    bl_idname = "alpha.validate_workflow_graph"
    bl_label = "Validate BPMN 2.0 DAG"
    bl_options = {"REGISTER"}

    def execute(self, context: bpy.types.Context) -> set[str]:
        tree = bpy.data.node_groups.get("AlphaWorkflow")
        if tree is None or tree.bl_idname != "AlphaWorkflowNodeTree":
            self.report({"ERROR"}, "Run 'Sync BPMN Graph from Collections' first.")
            return {"CANCELLED"}
        graph = compile_node_tree_to_workflow_graph(tree, context.scene)
        errs = validate_workflow_graph(graph)
        if errs:
            self.report({"ERROR"}, "; ".join(errs))
            return {"CANCELLED"}
        xml_str = compile_workflow_to_bpmn_xml(graph)
        self.report({"INFO"}, f"Valid Layer 4 BPMN 2.0 XML ({len(xml_str)} chars, 0 floats).")
        return {"FINISHED"}


def _draw_add_menu(self, context):
    space = getattr(context, "space_data", None)
    if getattr(space, "tree_type", None) != "AlphaWorkflowNodeTree":
        return
    layout = self.layout
    layout.separator()
    layout.label(text="Scenario Alpha BPMN 2.0")
    for cls in _NODE_CLASSES:
        op = layout.operator("node.add_node", text=cls.bl_label)
        op.type = cls.bl_idname
        op.use_transform = True


_CLASSES = (
    AlphaWorkflowNodeTree,
    AlphaFlowSocket,
    *_NODE_CLASSES,
    ALPHA_OT_sync_graph_from_collections,
    ALPHA_OT_highlight_node_parts,
    ALPHA_OT_validate_workflow_graph,
)


def register() -> None:
    for cls in _CLASSES:
        bpy.utils.register_class(cls)
    bpy.types.NODE_MT_add.append(_draw_add_menu)


def unregister() -> None:
    try:
        bpy.types.NODE_MT_add.remove(_draw_add_menu)
    except ValueError:
        pass
    for cls in reversed(_CLASSES):
        bpy.utils.unregister_class(cls)
