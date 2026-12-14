cmake_minimum_required(VERSION 3.22)
project(BurnTheRopeWeb LANGUAGES C CXX)

if(NOT EMSCRIPTEN)
    message(FATAL_ERROR "Configure this target with the Emscripten toolchain")
endif()

find_package(Python3 COMPONENTS Interpreter REQUIRED)
add_subdirectory(../../reverse/cpp recovered)

option(BTR_QUAD_ORDER_PROFILE "Export quad ordering counters for local Web replays" OFF)
if(BTR_QUAD_ORDER_PROFILE)
    target_compile_definitions(btr_recovered PRIVATE BTR_QUAD_ORDER_PROFILE)
endif()

include(../assets.cmake)
set(BTR_WEB_DIST "${CMAKE_CURRENT_SOURCE_DIR}/../../dist/web"
    CACHE PATH "Output directory for the WebGL 2 game")
cmake_path(ABSOLUTE_PATH BTR_WEB_DIST NORMALIZE)
set(assets "${CMAKE_CURRENT_BINARY_DIR}/web-assets")
set(asset_stamp "${assets}/.btr-windows-assets")
btr_prepare_assets("${assets}")
add_custom_target(btr_web_assets DEPENDS "${asset_stamp}")

add_executable(btr_web main.cpp webgl_quad.cpp ../game/flame_joystick.cpp)
if(BTR_QUAD_ORDER_PROFILE)
    target_compile_definitions(btr_web PRIVATE BTR_QUAD_ORDER_PROFILE)
endif()
add_dependencies(btr_web btr_web_assets)
target_include_directories(btr_web PRIVATE ../game)
set(web_name "burn-the-rope")
if(CMAKE_SIZEOF_VOID_P EQUAL 8)
    set(web_name "burn-the-rope-wasm64")
endif()
set_target_properties(btr_web PROPERTIES OUTPUT_NAME "${web_name}" SUFFIX ".js"
    RUNTIME_OUTPUT_DIRECTORY "${BTR_WEB_DIST}" LINK_DEPENDS "${asset_stamp}")
target_link_libraries(btr_web PRIVATE btr_recovered)
target_compile_options(btr_web PRIVATE -fwasm-exceptions)
target_compile_options(btr_recovered PRIVATE -fwasm-exceptions)
if(TARGET btr_freetype)
    target_compile_options(btr_freetype PRIVATE -sSUPPORT_LONGJMP=wasm)
endif()
target_link_options(btr_web PRIVATE -fwasm-exceptions -sMIN_WEBGL_VERSION=2 -sMAX_WEBGL_VERSION=2
    -sGL_SUPPORT_EXPLICIT_SWAP_CONTROL=0 -sMODULARIZE=1 -sEXPORT_ES6=1 -sENVIRONMENT=web -sDYNAMIC_EXECUTION=0
    -sINVOKE_RUN=0 -sALLOW_MEMORY_GROWTH=1 -sINITIAL_MEMORY=67108864 -sSTACK_SIZE=1048576
    "-sEXPORTED_RUNTIME_METHODS=['FS','IDBFS','callMain']" -lidbfs.js
    "SHELL:--preload-file \"${assets}@/assets\""
    "SHELL:--exclude-file \"*/audio/*\"" "SHELL:--exclude-file \"*/.btr-windows-assets\"")

if(CMAKE_SIZEOF_VOID_P EQUAL 8)
    return()
endif()

# Configure a separate ABI for every dependency, including FreeType and zlib.
include(FetchContent)
FetchContent_GetProperties(btr_freetype)
set(memory64_build "${CMAKE_CURRENT_BINARY_DIR}/memory64")
set(memory64_dist "${memory64_build}/output")
add_custom_target(btr_web_memory64
    COMMAND ${CMAKE_COMMAND} -S "${CMAKE_CURRENT_SOURCE_DIR}" -B "${memory64_build}"
        -G "${CMAKE_GENERATOR}" "-DCMAKE_TOOLCHAIN_FILE=${CMAKE_TOOLCHAIN_FILE}"
        "-DCMAKE_BUILD_TYPE=${CMAKE_BUILD_TYPE}" "-DCMAKE_MAKE_PROGRAM=${CMAKE_MAKE_PROGRAM}"
        "-DCMAKE_C_FLAGS=${CMAKE_C_FLAGS} -m64" "-DCMAKE_CXX_FLAGS=${CMAKE_CXX_FLAGS} -m64"
        "-DFETCHCONTENT_SOURCE_DIR_BTR_FREETYPE=${btr_freetype_SOURCE_DIR}"
        "-DBTR_ORIGINAL_APK=${BTR_ORIGINAL_APK}" "-DBTR_WEB_DIST=${memory64_dist}"
        "-DBTR_QUAD_ORDER_PROFILE=${BTR_QUAD_ORDER_PROFILE}"
        "-DBTR_USE_PACKAGE_LIBS=${BTR_USE_PACKAGE_LIBS}"
    COMMAND ${CMAKE_COMMAND} --build "${memory64_build}" --target btr_web
    VERBATIM)

add_custom_target(btr_web_package ALL
    COMMAND ${CMAKE_COMMAND} -E compare_files "${BTR_WEB_DIST}/burn-the-rope.data"
        "${memory64_dist}/burn-the-rope-wasm64.data"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different "${memory64_dist}/burn-the-rope-wasm64.js"
        "${memory64_dist}/burn-the-rope-wasm64.wasm" "${BTR_WEB_DIST}"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different "${CMAKE_CURRENT_SOURCE_DIR}/index.html"
        "${CMAKE_CURRENT_SOURCE_DIR}/boot.js" "${CMAKE_CURRENT_SOURCE_DIR}/leaderboard.js"
        "${CMAKE_CURRENT_SOURCE_DIR}/cloud-save.js"
        "${CMAKE_CURRENT_SOURCE_DIR}/leaderboard.css" "${BTR_WEB_DIST}"
    COMMAND ${CMAKE_COMMAND} -E copy_directory "${assets}/audio" "${BTR_WEB_DIST}/audio"
    COMMAND ${CMAKE_COMMAND} -E copy_directory "${assets}/licenses" "${BTR_WEB_DIST}/licenses"
    DEPENDS btr_web btr_web_memory64
    VERBATIM)
