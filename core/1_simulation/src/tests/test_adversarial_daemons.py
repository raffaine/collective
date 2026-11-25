#!/usr/bin/env python3
"""
Empirical Challenger: Daemon Lifecycle, Rapid Signal & Drain Adversarial Test Suite
Tests col-telemetryd and col-commonsd under rapid signals, queue draining,
and adversarial shared memory conditions.
"""

import sys
import os
import time
import signal
import struct
import subprocess
from multiprocessing import shared_memory

SCRIPT_DIR = os.path.dirname(os.path.abspath(__file__))
BUILD_DIR = os.path.join(SCRIPT_DIR, "../build_native")
TELEMETRYD_BIN = os.path.join(BUILD_DIR, "col_telemetryd")
MESHD_BIN = os.path.join(BUILD_DIR, "col_meshd")
STORAGED_BIN = os.path.join(BUILD_DIR, "col_storaged")
EXECD_BIN = os.path.join(BUILD_DIR, "col_execd")
KMSD_BIN = os.path.join(BUILD_DIR, "col_kmsd")
COMMONSD_BIN = os.path.join(BUILD_DIR, "col_commonsd")
ADVERSARYD_BIN = os.path.join(BUILD_DIR, "col_adversaryd")
ENGINE_BIN = os.path.join(BUILD_DIR, "oasis_engine")
REPO_ROOT = os.path.abspath(os.path.join(SCRIPT_DIR, "../../../.."))
SDD_COMPILER = os.path.join(REPO_ROOT, "tools/sdd_compiler/sdd_compiler.py")
BPMN_XML = os.path.join(REPO_ROOT, "core/4_orchestrator/workflows/wave_a_zero_software.bpmn")

TOTAL_SHM_SIZE = 65728
RING_CAPACITY = 1024
UHAI_MAGIC = 0x55484149
UHAI_VERSION = 2
CACHE_LINE_SIZE = 64

QUALITY_SIMULATED = 0x01
QUALITY_HARDWARE_ROOT = 0x02

failures = 0

def assert_true(cond, msg):
    global failures
    if not cond:
        print(f"[FAIL] {msg}", file=sys.stderr)
        failures += 1
    else:
        print(f"[PASS] {msg}")

def test_telemetryd_flags():
    print("\n--- Test A: col-telemetryd Help & CLI Parsing ---")
    proc = subprocess.run([TELEMETRYD_BIN, "--help"], capture_output=True, text=True)
    assert_true(proc.returncode == 0, "col-telemetryd --help exits with code 0")
    assert_true("Usage: col-telemetryd" in proc.stdout, "Help output contains usage string")

def test_commonsd_flags():
    print("\n--- Test B: col-commonsd Help & CLI Parsing ---")
    proc = subprocess.run([COMMONSD_BIN, "--help"], capture_output=True, text=True)
    assert_true(proc.returncode == 0, "col-commonsd --help exits with code 0")
    assert_true("Usage: col-commonsd" in proc.stdout, "Help output contains usage string")

def test_commonsd_ticks():
    print("\n--- Test C: col-commonsd Deterministic Ticks & Treaty Verification ---")
    shm_name = f"/test_adv_c_{os.getpid()}"
    proc = subprocess.run(
        [COMMONSD_BIN, "--shm-name", shm_name, "--ticks", "10", "--frequency", "50"],
        capture_output=True, text=True, timeout=5
    )
    assert_true(proc.returncode == 0, "col-commonsd exits cleanly with code 0 after 10 ticks")
    assert_true("Ricardian Treaty validated!" in proc.stdout or "Ricardian Treaty validated!" in proc.stderr,
                "Treaty CID validation reported in logs")
    assert_true("0f92fb3af8c692ea173d085c82cfcf994a010c7f67e09b5a684809cd65cb52cb" in (proc.stdout + proc.stderr),
                "Expected Treaty_CID hash present in logs")
    assert_true("[AGORA MATCH]" in (proc.stdout + proc.stderr), "Agora double-auction match logged")

def test_telemetryd_timeout():
    print("\n--- Test D: col-telemetryd Idle Timeout ---")
    shm_name = f"/test_adv_d_{os.getpid()}"
    start = time.time()
    proc = subprocess.run(
        [TELEMETRYD_BIN, "--shm-name", shm_name, "--timeout-ms", "150"],
        capture_output=True, text=True, timeout=3
    )
    elapsed = time.time() - start
    assert_true(proc.returncode == 0, "col-telemetryd exits with code 0 on idle timeout")
    assert_true(elapsed < 1.0, f"Exited within timeout window (took {elapsed:.2f}s)")
    assert_true("Startup timeout" in (proc.stdout + proc.stderr) or "Inactivity timeout" in (proc.stdout + proc.stderr),
                "Timeout reason logged in output")

def test_rapid_signal_cycles():
    print("\n--- Test E: Rapid Signal Cycles (SIGINT & SIGTERM) on Daemons ---")
    # Test 5 rapid spawn-and-signal cycles for col-telemetryd
    for i in range(5):
        shm_name = f"/test_adv_sig_telem_{i}_{os.getpid()}"
        proc = subprocess.Popen(
            [TELEMETRYD_BIN, "--shm-name", shm_name, "--timeout-ms", "5000"],
            stdout=subprocess.PIPE, stderr=subprocess.PIPE
        )
        time.sleep(0.03)  # Allow daemon to initialize signal handlers & attach shm
        proc.send_signal(signal.SIGINT)
        try:
            stdout, stderr = proc.communicate(timeout=2)
            assert_true(proc.returncode == 0, f"Cycle {i+1}: col-telemetryd SIGINT handled cleanly (returncode 0)")
            assert_true("Clean shutdown complete." in (stdout.decode() + stderr.decode()),
                        f"Cycle {i+1}: Clean shutdown logged")
        except subprocess.TimeoutExpired:
            proc.kill()
            assert_true(False, f"Cycle {i+1}: col-telemetryd failed to terminate upon SIGINT within 2s")

    # Test 5 rapid spawn-and-signal cycles for col-commonsd
    for i in range(5):
        shm_name = f"/test_adv_sig_comm_{i}_{os.getpid()}"
        proc = subprocess.Popen(
            [COMMONSD_BIN, "--shm-name", shm_name, "--frequency", "50"],
            stdout=subprocess.PIPE, stderr=subprocess.PIPE
        )
        time.sleep(0.03)
        proc.send_signal(signal.SIGTERM if (i % 2 == 0) else signal.SIGINT)
        try:
            stdout, stderr = proc.communicate(timeout=2)
            assert_true(proc.returncode == 0, f"Cycle {i+1}: col-commonsd signal handled cleanly (returncode 0)")
            assert_true("Clean exit." in (stdout.decode() + stderr.decode()),
                        f"Cycle {i+1}: col-commonsd Clean exit logged")
        except subprocess.TimeoutExpired:
            proc.kill()
            assert_true(False, f"Cycle {i+1}: col-commonsd failed to terminate upon signal within 2s")

def test_real_shm_airgap_filtering():
    print("\n--- Test F: Real POSIX Shared Memory Airgap Filtering Proof ---")
    shm_base_name = f"test_adv_airgap_{os.getpid()}"
    shm_posix_name = f"/{shm_base_name}"

    shm = shared_memory.SharedMemory(name=shm_base_name, create=True, size=TOTAL_SHM_SIZE)
    try:
        shm.buf[:TOTAL_SHM_SIZE] = bytearray(TOTAL_SHM_SIZE)

        # Write SharedRingHeader
        struct.pack_into("<QQ", shm.buf, 0, 20, 0) # write_index = 20, dropped = 0
        struct.pack_into("<Q", shm.buf, 64, 0)     # read_index = 0
        struct.pack_into("<IIII", shm.buf, 128, RING_CAPACITY, 64, UHAI_MAGIC, UHAI_VERSION)

        # Write 20 TelemetrySlots (64B each, V5 zero-float layout) starting at offset 192
        sample_fmt = "<QQqqIBBH24s"
        assert struct.calcsize(sample_fmt) == 64, "Slot size must be 64 bytes"

        for i in range(20):
            slot_offset = 192 + i * 64
            if i < 10:
                q_flag = QUALITY_SIMULATED # 0x01
            elif i < 15:
                q_flag = 0x03              # Composite spoof attempt (0x01 | 0x02)
            else:
                q_flag = QUALITY_HARDWARE_ROOT # 0x02

            slot_data = struct.pack(
                sample_fmt,
                i,                      # frame_count
                1000000000 + i * 16000, # timestamp_ns
                60000,                  # sample_rate_mhz (60 Hz = 60,000 mHz)
                2500,                   # homeostatic_strain_bp (0.25 = 2,500 bp)
                i % 16,                 # memory_slot_count
                0,                      # biome_id
                q_flag,                 # quality_flags
                0,                      # reserved
                b'\x00' * 24            # pad
            )
            shm.buf[slot_offset:slot_offset+64] = bytearray(slot_data)

        # Launch col-telemetryd to drain the 20 frames from POSIX shared memory
        proc = subprocess.run(
            [TELEMETRYD_BIN, "--shm-name", shm_posix_name, "--max-frames", "20", "--timeout-ms", "2000"],
            capture_output=True, text=True, timeout=5
        )

        output = proc.stdout + proc.stderr
        print(f"  [col-telemetryd output summary]:\n" + "\n".join("    " + line for line in output.splitlines()[-6:]))

        assert_true(proc.returncode == 0, "col-telemetryd exits with code 0 after draining 20 frames")
        assert_true("[AIRGAP SECURITY VIOLATION]" in output, "Airgap security violation logged for simulated frames")
        assert_true("[INVALID QUALITY FLAG]" in output, "Invalid quality flag logged for spoofed frames")
        assert_true("[HARDWARE ROOT]" in output, "Hardware root accepted logged for authentic frames")

        # Verify summary stats in output
        assert_true("Hardware Accepted: 5" in output, "Summary confirms exactly 5 hardware accepted")
        assert_true("Simulated Dropped: 10" in output, "Summary confirms exactly 10 simulated dropped")
        assert_true("Invalid Dropped: 5" in output, "Summary confirms exactly 5 invalid dropped")
        assert_true("Total: 20" in output, "Summary confirms total 20 inspected")

    finally:
        shm.close()
        shm.unlink()

def _probe_af_unix_connect_allowed(sock_dir):
    import socket
    probe_sock = os.path.join(sock_dir, "l1_l2.sock")
    srv = socket.socket(socket.AF_UNIX, socket.SOCK_STREAM)
    cli = socket.socket(socket.AF_UNIX, socket.SOCK_STREAM)
    try:
        srv.bind(probe_sock)
        srv.listen(1)
        cli.connect(probe_sock)
        return True
    except PermissionError:
        return False
    finally:
        cli.close()
        srv.close()
        if os.path.exists(probe_sock):
            os.unlink(probe_sock)


def test_multi_daemon_uds_chain_and_crdt(require_host_uds=False):
    import tempfile

    print("\n[TEST G] Multi-Daemon Adjacent UDS IPC Chain (L2->L3->L4->L5->L6->L7) & CRDT Digest...")
    required_bins = [
        ("col_meshd", MESHD_BIN),
        ("col_storaged", STORAGED_BIN),
        ("col_execd", EXECD_BIN),
        ("col_kmsd", KMSD_BIN),
        ("col_commonsd", COMMONSD_BIN),
        ("col_adversaryd", ADVERSARYD_BIN),
    ]
    for label, path in required_bins:
        assert_true(os.path.exists(path), f"Daemon binary present for UDS chain: {label} ({path})")
        if not os.path.exists(path):
            return

    with tempfile.TemporaryDirectory(dir="/tmp", prefix="col_adv_") as sock_dir:
        can_connect_uds = _probe_af_unix_connect_allowed(sock_dir)
        # 1. Verify CLI strict adjacent socket rejection (forbid l4_l7.sock and adversaryd --uds-out)
        bad_execd = subprocess.run(
            [EXECD_BIN, "--uds-in", os.path.join(sock_dir, "l4_l7.sock")],
            capture_output=True, text=True, check=False, timeout=5,
        )
        assert_true(bad_execd.returncode != 0, "col_execd rejects non-adjacent l4_l7.sock")

        bad_kmsd = subprocess.run(
            [KMSD_BIN, "--uds-out", os.path.join(sock_dir, "l4_l7.sock")],
            capture_output=True, text=True, check=False, timeout=5,
        )
        assert_true(bad_kmsd.returncode != 0, "col_kmsd rejects non-adjacent l4_l7.sock")

        bad_adv = subprocess.run(
            [ADVERSARYD_BIN, "--uds-out", os.path.join(sock_dir, "l6_l7.sock")],
            capture_output=True, text=True, check=False, timeout=5,
        )
        assert_true(bad_adv.returncode != 0, "col_adversaryd (L7) rejects --uds-out")

        # 2. Launch 6-daemon downstream-first adjacent UDS pipeline
        l2_l3 = os.path.join(sock_dir, "l2_l3.sock")
        l3_l4 = os.path.join(sock_dir, "l3_l4.sock")
        l4_l5 = os.path.join(sock_dir, "l4_l5.sock")
        l5_l6 = os.path.join(sock_dir, "l5_l6.sock")
        l6_l7 = os.path.join(sock_dir, "l6_l7.sock")
        gw_l6 = os.path.join(sock_dir, "gw_l6.sock")

        launch_specs = [
            ("col_adversaryd", [ADVERSARYD_BIN, "--frequency", "20", "--uds-in", l6_l7]),
            ("col_commonsd", [COMMONSD_BIN, "--frequency", "20", "--uds-socket", gw_l6, "--uds-in", l5_l6, "--uds-out", l6_l7]),
            ("col_kmsd", [KMSD_BIN, "--frequency", "20", "--uds-in", l4_l5, "--uds-out", l5_l6]),
            ("col_execd", [EXECD_BIN, "--frequency", "20", "--uds-in", l3_l4, "--uds-out", l4_l5]),
            ("col_storaged", [STORAGED_BIN, "--frequency", "20", "--uds-in", l2_l3, "--uds-out", l3_l4]),
            ("col_meshd", [MESHD_BIN, "--frequency", "20", "--uds-out", l2_l3]),
        ]

        procs = []
        outputs = {}
        try:
            for name, cmd in launch_specs:
                proc = subprocess.Popen(
                    cmd,
                    stdout=subprocess.PIPE,
                    stderr=subprocess.STDOUT,
                    text=True,
                )
                procs.append((name, proc))
                time.sleep(0.05)

            expected_socks = [l2_l3, l3_l4, l4_l5, l5_l6, l6_l7, gw_l6]
            deadline = time.time() + 3.0
            while time.time() < deadline:
                if all(os.path.exists(s) for s in expected_socks):
                    break
                time.sleep(0.05)

            for s in expected_socks:
                assert_true(os.path.exists(s), f"Expected adjacent UDS socket bound: {os.path.basename(s)}")
            assert_true(
                not os.path.exists(os.path.join(sock_dir, "l4_l7.sock")),
                "Forbidden non-adjacent l4_l7.sock never created",
            )

            # Let multi-hop UDS frames flow across all 6 daemons for ~1.0s
            time.sleep(1.0)
        finally:
            for name, proc in procs:
                if proc.poll() is None:
                    proc.terminate()
            for name, proc in procs:
                try:
                    out, _ = proc.communicate(timeout=4)
                except subprocess.TimeoutExpired:
                    proc.kill()
                    out, _ = proc.communicate(timeout=4)
                outputs[name] = out or ""
                assert_true(
                    proc.returncode in (0, -15, 143, -2, 130),
                    f"{name} clean exit on SIGTERM (rc={proc.returncode})",
                )

        storaged_out = outputs.get("col_storaged", "")
        if can_connect_uds or require_host_uds:
            assert_true("CRDT_DIGEST=" in storaged_out, "col_storaged emitted live CRDT_DIGEST over UDS relay")
        else:
            print("  [SANDBOX-INFO] AF_UNIX connect() blocked by OS sandbox (EPERM); live multi-hop RX/TX CRDT_DIGEST requires host run (--require-host-uds).")
        for peer_name in ("col_meshd", "col_execd", "col_kmsd", "col_commonsd", "col_adversaryd"):
            assert_true(
                len(outputs.get(peer_name, "").strip()) > 0,
                f"{peer_name} produced live telemetry/UDS output during chain run",
            )


def _run_uds_pipeline(launch_specs, expected_socks, duration_s=1.0):
    procs = []
    outputs = {}
    try:
        for name, cmd in launch_specs:
            proc = subprocess.Popen(
                cmd,
                stdout=subprocess.PIPE,
                stderr=subprocess.STDOUT,
                text=True,
            )
            procs.append((name, proc))
            time.sleep(0.05)

        deadline = time.time() + 3.0
        while time.time() < deadline:
            if all(os.path.exists(s) for s in expected_socks):
                break
            time.sleep(0.05)

        for s in expected_socks:
            assert_true(os.path.exists(s), f"Expected UDS socket present: {os.path.basename(s)}")

        time.sleep(duration_s)
    finally:
        for name, proc in procs:
            if proc.poll() is None:
                proc.terminate()
        for name, proc in procs:
            try:
                out, _ = proc.communicate(timeout=4)
            except subprocess.TimeoutExpired:
                proc.kill()
                out, _ = proc.communicate(timeout=4)
            outputs[name] = out or ""
            assert_true(
                proc.returncode in (0, -15, 143, -2, 130),
                f"{name} clean exit on SIGTERM (rc={proc.returncode})",
            )
    return outputs


def test_sprint34_inward_wave_potw_franchise_and_upward_compile(require_host_uds=False):
    import tempfile

    print("\n[TEST H] Sprint 34 Inward Migration Wave (L7->L2->UHAI), PoTW, Franchise Delta & Upward Compile...")

    # H1: 6-daemon inward Migration Wave chain (col_adversaryd has NO --uds-out!)
    with tempfile.TemporaryDirectory(dir="/tmp", prefix="col_h1_") as h1_dir:
        can_connect_uds = _probe_af_unix_connect_allowed(h1_dir)
        l2_l3 = os.path.join(h1_dir, "l2_l3.sock")
        l3_l4 = os.path.join(h1_dir, "l3_l4.sock")
        l4_l5 = os.path.join(h1_dir, "l4_l5.sock")
        l5_l6 = os.path.join(h1_dir, "l5_l6.sock")
        l6_l7 = os.path.join(h1_dir, "l6_l7.sock")
        spool_file = os.path.join(h1_dir, "dtn_spool.dat")

        h1_outputs = _run_uds_pipeline(
            [
                ("col_meshd", [MESHD_BIN, "--frequency", "25", "--uds-in", l2_l3, "--dtn-spool", spool_file, "--dtn-spool-bytes", "65536"]),
                ("col_storaged", [STORAGED_BIN, "--frequency", "25", "--uds-in", l3_l4, "--uds-out", l2_l3]),
                ("col_execd", [EXECD_BIN, "--frequency", "25", "--uds-in", l4_l5, "--uds-out", l3_l4]),
                ("col_kmsd", [KMSD_BIN, "--frequency", "25", "--uds-in", l5_l6, "--uds-out", l4_l5]),
                ("col_adversaryd", [ADVERSARYD_BIN, "--frequency", "25", "--uds-in", l6_l7]),
                ("col_commonsd", [COMMONSD_BIN, "--frequency", "25", "--poll-l7-wave", l6_l7, "--uds-out", l5_l6]),
            ],
            [l2_l3, l3_l4, l4_l5, l5_l6, l6_l7],
            duration_s=1.1,
        )
        if can_connect_uds or require_host_uds:
            assert_true("MIGWAVE_FORWARDED_L6_TO_L5" in h1_outputs.get("col_commonsd", ""), "H1: col_commonsd polled & forwarded L7 wave to L5")
            assert_true("MIGWAVE_ONBOARDED_R6" in h1_outputs.get("col_kmsd", ""), "H1: col_kmsd onboarded wave cohort into R6 & relayed to L4")
            assert_true("MIGWAVE_FORWARDED_L4_TO_L3" in h1_outputs.get("col_execd", ""), "H1: col_execd forwarded wave L4->L3")
            assert_true("CRDT_MIGWAVE_COMMITTED" in h1_outputs.get("col_storaged", ""), "H1: col_storaged committed wave delta & relayed to L2")
            assert_true("MIGWAVE_TERMINATED_UHAI" in h1_outputs.get("col_meshd", ""), "H1: col_meshd terminated wave in UHAI & DTN spool")
        else:
            print("  [SANDBOX-INFO] H1 UDS hops skipped verification under Seatbelt AF_UNIX restriction.")

    # H2a: Outward PoTW Attestation L3 -> L4 -> L5
    with tempfile.TemporaryDirectory(dir="/tmp", prefix="col_h2p_") as h2p_dir:
        can_connect_uds = _probe_af_unix_connect_allowed(h2p_dir)
        l3_l4 = os.path.join(h2p_dir, "l3_l4.sock")
        l4_l5 = os.path.join(h2p_dir, "l4_l5.sock")
        h2p_outputs = _run_uds_pipeline(
            [
                ("col_kmsd", [KMSD_BIN, "--frequency", "25", "--uds-in", l4_l5]),
                ("col_execd", [EXECD_BIN, "--frequency", "25", "--uds-in", l3_l4, "--uds-out", l4_l5]),
                ("col_storaged", [STORAGED_BIN, "--frequency", "25", "--uds-out", l3_l4, "--emit-potw-migrant-hash", "777001"]),
            ],
            [l3_l4, l4_l5],
            duration_s=0.6,
        )
        if can_connect_uds or require_host_uds:
            assert_true("POTW_ATTEST_TX_L3_TO_L4" in h2p_outputs.get("col_storaged", ""), "H2a: col_storaged emitted POTW_ATTEST")
            assert_true("POTW_ATTEST_FORWARDED_L4_TO_L5" in h2p_outputs.get("col_execd", ""), "H2a: col_execd forwarded POTW_ATTEST")
            assert_true("POTW_PROMOTED_R3 did_hash=777001 ok=1" in h2p_outputs.get("col_kmsd", ""), "H2a: col_kmsd promoted R6->R3 via PoTW")

    # H2b: Inward Franchise Delta L6 -> L5 -> L4
    with tempfile.TemporaryDirectory(dir="/tmp", prefix="col_h2f_") as h2f_dir:
        can_connect_uds = _probe_af_unix_connect_allowed(h2f_dir)
        l4_l5 = os.path.join(h2f_dir, "l4_l5.sock")
        l5_l6 = os.path.join(h2f_dir, "l5_l6.sock")
        h2f_outputs = _run_uds_pipeline(
            [
                ("col_execd", [EXECD_BIN, "--frequency", "25", "--uds-in", l4_l5]),
                ("col_kmsd", [KMSD_BIN, "--frequency", "25", "--uds-in", l5_l6, "--uds-out", l4_l5]),
                ("col_commonsd", [COMMONSD_BIN, "--frequency", "25", "--emit-franchise-delta", "--uds-out", l5_l6]),
            ],
            [l4_l5, l5_l6],
            duration_s=0.6,
        )
        if can_connect_uds or require_host_uds:
            assert_true("FRANCHISE_DELTA_TX_L6_TO_L5" in h2f_outputs.get("col_commonsd", ""), "H2b: col_commonsd emitted FRANCHISE_DELTA")
            assert_true("FRANCHISE_DELTA_TRUST_GATED" in h2f_outputs.get("col_kmsd", ""), "H2b: col_kmsd gated FRANCHISE_DELTA")
            assert_true("FRANCHISE_DELTA_VERIFIED_L4" in h2f_outputs.get("col_execd", ""), "H2b: col_execd verified franchise safety gates")

    # H3: STORY-5.5 & SS-EP12-003 CLI E2E (runs in BOTH sandbox and host)
    with tempfile.TemporaryDirectory(dir="/tmp", prefix="col_h3_") as h3_dir:
        trace_json = os.path.join(h3_dir, "trace.json")
        bundle_dir = os.path.join(h3_dir, "bundle")
        assert_true(os.path.exists(ENGINE_BIN), f"oasis_engine binary present ({ENGINE_BIN})")
        p_eng = subprocess.run(
            [ENGINE_BIN, "--sitl", "--ticks", "5", "--export-trace", trace_json],
            capture_output=True, text=True, check=False, timeout=15,
        )
        assert_true(p_eng.returncode == 0 and os.path.exists(trace_json), "H3: oasis_engine --sitl --ticks 5 --export-trace succeeded")
        with open(trace_json, encoding="utf-8") as tf:
            assert_true("oasis.simulation_failure_trace.v1" in tf.read(), "H3: exported trace contains v1 schema")

        p_comp = subprocess.run(
            [sys.executable, SDD_COMPILER, "compile-upward", "--trace", trace_json, "--out-dir", bundle_dir],
            capture_output=True, text=True, check=False, timeout=10,
        )
        assert_true(p_comp.returncode == 0, "H3: sdd_compiler.py compile-upward succeeded")

        refined_wf = os.path.join(bundle_dir, "etc/collective/workflows/refined_policy.bpmn.json")
        p_pol = subprocess.run(
            [EXECD_BIN, "--validate-policy", refined_wf],
            capture_output=True, text=True, check=False, timeout=5,
        )
        assert_true(p_pol.returncode == 0 and "POLICY_VALID|" in p_pol.stdout, "H3: col_execd --validate-policy accepted upward bundle")

        p_xml = subprocess.run(
            [EXECD_BIN, "--validate-bpmn-xml", BPMN_XML],
            capture_output=True, text=True, check=False, timeout=5,
        )
        assert_true(
            p_xml.returncode == 0 and "BPMN_XML_VALID|process_id=wf_zero_software_lifecycle|phases=5|dormant=1" in p_xml.stdout,
            "H3: col_execd --validate-bpmn-xml verified wave_a_zero_software.bpmn",
        )

        p_kms = subprocess.run(
            [KMSD_BIN, "--once"],
            capture_output=True, text=True, check=False, timeout=5,
        )
        assert_true(p_kms.returncode == 0 and "frost_verified=1" in p_kms.stdout, "H3: col_kmsd --once verified cryptographic FROST quorum")


def main():
    print("=================================================================")
    print("=== Empirical Challenger: Daemon Lifecycle & Concurrency Suite ===")
    print("=================================================================")

    require_host_uds = "--require-host-uds" in sys.argv
    if "--only-uds" in sys.argv:
        test_multi_daemon_uds_chain_and_crdt(require_host_uds=require_host_uds)
        test_sprint34_inward_wave_potw_franchise_and_upward_compile(require_host_uds=require_host_uds)
        print("\n=================================================================")
        if failures == 0:
            print(">>> UDS MULTI-DAEMON ADVERSARIAL TEST PASSED (0 FAILURES) <<<")
            print("=================================================================")
            return 0
        else:
            print(f">>> UDS MULTI-DAEMON TEST FAILED: {failures} failures! <<<", file=sys.stderr)
            print("=================================================================")
            return 1

    if not os.path.exists(TELEMETRYD_BIN) or not os.path.exists(COMMONSD_BIN):
        print(f"ERROR: Binaries not found in {BUILD_DIR}", file=sys.stderr)
        return 1

    test_telemetryd_flags()
    test_commonsd_flags()
    test_commonsd_ticks()
    test_telemetryd_timeout()
    test_rapid_signal_cycles()
    test_real_shm_airgap_filtering()
    test_multi_daemon_uds_chain_and_crdt(require_host_uds=require_host_uds)
    test_sprint34_inward_wave_potw_franchise_and_upward_compile(require_host_uds=require_host_uds)

    print("\n=================================================================")
    if failures == 0:
        print(">>> ALL DAEMON ADVERSARIAL TESTS PASSED (0 FAILURES) <<<")
        print("=================================================================")
        return 0
    else:
        print(f">>> DAEMON ADVERSARIAL TESTS FAILED: {failures} failures! <<<", file=sys.stderr)
        print("=================================================================")
        return 1

if __name__ == "__main__":
    sys.exit(main())
