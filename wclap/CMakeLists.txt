# WSTD EQ as a WCLAP, see docs/dpf.md in circuit-forge
cmake_minimum_required(VERSION 3.25)
project(wstd-eq VERSION 1.1.1 LANGUAGES C CXX ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CIRCUIT_FORGE "${CMAKE_CURRENT_LIST_DIR}/../../circuit-forge" CACHE PATH "circuit-forge checkout")

set(ROOT "${CMAKE_CURRENT_LIST_DIR}/..")
set(GENERATED "${CMAKE_CURRENT_LIST_DIR}/generated") # by hvcc from WSTD_EQ.pd, see NOTES.md
set(CIRCUIT_FORGE_DPF "${ROOT}/dep/dpf")
include("${CIRCUIT_FORGE}/cmake/circuit-forge-dpf.cmake")

set(BUNDLE "${CMAKE_BINARY_DIR}/wstd-eq.wclap")
if(EMSCRIPTEN)
    add_executable(wstd-eq "${ROOT}/override/HeavyDPF_WSTD_EQ_UI.cpp" "${ROOT}/dep/dpf-widgets/opengl/DearImGui.cpp")
    target_include_directories(wstd-eq PRIVATE "${ROOT}/dep/dpf-widgets/generic" "${ROOT}/dep/dpf-widgets/opengl" "${ROOT}/dep/wstd.clrs")
    circuit_forge_dpf_editor(wstd-eq BUNDLE "${BUNDLE}" INFO "${GENERATED}")
else()
    file(GLOB SOURCES CONFIGURE_DEPENDS "${GENERATED}/*.cpp" "${GENERATED}/*.c")
    add_executable(wstd-eq ${SOURCES})
    # As in the original's Makefile. One sample at a time (HV_SIMD_NONE), as its builds for Windows and Linux on x86:
    # with SIMD, hvcc's code leaves out the end of blocks that aren't a multiple of 4
    target_compile_options(wstd-eq PRIVATE -fno-strict-aliasing)
    target_compile_definitions(wstd-eq PRIVATE HV_SIMD_NONE=1 WCLAP_DPF_VERSION="${PROJECT_VERSION}"
        WCLAP_DPF_DESCRIPTION="Simple nasty EQ plugin")
    circuit_forge_dpf_module(wstd-eq BUNDLE "${BUNDLE}" INFO "${GENERATED}")
endif()
