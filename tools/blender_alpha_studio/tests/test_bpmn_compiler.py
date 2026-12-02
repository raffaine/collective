"""Phase 2 Unit Tests — Layer 4 BPMN 2.0 XML Compiler & Cycle/Reachability Rejection."""

from __future__ import annotations

from pathlib import Path
import unittest
import xml.etree.ElementTree as ET

from collective_alpha_studio.core.bpmn_compiler import (
    BPMN_NS,
    COL_NS,
    BpmnCompilationError,
    BpmnEdge,
    BpmnNode,
    WorkflowGraph,
    compile_workflow_to_bpmn_xml,
    parse_bpmn_xml_to_graph,
    synthesize_workflow_from_intent,
)
from collective_alpha_studio.core.bundle_io import load_fixture_intent

EXAMPLES_DIR = Path(__file__).resolve().parents[1] / "examples"


class TestBpmnCompiler(unittest.TestCase):
    def test_compile_and_roundtrip_actuator_and_non_actuator_workflows(self) -> None:
        planter = load_fixture_intent(EXAMPLES_DIR / "wheeled_herb_planter_fixture.json")
        tractor = load_fixture_intent(EXAMPLES_DIR / "mobile_chicken_tractor_fixture.json")

        for intent, expect_actuators in ((planter, False), (tractor, True)):
            graph = synthesize_workflow_from_intent(intent)
            xml_str = compile_workflow_to_bpmn_xml(graph)

            root = ET.fromstring(xml_str)
            proc = root.find(f"{{{BPMN_NS}}}process")
            self.assertIsNotNone(proc)
            assert proc is not None
            self.assertEqual(proc.attrib.get("isExecutable"), "true")
            self.assertEqual(proc.attrib.get(f"{{{COL_NS}}}zeroFloatVerified"), "true")

            ext = proc.find(f"{{{BPMN_NS}}}extensionElements")
            self.assertIsNotNone(ext)
            assert ext is not None
            inv = ext.find(f"{{{COL_NS}}}invariants")
            self.assertIsNotNone(inv)
            assert inv is not None
            self.assertEqual(inv.attrib.get("floatAllowed"), "false")
            if expect_actuators:
                self.assertEqual(inv.attrib.get("hardwareRootRelayQualityHex"), "0x02")
                self.assertEqual(inv.attrib.get("maxActuatorPulseMs"), "60000")

            tasks = proc.findall(f"{{{BPMN_NS}}}serviceTask")
            daemons = {t.attrib.get(f"{{{COL_NS}}}daemon") for t in tasks}
            self.assertIn("col-execd", daemons)
            self.assertIn("col-telemetryd", daemons)

            # Verify short-circuit gateway + Tier 2 fallback exist
            excl = proc.findall(f"{{{BPMN_NS}}}exclusiveGateway")
            self.assertGreaterEqual(len(excl), 1)
            tiers = {t.attrib.get(f"{{{COL_NS}}}cascadeTier") for t in tasks}
            self.assertIn("TIER_2_MACRO_SUBSTITUTION", tiers)

            reparsed = parse_bpmn_xml_to_graph(xml_str)
            self.assertEqual(reparsed.process_id, graph.process_id)
            self.assertEqual(len(reparsed.nodes), len(graph.nodes))
            self.assertEqual(len(reparsed.edges), len(graph.edges))

    def test_rejects_cyclic_and_unreachable_graphs(self) -> None:
        cyclic = WorkflowGraph(
            process_id="CyclicProc",
            process_name="Bad Cyclic Process",
            nodes=[
                BpmnNode("S", "startEvent", "Start"),
                BpmnNode("A", "serviceTask", "Task A", daemon="col-execd"),
                BpmnNode("B", "serviceTask", "Task B", daemon="col-execd"),
                BpmnNode("E", "endEvent", "End"),
            ],
            edges=[
                BpmnEdge("F1", "S", "A"),
                BpmnEdge("F2", "A", "B"),
                BpmnEdge("F3", "B", "A"),
                BpmnEdge("F4", "B", "E"),
            ],
        )
        with self.assertRaises(BpmnCompilationError):
            compile_workflow_to_bpmn_xml(cyclic)

        unreachable = WorkflowGraph(
            process_id="OrphanProc",
            process_name="Orphan Node",
            nodes=[
                BpmnNode("S", "startEvent", "Start"),
                BpmnNode("Orphan", "serviceTask", "Unreachable", daemon="col-telemetryd"),
                BpmnNode("E", "endEvent", "End"),
            ],
            edges=[BpmnEdge("F1", "S", "E")],
        )
        with self.assertRaises(BpmnCompilationError):
            compile_workflow_to_bpmn_xml(unreachable)


if __name__ == "__main__":
    unittest.main()
