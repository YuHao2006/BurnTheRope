cmake_minimum_required(VERSION 3.22)
project(BurnTheRopeWindows LANGUAGES C CXX)

find_package(Vulkan REQUIRED COMPONENTS glslc)
find_package(glfw3 CONFIG REQUIRED)
find_package(VulkanMemoryAllocator CONFIG REQUIRED)
find_package(Python3 COMPONENTS Interpreter REQUIRED)
add_subdirectory(../../reverse/cpp recovered)

set(btr_shaders)
foreach(shader quad.vert quad.frag bump.frag)
    set(output "${CMAKE_CURRENT_BINARY_DIR}/${shader}.inc")
    add_custom_command(OUTPUT "${output}"
        COMMAND Vulkan::glslc --target-env=vulkan1.0 -O -mfmt=c
            "${CMAKE_CURRENT_SOURCE_DIR}/${shader}" -o "${output}"
        DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/${shader}"
        VERBATIM)
    list(APPEND btr_shaders "${output}")
endforeach()

add_executable(btr_windows main.cpp ../game/flame_joystick.cpp vulkan_quad.cpp windows_audio.cpp ${btr_shaders})
target_compile_definitions(btr_windows PRIVATE NOMINMAX WIN32_LEAN_AND_MEAN)
target_include_directories(btr_windows PRIVATE "${CMAKE_CURRENT_BINARY_DIR}" ../game)
target_link_libraries(btr_windows PRIVATE btr_recovered Vulkan::Vulkan glfw
    GPUOpen::VulkanMemoryAllocator xaudio2 mfplat mfreadwrite mfuuid ole32 shell32)
set_target_properties(btr_windows PROPERTIES OUTPUT_NAME "Burn-the-Rope")

include(../assets.cmake)
set(BTR_WINDOWS_DIST "${CMAKE_CURRENT_SOURCE_DIR}/../../dist/windows"
    CACHE PATH "Output directory for the Windows game")
cmake_path(ABSOLUTE_PATH BTR_WINDOWS_DIST NORMALIZE)
set_target_properties(btr_windows PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${BTR_WINDOWS_DIST}/$<0:>")
btr_prepare_assets("${BTR_WINDOWS_DIST}/assets")
add_custom_target(btr_windows_assets DEPENDS "${BTR_WINDOWS_DIST}/assets/.btr-windows-assets")
add_dependencies(btr_windows btr_windows_assets)
