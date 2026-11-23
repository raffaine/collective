# OASIS ENGINE ARCHITECTURE & TECHNICAL SPECIFICATION
**Document ID:** `OASIS-ARCH-V5.2`  
**Date:** `2026-11-22`  
**Milestone:** Modular Phase 3B Engine, Fixed-Point SI UHAI, Wave A/B `v3.3` Fleet & Four Socratic Pillars of Action Edition  
**Classification:** Authoritative Technical Systems Specification  
**Standard:** C++20 (`-std=c++20`) / WebGPU (WGSL) / Flecs ECS / Canonical 64-Bit Fixed-Point SI UHAI IPC  
**Status:** Horizon Council Ratified (`AMEND-WAVES-AB-V3.3` + `COUNCIL-SOCRATIC-PILLARS-V1` [`D-1..D-5`] Enacted — V5.2)  

---

## 1. System Overview & Strict Separation of Concerns (SoC)

### 1.1. Architectural Mandate & System Boundaries
The Oasis Game Engine is the interactive visual and physical simulation vanguard (`Layer 1b`) of The Collective. It functions as both a rich, emergent client simulator and a strict outward **Software-In-The-Loop (SITL) shadow proving ground (`QUALITY_SIMULATED = 0x01`)**. Per `SBR-5` and `CCI-1`, Oasis (`Layer 1b`) is strictly an outward producer of simulated Layer 1/Layer 2 physical state and consumer of downward Layer 4 actuations—it **never** ingests live physical telemetry (`0x02`) or converts into a production SCADA controller.

In the Horizon Council **V5.2 (`AMEND-WAVES-AB-V3.3` + `COUNCIL-SOCRATIC-PILLARS-V1` [`D-1..D-5`])** update (extending V5.1, V5.0, Round 2/3 SoC invariants, and *The Architecture of Boundless Time* Dialogues D1–D8 across the Wave A & B `v3.3` scenario specifications), the architecture enforces **Strict Separation of Concerns (SoC) across Oasis (`Layer 1b`) and the canonical 9-Daemon Sovereign Stack (Layers 1 through 7)** under the **Unified 17-Code QUDT SI Dictionary** (`1 cB = 0.1 dBA`, zero IEEE-754 floats) and unifies Founder 01, NPC, and Animal agency under the **Four Socratic Pillars of Action Engine (`socratic_action_engine.hpp`)**:

```
┌──────────────────────────────────────────────────────────────────────────────────────────────────┐
│                         OASIS CLIENT & OUTWARD-ONLY SITL SIMULATOR (Layer 1b)                    │
│  - Modular Phase 3B C++20 Core (`OasisApplication`, `ContentRegistry`, `AffordanceSystem`)       │
│  - WebGPU 3D DDA Compute Ray-Marcher (Dawn / emdawnwebgpu) & Flecs ECS                           │
│  - D1: Dwarf Fortress Psychology + Four Socratic Pillars Engine (P1 Ability->P2 Skill->P3 Will   │
│        ->P4 Judgment, 72B AgentMonotonyRing, 32-slot EpisodicMemoryRing, 0 floats, client-RAM)   │
│  - D2: Indirect Steward Agency (Gentle Autonomy +2k Nudge, 1-to-5 Feel Strip, Look/Inspect)      │
│  - D3: Cooperative Infrastructure Reclamation & Salvage Bridging (Lot 402, Suburban, Bioregional)  │
│  - D4: Stochastic Boundary Interface, Matter-Phase Hauling & 3-Tier Hardware Fleet Physics       │
└─────────────────────────────────┬──────────────────────────────▲─────────────────────────────────┘
                                  │                              │
                                  │ UHAI Afferent Ingress (0x01) │ UHAI Efferent Egress
                                  │ (Telemetry, Events, Intents) │ (Actuations, Hazards, P2P Ops)
                                  │                              │
    ══════════════════════════════╪══════════════════════════════╪══════════════════════════════
    UHAI IPC BOUNDARY: Fixed-Point SI Lock-Free SPSC Rings (`/dev/shm/uhai_*`) | AF_UNIX | SAB
    ══════════════════════════════╪══════════════════════════════╪══════════════════════════════
                                  │                              │
┌─────────────────────────────────▼──────────────────────────────┴─────────────────────────────────┐
│                             9-DAEMON SOVEREIGN STACK (LAYERS 1–7)                                │
│  - L7 `col-adversaryd`: Cooperative Legal Carapace & Good-Faith DES (Tripartite Chassis,         │
│                         VLAN 40 DMZ, Green Amazon API, `$20,000` Reserve, L7 Tribute Model)      │
│  - L6 `col-commonsd`  : Local L6 Semantic Daemon (W3C JSON-LD/SHACL Graph, Societal Compiler     │
│      + `col-gatewayd`   Π_down & Semantic Diff Decompiler Π_up, 6 Lenses, `:8443` / `:8090`)     │
│  - L5 `col-kmsd`      : Polycentric Governance Kernel (W3C DIDs, FROST/BBS+ Keys, Trust Rings,   │
│                         V_i(t)=1+R_i(t), Four Constitutional Pillars & Enveloping Hypervisor)    │
│  - L4 `col-execd`     : Blind Keyless Deterministic BPMN 2.0 / WASM Orchestrator (3-Tier Cascade,│
│                         5-Tier Queue, 24B ClaimHandles, Zero L7 Sockets)                         │
│  - L3 `col-storaged`  : Thermodynamic Ledger, PoTW (`uJ`), λ_ERC, Pairwise BCC, IPLD CRDTs,      │
│      + `col-swarmd`     Expiring Demand Leases, and Peer-Cluster Swarm Daemon (`col-swarmd`)     │
│  - L2 `col-meshd`     : Cybernetic Membrane & Mesh (Reticulum RNS, LoRa/Wi-Fi, Kalman d_M^2, Φ)  │
│  - L1 `col-telemetryd`: Physical Telemetry HAL, Quality Gate G6 Airgap Filter (`0x01` dropped,   │
│                         `0x02` ATECC608A accepted), Enveloping Boundary & Fleet Tier Sensors     │
└──────────────────────────────────────────────────────────────────────────────────────────────────┘
```

### 1.2. The Anti-Bleed Invariants (`SBR-1`..`SBR-5` & `CCI-1`..`CCI-6`)
To prevent monolithic coupling, the Oasis codebase enforces the following architectural boundaries:
1. **Zero Embedded Daemons (`SBR-1`) & Canonical 9-Daemon Mapping:** Oasis never embeds, compiles, or statically links any of the 9 Sovereign Stack POSIX daemons (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`). Conceptual role aliases in Wave A/B scenario workflows map strictly onto these 9 binaries with zero extra daemons: `col-orchestratord` $\to$ `col-execd`; `col-councild` $\to$ `col-kmsd`; `col-hypervisord` $\to$ `col-kmsd` + `col-telemetryd`; `col-librariand`/`col-ledgerd` $\to$ `col-storaged` + `col-swarmd`; `col-plcd` $\to$ `col-telemetryd`; and `col-oasisd` $\to$ `OasisApplication Layer 1b` (`0x01` SITL canary only).
2. **Zero In-Engine Cryptographic Keys:** Oasis never touches raw Ed25519, FROST, or BBS+ private keys. Private keys reside exclusively in `col-kmsd` (Layer 5) with `mlockall()` memory protection or hardware secure elements (`ATECC608A` / Web Crypto). Oasis holds only an opaque 32-byte `founder_did_handle`.
3. **Zero Custom P2P Networking:** Oasis contains zero libp2p, zero WebRTC sockets, zero LoRa packet decoders, and zero custom P2P networking code. All multiplayer and peer-cluster transport routes through Layer 2 (`col-meshd`) and Layer 3 (`col-storaged` + `col-swarmd`).
4. **Zero In-Engine BPMN XML / `STEP` Parsers:** Oasis emits compact fixed-point binary `SpatialIntentPayload` structs (`spatial_origin_mm[3]`, `spatial_extents_mm[3]`); compilation into BPMN 2.0 schemas, bounded-depth (`<= 8`) recursive multi-modal DAG resolution, `STEP` B-Rep CAD/CAM generation, and 3-Tier Hardware Cascade evaluation occur strictly inside `col-execd` using 64-bit fixed-point SI integers (zero IEEE-754 floats in UHAI or L2–L7 daemons).
5. **Zero In-Engine Fiat Accounting:** Oasis simulates physical exergy (`uJ`, `mW`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms` — the Unified 17-Code QUDT SI Dictionary, locking canonical `1 cB = 0.1 dBA`); Layer 7 (`col-adversaryd`) models cooperative legal carapaces, good-faith DES regulatory shocks, utility tariffs, and hardware tribute friction, while `SharedStackRuntime` + `col-gatewayd` track the Lot 402 `$20,000.00` (`2,000,000 cents`) reserve and Green Amazon procurement carapace.
6. **Outward-Only SITL Producer & Zero-Float IPC (`SBR-2`..`SBR-5`):** Oasis (`Layer 1b`) is strictly an outward producer of `QUALITY_SIMULATED (0x01)` telemetry and never ingests live `0x02` physical telemetry. All UHAI ring buffers (`TOTAL_SHM_SIZE == 65,728`, `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872`) and L2–L7 daemon structs use canonical fixed-point SI integers with zero IEEE-754 `float`/`double` fields.

---

## 2. Complete Host Procurement List & Build Toolchains

To guarantee byte-identical, deterministic compilation across macOS (Apple Silicon/Intel), Linux (x86_64/ARM64), and WebAssembly (WASM32), all dependencies are strictly pinned.

```
┌──────────────────────────────────────────────────────────────────────────────────────────────────┐
│                                 OASIS PROCUREMENT & TOOLCHAIN MATRIX                             │
├─────────────────────┬──────────────────────────┬─────────────────────────────────────────────────┤
│ Target Environment  │ Package Manager / Source │ Components, Formulae & Pinned Versions          │
├─────────────────────┼──────────────────────────┼─────────────────────────────────────────────────┤
│ Native macOS Host   │ Homebrew (`brew`)        │ CMake >= 3.28.3, Ninja 1.11.1, LLVM 18,         │
│                     │                          │ pkg-config 0.29.2, SDL2 2.30.2, ccache 4.9.1    │
├─────────────────────┼──────────────────────────┼─────────────────────────────────────────────────┤
│ Native Linux Host   │ APT (`apt`) /            │ Debian/Ubuntu: clang-17, cmake, ninja-build,    │
│ (x86_64 / ARM64)    │ DNF (`dnf`)              │ libsdl2-dev, pkg-config, ccache;                │
│                     │                          │ Fedora: clang, SDL2-devel, pkgconf, ccache      │
├─────────────────────┼──────────────────────────┼─────────────────────────────────────────────────┤
│ WebAssembly Sandbox │ Emscripten SDK (`emsdk`) │ emsdk 3.1.56, Emscripten Clang, pthreads,       │
│                     │                          │ emdawnwebgpu, SharedArrayBuffer, WASM32 runtime │
├─────────────────────┼──────────────────────────┼─────────────────────────────────────────────────┤
│ Cross-Platform C++  │ vcpkg Manifest Mode      │ Flecs 3.2.11, GLM 1.0.1, spdlog 1.14.1,         │
│ Dependencies        │ (`vcpkg.json`)           │ nlohmann-json 3.11.3, FlatBuffers 24.3.25,      │
│                     │                          │ Catch2 3.5.3, SDL2 2.30.2                       │
└─────────────────────┴──────────────────────────┴─────────────────────────────────────────────────┘
```

### 2.1. Homebrew Procurement (macOS Host Environment)
Run on macOS Apple Silicon (`arm64-osx`) or Intel (`x64-osx`):

```bash
# 1. Update Homebrew package lists
brew update

# 2. Build system, compilers, and accelerators
brew install cmake       # Version >= 3.28.3 (C++20 module & preset support)
brew install ninja       # Version >= 1.11.1 (Parallel build executor)
brew install ccache      # Version >= 4.9.1 (Compiler caching)
brew install pkg-config  # Version >= 0.29.2 (System library discovery)
brew install llvm@18     # Clang 18 toolchain (C++20 ranges, concepts, ASan)

# 3. Graphics, audio, and utility libraries
brew install sdl2        # SDL 2.30.2+ (Windowing, input, event dispatch)
brew install catch2      # Catch2 3.5.3 (Unit & regression test harness)
brew install spirv-tools # SPIR-V shader validation & optimization

# 4. Configure developer shell environment (~/.zshrc or ~/.bashrc)
export PATH="/opt/homebrew/opt/llvm@18/bin:$PATH"
export CC="/opt/homebrew/opt/llvm@18/bin/clang"
export CXX="/opt/homebrew/opt/llvm@18/bin/clang++"
export CMAKE_C_COMPILER_LAUNCHER="ccache"
export CMAKE_CXX_COMPILER_LAUNCHER="ccache"
export LDFLAGS="-L/opt/homebrew/opt/llvm@18/lib -Wl,-rpath,/opt/homebrew/opt/llvm@18/lib"
export CPPFLAGS="-I/opt/homebrew/opt/llvm@18/include"
```

### 2.1b. Linux Host Dependency Procurement (apt / dnf)
For Linux headless edge nodes, CI pipelines, and desktop environments across x86_64 and aarch64 architectures:

#### Debian / Ubuntu (`apt`):
```bash
sudo apt-get update && sudo apt-get install -y \
    cmake \
    ninja-build \
    clang-17 \
    libsdl2-dev \
    pkg-config \
    ccache
```

#### Fedora / RHEL (`dnf`):
```bash
sudo dnf install -y \
    cmake \
    ninja-build \
    clang \
    SDL2-devel \
    pkgconf \
    ccache
```

### 2.2. WebAssembly / WebGPU Toolchain (`emsdk 3.1.56`)
Emscripten SDK version **3.1.56** is the pinned reference release. It provides verified stability for `--use-port=emdawnwebgpu`, preventing breaking changes introduced in later releases.

#### Installation & Activation Commands:
```bash
# Clone emsdk repository
git clone https://github.com/emscripten-core/emsdk.git
cd emsdk

# Install and activate pinned version 3.1.56
./emsdk install 3.1.56
./emsdk activate 3.1.56

# Export environment paths into active shell session
source ./emsdk_env.sh

# Verify compiler version
emcc --version | head -n 1
# Expected output: emcc (Emscripten gcc/clang-like replacement) 3.1.56
```

#### Mandatory Emscripten Compiler & Linker Flags:
```cmake
# Compiler Flags
-std=c++20
-O3
-flto
-pthread                         # Enable POSIX threads via Web Workers
-sSHARED_MEMORY=1                # Enable SharedArrayBuffer support for UHAI
-sPTHREAD_POOL_SIZE=4            # Pre-spawned worker thread pool
-sUSE_WEBGPU=1
--use-port=emdawnwebgpu
-sUSE_SDL=2

# Linker & Memory Flags
-sWASM=1
-sALLOW_MEMORY_GROWTH=1
-sINITIAL_MEMORY=67108864        # 64 MB initial linear heap
-sMAXIMUM_MEMORY=268435456      # 256 MB hard sandbox ceiling
-pthread
-sSHARED_MEMORY=1
-sPTHREAD_POOL_SIZE=4
-sASYNCIFY=1                    # Decoupled simulation tick yields
-sASYNCIFY_STACK_SIZE=65536
-sASYNCIFY_IMPORTS=['emscripten_sleep','oasis_yield_tick'] # Scope Asyncify transformation
-sFORCE_FILESYSTEM=1
-lidbfs.js                       # Persistent IndexedDB / OPFS storage
-sMODULARIZE=1
-sEXPORT_NAME="OasisModule"
-sEXPORTED_RUNTIME_METHODS=['ccall','cwrap','allocateUTF8','UTF8ToString']
-sENVIRONMENT="web,worker"
```

#### Optimization Note: Elimination of Asyncify Overhead via `-sASYNCIFY_IMPORTS` and `-sJSPI=1`:
Unconstrained `-sASYNCIFY=1` instruments every function in the AST that can reach a sleep or yield point, causing 50–100% binary size bloat and 20–50% runtime throughput degradation. To eliminate this penalty, Oasis scopes Asyncify instrumentation strictly to top-level simulation tick yields via `-sASYNCIFY_IMPORTS=['emscripten_sleep','oasis_yield_tick']`, protecting the inner physics, thermodynamics, and ECS simulation loops from stack transformation overhead. Furthermore, for modern Chromium and Firefox runtimes supporting W3C JavaScript Promise Integration, building with `-sJSPI=1` leverages native engine-level WebAssembly stack-switching, eliminating Asyncify transformation and associated runtime overhead entirely.

### 2.3. vcpkg Manifest Mode (`vcpkg.json`)
The repository root declares all third-party C++ libraries in manifest mode:

```json
{
  "$schema": "https://raw.githubusercontent.com/microsoft/vcpkg-tool/main/docs/vcpkg.schema.json",
  "name": "oasis-engine",
  "version-string": "0.4.0",
  "description": "Oasis Game Engine — C++20 Sovereign Simulation Core",
  "dependencies": [
    { "name": "flecs", "version>=": "3.2.11" },
    { "name": "glm", "version>=": "1.0.1" },
    { "name": "spdlog", "version>=": "1.14.1" },
    { "name": "nlohmann-json", "version>=": "3.11.3" },
    { "name": "flatbuffers", "version>=": "24.3.25" },
    { "name": "catch2", "version>=": "3.5.3" },
    { "name": "sdl2", "platform": "!emscripten" }
  ],
  "builtin-baseline": "261b0a5a3a5f97b6a4a428236ec17bfa4b1b3fb1"
}
```

#### Triplet Support:
* `arm64-osx`: Apple Silicon native desktop builds.
* `x64-osx`: Intel macOS desktop builds.
* `x64-linux`: Linux x86_64 headless edge, server, and CI builds.
* `arm64-linux`: Linux ARM64 edge builds (Raspberry Pi CM4, Rockchip RK3588).
* `wasm32-emscripten`: Sandboxed browser WebAssembly builds with pthreads & SharedArrayBuffer.

### 2.4. Production Build Scripts

#### Native Desktop Build Script (`scripts/build_native.sh`):
```bash
#!/usr/bin/env bash
set -euo pipefail

PROJECT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
BUILD_DIR="${PROJECT_DIR}/build_native"
VCPKG_DIR="${PROJECT_DIR}/vcpkg"

echo "=== BUILDING OASIS ENGINE (NATIVE C++20) ==="

if [ ! -d "${VCPKG_DIR}" ]; then
    echo "[+] Bootstrapping vcpkg..."
    git clone https://github.com/microsoft/vcpkg.git "${VCPKG_DIR}"
    "${VCPKG_DIR}/bootstrap-vcpkg.sh" -disableMetrics
fi

ARCH="$(uname -m)"
OS="$(uname -s)"
TRIPLET="x64-linux"
[ "$OS" = "Darwin" ] && [ "$ARCH" = "arm64" ] && TRIPLET="arm64-osx"
[ "$OS" = "Darwin" ] && [ "$ARCH" = "x86_64" ] && TRIPLET="x64-osx"
[ "$OS" = "Linux" ] && [ "$ARCH" = "aarch64" ] && TRIPLET="arm64-linux"

mkdir -p "${BUILD_DIR}" && cd "${BUILD_DIR}"
cmake .. -G "Ninja" \
    -DCMAKE_BUILD_TYPE=RelWithDebInfo \
    -DCMAKE_TOOLCHAIN_FILE="${VCPKG_DIR}/scripts/buildsystems/vcpkg.cmake" \
    -DVCPKG_TARGET_TRIPLET="${TRIPLET}" \
    -DVCPKG_MANIFEST_MODE=ON \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

ninja -j$(sysctl -n hw.ncpu 2>/dev/null || nproc)
ctest --output-on-failure
echo "=== NATIVE BUILD COMPLETE: ${BUILD_DIR}/oasis_engine ==="
```

#### WebAssembly Build Script (`scripts/build_wasm.sh`):
```bash
#!/usr/bin/env bash
set -euo pipefail

PROJECT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
BUILD_DIR="${PROJECT_DIR}/build_wasm"
EMSDK_DIR="${PROJECT_DIR}/emsdk"
VCPKG_DIR="${PROJECT_DIR}/vcpkg"

echo "=== BUILDING OASIS ENGINE (WASM / WEBGPU) ==="

if ! command -v emcc &> /dev/null; then
    if [ ! -d "${EMSDK_DIR}" ]; then
        git clone https://github.com/emscripten-core/emsdk.git "${EMSDK_DIR}"
    fi
    cd "${EMSDK_DIR}"
    ./emsdk install 3.1.56 && ./emsdk activate 3.1.56
    source ./emsdk_env.sh
    cd "${PROJECT_DIR}"
fi

mkdir -p "${BUILD_DIR}" && cd "${BUILD_DIR}"
emcmake cmake .. -G "Ninja" \
    -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_TOOLCHAIN_FILE="${VCPKG_DIR}/scripts/buildsystems/vcpkg.cmake" \
    -DVCPKG_CHAINLOAD_TOOLCHAIN_FILE="${EMSDK}/upstream/emscripten/cmake/Modules/Platform/Emscripten.cmake" \
    -DVCPKG_TARGET_TRIPLET="wasm32-emscripten" \
    -DVCPKG_MANIFEST_MODE=ON

ninja -j$(sysctl -n hw.ncpu 2>/dev/null || nproc)
echo "=== WASM BUILD COMPLETE: ${BUILD_DIR}/oasis_engine.html ==="
```

---

## 3. Engine Core Architecture, ECS & Concurrency

### 3.1. C++20 Standard & Data-Oriented Design (DOD)
Oasis is architected in modern C++20, utilizing concepts, ranges, compile-time type introspection, and cache-conscious data alignment. 

Object-oriented hierarchies (`class Worker : public Character`) with virtual method tables and pointer-heavy graphs are strictly prohibited. All game state resides in flat, contiguous memory pools managed by Flecs / EnTT ECS archetype tables.

### 3.2. Data Layouts & Memory Budgets

#### 1. 32-Bit Packed Voxel (`sizeof(Voxel) == 4`)
```cpp
struct Voxel {
    uint8_t material_id;  // 0=Air, 1=Asphalt, 2=Loam, 3=Concrete, 4=CopperConduit, etc.
    uint8_t moisture;     // Water saturation capacitance [0..255]
    uint8_t temperature;  // Quantized thermal mass [0..255] (128 = 20°C)
    uint8_t metadata;     // Bit 0: LegacyTether, Bit 1: Actuator, Bit 2: Sensor, Bits 3-7: Stress
};
static_assert(sizeof(Voxel) == 4, "Voxel must be exactly 4 bytes.");
```

#### 2. DOD Agent Kinematics (`sizeof(EntityKinematics) == 24`)
```cpp
struct alignas(8) EntityKinematics {
    int32_t pos_x_mm, pos_y_mm, pos_z_mm;       // Fixed-point millimeter world position (4B x 3)
    int32_t vel_x_mm_s, vel_y_mm_s, vel_z_mm_s; // Fixed-point velocity vector in mm/s (4B x 3)
};
static_assert(sizeof(EntityKinematics) == 24, "EntityKinematics must be 24 bytes.");
```
*(WebGPU shader/camera matrices project `pos_*_mm` into `glm::vec3` render uniforms exclusively inside `WebGpuRenderer`; simulation and UHAI layers never exchange IEEE-754 floats.)*

#### 3. Agent Memory Footprint (1,024 Bytes Total Per Agent)
```
┌──────────────────────────────────────────────────────────────────────────────────────────────────┐
│                             AGENT MEMORY ALLOCATION (1,024 BYTES)                                │
├──────────────────────────┬───────────┬──────────────────┬────────────────────────────────────────┤
│ Component                │ Size      │ Struct Type      │ Purpose & Architectural Scope          │
├──────────────────────────┼───────────┼──────────────────┼────────────────────────────────────────┤
│ Personality Facets       │ 16 bytes  │ Fixed8[16]       │ 10 OCEAN/DF Facets + 6 alignment pad   │
│ Core Values              │ 16 bytes  │ Fixed8[16]       │ 8 Philosophical Values + 8 pad         │
│ Emotional State & Accum  │ 32 bytes  │ Fixed32[8]       │ Focus, Mood, Q24.8 Stress, Anxiety     │
│ Physiological Vectors    │ 16 bytes  │ Fixed16[8]       │ Hydration, Calorie, Stamina, BodyTemp  │
│ Active Whim & Leases     │ 48 bytes  │ GoalState[2]     │ Task reservations, transit lease TTL   │
│ Transient Thought Ring   │ 96 bytes  │ Thought[8]       │ 8-slot transient thought circular ring │
│ IntentionQueue           │ 64 bytes  │ AdvisoryTask[8]  │ 8 advisory intention tasks             │
│ EntityKinematics         │ 24 bytes  │ alignas(8) Vec6i │ 3D millimeter pos & velocity (24B)     │
│ founder_did_handle       │ 32 bytes  │ uint8_t[32]      │ Opaque Layer 5 DID cryptographic handle│
│ PCG32 PRNG State         │ 8 bytes   │ uint64_t         │ Independent deterministic seed state   │
│ Episodic Memory Ring     │ 640 bytes │ MemoryNode[32]   │ 32-slot ring (packed 20B / node)       │
│ Alignment & Padding      │ 32 bytes  │ uint8_t[32]      │ 64-byte L1 cache line alignment pad    │
├──────────────────────────┼───────────┼──────────────────┼────────────────────────────────────────┤
│ Total Per Agent          │ 1,024 B   │ Contiguous ECS   │ Exactly 1,024 B (Zero Heap Allocation) │
└──────────────────────────┴───────────┴──────────────────┴────────────────────────────────────────┘
```
For a settlement of 100 active agents, the complete psychological and kinematic state occupies exactly **100.0 KB**, fitting completely into CPU L1/L2 cache. At maximum capacity (1,024 agents), the entire entity population consumes exactly **1.00 MB** of contiguous memory, well within the allocated 8.00 MB Psychology & Intention Queues arena.

### 3.3. Multi-Rate Timestep Scheduler & Concurrency Model
The engine operates on a multi-rate, decoupled scheduler that isolates simulation compute from rendering VSync:

```
┌──────────────────────────────────────────────────────────────────────────────────────────────────┐
│                               MULTI-RATE ENGINE EXECUTION PIPELINE                               │
├─────────────────────┬───────────┬────────────────────────────────────────────────────────────────┤
│ Subsystem Loop      │ Rate / dt │ Computational Scope & Architectural Responsibilities           │
├─────────────────────┼───────────┼────────────────────────────────────────────────────────────────┤
│ **Physics & Kinematics**│ 60 Hz     │ Swept-AABB bounding box collisions, tool swings, kinematic   │
│                     │ (16.6 ms) │ raycasts, character footstep integration.                      │
├─────────────────────┼───────────┼────────────────────────────────────────────────────────────────┤
│ **Thermodynamics &**│ 20–30 Hz  │ 3D voxel heat diffusion, water percolation, bioswale flow,     │
│ **Hydrology**       │ (33.3 ms) │ Gauss-Seidel linear circuit solver for siphoned power drops.   │
├─────────────────────┼───────────┼────────────────────────────────────────────────────────────────┤
│ **DF Psychology &** │ 1–10 Hz   │ Thought decay, salience attenuation, stress integration,       │
│ **Agency**          │ (100 ms)  │ utility AI task evaluation, moral rejection heuristics.        │
├─────────────────────┼───────────┼────────────────────────────────────────────────────────────────┤
│ **Macro & Boundary**│ 0.1–1 Hz  │ Inhomogeneous Poisson legacy pressure event generation,        │
│                     │ (1000 ms) │ municipal inspection timers, UHAI status sync.                 │
├─────────────────────┼───────────┼────────────────────────────────────────────────────────────────┤
│ **WebGPU Render**   │ 60–144 Hz │ Asynchronous compute ray-marching, Hermite camera blend,       │
│ **VSync Loop**      │ (VSync)   │ dirty-chunk VRAM upload, Plumbob and CAD post-process shaders. │
└─────────────────────┴───────────┴────────────────────────────────────────────────────────────────┘
```

### 3.4. Modular Phase 3B C++20 Engine Architecture (`core/1_simulation/src/engine/`)
Oasis has evolved beyond an early monolithic `main.cpp` prototype into a strictly decoupled, data-driven **Phase 3B modular C++20 engine** built over Flecs ECS and `oasis::engine`:

| Subsystem & Source Header | Authoritative Symbols & Responsibilities | Fixed-Point & Epistemic Invariants |
| :--- | :--- | :--- |
| **Application Orchestrator**<br>`core/1_simulation/src/engine/app/oasis_application.hpp` | `OasisApplication`, `OasisAppConfig`, `EntitySpatialMetaComponent`, `ActiveStewardTask` (`TaskStage`: `IDLE`, `WALK_TO_FETCH_TOOL`, `WALK_TO_STATION`, `PERFORM_WORK`, `WALK_TO_PARK_TOOL`), `PastureHenAgent` (96B trophic pest-suppression flock), `StaticJsonMapProvider` (`suburban_lot_402.json`), `ProceduralSuburbanEarthworksGenerator` (`map_provider.hpp`). | 8-byte aligned member ordering (`sizeof % 8 == 0` across native 64-bit & `wasm32`). Coordinates `SimulationClock` (`WarpSpeed`), `WorldGrid`, `WebGpuRenderer`, and outward `UhaiTelemetryChannel`. |
| **Data-Driven Content Registry**<br>`core/1_simulation/src/engine/content/content_registry.hpp`<br>`core/1_simulation/data/content/core_catalog.json` | `ContentRegistry` loads `core_catalog.json` (and `SeedHomesteadCoreCatalog` for WASM parity): **28 `ItemDef`** items (`MatterPhase`: `DISCRETE_SOLID`, `GRANULAR_PARTICULATE`, `LIQUID`), **7 `HaulingToolDef`** tools (`HaulingToolClass`), **31 `EntityArchetypeDef`** archetypes (26 primary stations/world objects—including `arch.sovereign_node_rack`, `arch.homelab_cad_workstation`, `arch.warm_shower_stall`, `arch.woodshop_joinery_workbench`, `arch.refrigerator_larder`, `arch.induction_hearth_stove`, `arch.raised_garden_bed`—plus 5 hauling-tool archetypes), **31 `AffordanceDef`** affordances, and **10 `ThoughtRuleDef`** rules. | Zero hardcoded world coordinates in context menus (`context_menu.js`). Every archetype declares `capabilities_provided`, `compatible_l2_schemas`, `inspect_properties`, and `affordances`. |
| **Diegetic Affordance & Privacy System**<br>`core/1_simulation/src/engine/ecs/affordance_system.hpp` | `InventoryComponent`, `PropertyBagComponent`, `AgentCapabilitiesComponent`, `QueryEntityAffordances()`. Always prepends universal `affordance.look` (instant glance) and `affordance.inspect` (30 sim-s walk-and-observe) ahead of capability- and hauling-filtered station actions. | Enforces the **Epistemic Privacy Law** (`web/js/hud_feel.js`): exposes a 1-to-5 Qualitative Biological Feel Strip (`Hunger`, `Energy`, `Focus`, `Mood`, `Social`) and hides raw numeric `kcal`/chemistry until `l2_biometric_installed` or L2 probes come online. |
| **Four Socratic Pillars AI & Agency Engine (`V5.2`)**<br>`core/1_simulation/src/engine/ai/socratic_action_engine.hpp`<br>`core/1_simulation/src/engine/ai/utility_autonomy.hpp` | `ResolveSocraticAction()`, `ShouldIncrementHomesteadDrudgeryCounter()`, `SocraticPillarVector` (`16B`), `SocraticPersonalityWeights` (`24B`), `SocraticActionContext` (`48B`), `ActionOverrideConsequence` (`32B`), `SocraticResolutionOutcome` (`64B`), `AgentMonotonyRing` (`72B`), `UtilityAutonomySystem` (`AgentDrivesComponent` `32B`, `AutonomyStateComponent` `48B`, `NextDeterministicU64()`). | Pure integer fixed-point SI (`0..10,000 bp`, **0 struct floats**, `SplitMix64`); enforces $0 = P(A=0) < P(\text{partial } A) < P(\neg K) < P(\neg W) < P(\neg J) < 10{,}000\,\mathrm{bp}$ plus gentle `+2,000 bp` autonomy (`D-2`) and `D-1..D-5` locking; isolated 100% inside `Layer 1b` RAM (`SBR-3`/`SBR-5`, zero UHAI emission; `PastureHenAgent` `96B` preserved). |
| **Parameterized Agronomy & Epistemic Curve**<br>`core/1_simulation/src/engine/domains/crop_cultivar.hpp` | `CultivarPhysicsSpec` (64B exact) for 4 Fabaceae varieties (`chrono_virtual_pea`, `little_marvel_pea`, `alderman_telephone_pea`, `kentucky_wonder_bean`); `StepCultivarSoilPhysics()`; `CropPhenologyStage`; `AgronomySkillTier` (`NOVICE` $\pm 28\%$ / `2,800 bp` masking `NUTRIENT_DEFICIENCY` & `SOIL_INSULATION_FLOW`, `EXPERIENCED` $\pm 9\%$ / `900 bp`, `L2_AUTOMATED` $\pm 1.5\%$ / `150 bp`); 7 `GardenIssueCode` stressors (incl. `OVERWATERED_ROOT_ROT`); `SoilColorObservation`; 4 `HarvestOutcomeTier` bands. | Pure integer fixed-point SI (`mk`, `bp`, `ppm`, `ml`, `mm`, `sim_s`). Demonstrates Dialogue 8 **Tier 1 SI Parameter Scaling** across heterogeneous cultivars and diagnostic uncertainty tiers. |
| **Soil Physics & Biochar Thermodynamics**<br>`core/1_simulation/src/engine/domains/soil_physics.hpp` | `SoilCellRegisters` (40B exact), `StepSoilPhysics()`, `ComputeSoilFieldCapacityBp()` (`2,500 bp` degraded mineral soil $\to$ `4,800 bp` Terra Preta biochar), `ComputeSoilThermalTauSeconds()`, `AmendSoilWithBiochar()`, `AmendSoilWithCompost()`. | `kSoilRootZoneVolumeMl = 250,000 ml`, `moisture_vwc_bp`, `soil_temp_mk`, `organic_carbon_bp`, `ph_centi`, with deterministic sub-tick remainder accumulators (`growth_sub_accum`, `nitrogen_sub_accum`, `moisture_sub_accum`). |
| **Thermal Vessel & Bigelow Lethality**<br>`core/1_simulation/src/engine/domains/thermal_vessel.hpp` | `ThermalVesselRegisters` (32B exact), `ComputeBigelowLethalityRateMsPerSec()` ($z = 5{,}000\,\mathrm{mK}$ above `kBigelowPasteurizationTempMk = 347,150 mK` [$74.0^\circ\mathrm{C}$]), `StepThermalVesselSubchunk()`, closed vs. open lid thermal conductance (`900` vs. `2,600 mW/K`), boiling clamp (`373,150 mK`). | Pure integer thermodynamics (`kWaterSpecificHeatMjPerMlK = 4184 mJ/(ml·K)`). Backs *The Bakery/Hearth* Bigelow $F_0$ safety invariants (`PasteurizationComplete` gate). |
| **Matter-Phase Hauling & Logistics Physics**<br>`core/1_simulation/src/engine/logistics/hauling_physics.hpp` | `EvaluateHaulPlan()`, `HaulEvaluation` (24B exact), `HaulFeasibility`. Enforces `LIQUID` (`0 mL` bare-hand limit requiring bucket/watering can/tiffin), `GRANULAR_PARTICULATE` (`500 g` bare-hand limit), `DISCRETE_SOLID` (`20 kg` comfort / `35 kg` bare-hand max vs. `120–140 kg` wheelbarrow / `200 kg` hand dolly). | Autonomous 4-stage `TaskStage` tool fetch, station work, and tool return/park kinematics without floating-point pathing drift. |
| **L1b $\leftrightarrow$ L2 Virtual Pin Bus & Step Adapter**<br>`core/1_simulation/src/engine/l2_bridge/virtual_pin_bus.hpp`<br>`core/1_simulation/src/engine/l2_bridge/unmodeled_step_adapter.hpp` | `VirtualPinBus` (`ReadSoilRegisters()`, `ReadThermalRegisters()`, `WriteHeaterPowerPin()`, `WriteIrrigationValvePin()`, `SoilPinReadResult` 56B, `ThermalPinReadResult` 48B); `UnmodeledStepAdapter` (`ResolveWorkflowStep()` resolving arbitrary Layer 4 BPMN URIs via `MODELED_PHYSICAL_DOMAIN`, `PLAYER_OBSERVATION_PROMPT`, or `DEFAULT_VALUES_AND_TIMED_STATION_WORK`). | Enforces strict hardware presence (`SensorAttachmentComponent.has_l2_sensor` & `actuator_enabled`) across the `L1b <-> L2` boundary; returns `DENIED_NO_L2_SENSOR` before L2 probes are installed. |

#### Physical `GardenPlotScope` Grounding & The 25-Scenario Suite (Waves A–F)
* **Spatial Plot Grounding (`GardenPlotScope`):** Via 3D right-click staking or HUD controls, the steward defines `origin_x`, `origin_z`, `width_tiles`, `length_tiles`, `area_m2`, and `scale_units`. `OasisApplication` propagates this scope to `SharedStackRuntime::SetGardenPlotScope()`, dynamically scaling Layer 5 asset allocations and Layer 4 BOM input requirements (`4 * scale_units` cedar planks, `scale_units` compost bags and seed packets).
* **25 Canonical Scenarios Across 6 Horizontal Waves (`docs/03_SCENARIOS.md`):** Oasis validates all **25 Sovereign Scenarios** across 4 Convivial Maturity Stages (**Stage 1A** Household Seed $\to$ **Stage 1B** Neighborhood Mesh $\to$ **Stage 2** Cooperative Shell $\to$ **Stage 3** Sovereign Campus):
  * **Wave A (Meta, Onboarding & Homeostasis):** `SCN-ZERO-SOFTWARE` (`zero_software`), `SCN-TAU-GENESIS` (`tau_genesis`), `SCN-SIGMA-BURNOUT` (`sigma_burnout`).
  * **Wave B (Suburban Survival, Energy, Fab & Transit):** `SCN-GAMMA-KITCHEN` (`gamma_kitchen`), `SCN-ALPHA-FAB` (`alpha_fabrication`), `SCN-BETA-TRANSIT` (`beta_transit`).
  * **Wave C (Care, Kinship, Apprenticeship & Shelter):** `SCN-DELTA-CHILD` (`delta_childcare`), `SCN-OMICRON-KIN` (`omicron_kinship`), `SCN-KAPPA-APPRENTICE` (`kappa_apprenticeship`), `SCN-ZETA-LODGE` (`zeta_lodging`).
  * **Wave D (Regenerative Land, Extraction, Materials & Architecture):** `SCN-ETA-COPPICE` (`eta_coppice`), `SCN-MU-EXTRACTION` (`mu_extraction`), `SCN-THETA-FOUNDRY` (`theta_foundry`), `SCN-NU-TEXTILES` (`nu_fashion`), `SCN-XI-ARCH` (`xi_architecture`).
  * **Wave E (Third Place, Epistemic R&D, Culture & Guilds):** `SCN-EPSILON-COWORK` (`epsilon_coworking`), `SCN-IOTA-EPISTEMIC` (`iota_epistemic`), `SCN-LAMBDA-CULTURE` (`lambda_cultural`), `SCN-PI-GUILD` (`pi_guild`).
  * **Wave F (Health, Resilience, Elder Care, Justice & Decoupling):** `SCN-CHI-PARAMEDIC` (`chi_paramedic`), `SCN-UPSILON-SHOCK` (`upsilon_shock`), `SCN-PHI-ELDER` (`phi_elder`), `SCN-PSI-MEDIATION` (`psi_mediation`), `SCN-RHO-ADVERSARIAL` (`rho_adversarial`), `SCN-OMEGA-DECOUPLE` (`omega_decoupling`).

---

## 4. WebGPU Rendering Pipeline

### 4.1. Dual-Backend Architecture
The graphics pipeline renders identical visual representations across desktop and browser:
* **Native Desktop:** Google Dawn / wgpu-native via C++ bindings, utilizing native Metal (macOS) or Vulkan (Linux).
* **Browser WebAssembly:** Emscripten WebGPU bindings (`webgpu/webgpu.h` / `emdawnwebgpu`) targeting browser WebGPU canvas contexts.

### 4.2. WGSL Compute Ray-Marcher (Amanatides & Woo 3D DDA)
Dense voxel terrain is rendered using a screen-space 3D Digital Differential Analyzer (DDA) compute shader written in WebGPU Shading Language (WGSL):

```wgsl
// shaders/voxel_raymarch.wgsl
struct RayHit {
    hit: bool,
    material_id: u32,
    moisture: f32,
    temperature: f32,
    distance: f32,
    normal: vec3<f32>,
};

fn RaymarchVoxelGrid(ray_origin: vec3<f32>, ray_dir: vec3<f32>) -> RayHit {
    var hit: RayHit;
    hit.hit = false;
    hit.distance = 0.0;
    hit.normal = -sign(ray_dir);
    
    let t_bounds = IntersectAABB(ray_origin, ray_dir, u_world_min, u_world_max);
    if (!t_bounds.hit) {
        return hit;
    }

    var t_min: f32 = max(0.0, t_bounds.t_near);
    var pos = floor(ray_origin + ray_dir * t_min);
    let step = sign(ray_dir);
    let delta = abs(vec3<f32>(1.0) / ray_dir);
    var t_max = (pos - ray_origin + max(step, vec3<f32>(0.0))) / ray_dir;

    var steps: u32 = 0u;
    while (steps < 180u) {
        if (IsOutOfBounds(pos)) { break; }

        let voxel = FetchVoxel(vec3<u32>(pos));
        if (voxel.material_id != 0u) {
            hit.hit = true;
            hit.material_id = voxel.material_id;
            hit.moisture = f32(voxel.moisture) / 255.0;
            hit.temperature = f32(voxel.temperature) / 255.0;
            hit.distance = t_min; // Explicit entry boundary distance for deferred PBR and cadastral depth fog
            return hit;
        }

        if (t_max.x < t_max.y) {
            if (t_max.x < t_max.z) {
                t_min = t_max.x;
                pos.x += step.x; t_max.x += delta.x; hit.normal = vec3<f32>(-step.x, 0.0, 0.0);
            } else {
                t_min = t_max.z;
                pos.z += step.z; t_max.z += delta.z; hit.normal = vec3<f32>(0.0, 0.0, -step.z);
            }
        } else {
            if (t_max.y < t_max.z) {
                t_min = t_max.y;
                pos.y += step.y; t_max.y += delta.y; hit.normal = vec3<f32>(0.0, -step.y, 0.0);
            } else {
                t_min = t_max.z;
                pos.z += step.z; t_max.z += delta.z; hit.normal = vec3<f32>(0.0, 0.0, -step.z);
            }
        }
        steps++;
    }
    return hit;
}
```

#### Hierarchical Two-Level DDA (Macro-Chunk Empty Space Skipping)
A flat Amanatides & Woo 3D DDA traversal across a $1920 \times 1080$ viewport ($2,073,600$ rays) produces up to $373,248,000$ voxel lookups per frame in the worst case, requiring an unrealistic $71.78\text{ Giga-steps/sec}$ throughput to meet the $5.20\text{ ms}$ compute shader hard cap. In addition, divergent ray paths within 32- or 64-wide GPU SIMD warps lockstep to the longest ray, creating significant execution stalls.

To guarantee that the raymarcher completes well within the $5.20\text{ ms}$ budget at 1080p 60 FPS:
1. **Macro-Chunk Occupancy Grid:** The simulation maintains a coarse 3D hierarchical occupancy bitmask ($1\text{ bit per } 16 \times 16 \times 16\text{ voxel block}$, consuming only $8\text{ KB}$ of VRAM per active sector).
2. **Coarse-to-Fine Stepping:** Rays initialize in coarse traversal mode, stepping in 16-decimeter strides through empty air. When a set occupancy bit is intersected, the shader switches to fine voxel-level DDA only within that populated macro-chunk.
3. **SIMD Divergence Elimination:** Macro-chunk empty space skipping reduces average primary ray steps from $\sim 45$ to $< 12$ steps, and worst-case ray traversals from 180 to $\le 36$ steps. Total voxel texture fetches drop from $> 93\text{M}$ to $< 24\text{M}$ per frame ($< 4.6\text{ Giga-steps/sec}$ required), ensuring measured compute frame times remain between $2.60\text{ ms}$ and $3.80\text{ ms}$ on mid-tier WebGPU hardware (Intel Iris Xe, Apple M1, Qualcomm Adreno).

### 4.3. Dirty-Chunk VRAM Buffer Streaming
Rather than re-uploading the entire world volume each frame (which would saturate PCIe bandwidth), the engine maintains a **Dirty Chunk Bitmask**:
* When a character digs or water flows, `DirtyChunkSynchronizer::MarkChunkDirty(chunk_id)` flips a bit in a 64-bit mask.
* Prior to rendering, `queue.WriteBuffer()` streams only modified 128 KB chunks.
* In typical frames, upload bandwidth is capped at **$\le 384\text{ KB/frame}$**, consuming **$\le 0.35\text{ ms}$** of frame budget.

### 4.4. Frame Time Budget (60 FPS / 16.66 ms)
```
┌────────────────────────────────────────────────────────────────────────────┐
│                  WEBGPU 60 FPS FRAME TIME BUDGET (16.66 ms)                │
├────────────────────────────────┬──────────┬───────────┬────────────────────┤
│ Pipeline Stage                 │ Target   │ Hard Cap  │ Budget Allocation  │
├────────────────────────────────┼──────────┼───────────┼────────────────────┤
│ CPU Uniforms & Camera Prep     │ 1.20 ms  │ 1.80 ms   │ Transforms & MVP   │
│ WebGPU 3D DDA Compute Raymarch │ 3.80 ms  │ 5.20 ms   │ Primary Hit Pass   │
│ Two-Phase Deferred PBR Shading │ 1.80 ms  │ 2.60 ms   │ Lighting & Shadows │
│ Cadastral CAD / Fog Pass       │ 0.60 ms  │ 1.00 ms   │ Overlays & Fog     │
├────────────────────────────────┼──────────┼───────────┼────────────────────┤
│ Total Active Frame Time        │ 7.40 ms  │ 10.60 ms  │ 63.6% of Budget    │
│ Safety Headroom Margin         │ 9.26 ms  │ 6.06 ms   │ 36.4% Headroom     │
└────────────────────────────────┴──────────┴───────────┴────────────────────┘
```

---

## 5. Universal Human-Agent Interface (UHAI) IPC & Native Stack Bridge

### 5.1. Dual-Transport IPC Topology (< 50 µs Latency)
Communication between Oasis (`Layer 1b`, outward-only `QUALITY_SIMULATED = 0x01` producer) and the **9-Daemon Sovereign Stack** (`col-telemetryd`, `col-meshd`, `col-storaged`, `col-swarmd`, `col-execd`, `col-kmsd`, `col-commonsd`, `col-gatewayd`, `col-adversaryd`) operates across two strictly decoupled, zero-float channels:

```
┌─────────────────────────────────────────────────────────────────────────────────────────────────┐
│                             UHAI DUAL-PLANE FIXED-POINT SI IPC ARCHITECTURE                     │
├─────────────────────────────────────────────────────────────────────────────────────────────────┤
│                                                                                                 │
│   ┌────────────────────────────────┐                 ┌──────────────────────────────────────┐   │
│   │  OASIS GAME ENGINE (Layer 1b)  │                 │   9-DAEMON SOVEREIGN STACK (L1–L7)   │   │
│   │    Outward 0x01 SITL Producer  │                 │   `col-telemetryd` .. `col-gatewayd` │   │
│   │                                │                 │                                      │   │
│   │   ┌────────────────────────┐   │                 │   ┌──────────────────────────────┐   │   │
│   │   │  UHAI Native Client    │   │                 │   │  UHAI Daemon Endpoint        │   │   │
│   │   │  (SPSC Ring Producer/  │   │                 │   │  (Dedicated 1:1 SPSC Reader  │   │   │
│   │   │   Consumer)            │   │                 │   │   via HardwareAirgapFilter)  │   │   │
│   │   └───┴───────────┬────────────┴───┘                 └───┴──────────────┬───────────────────┴───┘   │
│                   │                                                     │                           │
│                   │  DATA PLANE (Fixed-Point SI Sensor / Actuator Stream)│                           │
│                   ▼                                                     ▼                           │
│   ┌─────────────────────────────────────────────────────────────────────────────────────────┐       │
│   │                 POSIX SHARED MEMORY RING BUFFERS (`/dev/shm/uhai_*`)                    │       │
│   │       - Lock-Free SPSC Rings (64B Cache-Line Padded, `mmap`, Zero Heap Allocations)     │       │
│   │       - Round-Trip Latency: < 50 microseconds | Zero IEEE-754 Floats (SBR-2 / SBR-3)    │       │
│   │       - Dedicated Gateway Ring (`/uhai_telemetry_gateway`), `/uhai_flow`,               │       │
│   │         `/uhai_spatial_intent`, `/uhai_migration_waves`, `/uhai_trust_promotions`       │       │
│   └─────────────────────────────────────────────────────────────────────────────────────────┘       │
│                   ▲                                                     ▲                           │
│                   │                                                     │                           │
│                   │  CONTROL PLANE (Strict Adjacency l1_l2..l5_l6, l6_l7, zero l4_l7.sock)  │       │
│                   ▼                                                     ▼                           │
│   ┌─────────────────────────────────────────────────────────────────────────────────────────┐       │
│   │        UNIX DOMAIN SOCKET CONTROL & NATIVE GATEWAY BRIDGE                               │       │
│   │       - `AF_UNIX` `SOCK_SEQPACKET`: `l1_l2.sock`..`l5_l6.sock`, `l6_l7.sock`, `uhai.sock`│       │
│   │       - Native Stack Bridge: `SharedStackRuntime` + `col-gatewayd` (`:8443` TLS / `:8090`)│       │
│   └─────────────────────────────────────────────────────────────────────────────────────────┘       │
│                                                                                                 │
└─────────────────────────────────────────────────────────────────────────────────────────────────┘
```

### 5.2. Native Lock-Free SPSC Shared Memory Ring Buffer (`uhai_ring_buffer.hpp` V5.2 Fixed-Point SI)
All IEEE-754 `float` and `double` fields specified out of `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` (`TelemetrySample`, `SpatialIntentPayload`, `FlowContract`, `L4ExecutionTelemetry`, `MigrationWaveArrivalEvent`, `TrustRingPromotionEvent`) use canonical 64-bit / 32-bit fixed-point SI integers (`uJ`, `mW`, `mK`, `cB`, `ms`, `mm`, `bp`, `mhz`, `cents`), enforcing `SBR-2` (no render frame concepts in stack rings), `SBR-3` (no game-entity psychology leaks into L2–L7), and **bit-exact immutable cache-line slot sizes**: `TOTAL_SHM_SIZE == 65,728` (`TelemetrySlot == 64B`, `FlowContractSlot == 64B`), `TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872` (`SpatialIntentSlot == 320B`), and `ActuatorSlot == 128B` (accommodating `ActuatorCommand <= 96B`, bridging `80B` wire layout and `SOVEREIGN_STACK_BACKLOG.md` `96B` projection). Note: any residual legacy `float` fields in the checked-in `core/1_simulation/src/uhai/uhai_ring_buffer.hpp` (`TelemetrySample` 32B at `:55` and `MigrationWaveArrivalEvent` at `:332–334`) are queued for final removal under Stack Sprint 19 (`SS-EP13-001` / `SS-EP15-002`); all 11 Wave A/B `v3.3` structs (§5.4b) cross exclusively via `SharedStackRuntime` IPC and L4–L6 UDS frames without increasing UHAI ring sizes. Furthermore, all **Four Socratic Pillars of Action (`V5.2` §8.7)** cognitive fields (`SocraticPillarVector`, `will_bp`, `judgment_bp`, `SocraticPersonalityWeights`, `AgentMonotonyRing`, `EpisodicMemoryRing`, `#hud-steward-thought`) remain **strictly local to Layer 1b client simulation RAM** (`SBR-3` / `SBR-5`) and are **never** serialized onto UHAI ring slots or persisted into L2–L7 daemons (aside from opt-in anonymized node `ergonomic_drop_counter >= 3` triggers to Sigma's `DrudgeryAutomationQuestIntent` at `0 bp` penalty):

```cpp
namespace oasis::uhai {

constexpr size_t CACHE_LINE_SIZE = 64;
constexpr size_t RING_CAPACITY = 1024; // Power of 2

#pragma pack(push, 8)
// 1. TelemetrySample (40B payload inside 64B TelemetrySlot; replaces float fps / founder_stress)
struct alignas(8) TelemetrySample {
    uint64_t frame_count{0};            // 8B: Monotonic tick / sample sequence counter
    uint64_t timestamp_ns{0};           // 8B: Hybrid Logical Clock nanosecond timestamp
    int64_t  sample_rate_mhz{60000LL};  // 8B: Millihertz pacing (L1b projection: fps_milli; zero SBR-2 float fps)
    int64_t  homeostatic_strain_bp{0};  // 8B: Basis points (L1b projection: founder_stress_bp; zero SBR-3 float)
    uint32_t memory_slot_count{0};      // 4B: Active ring / episodic memory slot count
    uint8_t  biome_id{0};               // 1B: 0=Suburban, 1=Urban, 2=Permaculture
    uint8_t  quality_flags{0x01};       // 1B: 0x01=QUALITY_SIMULATED, 0x02=QUALITY_HARDWARE_ROOT
    uint16_t reserved{0};               // 2B: Explicit 8-byte alignment pad
};
#pragma pack(pop)
static_assert(sizeof(TelemetrySample) == 40, "TelemetrySample must be exactly 40 bytes.");

#pragma pack(push, 8)
// 1b. PhysicalSensorSample (32B payload inside 64B PhysicalTelemetrySlot for L2 SI registers)
struct alignas(8) PhysicalSensorSample {
    uint64_t timestamp_ns{0};           // 8B: HLC nanosecond timestamp
    uint16_t channel_id{0};             // 2B: L2 register / channel ID (power_mw, acoustic_cb, temp_mk)
    uint16_t unit_code{0};              // 2B: Canonical SI unit code (uJ, mW, mK, cB, ms, mm, bp)
    uint8_t  quality_flags{0x02};       // 1B: 0x02=OpenSpec, 0x04=ScavengedL7Shim, 0x08=RetrofitHybrid
    uint8_t  fleet_tier{2};             // 1B: HardwareFleetTier (0=ScavengedL7, 1=Hybrid, 2=OpenSpec)
    uint16_t uncertainty_bp{50};        // 2B: Diagnostic uncertainty (+/- 1800, 300, or 50 bp)
    int64_t  value_si{0};               // 8B: Canonical 64-bit signed SI integer measurement
    uint64_t flags{0};                  // 8B: Provenance & predicate validation flags
};
#pragma pack(pop)
static_assert(sizeof(PhysicalSensorSample) == 32, "PhysicalSensorSample must be exactly 32 bytes.");

#pragma pack(push, 8)
// 2. SpatialIntentPayload (288B inside 320B SpatialIntentSlot; replaces float spatial_origin/extents)
struct alignas(8) SpatialIntentPayload {
    uint8_t  intent_cid[32]{};          // 32B: SHA-256 / CID digest of JSON-LD schema
    uint8_t  author_did[32]{};          // 32B: Opaque 32B handle (zero raw private keys)
    uint64_t timestamp_ns{0};           // 8B: HLC epoch timestamp
    uint16_t intent_type{0};            // 2B: IntentType enum
    uint8_t  quality_flag{0x01};        // 1B: 0x01=QUALITY_SIMULATED, 0x02=QUALITY_HARDWARE_ROOT
    uint8_t  status{0};                 // 1B: 0=Draft, 1=Validated, 2=Compiled
    uint32_t payload_bytes{0};          // 4B: Active length of inline JSON-LD payload
    int64_t  spatial_origin_mm[3]{0,0,0}; // 24B: Cadastral millimeter anchor (x, y, z)
    int64_t  spatial_extents_mm[3]{0,0,0};// 24B: Bounding box extents in millimeters (dx, dy, dz)
    char     schema_uri[32]{};          // 32B: JSON-LD schema URI
    char     payload_jsonld[128]{};     // 128B: Compact canonical JSON-LD payload
};
#pragma pack(pop)
static_assert(sizeof(SpatialIntentPayload) == 288, "SpatialIntentPayload must be exactly 288 bytes.");

#pragma pack(push, 8)
// 3. FlowContract (64B inside 64B FlowContractSlot; replaces double rate_per_tick)
struct alignas(8) FlowContract {
    uint64_t contract_id{0};            // 8B
    uint64_t sender_node_id{0};         // 8B
    uint64_t consumer_node_id{0};       // 8B
    uint64_t start_logical_tick{0};     // 8B
    uint64_t end_logical_tick{0};       // 8B
    int64_t  rate_uj_per_tick{0};       // 8B: Microjoules (uJ) or canonical SI units per tick
    uint16_t resource_type{0};          // 2B
    uint8_t  status{0};                 // 1B
    uint8_t  quality_flags{0x01};       // 1B
    uint32_t reserved{0};               // 4B
    uint8_t  auth_signature[8]{0};      // 8B
};
#pragma pack(pop)
static_assert(sizeof(FlowContract) == 64, "FlowContract must be exactly 64 bytes.");

#pragma pack(push, 8)
// 4. ActuatorCommand (80B inside 128B ActuatorSlot) + L4ExecutionTelemetry (104B inside 128B L4WorkflowSlot)
struct alignas(8) ActuatorCommand {
    uint64_t cmd_id;                    // 8B: Monotonic command UUID
    uint16_t actuator_id;               // 2B: Actuator register ID (valve, relay, breaker)
    uint16_t cmd_type;                  // 2B: Command opcode / type enum
    uint32_t payload_len;               // 4B: Active payload length (<= 48 bytes in ActuatorSlot)
    uint8_t  auth_signature[64];        // 64B: Ed25519 signature from Layer 4 execution key
};
static_assert(sizeof(ActuatorCommand) == 80, "ActuatorCommand must be exactly 80 bytes.");

struct alignas(8) ActuatorSetpointPayload {
    int64_t  target_value_si{0};        // 8B: Canonical fixed-point SI setpoint (mW, mK, cB, bp)
    int64_t  slew_rate_si_per_sec{0};   // 8B: Maximum ramp rate per second (no float rate_per_tick)
    uint32_t duration_ms{0};            // 4B: Watchdog pulse / hold timeout (ms)
    uint32_t unit_code{0};              // 4B: Canonical SI unit tag
};
static_assert(sizeof(ActuatorSetpointPayload) == 24, "ActuatorSetpointPayload must be exactly 24 bytes.");

struct alignas(8) L4ExecutionTelemetry {
    uint64_t tick_count{0};                 // 8B: Monotonic 10 Hz VM tick
    uint64_t timestamp_ns{0};               // 8B
    uint64_t instruction_fuel_remaining{0}; // 8B
    uint64_t instruction_fuel_budget{0};    // 8B
    uint64_t memory_fuel_bytes_used{0};     // 8B
    uint64_t memory_fuel_bytes_limit{0};    // 8B
    uint32_t active_workflow_count{0};      // 4B
    uint32_t active_token_count{0};         // 4B
    uint32_t queue_depth[5]{0};             // 20B: 5-Tier Priority Queue depth
    uint32_t queue_dropped[5]{0};           // 20B: 5-Tier shed count
    uint32_t vm_tick_rate_mhz{10000U};      // 4B: 10,000 mHz = 10 Hz (replaces float vm_tick_rate_hz)
    uint8_t  shedding_active{0};            // 1B
    uint8_t  sandbox_flags{0x01};           // 1B
    uint16_t reserved{0};                   // 2B
};
static_assert(sizeof(L4ExecutionTelemetry) == 104, "L4ExecutionTelemetry must be exactly 104 bytes.");

// 5. Keyless Blinded UpwardYieldPacket (456B inside 512B slot) & GovernanceResolutionPacket (416B)
//    Note: Canonical exergy unit is microjoules (1 MJ = 10^12 uJ; fixes 10^9 kJ scaling drift).
struct alignas(8) UpwardYieldPacket {
    uint64_t yield_id{0};                   // 8B
    uint64_t workflow_token_id{0};          // 8B
    uint64_t timestamp_hlc{0};              // 8B
    uint8_t  reason{1};                     // 1B: YieldReason enum
    uint8_t  priority_tier{1};              // 1B: 1..5
    uint8_t  reserved[6]{0};                // 6B
    char     task_gate_id[64]{0};           // 64B
    uint8_t  anonymous_lease_cid[32]{0};    // 32B: Zero-DID anonymous demand/yield lease CID
    uint8_t  claim_handle[24]{0};           // 24B: PRF-blinded L4 ClaimHandle
    uint8_t  pad_handle[8]{0};              // 8B: Preserves 64B handle slot alignment
    int64_t  required_exergy_uj{0};         // 8B: Canonical microjoules (uJ; 1 MJ = 10^12 uJ)
    char     description[256]{0};           // 256B
    uint8_t  sha256_spec_digest[32]{0};     // 32B
};
static_assert(sizeof(UpwardYieldPacket) == 456, "UpwardYieldPacket must be exactly 456 bytes.");

struct alignas(8) GovernanceResolutionPacket {
    uint64_t yield_id{0};                   // 8B
    uint64_t resolution_hlc{0};             // 8B
    uint8_t  status{0};                     // 1B: ApprovalStatus enum
    uint8_t  trust_ring{0};                 // 1B: R0..R6
    uint8_t  reserved[6]{0};                // 6B
    char     steward_approver_did[64]{0};   // 64B
    uint8_t  ed25519_signature[64]{0};      // 64B
    int64_t  released_escrow_uj{0};         // 8B: Canonical microjoules (uJ; 1 MJ = 10^12 uJ)
    char     resolution_rationale[256]{0};  // 256B
};
static_assert(sizeof(GovernanceResolutionPacket) == 416, "GovernanceResolutionPacket must be exactly 416 bytes.");

struct alignas(8) MigrationWaveArrivalEvent {
    uint64_t timestamp_hlc{0};              // 8B
    uint32_t wave_id{0};                    // 4B
    uint32_t deterministic_seed{0};         // 4B
    uint32_t legacy_distress_bp{0};         // 4B: Replaces float legacy_distress_index [0..10000 bp]
    uint32_t initial_strain_bp{6500};       // 4B: Replaces float initial_stress_mean [0..10000 bp]
    uint32_t caloric_deficit_kcal{600};     // 4B: Replaces float caloric_deficit_kcal
    uint16_t cohort_size{1};                // 2B
    uint8_t  initial_trust_ring{6};         // 1B
    uint8_t  trigger_reason_code{1};        // 1B
};
static_assert(sizeof(MigrationWaveArrivalEvent) == 32, "MigrationWaveArrivalEvent must be 32 bytes.");

struct alignas(8) TrustRingPromotionEvent {
    uint64_t timestamp_hlc{0};              // 8B
    uint64_t migrant_did_hash{0};           // 8B
    int64_t  verified_sweat_equity_uj{0};   // 8B: Replaces float verified_sweat_equity_mj
    uint16_t sheltered_days{0};             // 2B
    uint8_t  from_ring{6};                  // 1B
    uint8_t  to_ring{6};                    // 1B
    uint8_t  frost_quorum_signers{0};       // 1B
    uint8_t  quality_flag{0x01};            // 1B
    uint8_t  regression_frozen{0};          // 1B
    uint8_t  has_bt_survival_floor{1};      // 1B
    uint8_t  pad_event[8]{0};               // 8B: Explicit alignment to 40B inside 64B slot
};
static_assert(sizeof(TrustRingPromotionEvent) == 40, "TrustRingPromotionEvent must be 40 bytes.");
#pragma pack(pop)

// 6. Cache-Line Padded Ring Slots: Eliminates false sharing across producer/consumer cores
struct alignas(CACHE_LINE_SIZE) TelemetrySlot {
    TelemetrySample sample;
    uint8_t pad[24];            // Pads 40B to exactly 64 bytes (1 cache line; TOTAL_SHM_SIZE == 65,728B)
};
static_assert(sizeof(TelemetrySlot) == 64, "TelemetrySlot must be exactly 64 bytes.");

struct alignas(CACHE_LINE_SIZE) SpatialIntentSlot {
    SpatialIntentPayload intent;
    uint8_t pad[32];            // Pads 288B to 320 bytes (5 cache lines; TOTAL_SPATIAL_INTENT_SHM_SIZE == 327,872B)
};
static_assert(sizeof(SpatialIntentSlot) == 320, "SpatialIntentSlot must be exactly 320 bytes.");

struct alignas(CACHE_LINE_SIZE) ActuatorSlot {
    ActuatorCommand cmd;
    uint8_t pad[48];            // Pads 80B to exactly 128 bytes (2 cache lines)
};
static_assert(sizeof(ActuatorSlot) == 128, "ActuatorSlot must be exactly 128 bytes.");

// 7. Shared Ring Buffer Header: Strict Cache Line Isolation
struct alignas(CACHE_LINE_SIZE) SharedRingHeader {
    // Cache Line 0 (offset 0..63): Producer write state & overrun accounting
    alignas(CACHE_LINE_SIZE) std::atomic<uint64_t> write_index{0};
    std::atomic<uint64_t> dropped_frames{0}; // Atomic counter for overrun telemetry drops
    uint8_t pad0[48];

    // Cache Line 1 (offset 64..127): Consumer read state
    alignas(CACHE_LINE_SIZE) std::atomic<uint64_t> read_index{0};
    uint8_t pad1[56];

    // Cache Line 2 (offset 128..191): Static read-only configuration
    alignas(CACHE_LINE_SIZE) uint32_t capacity{RING_CAPACITY};
    uint32_t element_size{sizeof(TelemetrySlot)};
    uint32_t magic_signature{0x55484149}; // "UHAI"
    uint32_t version{1};
    uint8_t pad2[48];
};
static_assert(sizeof(SharedRingHeader) == 192, "SharedRingHeader must occupy exactly 3 cache lines (192 bytes).");

template <typename SlotT, size_t Capacity = RING_CAPACITY>
class LockFreeSpscRing {
public:
    explicit LockFreeSpscRing(void* raw_shm_ptr)
        : header_(reinterpret_cast<SharedRingHeader*>(raw_shm_ptr)),
          buffer_(reinterpret_cast<SlotT*>(static_cast<char*>(raw_shm_ptr) + sizeof(SharedRingHeader))) {}

    template <typename ItemT>
    bool Push(const ItemT& item) {
        const uint64_t w = header_->write_index.load(std::memory_order_relaxed);
        const uint64_t r = header_->read_index.load(std::memory_order_acquire);
        if ((w - r) >= Capacity) {
            header_->dropped_frames.fetch_add(1, std::memory_order_relaxed);
            return false; // Buffer full; overrun recorded atomically
        }
        buffer_[w & (Capacity - 1)].sample = item;
        header_->write_index.store(w + 1, std::memory_order_release);
        return true;
    }

    template <typename ItemT>
    bool Pop(ItemT& item) {
        const uint64_t r = header_->read_index.load(std::memory_order_relaxed);
        const uint64_t w = header_->write_index.load(std::memory_order_acquire);
        if (r == w) return false; // Buffer empty
        item = buffer_[r & (Capacity - 1)].sample;
        header_->read_index.store(r + 1, std::memory_order_release);
        return true;
    }

    SharedRingHeader* GetHeader() { return header_; }
    SlotT* GetBuffer() { return buffer_; }
private:
    SharedRingHeader* header_;
    SlotT* buffer_;
};

} // namespace oasis::uhai
```

### 5.3. WebAssembly SharedArrayBuffer Gateway
In browser WebAssembly, POSIX shared memory is transparently mapped to `SharedArrayBuffer` with `Atomics.wait()` and `Atomics.notify()` executing across dedicated Web Workers:
* Worker 1 executes the Oasis C++20 simulation core.
* Worker 2 executes `sovereign_core.wasm`.
* Both workers synchronize telemetry via identical fixed-point SI 40-byte `TelemetrySample` (64B `TelemetrySlot`), 32-byte `PhysicalSensorSample` (64B slot), and 80-byte `ActuatorCommand` (128B `ActuatorSlot`) POD layouts.
* Compilation with `-pthread`, `-sSHARED_MEMORY=1`, and `-sPTHREAD_POOL_SIZE=4` enables true multi-threaded memory sharing without browser security violations.
* `Atomics.wait()` is invoked strictly within background Web Workers, completely avoiding the browser main thread and preventing UI freeze penalties.
* Low-frequency control RPC is bridged to the main UI thread via structured `postMessage()` cloning and `BroadcastChannel('oasis_daemon_sync')`.

### 5.4. Native Stack Bridge: `oasis::stack::SharedStackRuntime` (`src/stack/shared_stack_runtime.hpp`)
To guarantee 100% deterministic parity between the native 9-daemon cluster and browser/WASM execution (`col-gatewayd` on HTTP `:8090` and VLAN 30 TLS 1.3 `:8443`), `oasis::stack::SharedStackRuntime` (`src/stack/shared_stack_runtime.hpp`) serves as the single-source-of-truth fixed-point C++20 stack runtime bridge:
* **Pure Integer Fixed-Point Core:** Enforces zero IEEE-754 floats across all L2–L7 state structs (`L2SensorRegister`, `CultivarWorkflowSpec`, `L6NeedRecord`, `L6IntentRequest`, `L6PendingDecision`, `GardenPlotScope`, `L5GovernedAsset`, `HomesteadClusterNode`, `L4TaskItem`, `L4WorkflowInstance`, `L7BankTransaction`, `L7GreenAmazonCatalogItem`, `L3PeerBccRecord`, `L3NodeLedger`).
* **Clean-Slate Day-1 Genesis (`Bootstrap`):** Initializes Day 1 (`sim_clock_seconds_ = 28,800`, 08:00:00) with `workflows_.clear()` (zero unsolicited Layer 4 workflows) and a 4-node personal Lot 402 cluster (`node-01:office-coordinator`, `node-02:garage-fab`, `node-03:garden-agro`, `node-04:hearth-galley`) wrapped by `node-00:lot402-envelope` (§8.1).
* **Three-Role Dynamic BPMN Child-Workflow Spawning (`EvaluateBpmnTokensAndDependencies()`):** Approving an L5 decision spawns only `WorkflowRole::PRIMARY_PRODUCTION`; missing cross-node physical assets (`raised_bed_frames_built_ == 0`), missing BOM stock (`pea_seed_packets_`, `compost_amendment_bags_`), or diagnosed stressors (`diagnosed_issue_code != 0`) dynamically spawn and retire `WorkflowRole::INPUT_SOURCING` and `WorkflowRole::ISSUE_REMEDIATION` child workflows.
* **Lot 402 Reserve & Autonomous 12h Grocery Drain (`StepDailyStewardLivingAndL7Bills()`):** Models `BANK-LOT402-CHECKING` starting at `$20,000.00` (`2,000,000 cents`), `$220.00/mo` (`22,000 cents`) baseline legacy utility/tax bills, and 12-hour (`43,200 sim-s`) household meals (`pantry_grocery_meals_` auto-ordering `$36.00` Green Amazon 6-meal packs and tracking `dietary_variety_score_bp_` until local Commons workflows replace L7 bills).
* **V5.0 Boundless-Time Runtime Extensions:** Hosts `L6PantryInventorySlot`, `L6AnonymousDemandLease` (`AnonymousAppetiteLeaseV50`), `L6WorkshopAssetRecord`, `EnvelopingNodeHypervisor` + `EnvelopeBoundaryLease`, `HardwareFleetTier`, `EvaluateBpmnHardwareCascadeV50()`, and `ComputeMemberVotingWeightBp()` (§8).
* **V5.1 Wave A/B (`v3.3`) `collective::v51` IPC Extensions:** Routes all 11 structs defined in §5.4b (`NodePolicyProfileV50`, `NodeFitnessVectorV50`, `TombstoneAndSuccessorManifestV50`, `OntologyLifecycleRecordV50`, `MaterialStockLotV50`, `VisualArtifactBundleV50`, `RecursiveCompositeNodeV50`, `CargoManifestLotV50`, `AutonomousRoamLeaseV50`, `ConvivialExcursionMontageV50`, `AnonymousSanctuaryTicketV50` / aliases) strictly over `SharedStackRuntime` IPC / `AF_UNIX` L4–L6 control-plane frames and `GovernanceResolutionPacket` / `UpwardYieldPacket` references, leaving UHAI SPSC shared-memory slot bounds untouched.

### 5.4b. Canonical Wave A & B (`v3.3`) Fixed-Point SI C++20 Structs (`namespace collective::v51`)
All Wave A & B `v3.3` structs compile cleanly under `clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror` with `alignas(8)`, `#pragma pack(push, 8)`, `std::is_trivially_copyable_v`, canonical `1 cB = 0.1 dBA` internal units, and **zero IEEE-754 `float`/`double` fields**:

```cpp
#pragma once
#include <cstdint>
#include <type_traits>

namespace collective::v51 {

#pragma pack(push, 8)

// 1. Universal Parameterizable Policy Profile (Waves A-F Reusable) — 80 Bytes
struct alignas(8) NodePolicyProfileV50 {
    uint32_t scenario_domain_id{0};           // Scenario enum (0=Zero..5=Beta, 6..24=Waves C-F)
    uint32_t min_fitness_floor_bp{7000};      // 7000 Zero, 7500 Tau, 8000 Sigma/Gamma/Alpha/Beta
    uint32_t evolution_pareto_quorum_bp{5001};// >5000 bp Pareto (6667 in Alpha)
    uint32_t evolution_tradeoff_quorum_bp{6667}; // >=6667 bp sacrificial D_t cut
    uint32_t decommission_voice_quorum_bp{8000}; // 8000 bp Wave A+Gamma; 7500 bp Alpha+Beta
    uint32_t decommission_headcount_quorum_bp{7500}; // 7500 bp B=1 headcount (Wave A); 0 if not req.
    uint32_t ontology_ratify_quorum_bp{6667}; // 6667 bp standard; 5500 bp Alpha (+72h Np veto)
    uint32_t ethical_veto_window_s{0};        // 259200 s (72h) in Alpha N_p veto window
    uint32_t recall_window_days{0};           // 30 days in Alpha decommission
    uint32_t r0_sanctuary_reserve_bp{500};    // 500 Tau, 1000 Gamma, 1500 Alpha/Beta
    uint32_t max_steward_concentration_bp{4000}; // <=2500 target; 4000 hard Anti-Martyrdom cap
    uint32_t min_cross_trained_stewards_k{3}; // Minimum k >= 3 cross-trained stewards
    uint32_t max_weekly_steward_time_ms{54000000}; // 15.00 h/wk in milliseconds
    uint32_t max_weekly_steward_hours_bp{150000};  // 15.00 h/wk in basis-point hours
    uint32_t pillar_weights_bp[5]{0};         // Sum strictly == 10000 bp
    uint32_t hard_locked_pillar_mask{0};      // Bitmask of F_i == 10000 bp invariants (Tau/Gamma)
};
static_assert(sizeof(NodePolicyProfileV50) == 80, "NodePolicyProfileV50 must be 80 bytes.");
static_assert(alignof(NodePolicyProfileV50) == 8 && std::is_trivially_copyable_v<NodePolicyProfileV50>);

// 2. Universal 5-Pillar Node Evolution Fitness & 10,000-Tick Canary Vector — 128 Bytes
struct alignas(8) NodeFitnessVectorV50 {
    int64_t  hlc_epoch_ms{0};
    uint32_t scenario_domain_id{0};
    uint32_t scale_stewards_ns{0};
    uint32_t cohort_participants_np{0};
    uint32_t prior_l7_dependency_bp{10000};
    uint32_t projected_l7_dependency_bp{10000};
    uint32_t constitutional_floor_bp{7000};
    uint32_t pillar_scores_bp[5]{0};
    uint32_t pillar_weights_bp[5]{0};         // Sum == 10000 bp
    uint32_t baseline_fitness_bp{0};
    uint32_t projected_fitness_bp{0};
    uint32_t canary_ticks_executed{0};        // Must be >= 10000 ticks before ratification
    uint32_t required_quorum_bp{5001};        // 5001 Pareto vs >=6667 D_t sacrificial cut
    uint32_t hard_gate_bitmask{0};            // Bit0=SigmaPacing, Bit1=SoilMaturity, Bit2=90dLarder, Bit3=HardPillar
    uint32_t reserved{0};
    uint8_t  canary_pass_sha256[32]{0};
};
static_assert(sizeof(NodeFitnessVectorV50) == 128, "NodeFitnessVectorV50 must be 128 bytes.");
static_assert(alignof(NodeFitnessVectorV50) == 8 && std::is_trivially_copyable_v<NodeFitnessVectorV50>);

// 3. Universal 6-Gate Clean Decommission & Cellular Merger Tombstone — 192 Bytes
struct alignas(8) TombstoneAndSuccessorManifestV50 {
    uint8_t  decommissioned_node_did_hash[32]{0};
    uint8_t  successor_node_did_hash[32]{0};
    uint8_t  final_merkle_root_cid[32]{0};
    uint8_t  frost_threshold_signature[64]{0};
    uint64_t l7_teardown_phi_t_cents{0};      // Gate 5 requires == 0 cents ($0.00/mo)
    uint64_t hlc_epoch_ms{0};
    uint32_t kms_zeroization_deadline_ms{100};// Gate 6 SLA strictly <= 100 ms
    uint16_t six_gate_bitmask{0};             // Bits 0..5=Gates 1..6; Bit6=coverCropLivingSoilSealed; Bit7=zeroRoster/Somatic
    uint8_t  decommission_mode{0};            // 0=GRACEFUL_DORMANT_ARCHIVAL, 1=CELLULAR_NODE_MERGER, 2=EMERGENCY_HOSTILE_ZEROIZATION
    uint8_t  archival_replication_count{0};   // Gate 2/3 requires r >= 3 Alexandria peers
    uint32_t final_headcount_ns{0};
    uint32_t ratified_voice_quorum_bp{0};
};
static_assert(sizeof(TombstoneAndSuccessorManifestV50) == 192, "TombstoneAndSuccessorManifestV50 must be 192 bytes.");
static_assert(alignof(TombstoneAndSuccessorManifestV50) == 8 && std::is_trivially_copyable_v<TombstoneAndSuccessorManifestV50>);

// 4. Universal 6-Stage Ontology Lifecycle & Sigma Drudgery Auto-Quest Record — 144 Bytes
struct alignas(8) OntologyLifecycleRecordV50 {
    uint8_t  ontology_cid[32]{0};             // Content-addressed RDFC-1.0 Context_CID
    uint8_t  parent_ontology_cid[32]{0};      // Prior version for Stage 6 @context aliasing
    uint8_t  linked_quest_cid[32]{0};         // Auto-compiled DrudgeryAutomationQuestIntent CID
    int64_t  hlc_stage_entered_ms{0};
    int64_t  observed_mtbf_s{0};              // Stage 6 empirical reliability in seconds
    int64_t  unit_thermodynamic_cost_uj{0};   // Stage 6 empirical collective:thermodynamicProof
    uint32_t lifecycle_stage{1};              // Stages 1..6
    uint32_t scenario_domain_id{0};
    uint32_t canary_ticks_verified{0};        // Stage 3 requires >= 10000 ticks
    uint32_t ratification_voice_bp{0};        // Stage 4 quorum
    uint16_t ergonomic_drop_counter{0};       // >= 3 UNCLAIM_GUILT_FREE drops triggers DrudgeryAutomationQuestIntent
    uint8_t  vocab_null_verified{0};          // @vocab: null closed-world SHACL verified
    uint8_t  icd_dsm_absent_verified{0};      // Zero ICD/DSM pathologizing in tau/a11y/sigma
    uint8_t  iota_rho_privacy_attested{0};    // Cross-guild privacy sign-off
    uint8_t  dormant_equilibrium_flag{0};     // Stage 5 "TeX Asymptote" dormant state
    uint8_t  non_breaking_alias_active{0};    // Stage 6 @context alias preserved
    uint8_t  reserved{0};
};
static_assert(sizeof(OntologyLifecycleRecordV50) == 144, "OntologyLifecycleRecordV50 must be 144 bytes.");
static_assert(alignof(OntologyLifecycleRecordV50) == 8 && std::is_trivially_copyable_v<OntologyLifecycleRecordV50>);

// 5. Wave B Alpha/Beta 4-Tier Material Stock Maturity & Volumetric Lot — 128 Bytes
struct alignas(8) MaterialStockLotV50 {
    uint8_t  lot_cid[32]{0};
    uint8_t  remnant_lot_cid[32]{0};          // Auto-cataloged Salvage Crib offcut CID
    int64_t  consumed_mass_mg{0};
    int64_t  remnant_offcut_mass_mg{0};
    int64_t  linear_consumed_um{0};
    int64_t  storage_volume_cm3{0};
    int64_t  transport_mass_mg{0};
    uint32_t bounding_box_um[3]{0};           // X, Y, Z dimensions in micrometers
    uint32_t humidity_ceiling_rh_bp{6500};    // Relative humidity limit in bp
    uint32_t thermal_ceiling_mk{318150};      // Thermal ceiling in millikelvin
    uint8_t  maturity_state{0};               // 0=RAW_FEEDSTOCK, 1=DEVELOPED_INTERMEDIATE, 2=COMPOSITE_SUBASSEMBLY, 3=FINISHED_DURABLE_ARTIFACT
    uint8_t  transit_container_class{0};      // 0=ISO_600X400_EURO_TOTE, 1=GN_1_1_CRATE, 2=OVERSIZE_RACK
    uint8_t  rack_slot_class{0};
    uint8_t  precut_short_circuit_eligible{0};// 1 if pre-cut blank bypasses rough sawing/planing
};
static_assert(sizeof(MaterialStockLotV50) == 128, "MaterialStockLotV50 must be 128 bytes.");
static_assert(alignof(MaterialStockLotV50) == 8 && std::is_trivially_copyable_v<MaterialStockLotV50>);

// 6. Diegetic Visual Artifact Projection Bundle (Oasis L1b & Workshop Lens) — 144 Bytes
struct alignas(8) VisualArtifactBundleV50 {
    uint8_t  gltf_exploded_view_cid[32]{0};   // Quantized 3D workbench hologram
    uint8_t  step_cad_geometry_cid[32]{0};    // Exact B-Rep CAD (never loaded inside Oasis L1b)
    uint8_t  svg_nesting_layout_cid[32]{0};   // 2D sheet/timber nesting optimization
    uint8_t  e_ink_assembly_card_cid[32]{0};  // 4.2-inch 1-bit bistable E-Ink station manual
    int64_t  rdfc_canonical_hlc_ms{0};
    uint32_t gltf_vertex_budget{0};
    uint32_t max_app_ram_kib{524288};         // Hard <= 512 MiB application RAM ceiling
};
static_assert(sizeof(VisualArtifactBundleV50) == 144, "VisualArtifactBundleV50 must be 144 bytes.");
static_assert(alignof(VisualArtifactBundleV50) == 8 && std::is_trivially_copyable_v<VisualArtifactBundleV50>);

// 7. Bounded-Depth (<= 8) Recursive Multi-Modal BPMN Composite Tuple — 128 Bytes
struct alignas(8) RecursiveCompositeNodeV50 {
    uint8_t  node_cid[32]{0};
    uint8_t  parent_node_cid[32]{0};
    uint8_t  bpmn_sub_process_cid[32]{0};
    int64_t  required_exergy_uj{0};
    int64_t  staged_volume_cm3{0};
    int64_t  expected_transport_mass_mg{0};
    uint32_t assigned_workcell_slot{0};
    uint16_t child_count{0};
    uint8_t  modality_class{0};               // 0=POLYMER_3D, 1=TIMBER_CNC, 2=METAL_LATHE, 3=JOINERY_ASSEMBLY
    uint8_t  pre_cut_bypass_flag{0};          // 1 if DEVELOPED_INTERMEDIATE short-circuit activated
};
static_assert(sizeof(RecursiveCompositeNodeV50) == 128, "RecursiveCompositeNodeV50 must be 128 bytes.");
static_assert(alignof(RecursiveCompositeNodeV50) == 8 && std::is_trivially_copyable_v<RecursiveCompositeNodeV50>);

// 8. Beta Domain A Cargo Manifest & Cold/Hot-Chain Euro-Tote Lot — 112 Bytes
struct alignas(8) CargoManifestLotV50 {
    uint8_t  lot_cid[32]{0};
    uint8_t  htlc_preimage_hash[32]{0};       // Dual-NFC courier handover HTLC lock
    int64_t  storage_volume_cm3{0};
    int64_t  transport_mass_mg{0};
    int64_t  piggybacked_dtn_bytes{0};        // Artery 5 4.0 TB NVMe sneakernet payload
    uint32_t bounding_box_um[3]{0};
    uint32_t thermal_window_min_mk{275150};   // Cold chain [275150, 277150] mK
    uint32_t thermal_window_max_mk{277150};   // Hot hold >= 333150 mK when hot
    uint8_t  cargo_maturity_class{0};
    uint8_t  transit_container_class{0};      // 0=ISO_600X400_EURO_TOTE, 1=GN_1_1_CRATE
    uint8_t  thermal_partition{0};            // 0=AMBIENT, 1=COLD_2C_4C, 2=HOT_60C_PLUS
    uint8_t  pathway4_guest_flag{0};
};
static_assert(sizeof(CargoManifestLotV50) == 112, "CargoManifestLotV50 must be 112 bytes.");
static_assert(alignof(CargoManifestLotV50) == 8 && std::is_trivially_copyable_v<CargoManifestLotV50>);

// 9. Beta Domain C Free-Roaming Family/Trail Lease (Faraday GNSS Switch) — 96 Bytes
struct alignas(8) AutonomousRoamLeaseV50 {
    uint8_t  lease_cid[32]{0};
    int64_t  lease_duration_ms{0};            // Normalized s * 1000 at col-gatewayd ingress
    int64_t  odometer_allowance_mm{0};
    int64_t  start_odometer_mm{0};
    int64_t  recharged_exergy_uj{0};          // Normalized J * 1e6 at col-gatewayd ingress
    int64_t  trunk_volume_capacity_cm3{420000};
    int64_t  trunk_payload_capacity_mg{180000000};
    int64_t  hlc_expiry_ms{0};
    uint8_t  roam_vehicle_class{0};           // 0=ELECTRIC_FAMILY_TRAIL_WAGON
    uint8_t  modular_attachment_class{0};     // 0=NONE, 1=HITCH_4_BIKE_TRAIL_RACK
    uint8_t  attached_active_bikes_count{0};
    uint8_t  faraday_gnss_open_circuit{1};    // Must == 1 (ROAM_FREE_ZERO_GPS_TELEMETRY_R0)
    uint8_t  gps_hardware_absent{1};          // 1 when active bikes/wheelchairs lack GPS hardware
    uint8_t  passenger_count{0};
    uint8_t  child_seats_isofix{0};
    uint8_t  reserved{0};
};
static_assert(sizeof(AutonomousRoamLeaseV50) == 96, "AutonomousRoamLeaseV50 must be 96 bytes.");
static_assert(alignof(AutonomousRoamLeaseV50) == 8 && std::is_trivially_copyable_v<AutonomousRoamLeaseV50>);

// 10. 4-Scenario Cross-Domain Convivial Excursion Montage Coordinator — 224 Bytes
struct alignas(8) ConvivialExcursionMontageV50 {
    uint8_t  montage_cid[32]{0};
    uint8_t  beta_roam_lease_cid[32]{0};      // SCN-BETA-TRANSIT vehicle + bike rack
    uint8_t  alpha_gear_lease_cid[32]{0};     // SCN-ALPHA-FAB tent/sleeping/lantern crib lease
    uint8_t  gamma_provisions_cid[32]{0};     // SCN-GAMMA-KITCHEN sourdough/stew/15L water
    uint8_t  eta_offline_map_cid[32]{0};      // SCN-ETA/ZETA contour maps + BBS+ camp token
    int64_t  alpha_volume_cm3{0};
    int64_t  alpha_mass_mg{0};
    int64_t  gamma_volume_cm3{0};
    int64_t  gamma_mass_mg{0};
    int64_t  combined_volume_cm3{0};
    int64_t  combined_mass_mg{0};
    int64_t  hlc_departure_ms{0};
    uint8_t  faraday_open_verified{0};        // Must == 1 prior to 2PC Commit
    uint8_t  two_phase_commit_state{0};       // 0=INIT, 1=ALL_RESERVED, 2=COMMITTED, 3=ROLLED_BACK
    uint8_t  reserved[6]{0};
};
static_assert(sizeof(ConvivialExcursionMontageV50) == 224, "ConvivialExcursionMontageV50 must be 224 bytes.");
static_assert(alignof(ConvivialExcursionMontageV50) == 8 && std::is_trivially_copyable_v<ConvivialExcursionMontageV50>);

// 11. Universal Pathway 4 R0_GUEST Ephemeral Sanctuary Ticket — 80 Bytes
// Aliased cleanly as AnonymousRepairSanctuaryTicketV50 (Alpha) & AnonymousTransitSanctuaryPassV50 (Beta)
struct alignas(8) AnonymousSanctuaryTicketV50 {
    uint8_t  ephemeral_nonce_hash[32]{0};     // Stored strictly in volatile/ephemeral col-commonsd RAM
    int64_t  r0_reserve_exergy_uj{0};
    int64_t  hlc_expiry_ms{0};
    int64_t  fare_or_bcc_charge_uj{0};        // Hard invariant == 0 uJ
    uint32_t reputation_floor_bp{0};          // Hard invariant == 0 bp
    uint32_t max_step_gap_um{15000};          // <= 15,000 um (15 mm ADA/ABNT NBR 9050)
    uint32_t max_ramp_slope_bp{833};          // <= 833 bp (1:12 wheelchair slope)
    uint32_t max_cabin_acoustic_cb{550};      // Canonical 1 cB=0.1 dBA (550 cB = 55.0 dBA)
    uint32_t max_exit_latency_ms{500};        // <= 500 ms safe-harbor / brass-key issuance
    uint8_t  sanctuary_domain_kind{0};        // 0=TAU_SUITE, 1=GAMMA_HARVEST, 2=ALPHA_REPAIR, 3=BETA_TRANSIT
    uint8_t  accessibility_priority_override{0}; // 1 = unconditional single-rider dispatch
    uint8_t  zero_id_retention_verified{1};   // Zero persistent col-storaged identity row
    uint8_t  reserved{0};
};
static_assert(sizeof(AnonymousSanctuaryTicketV50) == 80, "AnonymousSanctuaryTicketV50 must be 80 bytes.");
static_assert(alignof(AnonymousSanctuaryTicketV50) == 8 && std::is_trivially_copyable_v<AnonymousSanctuaryTicketV50>);

using AnonymousRepairSanctuaryTicketV50 = AnonymousSanctuaryTicketV50;
using AnonymousTransitSanctuaryPassV50  = AnonymousSanctuaryTicketV50;

#pragma pack(pop)
} // namespace collective::v51
```

---

## 6. Deterministic Simulation & Fixed-Point Math

### 6.1. Bit-Exact Reproducibility Invariant
To ensure cross-platform replayability, identical CRDT state convergence, and deterministic debugging, the simulation eliminates floating-point indeterminism:
* Standard IEEE-754 `float` operations can diverge across x86_64 AVX, ARM64 NEON, and WASM32 due to varying fused-multiply-add (FMA) instructions and compiler flags.
* All psychological calculations, stress accumulators, soil/thermal physics, hauling mechanics, and utility balances use **Fixed-Point Arithmetic ($Q8.8$, $Q24.8$, $Q32.32$, and Canonical 64-bit SI Integers)**. Note that `FromFloat()` / `ToFloat()` / `ToDouble()` debug helpers below are restricted strictly to Layer 1b host presentation/logging and never cross into UHAI binary rings or Layers 2–4 (`floating_point_opcodes == 0` in `col-execd` WASM and `SharedStackRuntime`).
* To eliminate integer overflow wrapping on high stress thresholds (Tantrum: $50,000$, Catatonia: $80,000$, and Max Stress: $[-100,000 \dots +100,000]$), Cumulative Stress is explicitly represented in **signed $Q24.8$ format (`Fixed32`)**, providing a dynamic range of $[-8,388,608.00 \dots +8,388,607.99]$ with saturating arithmetic.

```cpp
namespace oasis::math {

class Fixed16 { // Q8.8 fixed-point [-128.00 to +127.99]
    int16_t raw_val_;
public:
    constexpr Fixed16() : raw_val_(0) {}
    constexpr explicit Fixed16(int16_t raw) : raw_val_(raw) {}
    static constexpr Fixed16 FromFloat(float v) { return Fixed16(static_cast<int16_t>(v * 256.0f)); }
    static constexpr Fixed16 FromInt(int16_t v) { return Fixed16(static_cast<int16_t>(v * 256)); }
    constexpr float ToFloat() const { return static_cast<float>(raw_val_) / 256.0f; }
    constexpr int16_t Raw() const { return raw_val_; }
    constexpr Fixed16 operator+(Fixed16 o) const { return Fixed16(static_cast<int16_t>(raw_val_ + o.raw_val_)); }
    constexpr Fixed16 operator-(Fixed16 o) const { return Fixed16(static_cast<int16_t>(raw_val_ - o.raw_val_)); }
    constexpr Fixed16 operator*(Fixed16 o) const {
        int32_t prod = (static_cast<int32_t>(raw_val_) * o.raw_val_) >> 8;
        return Fixed16(static_cast<int16_t>(prod));
    }
    constexpr Fixed16 operator/(Fixed16 o) const {
        int32_t numer = (static_cast<int32_t>(raw_val_) << 8) / o.raw_val_;
        return Fixed16(static_cast<int16_t>(numer));
    }
    constexpr bool operator==(Fixed16 o) const { return raw_val_ == o.raw_val_; }
    constexpr bool operator<(Fixed16 o) const { return raw_val_ < o.raw_val_; }
};

class Fixed32 { // Q24.8 fixed-point [-8,388,608.00 to +8,388,607.99]
    int32_t raw_val_;
public:
    constexpr Fixed32() : raw_val_(0) {}
    constexpr explicit Fixed32(int32_t raw) : raw_val_(raw) {}
    static constexpr Fixed32 FromFloat(float v) { return Fixed32(static_cast<int32_t>(v * 256.0f)); }
    static constexpr Fixed32 FromInt(int32_t v) { return Fixed32(v * 256); }
    constexpr float ToFloat() const { return static_cast<float>(raw_val_) / 256.0f; }
    constexpr int32_t ToInt() const { return raw_val_ >> 8; }
    constexpr int32_t Raw() const { return raw_val_; }

    constexpr Fixed32 operator+(Fixed32 o) const { return AddSaturating(o); }
    constexpr Fixed32 operator-(Fixed32 o) const { return SubSaturating(o); }
    constexpr Fixed32 operator*(Fixed32 o) const {
        int64_t prod = (static_cast<int64_t>(raw_val_) * o.raw_val_) >> 8;
        if (prod > INT32_MAX) prod = INT32_MAX;
        if (prod < INT32_MIN) prod = INT32_MIN;
        return Fixed32(static_cast<int32_t>(prod));
    }
    constexpr Fixed32 operator/(Fixed32 o) const {
        int64_t numer = (static_cast<int64_t>(raw_val_) << 8) / o.raw_val_;
        if (numer > INT32_MAX) numer = INT32_MAX;
        if (numer < INT32_MIN) numer = INT32_MIN;
        return Fixed32(static_cast<int32_t>(numer));
    }

    constexpr Fixed32 AddSaturating(Fixed32 o) const {
        int64_t sum = static_cast<int64_t>(raw_val_) + o.raw_val_;
        if (sum > INT32_MAX) sum = INT32_MAX;
        if (sum < INT32_MIN) sum = INT32_MIN;
        return Fixed32(static_cast<int32_t>(sum));
    }
    constexpr Fixed32 SubSaturating(Fixed32 o) const {
        int64_t diff = static_cast<int64_t>(raw_val_) - o.raw_val_;
        if (diff > INT32_MAX) diff = INT32_MAX;
        if (diff < INT32_MIN) diff = INT32_MIN;
        return Fixed32(static_cast<int32_t>(diff));
    }

    constexpr bool operator==(Fixed32 o) const { return raw_val_ == o.raw_val_; }
    constexpr bool operator!=(Fixed32 o) const { return raw_val_ != o.raw_val_; }
    constexpr bool operator<(Fixed32 o) const { return raw_val_ < o.raw_val_; }
    constexpr bool operator<=(Fixed32 o) const { return raw_val_ <= o.raw_val_; }
    constexpr bool operator>(Fixed32 o) const { return raw_val_ > o.raw_val_; }
    constexpr bool operator>=(Fixed32 o) const { return raw_val_ >= o.raw_val_; }
};

class Fixed64 { // Q32.32 fixed-point for wide accumulation & exergy integrals
    int64_t raw_val_;
public:
    constexpr Fixed64() : raw_val_(0) {}
    constexpr explicit Fixed64(int64_t raw) : raw_val_(raw) {}
    static constexpr Fixed64 FromFloat(double v) { return Fixed64(static_cast<int64_t>(v * 4294967296.0)); }
    constexpr double ToDouble() const { return static_cast<double>(raw_val_) / 4294967296.0; }
    constexpr int64_t Raw() const { return raw_val_; }
    constexpr Fixed64 operator+(Fixed64 o) const { return Fixed64(raw_val_ + o.raw_val_); }
    constexpr Fixed64 operator-(Fixed64 o) const { return Fixed64(raw_val_ - o.raw_val_); }
    constexpr Fixed64 operator*(Fixed64 o) const {
        __int128 prod = (static_cast<__int128>(raw_val_) * o.raw_val_) >> 32;
        return Fixed64(static_cast<int64_t>(prod));
    }
    constexpr Fixed64 operator/(Fixed64 o) const {
        __int128 numer = (static_cast<__int128>(raw_val_) << 32) / o.raw_val_;
        return Fixed64(static_cast<int64_t>(numer));
    }
};

} // namespace oasis::math
```

### 6.2. Split-Stream Seeded PRNG (PCG32)
Each agent maintains an independent deterministic PRNG state derived from the global simulation seed, agent handle, and current simulation tick:

$$\text{Seed}_{\text{agent}, t} = \text{MurmurHash3}(\text{SimSeed} \oplus \text{AgentID} \oplus (t \times 0x9E3779B9))$$

No global shared random state is accessed, guaranteeing thread-safety and deterministic replay.

### 6.3. Memory Ceilings & Allocator Strategy (Reconciled 256.00 MB WASM Budget)
Linear memory is partitioned into static arenas, guaranteed to total **exactly 256.00 MB** (`-sMAXIMUM_MEMORY=268435456`):

```
┌──────────────────────────────────────────────────────────────────────────────────────────────────┐
│                           WASM 256 MB LINEAR MEMORY PARTITION AUDIT                              │
├───────────────────────────────────┬───────────┬──────────────────────────────────────────────────┤
│ Static Arena                      │ Budget    │ Purpose & Subsystem Allocation                   │
├───────────────────────────────────┼───────────┼──────────────────────────────────────────────────┤
│ Voxel Chunks (Active Sector)      │ 16.38 MB  │ 128 chunks @ 128 KB (Full sector view, zero thrash)│
│ Entity ECS Arena (Flecs)          │ 32.00 MB  │ Archetype tables, component pools, entity index  │
│ Physics & Line-Segment BVH        │ 16.00 MB  │ Swept-AABB broadphase, conduit spatial BVH tree  │
│ Thermodynamics & Fluid Grid       │ 32.00 MB  │ 3D heat diffusion, groundwater Darcy flow grid   │
│ Psychology & Intention Queues     │  8.00 MB  │ 1,024 agent psychology structs, intention queues │
│ UHAI IPC Shared Ring Buffers      │  4.00 MB  │ Telemetry & actuation SPSC shared memory rings   │
│ WebGPU Staging & Transfer Buffers │ 32.00 MB  │ Dirty-chunk VRAM upload staging, uniform buffers │
│ WASM Stack & Binary Section       │ 16.00 MB  │ .text, .rodata, Emscripten runtime call stack    │
│ OPFS File Cache & Persistent DB   │ 32.00 MB  │ Local SQLite/IndexedDB page cache & snapshots    │
│ Heap / Contingency Reserve        │ 67.62 MB  │ Dynamic scratch headroom & transient frame state │
├───────────────────────────────────┼───────────┼──────────────────────────────────────────────────┤
│ TOTAL WASM LINEAR CEILING         │ 256.00 MB │ Exactly 268,435,456 bytes (0.00 MB Gap)          │
└───────────────────────────────────┴───────────┴──────────────────────────────────────────────────┘
```
* **Arithmetic Reconciliation:** $16.38 + 32.00 + 16.00 + 32.00 + 8.00 + 4.00 + 32.00 + 16.00 + 32.00 + 67.62 = \mathbf{256.00\text{ MB}}$.
* **Zero Runtime Heap Allocations:** Zero calls to `malloc()` or `new` are permitted during the 30 Hz simulation tick; all dynamic frames draw from pre-allocated scratch arenas.

---

## 7. Multi-Environment Voxel & Spatial Indexing

### 7.1. Hierarchical Spatial Partitioning
The physical world is indexed across three spatial layers:
1. **Chunk ($32 \times 32 \times 32$ decimeters):** $3.2\text{ m} \times 3.2\text{ m} \times 3.2\text{ m}$ ($32,768\text{ voxels} = 128\text{ KB}$). The unit of simulation ticking and GPU upload.
2. **Sector ($8 \times 8 \times 4$ chunks):** $25.6\text{ m} \times 25.6\text{ m} \times 12.8\text{ m}$ ($256\text{ chunks} = 32\text{ MB}$). Local neighborhood block. The active simulation window maintains a 128-chunk high-LOD sliding pool ($16.38\text{ MB}$), covering the full player sector view without chunk paging thrashing.
3. **District ($4 \times 4$ sectors):** $102.4\text{ m} \times 102.4\text{ m} \times 12.8\text{ m}$. Paged dynamically via Morton code spatial hashing with secondary quantized LODs.

### 7.2. Linear-Segment Bounding Volume Hierarchy (BVH)
Conduits, high-voltage lines, water pipes, and fences are represented as 3D line segments stored in an axis-aligned Bounding Volume Hierarchy:
* `FindNearestTetherPoint(pos, radius)` executes in $O(\log N)$ time ($< 3.5\ \mu\text{s}$ for 10,000 conduit segments).
* Dynamic insertion/deletion of splices occurs in $O(\log N)$ without stalling ticks.

### 7.3. Electrical & Fluid Grid Solver (SOR with Sparse Cholesky Fallback)
Fluid and electrical flows through reclaimed infrastructure conduits obey Kirchhoff’s Current Law ($\sum I_{\text{in}} = \sum I_{\text{out}}$) and Ohm’s / Darcy’s laws:

$$\mathbf{G} \mathbf{V} = \mathbf{I}$$

Where $\mathbf{G}$ is the nodal admittance matrix, $\mathbf{V}$ is the nodal potential vector, and $\mathbf{I}$ is the nodal current injection vector.

#### 1. Conductance Contrast & Convergence Guarantees:
High-voltage distribution lines exhibit low resistance ($R \approx 0.005\ \Omega \implies g_{\text{line}} \approx 200\text{ S}$), while high-impedance reclaimed branch loads exhibit high resistance ($R \approx 8.0\ \Omega \implies g_{\text{load}} \approx 0.125\text{ S}$). Under this extreme conductance contrast, standard unrelaxed Gauss-Seidel relaxation exhibits an eigenvalue spectral radius $\rho \to 1.0$, requiring thousands of iterations and producing up to $83.8\%$ voltage error when truncated to 10 iterations.

Oasis resolves this via **Successive Over-Relaxation (SOR)** with optimal spectral relaxation factor $\omega = 1.6$:

$$V_i^{(k+1)} = (1 - \omega) V_i^{(k)} + \frac{\omega}{G_{ii}} \left( I_i - \sum_{j < i} G_{ij} V_j^{(k+1)} - \sum_{j > i} G_{ij} V_j^{(k)} \right)$$

SOR accelerates spectral error contraction, guaranteeing convergence to relative residual $\epsilon < 10^{-4}$ in **$< 20$ iterations**, fitting comfortably within the 3 Hz amortized simulation tick.

#### 2. Ground Reference Node & Islanding Singularity Protection:
In an unanchored floating microgrid (such as Epoch 3 Sovereign Severance when all legacy grid tethers are cut), the nodal admittance matrix has rows summing to zero ($\sum_j G_{ij} = 0$), rendering $\det(\mathbf{G}) = 0$ and producing catastrophic NaN/division-by-zero singularities.

To prevent singular matrices under all topological islanding scenarios:
* **Slack Bus Reference:** While connected to the legacy grid, the substation tap acts as a Dirichlet slack bus ($V_{\text{slack}} = 7,200\text{ V}$).
* **Virtual Earth Ground Node:** Every off-grid microgrid node is clamped to earth ground through a virtual high-impedance shunt conductance ($g_{\text{virtual\_earth}} = 10^{-6}\text{ S}$). This ensures $\mathbf{G}$ remains strictly diagonally dominant and positive definite ($\det(\mathbf{G}) > 0$), eliminating floating drift and NaN halt conditions.
* **Sparse Cholesky Direct Solver Fallback:** Whenever breaker trips or wire splices alter network topology, the engine executes a direct Sparse Cholesky factorization ($\mathbf{G} = \mathbf{L}\mathbf{L}^T$) in $< 0.12\text{ ms}$ for $< 256$ nodes, establishing the exact base state before resuming iterative SOR tracking.

---

## 8. Boundless-Time Horizon Engine Subsystems (`OASIS-ARCH-V5.0`)

### 8.1. `EnvelopingNodeHypervisor` & `EnvelopeBoundaryLease` Evaluator
Lot 402 decouples **Layer 5 institutional topology** from **Layer 2 spatial coordinates**: one physical parcel hosts four co-located polycentric child nodes—`node-01:office-coordinator` `(13,1,3)` (Solo Studio / Scenario Zero), `node-02:garage-fab` `(9,1,13)` (Maker Bench / Scenario Alpha), `node-03:garden-agro` `(20,1,5)` (Backyard Keyline & Poultry / Scenario Gamma & Mu), and `node-04:hearth-galley` `(11,1,3)` (Household Hearth & Pantry / Scenario Gamma).

Rather than forcing $O(K^2)$ bilateral treaties between co-located nodes, the **Enveloping Layer 5 Node** scales fractally—**House Envelope (`node-00:lot402-envelope`) $\longrightarrow$ Street Envelope (`envelope:oak-cul-de-sac-street`, 50 kVA transformer cap, `<= 380 cB` exterior night curfew) $\longrightarrow$ Bioregional Watershed Envelope (`envelope:cascadia-watershed`, $F_{\mathrm{eco}} \ge 8{,}000\,\mathrm{bp}$, $\lambda_{\mathrm{ERC}}$ asymptote)**—as a **domain-blind spatial hypervisor** enforcing shared physical boundary invariants (`cB`, `mW`, `mK`, spatial `GardenPlotScope` / `bounding_box_mm[6]`, finite `ttl_sim_s`):

```cpp
namespace oasis::stack {

enum class LeasePriorityTier : uint8_t {
    TIER_0_LIFE_AND_STRUCTURAL_SAFETY = 0, // Burst-pipe wet-vac, kiln thermal dump, fire/LOTO (<100 ms preempt)
    TIER_1_SURVIVAL_AND_ECO_FLOOR     = 1, // Cold-chain <277150 mK, Bigelow >=347150 mK hold, F_eco water
    TIER_2_SCHEDULED_CRAFT_AND_QUIET  = 2, // Studio Quiet Lease (<=420 cB), Maker Bench cut, Hearth batch
    TIER_3_DISCRETIONARY_SOLAR_BATCH  = 3  // Background Scenario Zero CI compile, L7 custom woodwork
};

struct alignas(8) EnvelopeBoundaryLease {
    std::string       lease_id{};
    std::string       holder_child_node_id{}; // e.g. "node-01:office-coordinator", "node-02:garage-fab"
    std::string       workflow_id{};
    uint64_t          acquired_sim_s{0ULL};
    uint64_t          expires_sim_s{0ULL};    // Finite TTL (Fast-Path anti-starvation guard)
    int64_t           bounding_box_mm[6]{0, 0, 0, 0, 0, 0}; // Spatial bounds aligned with GardenPlotScope
    uint32_t          allocated_power_mw{0U}; // Draw against 9,600,000 mW main breaker cap
    uint16_t          emitted_acoustic_cb{0U};// Acoustic emission at partition wall in centibels (cB)
    uint16_t          max_allowed_ambient_cb{550U}; // 420 cB when Studio Quiet Lease is active
    LeasePriorityTier priority_tier{LeasePriorityTier::TIER_2_SCHEDULED_CRAFT_AND_QUIET};
    uint8_t           preempted_by_hazard{0U};
    [[maybe_unused]] uint8_t pad_[6]{0U};
};
static_assert(alignof(EnvelopeBoundaryLease) == 8, "EnvelopeBoundaryLease must be 8-byte aligned.");

struct alignas(8) EnvelopingNodeHypervisor {
    std::string                        envelope_node_id{"node-00:lot402-envelope"};
    std::string                        parent_envelope_id{"envelope:oak-cul-de-sac-street"};
    std::vector<std::string>           child_node_ids{};
    std::vector<EnvelopeBoundaryLease> active_leases{};
    uint32_t                           max_breaker_power_mw{9600000U};  // 9.6 kW house breaker ceiling
    uint32_t                           current_power_draw_mw{450000U};  // Homelab + larder base draw
    uint32_t                           default_lease_ttl_sim_s{7200U};  // 2-hour max lease TTL
    int32_t                            max_thermal_delta_mk{3000};      // +3.0 K exhaust envelope
    uint16_t                           day_acoustic_ceiling_cb{550U};   // 55.0 dBA daytime limit
    uint16_t                           night_acoustic_ceiling_cb{380U}; // 38.0 dBA night curfew
    uint16_t                           quiet_lease_ceiling_cb{420U};    // 42.0 dBA studio partition
    uint16_t                           garage_baffle_attenuation_cb{0U};// 350 cB when baffle closed
    uint8_t                            hazard_preemption_active{0U};    // 1 = Tier 0 emergency active
    [[maybe_unused]] uint8_t           pad_[7]{0U};

    [[nodiscard]] bool CanGrantBoundaryLease(
        const EnvelopeBoundaryLease& req,
        bool is_night_curfew,
        uint64_t now_sim_s
    ) const noexcept {
        if (req.expires_sim_s <= now_sim_s) return false;
        if (req.priority_tier == LeasePriorityTier::TIER_0_LIFE_AND_STRUCTURAL_SAFETY) {
            return true; // Fast-Path L2 hazard preemption (<100 ms, zero ballot delay)
        }
        if ((current_power_draw_mw + req.allocated_power_mw) > max_breaker_power_mw) {
            return false;
        }
        uint16_t active_ceiling_cb = is_night_curfew ? night_acoustic_ceiling_cb : day_acoustic_ceiling_cb;
        for (const auto& lease : active_leases) {
            if (lease.expires_sim_s > now_sim_s && lease.preempted_by_hazard == 0U) {
                active_ceiling_cb = std::min(active_ceiling_cb, lease.max_allowed_ambient_cb);
            }
        }
        const uint16_t effective_cb = (req.emitted_acoustic_cb > garage_baffle_attenuation_cb)
            ? static_cast<uint16_t>(req.emitted_acoustic_cb - garage_baffle_attenuation_cb)
            : 0U;
        return effective_cb <= active_ceiling_cb;
    }
};
static_assert(alignof(EnvelopingNodeHypervisor) == 8, "EnvelopingNodeHypervisor must be 8-byte aligned.");

} // namespace oasis::stack
```

* **Four Constitutional Pillars & Two-Speed Jurisprudence (`col-kmsd` $\leftrightarrow$ `col-execd`):**
  1. *Surface Allocation:* Spatial `GardenPlotScope` / `bounding_box_mm[6]`, acoustic/power ceilings, and finite `lease_ttl_sim_s` caps preventing resource starvation.
  2. *Work Capabilities:* `Scenario Kappa` BBS+ VCs & mentor dual-key interlocks enabling $R_i(0)=0$ apprentices to earn stewardship safely.
  3. *Process Voice:* Unified node membership voting $V_i(t) = 1 + R_i(t)$ (`ComputeMemberVotingWeightBp(r_bp) = 10000 + r_bp`) scoped strictly to Node Membership ($N_s$), distinct from anonymous consumer demand ($N_p$).
  4. *Jurisprudence Rules:*
     * **Fast Path (`<100 ms`):** Finite lease TTLs + Tier 0/Tier 1 L2 hazard preemption (e.g., burst-pipe wet-vac at `820 cB` preempts Studio `420 cB` quiet lease without waiting on ballots).
     * **Slow Path (Dispute to Precedent):** Unmapped boundary hard-blocks (`BpmnTokenState::BLOCKED_BY_PRECONDITION`) escalate `L4 -> L5 -> L6` as a readable **Semantic Diff**; once ratified via $V_i(t) = 1 + R_i(t)$, Layer 6 compiles the precedent back down into Layer 4 so the community never votes on the same issue twice.

### 8.2. 3-Tier Hardware Fleet Physics & 3-Tier BPMN Hardware Adaptation Cascade
Rejecting arbitrary RPG "+25% speed" tech trees, all station archetypes (`core_catalog.json`) and `L5GovernedAsset` records model physical reliability across three `HardwareFleetTier` stages:

| Fleet Tier (`HardwareFleetTier`) | L2 Telemetry & Diagnostic Error | Mechanical & Economic Behavior in Engine + Stack |
| :--- | :--- | :--- |
| **Tier 1: `SCAVENGED_L7_SHIMMED`** | External clamp/thermistor shims (`QUALITY_SCAVENGED_L7_SHIM = 0x04`), `180 sim-s` thermal lag, `±1,800 bp` diagnostic uncertainty. | Enforces **4 structural friction penalties**: (1) `ParasiticShimOverhead` (`+12,000..28,000 mW` phantom standby drain); (2) `BlindWearHardBlock` (zero internal wear registers; abrupt halt at `10,000 bp` hidden wear while *The Pantry* perishable TTL clocks tick down); (3) `L7TributeEscalation` (`L4->L5->L6->L7` Green Amazon `$45–$180` debit + `48h` [`172,800 sim-s`] courier delay); (4) `ErcScrapPenalty` (`+450 bp` $\lambda_{\mathrm{ERC}}$ spike on potted PCB disposal, `0` local $\Delta V$). |
| **Tier 2: `RIGHT_TO_REPAIR_HYBRID`** | Open ESP32/RISC-V L2 retrofit board (`QUALITY_RETROFIT_HYBRID = 0x08`), `±300 bp` diagnostic uncertainty. | Fabricating and installing a `RetrofitKitArtifact` (`wf:zero_alpha_retrofit_kit`) cuts standby watts by 80%, exposes early wear warnings at `8,500 bp` (eliminating blind mid-batch hard-blocks), and mints first-class **Layer 3 Proof of Stewardship (`ProofOfStewardshipRetrofitRecordV50`: $\Delta V$ + `+240 bp` $R_i(t)$)**. |
| **Tier 3: `NATIVE_OPEN_SPEC`** | Native `ATECC608A`-signed telemetry (`QUALITY_OPEN_SPEC_NATIVE = 0x02`), `±50 bp` uncertainty, continuous RPM/bearing wear. | At `9,000 bp` wear, Layer 4 predictively schedules a 5-minute `wf:fab_predictive_metric_seal` task on Garage Node 02 during idle solar peaks—achieving `$0.00/mo` L7 parts bleed (`zero_net_bill_achieved == true`) and zero surprise interrupts (**Zero-Stat Liberation**). |

* **3-Tier BPMN Hardware Adaptation Cascade (`EvaluateBpmnHardwareCascadeV50()` / `AdaptWorkflowToLocalHardware()`):** When a turnkey JSON-LD franchise blueprint (*Ontological Graph*, *Orchestration Registry*, *Physics Baseline*) binds to non-standard local Layer 2 hardware, Layer 4 evaluates:
  1. `SI_PARAMETER_SCALING` (`kTier1SiParameterScaled`): Splits batches (`ceil(req_vol_ml / max_vol_ml)`) and integrates thermal duration (`energy_uj / max_power_mw`) across `CultivarPhysicsSpec` and `GardenPlotScope` without altering the sub-process.
  2. `MACRO_ACTIVITY_SUBSTITUTION` (`kTier2MacroActivitySpliced`): Swaps composable BPMN `CallActivity` sub-DAGs behind strict material/thermal contracts (e.g., griddle sear $\leftrightarrow$ convection roast; manual watering $\leftrightarrow$ L2 drip valve).
  3. `TRUE_CONSTRAINT_HARD_BLOCK` (`kTier3TrueConstraintHardBlock`): Halts only when physical safety laws cannot be met (e.g., missing cold chain `< 277,150 mK` or kiln `< req_temp_mk`), decompiling to a Layer 6 Semantic Diff.

### 8.3. Scenario Zero (`SCN-ZERO-SOFTWARE`) L1/L2 Server Thermal-Electric Physics & TeX Asymptote
* **The OpenGL / Khronos Model (Zero Self-Compilation):** Oasis (`Layer 1b`) never compiles itself or emulates guest OS/application binaries inside the game loop. Instead, every software tool and Application Lens is modeled as a governed **Layer 6 Software Artifact** steered by a Layer 5 Working Group (`wf:zero_software_lifecycle` across 5 BPMN phases: *Friction to RFC $\to$ Working Group Charter $\to$ Inception & Build $\to$ Spec Ratification $\to$ Servicing & Operations*).
* **Mild L1/L2 Thermal-Electric & Wear Coupling on Lot 402:**
  * `arch.sovereign_node_rack` `(14,1,2)` and `arch.homelab_cad_workstation` `(13,1,3)` draw **`120,000 mW`** (idle 9-daemon baseload) to **`850,000 mW`** (active reproducible build / $10{,}000$-tick canary verification) from the 48V solar LiFePO4 microgrid (`node-01:office-coordinator`).
  * **Waste-Heat Hydronic Coupling ($\ge 8{,}000\,\mathrm{bp}$):** At least **$80\%$ (`8,000 bp`)** of consumed electrical joules (`uJ`) are recovered into `arch.warm_shower_stall`'s domestic hydronic pre-heat vessel (`ThermalVesselRegisters`) and winter greenhouse warming, with the remainder rejected into the office voxel volume (triggering thermal throttling and comfort alerts if `ambient_temp_mk > 305,150 mK` [$32.0^\circ\mathrm{C}$]).
  * **Component Wear:** Continuous runtime increments fan bearing and SSD `wear_accum_bp`, queuing periodic physical servicing tasks without software emulation overhead.
* **Reputational Entropy ($\lambda$), Dormant Equilibrium ("The TeX Asymptote") & Substrate Drift:**
  * Operational reputation decays exponentially via integer half-life $\tau_{1/2}$: $R_{i,\mathrm{bp}}(t + \Delta t) = \lfloor R_{i,\mathrm{bp}}(t) \cdot 2^{-\Delta t / \tau_{1/2}} \rfloor$. When a stable WASM/JSON-LD artifact experiences zero servicing incidents, $R_i(t) \to 0$ and the Working Group rests in **Dormant Equilibrium ("The TeX Asymptote")**—eliminating maintainer servitude while preserving $V_{i,\mathrm{bp}}(t) = 10{,}000 + R_{i,\mathrm{bp}}(t)$ across $N=1$, $N=2$, and $N \gg 2$ ($N > R + 2$, immune to Dormant-Node Single-Maintainer Hijack).
  * When external Layer 2 silicon or sensor revisions change (**Substrate Drift**), telemetry triggers an L4 hard-block $\to$ L5 $\to$ L6 **Semantic Diff**, waking the Working Group only long enough to ratify the hardware adapter before returning peacefully to dormancy.

### 8.4. Deterministic 10,000-Tick Headless Oasis (`0x01`) Canary Runner & Autopoietic Lifecycle Triad
Per `AMEND-WAVES-AB-V3.3` (`Part I §1.1–§1.2`, `§1.9`), every `NodeEvolutionIntent` (Scale $\times$ 5-Pillar `NodeFitnessVectorV50` $\times$ Layer 7 Dependency $D_t$) and Stage 3 `OntologyLifecycleIntent` (`@vocab: null`, `RDFC-1.0`) must pass a headless **10,000-tick Oasis (`Layer 1b`, `0x01`) Canary Rehearsal** inside `OasisApplication`:
* **Deterministic Sandboxed Fork (`<= 256 MiB` WASM Heap):** Clones the active fixed-point parcel voxel state under deterministic `Seed_u64` (20-Year Salvaged Hardware Mandate: `<= 256 MiB` base OS RAM / `<= 512 MiB` app arena), steps `10,000` ticks across stress/drought/cold-snap/workload injections, and emits `NodeFitnessVectorV50` + `canary_pass_sha256` strictly as `QUALITY_SIMULATED (0x01)` outward diagnostics (`SBR-5`).
* **Tier A/B/C Forward-Compatibility Contract (Waves C–F Ready):** `NodePolicyProfileV50` parameterizes each scenario's constitutional floor (`7,000 bp` Zero, `7,500 bp` + hard `F_baseline == 10,000 bp` Tau, `8,000 bp` Sigma/Gamma/Alpha/Beta), pillar weights, Pareto (`> 5,000 bp`) vs. sacrificial `D_t`-cut (`>= 6,667 bp`) supermajority (`6,667 bp` default in Alpha), decommission quorum (`>= 8,000 bp` voice & `>= 7,500 bp` raw headcount in Wave A + Gamma; `>= 7,500 bp` + 30-day recall in Alpha/Beta), 6-Stage ontology rules (including `>= 3` `UNCLAIM_GUILT_FREE` drops $\to$ `DrudgeryAutomationQuestIntent`), and 6-Gate `CELLULAR_NODE_MERGER` (`TombstoneAndSuccessorManifestV50`, `< 100 ms` Beacon/KMS zeroization).

### 8.5. Bounded-Depth (`<= 8`) Multi-Modal Recursive BPMN Executor & `VisualArtifactBundleV50` Pipeline
* **Bounded-Depth Recursive BPMN (`col-execd` + `col-storaged`):** `AlphaRecursiveCompositeBlueprintProcess` compiles `RecursiveCompositeNodeV50` DAG tuples as a flat Wasmtime table bounded at depth `<= 8` (zero unbounded heap recursion). Before allocating workcells, `col-execd` verifies `col-storaged`'s `CribStorageCapacityGate` (`staged_volume_cm3` across `MaterialStockLotV50` vs. free rack `cm^3`), activates `pre_cut_bypass_flag == 1` to short-circuit rough rip-sawing and 4-side planing whenever a matching `DEVELOPED_INTERMEDIATE` pre-cut blank exists in stock, and automatically commits usable `remnant_offcut_mass_mg` (`remnant_lot_cid`) back to the Salvage Crib.
* **Diegetic `VisualArtifactBundleV50` Pipeline (`SBR-2`/`SBR-4` Safe):** `ContentRegistry` loads content-addressed quantized `glTF` exploded bench holograms (`gltf_exploded_view_cid`), `SVG` 2D cut-nesting overlays (`svg_nesting_layout_cid`), and `4.2-inch` `1-bit` bistable `E-Ink` workcards (`e_ink_assembly_card_cid`) strictly within `max_app_ram_kib <= 524,288 KiB` (`512 MiB`); exact B-Rep `STEP` geometry (`step_cad_geometry_cid`) and raw G-code remain permanently isolated inside `col-execd` CAM modules outside Oasis (`Layer 1b`).

### 8.6. Wave A & B (`v3.3`) Multi-Domain HAL, Acoustic `1 cB = 0.1 dBA` Unification & Voxel Couplings
* **Canonical `1 cB = 0.1 dBA` Internal Core & `17`-Code QUDT SI Dictionary (`Resolution C-1`/`C-2`):** All L2–L5 C++20 structs use canonical centibels (`300 cB = 30.0 dBA`, `380 cB = 38.0 dBA`, `420 cB = 42.0 dBA`, `510 cB = 51.0 dBA`, `550 cB = 55.0 dBA`, `820 cB = 82.0 dBA`, `850 cB = 85.0 dBA`), while `col-gatewayd`'s Edge Localization normalizes legacy `mB` (`0.01 dBA`) scenario JSON-LD literals (`/ 10`) alongside `J -> uJ (* 10^6)`, `s -> ms (* 1000)`, `kg -> mg (* 10^6)`, `ng/m^3 -> ug/m^3 (/ 1000)`, `minorUnits -> cents`, and `schema.collective.org/v5/* -> w3id.org/collective/v1/` over the unified **17-code fixed-point SI dictionary** (`uJ`, `mW`, `mV`, `mK`, `mg`, `mL`, `um`, `mm`, `cm3`, `bp`, `cB`, `ms`, `cents`, `mpH`, `ppm`, `ug_m3`, `ug_rms`).
* **Wave A/B HAL & Voxel Physical Grounding:**
  * **Sigma (`SCN-SIGMA-BURNOUT`):** `< 50 ms` physical wooden/brass `reed-switch` GPIO emits 1-bit `RestIntent` (`STEWARD_UNAVAILABLE_RESTING`, `300 cB` [`30.0 dBA`] bedroom latch shield); steady single-steward target `<= 2,500 bp` bounded by the `<= 4,000 bp` Constitutional Anti-Martyrdom Breaker (`minCrossTrainedStewardsK >= 3`) and `<= 54,000,000 ms/wk` (`15.00 h/wk`) Anti-Burnout Pacing Gate.
  * **Tau & Gamma (`SCN-TAU-GENESIS`, `SCN-GAMMA-KITCHEN`):** `< 40 mm` NFC pairing & `3-of-5` Shamir shards; Dual-Domain `GammaCultivationNode` $\leftrightarrow$ `GammaHearthNode` `GN 1/1` (`530 x 325 mm`) crates (`humanEdibleGrainFedMg == 0`, `syntheticPesticideAndHerbicideUg == 0`, `35-day` pasture rest, `Soil-Maturity` & `90-Day Larder` gates) and Gate 4 nitrogen-fixing cover-crop voxel sealing (`coverCropLivingSoilSealed == true`).
  * **Beta Tri-Domain (`SCN-BETA-TRANSIT`):** `BetaTransitDepotNode` (`CargoManifestLotV50` CVRP + HTLC + `4 TB` DTN), `BetaArteryIntertieNode` (`< 5 ms` Mechanical Red-Lever galvanic islanding + `>= 3,000 bp` battery floor + hardware-interlocked `>= 8,000 bp` creek instream weir), and **`BetaPassengerMobilityNode` Domain C** (`accessibilityPriorityOverride == true`, `0 BCC`, `<= 15,000 um` step, `<= 833 bp` slope, `<= 510–550 cB` cabin, `gpsTrackingHardwareInstalled == false`, `NoTransitPolygonV50`, `L7-BETA-GTFS-05` inbound diode, `AutonomousRoamLeaseV50` hardware Faraday GNSS switch, and 2PC atomic `ConvivialExcursionMontageV50`).

### 8.7. Four Socratic Pillars of Action Engine (`socratic_action_engine.hpp` — `OASIS-ARCH-V5.2` `D-1..D-5` Enacted)
Per ratified Council Proposal [`COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md`](file:///Users/raffaine/dev/collective/docs/COUNCIL_PROPOSAL_SOCRATIC_PILLARS_OF_ACTION.md) (`COUNCIL-SOCRATIC-PILLARS-V1`, `D-1..D-5` user-locked), Oasis (`Layer 1b`) unifies decision-making across **Founder 01 (`Dr_Sofia`)**, **Human NPCs (`migration_assimilation.hpp` `R6 -> R3 -> R1`)**, and **Animal Agents (`PastureHenAgent` `96B`)** inside a single deterministic, zero-float, zero-heap-allocation fixed-point C++20 engine (`core/1_simulation/src/engine/ai/socratic_action_engine.hpp`).

#### 8.7.1. Canonical Header Specification (`core/1_simulation/src/engine/ai/socratic_action_engine.hpp`)
Compiled cleanly under `clang++ -std=c++20 -Wall -Wextra -Wpadded -Werror` (`0` warnings, `0` implicit padding bytes, `0` struct `float`/`double` fields):

```cpp
#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <type_traits>

namespace oasis::engine::ai {

inline constexpr uint32_t kBpScale              = 10000u;
inline constexpr uint32_t kDefaultPlayerNudgeBp = 2000u; // User-locked D-2 Gentle Autonomy

[[nodiscard]] constexpr uint64_t NextSplitMix64(uint64_t& state) noexcept {
    state += 0x9E3779B97F4A7C15ULL;
    uint64_t z = state;
    z = (z ^ (z >> 30u)) * 0xBF58476D1CE4E5B9ULL;
    z = (z ^ (z >> 27u)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31u);
}

enum class AgentArchetypeKind : uint8_t { FOUNDER_01 = 0, HUMAN_NPC = 1, ANIMAL = 2 };
enum class SocraticPillarId   : uint8_t { NONE = 0, ABILITY = 1, SKILL = 2, WILL = 3, JUDGMENT = 4 };
enum class SocraticReasonCode : uint8_t {
    ACTED_CLEAN                 = 0,
    ACTED_WITH_ABILITY_STRAIN   = 1,
    ACTED_UNSKILLED_IMPROVISED  = 2,
    ACTED_RELUCTANT_RESENTMENT  = 3,
    ACTED_IMPULSIVE_JUDGMENT    = 4,
    ACTED_TRIPLE_NEGATION_SURGE = 5,
    BLOCKED_ABILITY_ZERO        = 6,
    HESITATED_PARTIAL_ABILITY   = 7,
    HESITATED_LOW_SKILL         = 8,
    HESITATED_LOW_WILL          = 9,
    HESITATED_LOW_JUDGMENT      = 10
};

namespace SocraticContextFlags {
    inline constexpr uint8_t NONE                    = 0u;
    inline constexpr uint8_t URGENT_CRISIS           = 1u << 0;
    inline constexpr uint8_t QUIET_SHIELD_ACTIVE     = 1u << 1;
    inline constexpr uint8_t BURNED_OUT              = 1u << 2;
    inline constexpr uint8_t EXEMPT_OBSERVE          = 1u << 3;
    inline constexpr uint8_t LETHAL_MORTALITY_THREAT = 1u << 4; // D-1: instinctual survival Will-damping
    inline constexpr uint8_t STARVATION_EMERGENCY    = 1u << 5; // D-4: hunger_bp < 2000 monotony bypass
    inline constexpr uint8_t SPOILED_CONSUMABLE      = 1u << 6; // D-4: +6,500 bp surge -> FOOD_ILLNESS_HAZARD
}

namespace OverrideFlags {
    inline constexpr uint16_t NONE                   = 0u;
    inline constexpr uint16_t ABILITY_STRAIN         = 1u << 0;
    inline constexpr uint16_t SKILL_IMPROVISED       = 1u << 1;
    inline constexpr uint16_t WILL_RELUCTANCE        = 1u << 2;
    inline constexpr uint16_t JUDGMENT_RECKLESS      = 1u << 3;
    inline constexpr uint16_t EMITS_QUIET_BREACH     = 1u << 4;
    inline constexpr uint16_t TRIGGERS_DRUDGERY_DROP = 1u << 5;
    inline constexpr uint16_t GRANTS_EXPERIENTIAL_XP = 1u << 6;
    inline constexpr uint16_t HIGH_ACCIDENT_HAZARD   = 1u << 7;
    inline constexpr uint16_t ACUTE_SPRAIN_RISK      = 1u << 8;  // D-3: up to 1200 bp (12%) when 0 < A < 3000
    inline constexpr uint16_t RUINED_BATCH_RISK      = 1u << 9;  // D-3: up to 1500 bp (15%) when K < 2000
    inline constexpr uint16_t FOOD_ILLNESS_HAZARD    = 1u << 10; // D-4: somatic foodborne illness hazard
}

#pragma pack(push, 8)

struct alignas(8) SocraticPillarVector {
    uint32_t ability_bp{kBpScale};
    uint32_t skill_bp{kBpScale};
    uint32_t will_bp{kBpScale};
    uint32_t judgment_bp{kBpScale};
};
static_assert(sizeof(SocraticPillarVector) == 16 && alignof(SocraticPillarVector) == 8 && std::is_trivially_copyable_v<SocraticPillarVector>);

struct alignas(8) SocraticPersonalityWeights {
    uint32_t openness_bp{8000u};
    uint32_t conscientiousness_bp{9000u};
    uint32_t extraversion_bp{6000u};
    uint32_t agreeableness_bp{7000u};
    uint32_t neuroticism_bp{3000u};
    uint32_t grit_bonus_bp{0u};
};
static_assert(sizeof(SocraticPersonalityWeights) == 24 && alignof(SocraticPersonalityWeights) == 8 && std::is_trivially_copyable_v<SocraticPersonalityWeights>);

struct alignas(8) SocraticActionContext {
    uint64_t             affordance_hash{0ULL};
    uint64_t             target_entity_uid{0ULL};
    SocraticPillarVector pillars{};
    uint32_t             stress_bp{1500u};
    uint32_t             player_nudge_bp{0u};
    uint32_t             monotony_penalty_bp{0u};
    uint16_t             environmental_hazard_bp{0u};
    AgentArchetypeKind   agent_kind{AgentArchetypeKind::FOUNDER_01};
    uint8_t              context_flags{0u};
};
static_assert(sizeof(SocraticActionContext) == 48 && alignof(SocraticActionContext) == 8 && std::is_trivially_copyable_v<SocraticActionContext>);

struct alignas(8) ActionOverrideConsequence {
    uint32_t yield_scale_bp{kBpScale};
    uint32_t extra_fatigue_bp{0u};
    uint32_t spoilage_or_error_bp{0u};
    uint32_t skill_xp_gain_bp{0u};
    int32_t  stress_delta_bp{0};
    uint32_t accident_risk_bp{0u};
    uint16_t override_flags{0u};
    int16_t  memory_valence{0};
    uint16_t acute_sprain_chance_bp{0u}; // D-3: ((3000u - a) * 1200u) / 3000u when 0 < a < 3000
    uint16_t ruined_batch_chance_bp{0u}; // D-3: ((2000u - k) * 1500u) / 2000u when k < 2000
};
static_assert(sizeof(ActionOverrideConsequence) == 32 && alignof(ActionOverrideConsequence) == 8 && std::is_trivially_copyable_v<ActionOverrideConsequence>);

struct alignas(8) SocraticResolutionOutcome {
    ActionOverrideConsequence consequence{};
    uint32_t                  t_ability_bp{0u};
    uint32_t                  t_skill_bp{0u};
    uint32_t                  t_will_bp{0u};
    uint32_t                  t_judgment_bp{0u};
    uint32_t                  final_act_prob_bp{0u};
    uint32_t                  rolled_bp{0u};
    SocraticReasonCode        reason_code{SocraticReasonCode::ACTED_CLEAN};
    SocraticPillarId          dominant_bottleneck{SocraticPillarId::NONE};
    uint8_t                   acted{0u};
    uint8_t                   suggest_learning_pivot{0u};
    uint32_t                  reserved{0u};
};
static_assert(sizeof(SocraticResolutionOutcome) == 64 && alignof(SocraticResolutionOutcome) == 8 && std::is_trivially_copyable_v<SocraticResolutionOutcome>);

struct alignas(8) AgentMonotonyRing {
    static constexpr uint32_t CAPACITY = 8u;
    uint64_t recent_hashes[CAPACITY]{0ULL};
    uint32_t cursor{0u};
    uint32_t filled{0u};

    constexpr void RecordAction(uint64_t affordance_hash) noexcept {
        recent_hashes[cursor] = affordance_hash;
        cursor = (cursor + 1u) % CAPACITY;
        if (filled < CAPACITY) ++filled;
    }

    [[nodiscard]] constexpr uint32_t ComputeMonotonyPenaltyBp(uint64_t affordance_hash) const noexcept {
        if (affordance_hash == 0ULL) return 0u;
        uint32_t matches = 0u;
        for (uint32_t i = 0u; i < filled; ++i) {
            if (recent_hashes[i] == affordance_hash) ++matches;
        }
        return (matches <= 1u) ? 0u : std::min(8000u, (matches - 1u) * 2000u);
    }
};
static_assert(sizeof(AgentMonotonyRing) == 72 && alignof(AgentMonotonyRing) == 8 && std::is_trivially_copyable_v<AgentMonotonyRing>);

#pragma pack(pop)

// D-5: Homestead-wide Sigma auto-quest attribution (FOUNDER_01 + HUMAN_NPC -> node ergonomic_drop_counter)
[[nodiscard]] constexpr bool ShouldIncrementHomesteadDrudgeryCounter(
    AgentArchetypeKind kind,
    uint16_t override_flags
) noexcept {
    return (kind == AgentArchetypeKind::FOUNDER_01 || kind == AgentArchetypeKind::HUMAN_NPC) &&
           ((override_flags & OverrideFlags::TRIGGERS_DRUDGERY_DROP) != 0u);
}

// Boundary adapters for legacy float PersonalityFacets & SomaticVitalsComponent (preserves existing CTest ABI untouched)
[[nodiscard]] inline uint32_t ClampFromUnitFloatBp(float v) noexcept {
    if (!(v > 0.0f)) return 0u;
    if (v >= 1.0f) return kBpScale;
    return static_cast<uint32_t>(v * 10000.0f + 0.5f);
}

[[nodiscard]] inline SocraticPersonalityWeights ToPersonalityWeightsFixed(
    float openness, float conscientiousness, float extraversion, float agreeableness, float neuroticism, uint32_t grit_bp = 0u
) noexcept {
    return SocraticPersonalityWeights{
        ClampFromUnitFloatBp(openness), ClampFromUnitFloatBp(conscientiousness),
        ClampFromUnitFloatBp(extraversion), ClampFromUnitFloatBp(agreeableness),
        ClampFromUnitFloatBp(neuroticism), std::min(1000u, grit_bp)
    };
}

[[nodiscard]] constexpr SocraticResolutionOutcome ResolveSocraticAction(
    const SocraticActionContext& ctx,
    const SocraticPersonalityWeights& pers,
    uint64_t& rng_state
) noexcept {
    SocraticResolutionOutcome out{};

    if ((ctx.context_flags & SocraticContextFlags::EXEMPT_OBSERVE) != 0u) {
        out.t_ability_bp = kBpScale;
        out.t_skill_bp = kBpScale;
        out.t_will_bp = kBpScale;
        out.t_judgment_bp = kBpScale;
        out.final_act_prob_bp = kBpScale;
        out.acted = 1u;
        out.reason_code = SocraticReasonCode::ACTED_CLEAN;
        return out;
    }

    const uint32_t a = std::min(ctx.pillars.ability_bp, kBpScale);
    if (a == 0u) {
        out.final_act_prob_bp = 0u;
        out.acted = 0u;
        out.dominant_bottleneck = SocraticPillarId::ABILITY;
        out.reason_code = SocraticReasonCode::BLOCKED_ABILITY_ZERO;
        return out;
    }

    const bool burned_out = (ctx.context_flags & SocraticContextFlags::BURNED_OUT) != 0u;
    const bool starvation = (ctx.context_flags & SocraticContextFlags::STARVATION_EMERGENCY) != 0u;
    const bool spoiled    = (ctx.context_flags & SocraticContextFlags::SPOILED_CONSUMABLE) != 0u;
    const bool lethal     = ((ctx.context_flags & SocraticContextFlags::LETHAL_MORTALITY_THREAT) != 0u) && !starvation;
    const bool urgent     = (ctx.context_flags & SocraticContextFlags::URGENT_CRISIS) != 0u;

    // Advisory pre-pass (D-1 lethal Will-damping, D-2 Gentle Autonomy, D-4 Starvation override)
    const uint32_t effective_monotony = starvation ? 0u : ctx.monotony_penalty_bp;
    const uint32_t survival_will_damping_bp = lethal
        ? ((static_cast<uint32_t>(ctx.environmental_hazard_bp) * 6000u) / kBpScale)
        : 0u;
    const uint32_t total_will_damper = effective_monotony + survival_will_damping_bp;
    const uint32_t damped_w = (total_will_damper >= ctx.pillars.will_bp) ? 0u : (ctx.pillars.will_bp - total_will_damper);
    const uint32_t nudge    = burned_out ? (ctx.player_nudge_bp / 4u) : ctx.player_nudge_bp;
    const uint32_t starvation_surge_bp = (starvation && spoiled) ? 6500u : 0u;

    const uint32_t k     = std::min(ctx.pillars.skill_bp, kBpScale);
    const uint32_t w_eff = std::min(kBpScale, damped_w + nudge + starvation_surge_bp);
    const uint32_t j_eff = std::min(kBpScale,
        ctx.pillars.judgment_bp + std::min(1000u, nudge / 3u) + (urgent ? 500u : 0u));

    const uint32_t crisis_a = urgent ? 200u : 0u;
    const uint32_t grit     = std::min(pers.grit_bonus_bp, 150u);

    const uint32_t f_a = std::clamp(500u + grit / 2u + crisis_a, 400u, 700u);
    const uint32_t f_k = std::clamp(1800u + (pers.openness_bp / 40u) - (pers.neuroticism_bp / 50u), 1600u, 2100u);
    const uint32_t f_w = std::clamp(3400u + (pers.conscientiousness_bp / 25u) - (ctx.stress_bp / 40u), 3000u, 3900u);
    const uint32_t f_j = std::clamp(5800u + ((kBpScale - pers.conscientiousness_bp) / 16u) + (ctx.stress_bp / 33u) - 350u, 5000u, 6600u);

    const uint64_t a2 = static_cast<uint64_t>(a) * static_cast<uint64_t>(a);
    const uint32_t t_a = f_a + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_a) * a2) / 100000000ULL);
    const uint32_t t_k = f_k + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_k) * k) / kBpScale);
    const uint32_t t_w = f_w + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_w) * w_eff) / kBpScale);
    const uint32_t t_j = f_j + static_cast<uint32_t>((static_cast<uint64_t>(kBpScale - f_j) * j_eff) / kBpScale);

    const uint64_t p_ak   = (static_cast<uint64_t>(t_a) * static_cast<uint64_t>(t_k)) / kBpScale;
    const uint64_t p_akw  = (p_ak * static_cast<uint64_t>(t_w)) / kBpScale;
    const uint64_t p_akwj = (p_akw * static_cast<uint64_t>(t_j)) / kBpScale;

    out.t_ability_bp      = t_a;
    out.t_skill_bp        = t_k;
    out.t_will_bp         = t_w;
    out.t_judgment_bp     = t_j;
    out.final_act_prob_bp = static_cast<uint32_t>(std::clamp<uint64_t>(p_akwj, 1ULL, 10000ULL));
    out.rolled_bp         = static_cast<uint32_t>(NextSplitMix64(rng_state) % kBpScale);
    out.acted             = (out.rolled_bp < out.final_act_prob_bp) ? 1u : 0u;

    const uint32_t def_a = kBpScale - t_a;
    const uint32_t def_k = kBpScale - t_k;
    const uint32_t def_w = kBpScale - t_w;
    const uint32_t def_j = kBpScale - t_j;
    uint32_t max_def = def_a;
    SocraticPillarId dom = (def_a > 0u) ? SocraticPillarId::ABILITY : SocraticPillarId::NONE;
    if (def_k > max_def) { max_def = def_k; dom = SocraticPillarId::SKILL; }
    if (def_w > max_def) { max_def = def_w; dom = SocraticPillarId::WILL; }
    if (def_j > max_def) { max_def = def_j; dom = SocraticPillarId::JUDGMENT; }
    out.dominant_bottleneck = dom;

    if (out.acted == 0u) {
        switch (dom) {
            case SocraticPillarId::ABILITY:  out.reason_code = SocraticReasonCode::HESITATED_PARTIAL_ABILITY; break;
            case SocraticPillarId::SKILL:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_SKILL;
                out.suggest_learning_pivot = 1u;
                break;
            case SocraticPillarId::WILL:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_WILL;
                out.consequence.override_flags |= OverrideFlags::TRIGGERS_DRUDGERY_DROP;
                break;
            case SocraticPillarId::JUDGMENT:
            default:
                out.reason_code = SocraticReasonCode::HESITATED_LOW_JUDGMENT;
                break;
        }
        return out;
    }

    uint32_t low_soft = 0u;
    if (a < 4000u) {
        out.consequence.override_flags |= OverrideFlags::ABILITY_STRAIN;
        out.consequence.yield_scale_bp = std::max(4000u, kBpScale - ((4000u - a) * 3u) / 2u);
        out.consequence.extra_fatigue_bp = 4000u - a;
        out.consequence.memory_valence -= 20;
    }
    if (a < 3000u) {
        out.consequence.override_flags |= OverrideFlags::ACUTE_SPRAIN_RISK;
        out.consequence.acute_sprain_chance_bp = static_cast<uint16_t>(((3000u - a) * 1200u) / 3000u);
    }
    if (k < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= (OverrideFlags::SKILL_IMPROVISED | OverrideFlags::GRANTS_EXPERIENTIAL_XP);
        out.consequence.spoilage_or_error_bp = 3500u - k;
        out.consequence.skill_xp_gain_bp = 350u + ((3500u - k) * 250u) / 3500u;
    }
    if (k < 2000u) {
        out.consequence.override_flags |= OverrideFlags::RUINED_BATCH_RISK;
        out.consequence.ruined_batch_chance_bp = static_cast<uint16_t>(((2000u - k) * 1500u) / 2000u);
    }
    if (w_eff < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= OverrideFlags::WILL_RELUCTANCE;
        if (effective_monotony >= 4000u) {
            out.consequence.override_flags |= OverrideFlags::TRIGGERS_DRUDGERY_DROP;
        }
        out.consequence.stress_delta_bp += static_cast<int32_t>(900u + (3500u - w_eff) / 4u);
        out.consequence.memory_valence -= 25;
    }
    if (j_eff < 3500u) {
        ++low_soft;
        out.consequence.override_flags |= OverrideFlags::JUDGMENT_RECKLESS;
        out.consequence.accident_risk_bp = (ctx.environmental_hazard_bp / 2u) + (3500u - j_eff) / 2u;
        out.consequence.stress_delta_bp += 1200;
        out.consequence.memory_valence -= 15;
        if (ctx.environmental_hazard_bp >= 5000u) {
            out.consequence.override_flags |= OverrideFlags::HIGH_ACCIDENT_HAZARD;
        }
        if ((ctx.context_flags & SocraticContextFlags::QUIET_SHIELD_ACTIVE) != 0u) {
            out.consequence.override_flags |= OverrideFlags::EMITS_QUIET_BREACH;
        }
    }
    if (starvation && spoiled) {
        out.consequence.override_flags |= (OverrideFlags::FOOD_ILLNESS_HAZARD | OverrideFlags::JUDGMENT_RECKLESS);
    }

    if (low_soft >= 3u) {
        out.reason_code = SocraticReasonCode::ACTED_TRIPLE_NEGATION_SURGE;
    } else if (dom == SocraticPillarId::ABILITY && a < 4000u) {
        out.reason_code = SocraticReasonCode::ACTED_WITH_ABILITY_STRAIN;
    } else if (dom == SocraticPillarId::SKILL && k < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_UNSKILLED_IMPROVISED;
    } else if (dom == SocraticPillarId::WILL && w_eff < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_RELUCTANT_RESENTMENT;
    } else if (dom == SocraticPillarId::JUDGMENT && j_eff < 3500u) {
        out.reason_code = SocraticReasonCode::ACTED_IMPULSIVE_JUDGMENT;
    } else {
        out.reason_code = SocraticReasonCode::ACTED_CLEAN;
    }
    return out;
}

} // namespace oasis::engine::ai
```

#### 8.7.2. Compiled & Verified 17-Row Numeric Truth Table (`clang++` executed, `10,000 / 10,000` Property Tests Passed)
Default Founder 01 personality unless stated: `O=8000, C=9000, E=6000, A=7000, N=3000, grit=0, stress=1500`. Across `10,000` randomized personality/stress/grit/`partA in [1..2000]` permutations without lethal damping, **`failures = 0`**, **`min_adjacent_margin_bp = 673 bp`**, and **`min_triple_negation_bp = 326 bp`**:

| # | Scenario | `t_A / t_K / t_W / t_J` (`bp`) | `P_act_bp` | Prob (`%`) | Verified `D-1..D-5` Outcome & Consequence Flags |
| :- | :--- | :---: | :---: | :---: | :--- |
| **1** | **Unassisted Flight (`A=0`)** | `0 / 0 / 0 / 0` | **`0 bp`** | `0.00%` | `BLOCKED_ABILITY_ZERO` (`0x000`) |
| **2** | **Missing Plot/Seeds (`A=0, nudge=2k`)** | `0 / 0 / 0 / 0` | **`0 bp`** | `0.00%` | Gentle nudge (`D-2`) cannot override `A == 0` |
| **3** | **Exhausted Tote (`A=1,000`)** | `595 / 10000 / 10000 / 10000` | **`595 bp`** | `5.95%` | `D-3`: `acute_sprain = 800 bp (8.00%)` (`0x101`) |
| **4** | **Makeshift Tool (`partial A=2,000`)** | `880 / 10000 / 10000 / 10000` | **`880 bp`** | `8.80%` | `D-3`: `acute_sprain = 400 bp (4.00%)` (`0x101`) |
| **5** | **Novice Crop/Soup (`K=0`)** | `10000 / 1940 / 10000 / 10000` | **`1,940 bp`** | `19.40%` | `D-3`: `ruined_batch = 1,500 bp`, `xp = 600 bp` (`0x242`) |
| **6** | **Pea Soup Monotony (`W=6k, mon=6k`)** | `10000 / 10000 / 3723 / 10000` | **`3,723 bp`** | `37.23%` | `WILL_RELUCTANCE \| TRIGGERS_DRUDGERY_DROP` (`0x024`) |
| **7** | **Busy Road Urgent (`W=10k, J=0, LETHAL hazard=8k`)** | `10000 / 10000 / 6987 / 5557` | **`3,882 bp`** | `38.82%` | `D-1`: `survival_will_damping = 4,800 -> W_eff=5,200` (`0x088`) |
| **8** | **Busy Road Casual (`W=5.5k, J=0, LETHAL hazard=8k`)** | `10000 / 10000 / 4162 / 5557` | **`2,312 bp`** | `23.12%` | `D-1`: `W_eff = 700` (`76.88%` curb wait) (`0x08c`) |
| **9** | **Midnight Planer Quiet Shield (`stress=6k, J=0`, non-lethal)** | `10000 / 10000 / 10000 / 5693` | **`5,693 bp`** | `56.93%` | Pure P4: `P(¬K)<P(¬W)<P(¬J)<10k`; `EMITS_QUIET_BREACH` (`0x018`) |
| **10** | **Triple Soft Negation (`A=10k, K=W=J=0`)** | `10000 / 1940 / 3723 / 5557` | **`401 bp`** | `4.01%` | Non-zero fallthrough; `ruin = 1,500 bp`, `xp = 600 bp` (`0x24e`) |
| **11** | **Extreme Crisis Surge (`O=7k,C=2k,N=7k,s=8k,URGENT`, `A=1k`)** | `793 / 1835 / 3280 / 6382` | **`29 bp`** | `0.29%` | `sprain = 800`, `ruin = 1,500`, `xp = 600 bp` (`0x34f`) |
| **12** | **R6 Kael Cob (`O=2k,C=5k,N=5.5k`, `8k/1.4k/1.5k/1.8k`)** | `6580 / 2896 / 4528 / 6561` | **`565 bp`** | `5.65%` | `ruin = 450 bp`, `xp = 500 bp` (`0x24e`) |
| **13** | **Gentle Nudge Rested (`A=9k,K=8k,W=2k,mon=2k,J=7k,+2k`)** | `8195 / 8388 / 4978 / 8963` | **`3,066 bp`** | `30.66%` | `D-2`: `W_eff = 2,000, J_eff = 7,666` (`0x004`) |
| **14** | **Gentle Nudge Burnout (`s=7.5k, BURNED_OUT, +2k->500`)** | `8195 / 8388 / 3894 / 8792` | **`2,352 bp`** | `23.52%` | `D-2`: `W_eff = 500, J_eff = 7,166` (`76.48%` pushback) (`0x004`) |
| **15** | **Starvation Spoiled Meal (`A=9k,W=500,mon=4k,J=500,s=6k`)** | `8195 / 10000 / 8083 / 5908` | **`3,913 bp`** | `39.13%` | `D-4`: monotony bypassed + `+6,500 surge`, `FOOD_ILLNESS_HAZARD` (`0x408`) |
| **16** | **PastureHen Owl Shadow (`W=7.5k, J=1k`, `ANIMAL`)** | `10000 / 10000 / 8430 / 6001` | **`5,058 bp`** | `50.58%` | Shared `ANIMAL` solver (`PastureHenAgent == 96B` intact) (`0x088`) |
| **17** | **Calm Masterwork (`A=K=W=J=10,000, s=1k`)** | `10000 / 10000 / 10000 / 10000` | **`10,000 bp`** | `100.00%` | Clean Boundless Time mastery (`0x000`) |

#### 8.7.3. Call-Site Integration, `SBR-3`/`SBR-5` Client-RAM Isolation & Suite `#44` (`test_socratic_pillars_of_action.cpp`)
1. **`OasisApplication::StartAffordanceExecution` (`oasis_application.hpp:1282-1389`):** Retires unconditional `steward_autonomy_.player_task_locked = true` (`:1387`) in favor of `EvaluatePlayerNudge()` (`kDefaultPlayerNudgeBp = 2000u`, quartered under `BURNED_OUT`, `0 bp` when `A == 0`, `EXEMPT_OBSERVE` on `aff.look`/`aff.inspect`). Attaches `ActionOverrideConsequence` onto `ActiveStewardTask` and commits yield scaling, sprain/ruined-batch rolls, `+350..600 bp` XP, stress deltas, and `EpisodicMemoryRing` (`24B`) updates inside `ApplyCompletedAffordanceEffects()` (`:1850`).
2. **`UtilityAutonomySystem::StepHumanAutonomy` (`utility_autonomy.hpp:126-168`) & `StepChickenAutonomy` (`:171-239`):** Evaluates Founder 01 daily habits using `AgentMonotonyRing` (`72B`) and evaluates `PastureHenAgent` (`96B` immutable size) via `AgentArchetypeKind::ANIMAL` inside `StepPastureChickens` (`oasis_application.hpp:2415-2448`).
3. **`StepLegacyFrictionSystem` (`migration_assimilation.hpp:362-480`):** Converts `PersonalityFacets` via `ToPersonalityWeightsFixed()`, updates `EpisodicMemoryRing` + per-NPC `AgentMonotonyRing`, and feeds the node's shared `ergonomic_drop_counter` via `ShouldIncrementHomesteadDrudgeryCounter()` (`FOUNDER_01 + HUMAN_NPC`, `D-5`) toward `>= 3` `DrudgeryAutomationQuestIntent`.
4. **Strict `SBR-3`/`SBR-5` Privacy Boundary & CTest Verification (`Suite #44`):** `TOTAL_SHM_SIZE` (`65,728 B`) and `TOTAL_SPATIAL_INTENT_SHM_SIZE` (`327,872 B`) remain immutable; zero cognitive/will/judgment/monotony fields ever leave `Layer 1b` RAM. Validated by `test_socratic_pillars_of_action.cpp` (**6 tests:** ABI/zero-float layout, `A==0` hard blocker, `10,000`-trial strict ordering, triple-negation + binomial convergence, `D-1..D-5` rules [`LETHAL_MORTALITY_THREAT`, `2000u` nudge vs `BURNED_OUT`, `ACUTE_SPRAIN_RISK`/`RUINED_BATCH_RISK`, `STARVATION_EMERGENCY` + `SPOILED_CONSUMABLE`, `ShouldIncrementHomesteadDrudgeryCounter`], and `PastureHenAgent`/`UHAI` size regression).
