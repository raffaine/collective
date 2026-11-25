cmake_minimum_required(VERSION 3.20)
project(HorizonsSuite VERSION 2.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

enable_testing()

set(HORIZONS_STRICT_FLAGS
    -Wall
    -Wextra
    -Wpadded
    -Werror
)

add_executable(test_horizons_shared
    shared/src/tests/test_horizons_shared.cpp
)
target_include_directories(test_horizons_shared PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/shared/src
)
target_compile_options(test_horizons_shared PRIVATE ${HORIZONS_STRICT_FLAGS})
add_test(NAME HorizonsSharedTests COMMAND test_horizons_shared)

add_subdirectory(towns/src towns)
add_subdirectory(earth/src earth)
