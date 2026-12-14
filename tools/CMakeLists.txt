cmake_minimum_required(VERSION 3.22)
project(BurnTheRopePerformance LANGUAGES CXX)

add_executable(btr_material_index_bench material_index_bench.cpp)
target_compile_features(btr_material_index_bench PRIVATE cxx_std_23)
target_include_directories(btr_material_index_bench PRIVATE ../reverse/cpp)

set(BTR_NATIVE_BUILD "" CACHE PATH "Built x64 Windows project, for the optional artwork exporter")
if(BTR_NATIVE_BUILD)
    find_package(ZLIB REQUIRED)
    if(EXISTS "${BTR_NATIVE_BUILD}/recovered/Release/btr_freetype.lib")
        set(btr_dependencies "${BTR_NATIVE_BUILD}/recovered/Release/btr_freetype.lib"
            "${BTR_NATIVE_BUILD}/recovered/Release/btr_tinyxml.lib")
    else()
        find_package(Freetype REQUIRED)
        find_package(tinyxml CONFIG REQUIRED)
        set(btr_dependencies Freetype::Freetype unofficial-tinyxml::unofficial-tinyxml)
    endif()
    add_executable(btr_quad_ranks_bench quad_ranks_bench.cpp)
    target_compile_features(btr_quad_ranks_bench PRIVATE cxx_std_23)
    target_include_directories(btr_quad_ranks_bench PRIVATE ../reverse/cpp)
    target_link_libraries(btr_quad_ranks_bench PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)

    add_executable(btr_indexed_packing_bench indexed_packing_bench.cpp)
    target_compile_features(btr_indexed_packing_bench PRIVATE cxx_std_23)
    target_include_directories(btr_indexed_packing_bench PRIVATE ../reverse/cpp)
    target_link_libraries(btr_indexed_packing_bench PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)

    add_executable(btr_quad_updates_bench quad_updates_bench.cpp)
    option(BTR_QUAD_BUCKET_ORDER "Match a native library built with ordered quad buckets" OFF)
    if(BTR_QUAD_BUCKET_ORDER)
        target_compile_definitions(btr_quad_updates_bench PRIVATE BTR_QUAD_BUCKET_ORDER)
    endif()
    target_compile_features(btr_quad_updates_bench PRIVATE cxx_std_23)
    target_include_directories(btr_quad_updates_bench PRIVATE ../reverse/cpp)
    target_link_libraries(btr_quad_updates_bench PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)

    add_executable(btr_source_rope_index_bench source_rope_index_bench.cpp)
    target_compile_features(btr_source_rope_index_bench PRIVATE cxx_std_23)
    target_compile_options(btr_source_rope_index_bench PRIVATE /fp:strict)
    target_link_libraries(btr_source_rope_index_bench PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)

    add_executable(btr_atlas_uv_bench atlas_uv_bench.cpp)
    target_compile_features(btr_atlas_uv_bench PRIVATE cxx_std_23)
    target_include_directories(btr_atlas_uv_bench PRIVATE ../reverse/cpp)
    target_link_libraries(btr_atlas_uv_bench PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)

    add_executable(btr_quad_lights_bench quad_lights_bench.cpp)
    target_compile_features(btr_quad_lights_bench PRIVATE cxx_std_23)
    target_include_directories(btr_quad_lights_bench PRIVATE ../reverse/cpp)
    target_link_libraries(btr_quad_lights_bench PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)

    add_executable(btr_export_menu_artwork export_menu_artwork.cpp)
    target_compile_features(btr_export_menu_artwork PRIVATE cxx_std_23)
    target_include_directories(btr_export_menu_artwork PRIVATE ../reverse/cpp)
    target_link_libraries(btr_export_menu_artwork PRIVATE "${BTR_NATIVE_BUILD}/recovered/Release/btr_recovered.lib"
        ${btr_dependencies} ZLIB::ZLIB)
endif()
