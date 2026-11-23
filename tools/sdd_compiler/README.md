# Sovereign Stack SDD Compiler (`tools/sdd_compiler`)

Zero-dependency Python 3 CLI verifying constitutional build, manifest, SI metrology, and zero-float invariants across the 9 Sovereign Stack POSIX daemons and `oasis_engine` (`STORY-5.5` / `STORY-6.3` / `STORY-17.1`).

## Subcommands

### 1. `validate-manifest`
Validates:
- `core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld` (`versionTag == "v5.3.0-autopoietic"`, `10` registered binaries: 9 daemons incl. `col_swarmd` + `oasis_engine`)
- Parity between `cmakeTarget` entries and real `add_executable(...)` targets in `core/1_simulation/src/CMakeLists.txt`
- Fixed `256 MiB` WASM linear memory ceiling (`-sINITIAL_MEMORY=268435456` + `-sALLOW_MEMORY_GROWTH=0`, without `-sALLOW_MEMORY_GROWTH=1` or `-sMAXIMUM_MEMORY`) matching `appCapabilityManifest.maxWasmLinearMemoryBytes == 268435456`
- Valid JSON-LD `@context`, Dual-Fidelity `bp_*.jsonld` blueprints, BPMN 2.0 `*.bpmn.json` workflows, `core_catalog.json`, and zero forbidden fiat tokens

```bash
python3 tools/sdd_compiler/sdd_compiler.py validate-manifest
```

### 2. `verify-binaries --build-dir <dir>`
Runs `objdump -d` over all compiled `.o` object files of the 5 Layer 2–5 daemons (`col_telemetryd`, `col_meshd`, `col_storaged`, `col_execd`, `col_kmsd`) and asserts **literal 0 IEEE-754 floating-point opcodes** plus zero layer-skipping (`/l4_l7.sock` or client-engine header imports).

```bash
python3 tools/sdd_compiler/sdd_compiler.py verify-binaries --build-dir core/1_simulation/src/build_native
```

### 3. `compile-policy --input <file> --out <file>`
Compiles an intent, blueprint, or governance policy JSON/JSON-LD file into canonical **RFC 8785** JSON, injects the verified `AppCapabilityManifestV1` compliance envelope, and emits a deterministic `cid:sha256:<hex>` `manifest_cid`.

```bash
python3 tools/sdd_compiler/sdd_compiler.py compile-policy \
  --input core/6_intent/blueprints/scn_zero_daemons_manifest.jsonld \
  --out /tmp/compiled_scn_zero.json
```
