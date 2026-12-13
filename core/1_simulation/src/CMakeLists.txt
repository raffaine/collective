cmake_minimum_required(VERSION 3.20)
project(OasisEngine VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(flecs CONFIG REQUIRED)
find_package(glm CONFIG REQUIRED)
find_package(spdlog CONFIG REQUIRED)
find_package(Catch2 CONFIG REQUIRED)

if(NOT EMSCRIPTEN)
    find_package(SDL2 CONFIG REQUIRED)
endif()

add_executable(oasis_engine main.cpp)

target_include_directories(oasis_engine PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(oasis_engine PRIVATE 
    $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
    glm::glm 
    spdlog::spdlog
)

if(EMSCRIPTEN)
    message(STATUS "Configuring for WebAssembly (Emscripten) with WebGPU...")
    target_compile_options(oasis_engine PRIVATE 
        "-sUSE_SDL=2" 
        "--use-port=emdawnwebgpu"
    )
    target_link_options(oasis_engine PRIVATE 
        "-sUSE_SDL=2"
        "--use-port=emdawnwebgpu"
        "-sWASM=1"
        "-sINITIAL_MEMORY=268435456"
        "-sALLOW_MEMORY_GROWTH=0"
        "-sSTACK_SIZE=2097152"
        "-sEXIT_RUNTIME=0"
        "-sASSERTIONS=1"
        "--shell-file" "${CMAKE_CURRENT_SOURCE_DIR}/shell_minimal.html"
    )
    set_property(TARGET oasis_engine APPEND PROPERTY LINK_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/shell_minimal.html")
    set_target_properties(oasis_engine PROPERTIES SUFFIX ".html")
    add_custom_command(TARGET oasis_engine POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
            "${CMAKE_CURRENT_SOURCE_DIR}/web"
            "${CMAKE_CURRENT_BINARY_DIR}/web"
        COMMAND ${CMAKE_COMMAND} -E copy_directory
            "${CMAKE_CURRENT_SOURCE_DIR}/web/companion"
            "${CMAKE_CURRENT_BINARY_DIR}/companion"
        COMMENT "Syncing web/ and companion/ assets into WebAssembly build directory"
    )
else()
    target_link_libraries(oasis_engine PRIVATE 
        $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main> 
        $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
    )

    # OpenSSL 3 for Layer 6 Gateway TLS 1.3 + Ed25519 capability verification ONLY
    # (Strictly excluded from L2-L5 daemons and WebAssembly oasis_engine!)
    if(NOT DEFINED OPENSSL_ROOT_DIR)
        if(EXISTS "/opt/homebrew/opt/openssl@3/include/openssl/ssl.h")
            set(OPENSSL_ROOT_DIR "/opt/homebrew/opt/openssl@3")
        elseif(EXISTS "/usr/local/opt/openssl@3/include/openssl/ssl.h")
            set(OPENSSL_ROOT_DIR "/usr/local/opt/openssl@3")
        endif()
    endif()
    find_package(OpenSSL REQUIRED)
    find_package(SQLite3 REQUIRED)
    if(APPLE AND TARGET SQLite3::SQLite3)
        set_target_properties(SQLite3::SQLite3 PROPERTIES INTERFACE_INCLUDE_DIRECTORIES "")
    endif()

    enable_testing()

    # Sovereign Stack Native Targets
    set(COL_TELEMETRYD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd/main.cpp")
    if(EXISTS "${COL_TELEMETRYD_SRC}")
        add_executable(col_telemetryd "${COL_TELEMETRYD_SRC}")
        target_include_directories(col_telemetryd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
        )
        target_link_libraries(col_telemetryd PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
    endif()

    set(COL_EXECD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd/main.cpp")
    if(EXISTS "${COL_EXECD_SRC}")
        add_executable(col_execd "${COL_EXECD_SRC}")
        target_include_directories(col_execd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
        )
        target_link_libraries(col_execd PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
    endif()

    set(COL_COMMONSD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd/main.cpp")
    if(EXISTS "${COL_COMMONSD_SRC}")
        add_executable(col_commonsd "${COL_COMMONSD_SRC}")
        target_include_directories(col_commonsd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
        )
        target_compile_options(col_commonsd PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(col_commonsd PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
    endif()

    # Native Catch2 UHAI Ring Buffer Tests
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_uhai_ring_buffer.cpp")
        add_executable(test_uhai_ring_buffer tests/test_uhai_ring_buffer.cpp)
        target_include_directories(test_uhai_ring_buffer PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_uhai_ring_buffer PRIVATE 
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME UhaiRingBufferTests COMMAND test_uhai_ring_buffer)
    endif()

    # Native Catch2 Boundary Math Verification Tests
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_boundary_math.cpp")
        add_executable(test_boundary_math tests/test_boundary_math.cpp)
        target_include_directories(test_boundary_math PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_boundary_math PRIVATE 
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME BoundaryMathTests COMMAND test_boundary_math)
    endif()

    # Native Catch2 Hardware Airgap Filter Verification Tests
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_airgap_filter.cpp")
        add_executable(test_airgap_filter tests/test_airgap_filter.cpp)
        target_include_directories(test_airgap_filter PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
        )
        target_link_libraries(test_airgap_filter PRIVATE 
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME AirgapFilterTests COMMAND test_airgap_filter)
    endif()

    # Sovereign Stack Layer 7 Adversarial Proxy Daemon (col-adversaryd)
    set(COL_ADVERSARYD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd/main.cpp")
    if(EXISTS "${COL_ADVERSARYD_SRC}")
        add_executable(col_adversaryd "${COL_ADVERSARYD_SRC}")
        target_include_directories(col_adversaryd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_compile_options(col_adversaryd PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(col_adversaryd PRIVATE 
            spdlog::spdlog
            SQLite3::SQLite3
            $<$<PLATFORM_ID:Linux>:rt>
        )
    endif()

    # Sovereign Stack Layer 2/3 Mesh Daemon (col-meshd)
    set(COL_MESHD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-meshd/main.cpp")
    if(EXISTS "${COL_MESHD_SRC}")
        add_executable(col_meshd "${COL_MESHD_SRC}")
        target_include_directories(col_meshd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-meshd
        )
        target_link_libraries(col_meshd PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        # Create col-meshd symlink so both hyphenated and underscored names work
        add_custom_command(TARGET col_meshd POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E create_symlink
                $<TARGET_FILE_NAME:col_meshd>
                ${CMAKE_CURRENT_BINARY_DIR}/col-meshd
            COMMENT "Creating col-meshd symlink"
        )
    endif()

    # Sovereign Stack Layer 6 Gateway Daemon (col-gatewayd)
    set(COL_GATEWAYD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd/main.cpp")
    if(NOT EXISTS "${COL_GATEWAYD_SRC}")
        set(COL_GATEWAYD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/src/daemons/col-gatewayd/main.cpp")
    endif()
    if(EXISTS "${COL_GATEWAYD_SRC}")
        add_executable(col_gatewayd "${COL_GATEWAYD_SRC}")
        target_include_directories(col_gatewayd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
        )
        target_compile_definitions(col_gatewayd PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(col_gatewayd PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(col_gatewayd PRIVATE 
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        # Create col-gatewayd symlink so both hyphenated and underscored names work
        add_custom_command(TARGET col_gatewayd POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E create_symlink
                $<TARGET_FILE_NAME:col_gatewayd>
                ${CMAKE_CURRENT_BINARY_DIR}/col-gatewayd
            COMMENT "Creating col-gatewayd symlink"
        )
    endif()

    # Sovereign Stack Layer 5 KMS & Trust Ring Assimilation Daemon (col-kmsd)
    set(COL_KMSD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd/main.cpp")
    if(NOT EXISTS "${COL_KMSD_SRC}")
        set(COL_KMSD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/src/daemons/col-kmsd/main.cpp")
    endif()
    if(EXISTS "${COL_KMSD_SRC}")
        add_executable(col_kmsd "${COL_KMSD_SRC}")
        target_include_directories(col_kmsd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/uhai
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_link_libraries(col_kmsd PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        # Create col-kmsd symlink so both hyphenated and underscored names work
        add_custom_command(TARGET col_kmsd POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E create_symlink
                $<TARGET_FILE_NAME:col_kmsd>
                ${CMAKE_CURRENT_BINARY_DIR}/col-kmsd
            COMMENT "Creating col-kmsd symlink"
        )
    endif()

    # Sovereign Stack Layer 3 Content-Addressed Merkle DAG & BCC Daemon (col-storaged)
    set(COL_STORAGED_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged/main.cpp")
    if(NOT EXISTS "${COL_STORAGED_SRC}")
        set(COL_STORAGED_SRC "${CMAKE_CURRENT_SOURCE_DIR}/src/daemons/col-storaged/main.cpp")
    endif()
    if(EXISTS "${COL_STORAGED_SRC}")
        add_executable(col_storaged "${COL_STORAGED_SRC}")
        target_include_directories(col_storaged PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/uhai
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
        )
        target_link_libraries(col_storaged PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        # Create col-storaged symlink so both hyphenated and underscored names work
        add_custom_command(TARGET col_storaged POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E create_symlink
                $<TARGET_FILE_NAME:col_storaged>
                ${CMAKE_CURRENT_BINARY_DIR}/col-storaged
            COMMENT "Creating col-storaged symlink"
        )
    endif()

    # Sovereign Stack Layer 3/6 Peer-Cluster Swarm Daemon (col-swarmd)
    set(COL_SWARMD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd/main.cpp")
    if(NOT EXISTS "${COL_SWARMD_SRC}")
        set(COL_SWARMD_SRC "${CMAKE_CURRENT_SOURCE_DIR}/src/daemons/col-swarmd/main.cpp")
    endif()
    if(EXISTS "${COL_SWARMD_SRC}")
        add_executable(col_swarmd "${COL_SWARMD_SRC}")
        target_include_directories(col_swarmd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_options(col_swarmd PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(col_swarmd PRIVATE 
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        # Create col-swarmd symlink so both hyphenated and underscored names work
        add_custom_command(TARGET col_swarmd POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E create_symlink
                $<TARGET_FILE_NAME:col_swarmd>
                ${CMAKE_CURRENT_BINARY_DIR}/col-swarmd
            COMMENT "Creating col-swarmd symlink"
        )
    endif()


    # Native Catch2 Construction Caloric Burn Tests (Dual Sprint 5)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_construction_caloric_burn.cpp")
        add_executable(test_construction_caloric_burn tests/test_construction_caloric_burn.cpp)
        target_include_directories(test_construction_caloric_burn PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_construction_caloric_burn PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ConstructionCaloricBurnTests COMMAND test_construction_caloric_burn)
    endif()

    # Native Catch2 Layer 7 DES Adversary Tests (Dual Sprint 5)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_adversary_des.cpp")
        add_executable(test_adversary_des tests/test_adversary_des.cpp)
        target_include_directories(test_adversary_des PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_link_libraries(test_adversary_des PRIVATE 
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME AdversaryDesTests COMMAND test_adversary_des)
    endif()

    # Native Catch2 Camera & Dynamic Voxel SSBO Tests (Dual Sprint 6)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_camera_ssbo.cpp")
        add_executable(test_camera_ssbo tests/test_camera_ssbo.cpp)
        target_include_directories(test_camera_ssbo PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_camera_ssbo PRIVATE 
            Catch2::Catch2WithMain
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME CameraSsboTests COMMAND test_camera_ssbo)
    endif()

    # Adversarial Catch2 Camera & SSBO Stress Tests (Dual Sprint 6 Challenger)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_sprint6_adversarial.cpp")
        add_executable(test_sprint6_adversarial tests/test_sprint6_adversarial.cpp)
        target_include_directories(test_sprint6_adversarial PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_sprint6_adversarial PRIVATE 
            Catch2::Catch2WithMain
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Sprint6AdversarialTests COMMAND test_sprint6_adversarial)
    endif()

    # Native Catch2 Avatar & Vitals HUD Tests (Dual Sprint 7)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_avatar_vitals.cpp")
        add_executable(test_avatar_vitals tests/test_avatar_vitals.cpp)
        target_include_directories(test_avatar_vitals PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_avatar_vitals PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME AvatarVitalsTests COMMAND test_avatar_vitals)
    endif()

    # Native Catch2 Homeostasis Loop Tests (Dual Sprint 8)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_homeostasis_loop.cpp")
        add_executable(test_homeostasis_loop tests/test_homeostasis_loop.cpp)
        target_include_directories(test_homeostasis_loop PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_homeostasis_loop PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME HomeostasisLoopTests COMMAND test_homeostasis_loop)
    endif()

    # Native Catch2 Temporal Flow Mesh Tests (Dual Sprint 9)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_temporal_flow_mesh.cpp")
        add_executable(test_temporal_flow_mesh tests/test_temporal_flow_mesh.cpp)
        target_include_directories(test_temporal_flow_mesh PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-meshd
        )
        target_link_libraries(test_temporal_flow_mesh PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME TemporalFlowMeshTests COMMAND test_temporal_flow_mesh)
    endif()

    # Adversarial Catch2 SPSC Concurrency & Abrupt Termination Stress Tests (Dual Sprint 9 Challenger)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_sprint9_adversarial_concurrency.cpp")
        add_executable(test_sprint9_adversarial_concurrency tests/test_sprint9_adversarial_concurrency.cpp)
        target_include_directories(test_sprint9_adversarial_concurrency PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-meshd
        )
        target_link_libraries(test_sprint9_adversarial_concurrency PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Sprint9AdversarialConcurrencyTests COMMAND test_sprint9_adversarial_concurrency)
    endif()

    # Native Catch2 col-gatewayd Layer 6 Gateway Tests (Dual Sprint 10)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_col_gatewayd.cpp")
        add_executable(test_col_gatewayd tests/test_col_gatewayd.cpp)
        target_include_directories(test_col_gatewayd PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/src/daemons/col-gatewayd
        )
        target_compile_definitions(test_col_gatewayd PRIVATE OASIS_HAS_OPENSSL=1)
        target_link_libraries(test_col_gatewayd PRIVATE 
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ColGatewaydTests COMMAND test_col_gatewayd)
    endif()

    # Native Catch2 Arcball Camera & Spatial Designator Tests (Dual Sprint 11 - EPIC-8)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_arcball_and_designator.cpp")
        add_executable(test_arcball_and_designator tests/test_arcball_and_designator.cpp)
        target_include_directories(test_arcball_and_designator PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_arcball_and_designator PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ArcballAndDesignatorTests COMMAND test_arcball_and_designator)
    endif()

    # Native Catch2 Time-Warp Controller & Log Throttling Tests (Dual Sprint 11 - EPIC-10)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_time_warp_and_throttling.cpp")
        add_executable(test_time_warp_and_throttling tests/test_time_warp_and_throttling.cpp)
        target_include_directories(test_time_warp_and_throttling PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_time_warp_and_throttling PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME TimeWarpAndThrottlingTests COMMAND test_time_warp_and_throttling)
    endif()

    # Native Catch2 Chill Loop, Thermal Enclosure & Homeostasis Tests (Dual Sprint 12 - EPIC-9 & STORY-10.3)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_chill_loop_homeostasis.cpp")
        add_executable(test_chill_loop_homeostasis tests/test_chill_loop_homeostasis.cpp)
        target_include_directories(test_chill_loop_homeostasis PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_chill_loop_homeostasis PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ChillLoopHomeostasisTests COMMAND test_chill_loop_homeostasis)
    endif()

    # Native Catch2 Layer 7 Migration Waves, KMS Trust Ring Assimilation & EPIC-11 Tests (Dual Sprint 12 & 13)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_migration_waves.cpp")
        add_executable(test_migration_waves tests/test_migration_waves.cpp)
        target_include_directories(test_migration_waves PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_link_libraries(test_migration_waves PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME MigrationWavesTests COMMAND test_migration_waves)
    endif()

    # Native Catch2 3D Voxel A* Pathfinding, Resource-Gated Hauling & Scenario Gamma Kitchen Tests (Sprint 13.6)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_pathfinding_hauling_and_kitchen.cpp")
        add_executable(test_pathfinding_hauling_and_kitchen tests/test_pathfinding_hauling_and_kitchen.cpp)
        target_include_directories(test_pathfinding_hauling_and_kitchen PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_link_libraries(test_pathfinding_hauling_and_kitchen PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME PathfindingHaulingAndKitchenTests COMMAND test_pathfinding_hauling_and_kitchen)
    endif()

    # Native Catch2 Scenario Zero, Dual-Fidelity Real Blueprints & V3.1 Architectural Realignment Tests
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_scenario_zero_and_blueprint_realignment.cpp")
        add_executable(test_scenario_zero_and_blueprint_realignment tests/test_scenario_zero_and_blueprint_realignment.cpp)
        target_include_directories(test_scenario_zero_and_blueprint_realignment PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_link_libraries(test_scenario_zero_and_blueprint_realignment PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ScenarioZeroAndBlueprintRealignmentTests COMMAND test_scenario_zero_and_blueprint_realignment)
    endif()

    # Native Catch2 Modular Engine & Native Sovereign Stack Tests (Phase 3C - 19th CTest Suite)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_modular_engine_and_native_stack.cpp")
        add_executable(test_modular_engine_and_native_stack tests/test_modular_engine_and_native_stack.cpp)
        target_include_directories(test_modular_engine_and_native_stack PRIVATE 
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_options(test_modular_engine_and_native_stack PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_modular_engine_and_native_stack PRIVATE 
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ModularEngineAndNativeStackTests COMMAND test_modular_engine_and_native_stack)
    endif()

    # Native Catch2 Four Socratic Pillars of Action Tests (STORY-21.1 - Suite #44)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_socratic_pillars_of_action.cpp")
        add_executable(test_socratic_pillars_of_action tests/test_socratic_pillars_of_action.cpp)
        target_include_directories(test_socratic_pillars_of_action PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_compile_options(test_socratic_pillars_of_action PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_socratic_pillars_of_action PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME SocraticPillarsOfActionTests COMMAND test_socratic_pillars_of_action)
    endif()

    # Native Catch2 Fixed-Point SI, UHAI V5 ABI Lockstep & Layer 6 Localization Tests (Sprint 24 - 21st CTest Suite)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_fixed_point_si_and_l6_localization.cpp")
        add_executable(test_fixed_point_si_and_l6_localization tests/test_fixed_point_si_and_l6_localization.cpp)
        target_include_directories(test_fixed_point_si_and_l6_localization PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_fixed_point_si_and_l6_localization PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_fixed_point_si_and_l6_localization PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_fixed_point_si_and_l6_localization PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME FixedPointSiAndL6LocalizationTests COMMAND test_fixed_point_si_and_l6_localization)
    endif()

    # Native Catch2 3-Tier BPMN Hardware Cascade & Khronos Lifecycle Tests (Sprint 25 - Suite #22)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_bpmn_3tier_hardware_cascade.cpp")
        add_executable(test_bpmn_3tier_hardware_cascade tests/test_bpmn_3tier_hardware_cascade.cpp)
        target_include_directories(test_bpmn_3tier_hardware_cascade PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_options(test_bpmn_3tier_hardware_cascade PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_bpmn_3tier_hardware_cascade PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Bpmn3TierHardwareCascadeTests COMMAND test_bpmn_3tier_hardware_cascade)
    endif()

    # Native Catch2 Scenario Zero Khronos Lifecycle & Server Rack Thermal-Hydronic Tests (Sprint 25 - Suite #23)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_scenario_zero_khronos_and_thermal.cpp")
        add_executable(test_scenario_zero_khronos_and_thermal tests/test_scenario_zero_khronos_and_thermal.cpp)
        target_include_directories(test_scenario_zero_khronos_and_thermal PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_compile_options(test_scenario_zero_khronos_and_thermal PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_scenario_zero_khronos_and_thermal PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ScenarioZeroKhronosAndThermalTests COMMAND test_scenario_zero_khronos_and_thermal)
    endif()

    # Native Catch2 Reputational Entropy & TeX Asymptote Tests (Sprint 25 - Suite #24)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_reputational_entropy_and_tex_asymptote.cpp")
        add_executable(test_reputational_entropy_and_tex_asymptote tests/test_reputational_entropy_and_tex_asymptote.cpp)
        target_include_directories(test_reputational_entropy_and_tex_asymptote PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_compile_options(test_reputational_entropy_and_tex_asymptote PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_reputational_entropy_and_tex_asymptote PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ReputationalEntropyAndTexAsymptoteTests COMMAND test_reputational_entropy_and_tex_asymptote)
    endif()

    # Native Catch2 Universal Baseline V_i(t) & Voting Regimes Tests (Sprint 25 - Suite #25)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_universal_baseline_voting_regimes.cpp")
        add_executable(test_universal_baseline_voting_regimes tests/test_universal_baseline_voting_regimes.cpp)
        target_include_directories(test_universal_baseline_voting_regimes PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_compile_options(test_universal_baseline_voting_regimes PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_universal_baseline_voting_regimes PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME UniversalBaselineVotingRegimesTests COMMAND test_universal_baseline_voting_regimes)
    endif()

    # Native Catch2 Gateway L6 Lens Routes, TLS 1.3, Ed25519 Capability & gw_l6.sock Tests (Sprint 26 - Suite #26)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_gateway_l6_lens_routes_and_405_guard.cpp")
        add_executable(test_gateway_l6_lens_routes_and_405_guard tests/test_gateway_l6_lens_routes_and_405_guard.cpp)
        target_include_directories(test_gateway_l6_lens_routes_and_405_guard PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_gateway_l6_lens_routes_and_405_guard PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_gateway_l6_lens_routes_and_405_guard PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_gateway_l6_lens_routes_and_405_guard PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME GatewayL6LensRoutesAnd405GuardTests COMMAND test_gateway_l6_lens_routes_and_405_guard)
    endif()

    # Native Catch2 Turnkey Blueprint Franchising Modes 1-4 & Empirical Lineage Tests (Sprint 26 - Suite #27)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_turnkey_blueprint_franchising.cpp")
        add_executable(test_turnkey_blueprint_franchising tests/test_turnkey_blueprint_franchising.cpp)
        target_include_directories(test_turnkey_blueprint_franchising PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_turnkey_blueprint_franchising PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_turnkey_blueprint_franchising PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_turnkey_blueprint_franchising PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME TurnkeyBlueprintFranchisingTests COMMAND test_turnkey_blueprint_franchising)
    endif()

    # Native Catch2 Pantry TTL & Detour Leases Tests (Sprint 26 Part B - Suite #28)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_pantry_ttl_and_detour_leases.cpp")
        add_executable(test_pantry_ttl_and_detour_leases tests/test_pantry_ttl_and_detour_leases.cpp)
        target_include_directories(test_pantry_ttl_and_detour_leases PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_pantry_ttl_and_detour_leases PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_pantry_ttl_and_detour_leases PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_pantry_ttl_and_detour_leases PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME PantryTtlAndDetourLeasesTests COMMAND test_pantry_ttl_and_detour_leases)
    endif()

    # Native Catch2 Workshop Durable Wear & Personal Slot Tests (Sprint 26 Part B - Suite #29)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_workshop_wear_and_personal_slot.cpp")
        add_executable(test_workshop_wear_and_personal_slot tests/test_workshop_wear_and_personal_slot.cpp)
        target_include_directories(test_workshop_wear_and_personal_slot PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_workshop_wear_and_personal_slot PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_workshop_wear_and_personal_slot PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_workshop_wear_and_personal_slot PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME WorkshopWearAndPersonalSlotTests COMMAND test_workshop_wear_and_personal_slot)
    endif()

    # Native Catch2 Dual-Loop Bakery & Montage Tests (Sprint 26 Part B - Suite #30)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_dual_loop_bakery_montage.cpp")
        add_executable(test_dual_loop_bakery_montage tests/test_dual_loop_bakery_montage.cpp)
        target_include_directories(test_dual_loop_bakery_montage PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_dual_loop_bakery_montage PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_dual_loop_bakery_montage PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_dual_loop_bakery_montage PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME DualLoopBakeryMontageTests COMMAND test_dual_loop_bakery_montage)
    endif()

    # Native Catch2 Enveloping Node Boundary Leases Tests (Sprint 27 - Suite #31)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_enveloping_node_boundary_leases.cpp")
        add_executable(test_enveloping_node_boundary_leases tests/test_enveloping_node_boundary_leases.cpp)
        target_include_directories(test_enveloping_node_boundary_leases PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_enveloping_node_boundary_leases PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_enveloping_node_boundary_leases PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_enveloping_node_boundary_leases PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME EnvelopingNodeBoundaryLeasesTests COMMAND test_enveloping_node_boundary_leases)
    endif()

    # Native Catch2 L5 Fast-Path Hazard Preemption Tests (Sprint 27 - Suite #32)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_l5_fast_path_hazard_preemption.cpp")
        add_executable(test_l5_fast_path_hazard_preemption tests/test_l5_fast_path_hazard_preemption.cpp)
        target_include_directories(test_l5_fast_path_hazard_preemption PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_l5_fast_path_hazard_preemption PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_l5_fast_path_hazard_preemption PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_l5_fast_path_hazard_preemption PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME L5FastPathHazardPreemptionTests COMMAND test_l5_fast_path_hazard_preemption)
    endif()

    # Native Catch2 L5 Slow-Path Precedent Compilation Tests (Sprint 27 - Suite #33)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_l5_slow_path_precedent_compilation.cpp")
        add_executable(test_l5_slow_path_precedent_compilation tests/test_l5_slow_path_precedent_compilation.cpp)
        target_include_directories(test_l5_slow_path_precedent_compilation PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_l5_slow_path_precedent_compilation PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_l5_slow_path_precedent_compilation PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_l5_slow_path_precedent_compilation PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME L5SlowPathPrecedentCompilationTests COMMAND test_l5_slow_path_precedent_compilation)
    endif()

    # Native Catch2 Multi-Daemon UDS IPC, CRDT Delta Sync & Cgroups v2 Tests (Sprint 28 - Suite #34)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_uds_multi_daemon_ipc_and_crdt.cpp")
        add_executable(test_uds_multi_daemon_ipc_and_crdt tests/test_uds_multi_daemon_ipc_and_crdt.cpp)
        target_include_directories(test_uds_multi_daemon_ipc_and_crdt PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_uds_multi_daemon_ipc_and_crdt PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_uds_multi_daemon_ipc_and_crdt PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_uds_multi_daemon_ipc_and_crdt PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME UdsMultiDaemonIpcAndCrdtTests COMMAND test_uds_multi_daemon_ipc_and_crdt)
    endif()

    # Native Catch2 Zero-Alloc Tick, Memory Partition Budget & BPMN Sync Tests (Sprint 28 - Suite #35, Track B)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_zero_alloc_tick_and_bpmn_sync.cpp")
        add_executable(test_zero_alloc_tick_and_bpmn_sync tests/test_zero_alloc_tick_and_bpmn_sync.cpp)
        target_include_directories(test_zero_alloc_tick_and_bpmn_sync PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_compile_options(test_zero_alloc_tick_and_bpmn_sync PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_zero_alloc_tick_and_bpmn_sync PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ZeroAllocTickAndBpmnSyncTests COMMAND test_zero_alloc_tick_and_bpmn_sync)
    endif()

    # Native Catch2 Stage I Scavenged L7 Hardware Friction Tests (Sprint 29 - Suite #36)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_scavenged_l7_hardware_friction.cpp")
        add_executable(test_scavenged_l7_hardware_friction tests/test_scavenged_l7_hardware_friction.cpp)
        target_include_directories(test_scavenged_l7_hardware_friction PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_compile_definitions(test_scavenged_l7_hardware_friction PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_scavenged_l7_hardware_friction PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_scavenged_l7_hardware_friction PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME ScavengedL7HardwareFrictionTests COMMAND test_scavenged_l7_hardware_friction)
    endif()

    # Native Catch2 Stage II Right-to-Repair Hybrid PoTW Tests (Sprint 29 - Suite #37)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_right_to_repair_hybrid_potw.cpp")
        add_executable(test_right_to_repair_hybrid_potw tests/test_right_to_repair_hybrid_potw.cpp)
        target_include_directories(test_right_to_repair_hybrid_potw PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_right_to_repair_hybrid_potw PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_right_to_repair_hybrid_potw PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_right_to_repair_hybrid_potw PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME RightToRepairHybridPotwTests COMMAND test_right_to_repair_hybrid_potw)
    endif()

    # Native Catch2 Stage III Native Open-Spec Zero-Stat Liberation Tests (Sprint 29 - Suite #38)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_native_open_spec_zero_stat_liberation.cpp")
        add_executable(test_native_open_spec_zero_stat_liberation tests/test_native_open_spec_zero_stat_liberation.cpp)
        target_include_directories(test_native_open_spec_zero_stat_liberation PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
        )
        target_compile_definitions(test_native_open_spec_zero_stat_liberation PRIVATE OASIS_HAS_OPENSSL=1)
        target_compile_options(test_native_open_spec_zero_stat_liberation PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_native_open_spec_zero_stat_liberation PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            OpenSSL::SSL
            OpenSSL::Crypto
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME NativeOpenSpecZeroStatLiberationTests COMMAND test_native_open_spec_zero_stat_liberation)
    endif()

    # Native Catch2 Layer 3 Demurrage/ERC/Johnson & Layer 4 Priority/Saga WAL Tests (Sprint 30 - Suite #39)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_l3_ledger_demurrage_erc_johnson_and_l4_saga.cpp")
        add_executable(test_l3_ledger_demurrage_erc_johnson_and_l4_saga tests/test_l3_ledger_demurrage_erc_johnson_and_l4_saga.cpp)
        target_include_directories(test_l3_ledger_demurrage_erc_johnson_and_l4_saga PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
        )
        target_compile_options(test_l3_ledger_demurrage_erc_johnson_and_l4_saga PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_l3_ledger_demurrage_erc_johnson_and_l4_saga PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME L3LedgerDemurrageErcJohnsonAndL4SagaTests COMMAND test_l3_ledger_demurrage_erc_johnson_and_l4_saga)
    endif()

    # Native Catch2 Epic 2 Autonomy, Spatial Hash & Hysteresis Tests (Sprint 30 - Suite #40)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_epic2_autonomy_hysteresis_and_spatial_hash.cpp")
        add_executable(test_epic2_autonomy_hysteresis_and_spatial_hash tests/test_epic2_autonomy_hysteresis_and_spatial_hash.cpp)
        target_include_directories(test_epic2_autonomy_hysteresis_and_spatial_hash PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_compile_options(test_epic2_autonomy_hysteresis_and_spatial_hash PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_epic2_autonomy_hysteresis_and_spatial_hash PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Epic2AutonomyHysteresisAndSpatialHashTests COMMAND test_epic2_autonomy_hysteresis_and_spatial_hash)
    endif()

    # Native Catch2 L5 BPVP/Sovereignty & L6 Semantic/Ricardian Tests (Sprint 31 - Suite #41)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_l5_bpvp_sovereignty_and_l6_semantic_ricardian.cpp")
        add_executable(test_l5_bpvp_sovereignty_and_l6_semantic_ricardian tests/test_l5_bpvp_sovereignty_and_l6_semantic_ricardian.cpp)
        target_include_directories(test_l5_bpvp_sovereignty_and_l6_semantic_ricardian PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
        )
        target_compile_options(test_l5_bpvp_sovereignty_and_l6_semantic_ricardian PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_l5_bpvp_sovereignty_and_l6_semantic_ricardian PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME L5BpvpSovereigntyAndL6SemanticRicardianTests COMMAND test_l5_bpvp_sovereignty_and_l6_semantic_ricardian)
    endif()

    # Native Catch2 Epic 1 Cognitive Psychology, Lyapunov & Strange Mood Tests (Sprint 31 - Suite #42)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_epic1_cognitive_psychology_lyapunov_and_strange_mood.cpp")
        add_executable(test_epic1_cognitive_psychology_lyapunov_and_strange_mood tests/test_epic1_cognitive_psychology_lyapunov_and_strange_mood.cpp)
        target_include_directories(test_epic1_cognitive_psychology_lyapunov_and_strange_mood PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_compile_options(test_epic1_cognitive_psychology_lyapunov_and_strange_mood PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_epic1_cognitive_psychology_lyapunov_and_strange_mood PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Epic1CognitivePsychologyLyapunovAndStrangeMoodTests COMMAND test_epic1_cognitive_psychology_lyapunov_and_strange_mood)
    endif()

    # Native Catch2 Layer 7 Legal Carapace, Tariff, SQLite3 & Systemic Blinding Tests (Sprint 32 - Suite #43)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_l7_legal_carapace_and_blinding.cpp")
        add_executable(test_l7_legal_carapace_and_blinding tests/test_l7_legal_carapace_and_blinding.cpp)
        target_include_directories(test_l7_legal_carapace_and_blinding PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
        )
        target_compile_options(test_l7_legal_carapace_and_blinding PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_l7_legal_carapace_and_blinding PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            SQLite3::SQLite3
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME L7LegalCarapaceAndBlindingTests COMMAND test_l7_legal_carapace_and_blinding)
    endif()

    # Native Catch2 Epic 6 Core Physics, Spatial Chunk & Boundary Attenuation Tests (Sprint 32 - Suite #44)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_epic6_core_physics_and_boundary.cpp")
        add_executable(test_epic6_core_physics_and_boundary tests/test_epic6_core_physics_and_boundary.cpp)
        target_include_directories(test_epic6_core_physics_and_boundary PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_compile_options(test_epic6_core_physics_and_boundary PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_epic6_core_physics_and_boundary PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Epic6CorePhysicsAndBoundaryTests COMMAND test_epic6_core_physics_and_boundary)
    endif()

    # Sovereign Stack Cross-Stack Headless Multi-Node Runner (SS-EP8-001)
    set(COL_TEST_RUNNER_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../../tools/sovereign_runner.cpp")
    if(EXISTS "${COL_TEST_RUNNER_SRC}")
        add_executable(col_test_runner "${COL_TEST_RUNNER_SRC}")
        target_include_directories(col_test_runner PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_compile_options(col_test_runner PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(col_test_runner PRIVATE
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_custom_command(TARGET col_test_runner POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E create_symlink
                $<TARGET_FILE_NAME:col_test_runner>
                ${CMAKE_CURRENT_BINARY_DIR}/col-test-runner
            COMMENT "Creating col-test-runner symlink"
        )
    endif()

    # Native Catch2 L2-L5 Ed25519 Scalar/FROST/Shamir, Spatial Oracle, Pulse Timer & Headless Runner Tests (Sprint 33 - Suite #45)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_l3_l5_crypto_oracle_and_runner.cpp")
        add_executable(test_l3_l5_crypto_oracle_and_runner tests/test_l3_l5_crypto_oracle_and_runner.cpp)
        target_include_directories(test_l3_l5_crypto_oracle_and_runner PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../tools
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-meshd
        )
        target_compile_options(test_l3_l5_crypto_oracle_and_runner PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_l3_l5_crypto_oracle_and_runner PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME L3L5CryptoOracleAndRunnerTests COMMAND test_l3_l5_crypto_oracle_and_runner)
    endif()

    # Native Catch2 Epic 3 Macro Reclamation, Biomes & Federation Tests (Sprint 33 - Suite #46)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_epic3_macro_reclamation_biomes_and_federation.cpp")
        add_executable(test_epic3_macro_reclamation_biomes_and_federation tests/test_epic3_macro_reclamation_biomes_and_federation.cpp)
        target_include_directories(test_epic3_macro_reclamation_biomes_and_federation PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
        )
        target_compile_options(test_epic3_macro_reclamation_biomes_and_federation PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_epic3_macro_reclamation_biomes_and_federation PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Epic3MacroReclamationBiomesAndFederationTests COMMAND test_epic3_macro_reclamation_biomes_and_federation)
    endif()

    # Native Catch2 Sprint 34 Pure-Software Polish Sweep Tests (Suite #47: STORY-5.5, SS-EP12-003, EPIC-11, SS-EP2-003)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_sprint34_polish_clean_slate.cpp")
        add_executable(test_sprint34_polish_clean_slate tests/test_sprint34_polish_clean_slate.cpp)
        target_include_directories(test_sprint34_polish_clean_slate PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-meshd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
        )
        target_compile_options(test_sprint34_polish_clean_slate PRIVATE
            -Wall
            -Wextra
            -Wpadded
            -Werror
        )
        target_link_libraries(test_sprint34_polish_clean_slate PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME Sprint34PolishCleanSlateTests COMMAND test_sprint34_polish_clean_slate)
    endif()

    # V9 Track 0 OAS9-C0-001 Manual Unblock & Multi-Resident Agency Tests (Suite #48)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v9_core_manual_unblock_and_resident_agency.cpp")
        add_executable(test_v9_core_manual_unblock_and_resident_agency tests/test_v9_core_manual_unblock_and_resident_agency.cpp)
        target_include_directories(test_v9_core_manual_unblock_and_resident_agency PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v9_core_manual_unblock_and_resident_agency PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v9_core_manual_unblock_and_resident_agency PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V9CoreManualUnblockAndResidentAgencyTests COMMAND test_v9_core_manual_unblock_and_resident_agency)
    endif()

    # V9 Track 0 OAS9-C0-002 ActiveSectorChunkWindow Streaming & 384m Corridor Tests (Suite #49)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v9_core_chunk_streaming_and_corridor.cpp")
        add_executable(test_v9_core_chunk_streaming_and_corridor tests/test_v9_core_chunk_streaming_and_corridor.cpp)
        target_include_directories(test_v9_core_chunk_streaming_and_corridor PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v9_core_chunk_streaming_and_corridor PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v9_core_chunk_streaming_and_corridor PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V9CoreChunkStreamingAndCorridorTests COMMAND test_v9_core_chunk_streaming_and_corridor)
    endif()

    # V9 Track 0 OAS9-C0-003 Generalized Render Entities, Tile Bitmask, Picking & F1-F4 Tests (Suite #50)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v9_core_render_entities_and_f1_f4_picking.cpp")
        add_executable(test_v9_core_render_entities_and_f1_f4_picking tests/test_v9_core_render_entities_and_f1_f4_picking.cpp)
        target_include_directories(test_v9_core_render_entities_and_f1_f4_picking PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v9_core_render_entities_and_f1_f4_picking PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v9_core_render_entities_and_f1_f4_picking PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V9CoreRenderEntitiesAndF1F4PickingTests COMMAND test_v9_core_render_entities_and_f1_f4_picking)
    endif()

    # V9 Track 0 OAS9-C0-004 144 B Physical Observation & 32 B Somatic Audio Tests (Suite #51)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v9_core_somatic_audio_and_sitl_snapshot.cpp")
        add_executable(test_v9_core_somatic_audio_and_sitl_snapshot tests/test_v9_core_somatic_audio_and_sitl_snapshot.cpp)
        target_include_directories(test_v9_core_somatic_audio_and_sitl_snapshot PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v9_core_somatic_audio_and_sitl_snapshot PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v9_core_somatic_audio_and_sitl_snapshot PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V9CoreSomaticAudioAndSitlSnapshotTests COMMAND test_v9_core_somatic_audio_and_sitl_snapshot)
    endif()

    # V9 Track 0 SS9-C0-001/002 Stack Physical Ingestor, Daemon Separation & Mode Parity Tests (Suite #52)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v9_core_stack_ingestor_and_parity.cpp")
        add_executable(test_v9_core_stack_ingestor_and_parity tests/test_v9_core_stack_ingestor_and_parity.cpp)
        target_include_directories(test_v9_core_stack_ingestor_and_parity PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../tools
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
        )
        target_compile_options(test_v9_core_stack_ingestor_and_parity PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v9_core_stack_ingestor_and_parity PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V9CoreStackIngestorAndParityTests COMMAND test_v9_core_stack_ingestor_and_parity)
    endif()

    # V9.1 Track 0.5 OAS9-S0-001 Simulated L2 Fabric & Local Edge Controllers Tests (Suite #53)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_sim_l2_controllers_and_l3_bridge.cpp")
        add_executable(test_v91_sim_l2_controllers_and_l3_bridge tests/test_v91_sim_l2_controllers_and_l3_bridge.cpp)
        target_include_directories(test_v91_sim_l2_controllers_and_l3_bridge PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v91_sim_l2_controllers_and_l3_bridge PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_sim_l2_controllers_and_l3_bridge PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91SimL2ControllersAndL3BridgeTests COMMAND test_v91_sim_l2_controllers_and_l3_bridge)
    endif()

    # V9.1 Track 0.5 OAS9-S0-002 Zero-Float Legacy Stochastic Fog & Apprentice Tests (Suite #54)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_legacy_stochastic_fog_and_apprentice.cpp")
        add_executable(test_v91_legacy_stochastic_fog_and_apprentice tests/test_v91_legacy_stochastic_fog_and_apprentice.cpp)
        target_include_directories(test_v91_legacy_stochastic_fog_and_apprentice PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v91_legacy_stochastic_fog_and_apprentice PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_legacy_stochastic_fog_and_apprentice PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91LegacyStochasticFogAndApprenticeTests COMMAND test_v91_legacy_stochastic_fog_and_apprentice)
    endif()

    # V9.1 Track 0.5 SS9-S0-001/002 & L6A-S0-001 Full Stack Seam & Ontology Schema Tests (Suite #55)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_sim_l2_to_l3_stack_seam.cpp")
        add_executable(test_v91_sim_l2_to_l3_stack_seam tests/test_v91_sim_l2_to_l3_stack_seam.cpp)
        target_include_directories(test_v91_sim_l2_to_l3_stack_seam PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../tools
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_compile_options(test_v91_sim_l2_to_l3_stack_seam PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_sim_l2_to_l3_stack_seam PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91SimL2ToL3StackSeamTests COMMAND test_v91_sim_l2_to_l3_stack_seam)
    endif()

    # V9.1 Wave A1 OAS9-W1-001 Hydronic Network & Compute Plant Tests (Suite #56)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_hydronic_network_and_compute_plant.cpp")
        add_executable(test_v91_hydronic_network_and_compute_plant tests/test_v91_hydronic_network_and_compute_plant.cpp)
        target_include_directories(test_v91_hydronic_network_and_compute_plant PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v91_hydronic_network_and_compute_plant PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_hydronic_network_and_compute_plant PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91HydronicNetworkAndComputePlantTests COMMAND test_v91_hydronic_network_and_compute_plant)
    endif()

    # V9.1 Wave A1 OAS9-W1-002 Zero Fog Manifest, Portable Media & Soil Biology Tests (Suite #57)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_zero_fog_media_and_soil_biology.cpp")
        add_executable(test_v91_zero_fog_media_and_soil_biology tests/test_v91_zero_fog_media_and_soil_biology.cpp)
        target_include_directories(test_v91_zero_fog_media_and_soil_biology PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v91_zero_fog_media_and_soil_biology PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_zero_fog_media_and_soil_biology PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91ZeroFogMediaAndSoilBiologyTests COMMAND test_v91_zero_fog_media_and_soil_biology)
    endif()

    # V9.1 Wave A1 SS9-W1-001..005 Zero Stack Forge, RS Vault, CFH & Detox Tests (Suite #58)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_zero_stack_forge_storage_compute_detox.cpp")
        add_executable(test_v91_zero_stack_forge_storage_compute_detox tests/test_v91_zero_stack_forge_storage_compute_detox.cpp)
        target_include_directories(test_v91_zero_stack_forge_storage_compute_detox PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../tools
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_compile_options(test_v91_zero_stack_forge_storage_compute_detox PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_zero_stack_forge_storage_compute_detox PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91ZeroStackForgeStorageComputeDetoxTests COMMAND test_v91_zero_stack_forge_storage_compute_detox)
    endif()

    # V9.1 Wave A2 OAS9-W2-001 Electrical Circuit, Breaker & 3-Tier SimL2 Tests (Suite #59)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_electrical_circuit_and_shim_tiers.cpp")
        add_executable(test_v91_electrical_circuit_and_shim_tiers tests/test_v91_electrical_circuit_and_shim_tiers.cpp)
        target_include_directories(test_v91_electrical_circuit_and_shim_tiers PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v91_electrical_circuit_and_shim_tiers PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_electrical_circuit_and_shim_tiers PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91ElectricalCircuitAndShimTiersTests COMMAND test_v91_electrical_circuit_and_shim_tiers)
    endif()

    # V9.1 Wave A2 OAS9-W2-002 Arrivals, R0 Assistive Gear, Companions & Tau Catalog Tests (Suite #60)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_arrivals_assistive_gear_and_companions.cpp")
        add_executable(test_v91_arrivals_assistive_gear_and_companions tests/test_v91_arrivals_assistive_gear_and_companions.cpp)
        target_include_directories(test_v91_arrivals_assistive_gear_and_companions PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_v91_arrivals_assistive_gear_and_companions PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_arrivals_assistive_gear_and_companions PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91ArrivalsAssistiveGearAndCompanionsTests COMMAND test_v91_arrivals_assistive_gear_and_companions)
    endif()

    # V9.1 Wave A2 SS9-W2-001..004 Tau Stack Vouch, Sanctuary, Inner Eye & Carapace Tests (Suite #61)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_v91_tau_stack_vouch_sanctuary_compass_carapace.cpp")
        add_executable(test_v91_tau_stack_vouch_sanctuary_compass_carapace tests/test_v91_tau_stack_vouch_sanctuary_compass_carapace.cpp)
        target_include_directories(test_v91_tau_stack_vouch_sanctuary_compass_carapace PRIVATE
            ${CMAKE_CURRENT_SOURCE_DIR}
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../tools
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/stack
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-telemetryd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-execd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-kmsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-commonsd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-storaged
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-swarmd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-gatewayd
            ${CMAKE_CURRENT_SOURCE_DIR}/../../../src/daemons/col-adversaryd
        )
        target_compile_options(test_v91_tau_stack_vouch_sanctuary_compass_carapace PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_v91_tau_stack_vouch_sanctuary_compass_carapace PRIVATE
            Catch2::Catch2WithMain
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME V91TauStackVouchSanctuaryCompassCarapaceTests COMMAND test_v91_tau_stack_vouch_sanctuary_compass_carapace)
    endif()

    # Oasis Game Craft Sprint: Full-Viewport Controls, Camera Projection, Day-1 Loop & Visual Shader Parity Tests (Suite #62)
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/test_game_craft_controls_and_loop.cpp")
        add_executable(test_game_craft_controls_and_loop tests/test_game_craft_controls_and_loop.cpp)
        target_include_directories(test_game_craft_controls_and_loop PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
        target_compile_options(test_game_craft_controls_and_loop PRIVATE -Wall -Wextra -Wpadded -Werror)
        target_link_libraries(test_game_craft_controls_and_loop PRIVATE
            Catch2::Catch2WithMain
            $<IF:$<TARGET_EXISTS:flecs::flecs>,flecs::flecs,flecs::flecs_static>
            $<TARGET_NAME_IF_EXISTS:SDL2::SDL2main>
            $<IF:$<TARGET_EXISTS:SDL2::SDL2>,SDL2::SDL2,SDL2::SDL2-static>
            glm::glm
            spdlog::spdlog
            $<$<PLATFORM_ID:Linux>:rt>
        )
        add_test(NAME GameCraftControlsAndLoopTests COMMAND test_game_craft_controls_and_loop)
    endif()
endif()






