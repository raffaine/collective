cmake_minimum_required(VERSION 3.20)
project(HorizonsEarth VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    enable_testing()
endif()

set(HORIZONS_EARTH_FLAGS
    -Wall
    -Wextra
    -Wpadded
    -Werror
)

set(HORIZONS_SHARED_INC "${CMAKE_CURRENT_SOURCE_DIR}/../../shared/src")

add_executable(horizons_earth
    main.cpp
)
target_include_directories(horizons_earth PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${HORIZONS_SHARED_INC}
)
target_compile_options(horizons_earth PRIVATE ${HORIZONS_EARTH_FLAGS})

add_executable(test_horizons_earth
    tests/test_horizons_earth.cpp
)
target_include_directories(test_horizons_earth PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${HORIZONS_SHARED_INC}
)
target_compile_options(test_horizons_earth PRIVATE ${HORIZONS_EARTH_FLAGS})

add_test(NAME HorizonsEarthTests COMMAND test_horizons_earth)
