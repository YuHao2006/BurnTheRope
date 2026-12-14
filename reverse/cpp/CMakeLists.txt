cmake_minimum_required(VERSION 3.22)
project(btr_recovered LANGUAGES C CXX)

# The Win32 oracle needs the original library internals. Cross builds can
# supply target libraries through a toolchain, independently of the host.
set(use_packages OFF)
if(WIN32 AND CMAKE_SIZEOF_VOID_P EQUAL 8)
    set(use_packages ON)
endif()
option(BTR_USE_PACKAGE_LIBS "Use packaged FreeType and TinyXML" ${use_packages})
if(BTR_USE_PACKAGE_LIBS)
    find_package(Freetype REQUIRED)
    find_package(tinyxml CONFIG REQUIRED)
    set(btr_libraries Freetype::Freetype unofficial-tinyxml::unofficial-tinyxml)
else()
    include(freetype.cmake)
    add_library(btr_tinyxml STATIC
        vendor/tinyxml/tinystr.cpp
        vendor/tinyxml/tinyxml.cpp
        vendor/tinyxml/tinyxmlerror.cpp
        vendor/tinyxml/tinyxmlparser.cpp)
    target_include_directories(btr_tinyxml SYSTEM PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/vendor/tinyxml")
    target_compile_features(btr_tinyxml PRIVATE cxx_std_17)
    set_target_properties(btr_tinyxml PROPERTIES POSITION_INDEPENDENT_CODE ON)
    set(btr_libraries btr_freetype btr_tinyxml)
endif()

add_library(btr_recovered STATIC
    rope_math.cpp rope_ignition.cpp rope_topology.cpp rope_end_sprites.cpp rope_split.cpp
    rope_lifetime.cpp level_ignition.cpp flame.cpp particle_presets.cpp particle_manager.cpp particle_simulation.cpp particle_assets.cpp
    bug.cpp bug_death.cpp spider_web.cpp level_frame.cpp level_popups.cpp level_progress.cpp level_result_menu.cpp level_unlock_canvas.cpp level_selector_canvas.cpp
    level_definition.cpp level_svg.cpp level_geometry.cpp level_play.cpp level_draw.cpp canvas_scene_order.cpp level_hud.cpp level_music.cpp audio_mix.cpp daily_puzzle.cpp game_file.cpp game_state.cpp android_resume.cpp engine_startup.cpp legacy_thread.cpp
    save_data.cpp save_xml_reader.cpp save_profile.cpp level_controls.cpp level_context.cpp level_settlement.cpp sprite_animation.cpp
    ae_animation.cpp menu_assets.cpp menu_artwork.cpp menu_runtime.cpp menu_context_lifetime.cpp menu_controls.cpp menu_construction.cpp menu_localization.cpp menu_currency.cpp sprite_font.cpp outline_text.cpp outline_font.cpp resource_index.cpp
    quad_geometry.cpp quad_batch.cpp quad_gles.cpp texture_image.cpp texture_png.cpp message_receiver.cpp legacy_startup_messages.cpp legacy_startup_objects.cpp legacy_error_category.cpp gfx_sprite.cpp startup_menu.cpp firebug_startup.cpp crc32.cpp legacy_md5.cpp legacy_exception.cpp legacy_rtti.cpp legacy_loki.cpp legacy_zip.cpp
    legacy_static_init.cpp legacy_gfx_disposal.cpp legacy_integer.cpp legacy_numeric.cpp legacy_date.cpp legacy_base64.cpp
    legacy_demangle.cpp legacy_unwind.cpp legacy_dwarf_frames.cpp legacy_dwarf_cfi.cpp legacy_dwarf_walk.cpp legacy_dwarf_lsda.cpp)
if(NOT ANDROID AND NOT EMSCRIPTEN)
    target_sources(btr_recovered PRIVATE
    legacy_curl_list.cpp legacy_curl_hash.cpp legacy_curl_splay.cpp legacy_curl_error.cpp
    legacy_curl_escape.cpp legacy_curl_progress.cpp legacy_curl_timing.cpp legacy_curl_config.cpp legacy_curl_form.cpp
    legacy_curl_format.cpp legacy_curl_format_engine.cpp legacy_curl_file_info.cpp legacy_curl_share.cpp legacy_curl_info.cpp
    legacy_curl_timer.cpp legacy_curl_cookie.cpp legacy_curl_cookie_parse.cpp legacy_curl_form_add.cpp legacy_curl_headers.cpp
    legacy_curl_diagnostic.cpp legacy_curl_transfer_buffer.cpp legacy_curl_session.cpp legacy_curl_runtime.cpp
    legacy_curl_cleanup.cpp legacy_curl_options.cpp legacy_curl_request.cpp legacy_curl_multi.cpp legacy_curl_address.cpp)
endif()
target_include_directories(btr_recovered PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_features(btr_recovered PUBLIC cxx_std_23)
option(BTR_QUAD_BUCKET_ORDER "Use ordered quad buckets in comparison builds" OFF)
if(BTR_QUAD_BUCKET_ORDER)
    target_compile_definitions(btr_recovered PUBLIC BTR_QUAD_BUCKET_ORDER)
endif()
option(BTR_REPLAY_FIXED_ROPE_ORDER "Pin source rope order for renderer replay fixtures" OFF)
option(BTR_REPLAY_REVERSE_ROPE_ORDER "Use descending source slots for renderer replay fixtures" OFF)
if(BTR_REPLAY_REVERSE_ROPE_ORDER)
    set_property(SOURCE level_geometry.cpp APPEND PROPERTY COMPILE_DEFINITIONS BTR_REPLAY_REVERSE_ROPE_ORDER)
elseif(BTR_REPLAY_FIXED_ROPE_ORDER)
    set_property(SOURCE level_geometry.cpp APPEND PROPERTY COMPILE_DEFINITIONS BTR_REPLAY_FIXED_ROPE_ORDER)
endif()
target_compile_options(btr_recovered PUBLIC $<$<CXX_COMPILER_ID:MSVC>:/utf-8>)
target_link_libraries(btr_recovered PRIVATE ${btr_libraries})
set_target_properties(btr_recovered PROPERTIES POSITION_INDEPENDENT_CODE ON)
if(ANDROID)
    target_link_libraries(btr_recovered PUBLIC GLESv1_CM EGL android z)
elseif(EMSCRIPTEN)
    target_compile_options(btr_recovered PRIVATE -sUSE_ZLIB=1)
    target_link_options(btr_recovered INTERFACE -sUSE_ZLIB=1)
else()
    find_package(ZLIB REQUIRED)
    target_link_libraries(btr_recovered PUBLIC ZLIB::ZLIB)
endif()
if(MSVC)
    target_compile_options(btr_recovered PRIVATE /fp:precise)
else()
    target_compile_options(btr_recovered PRIVATE -ffp-contract=off)
endif()
if(WIN32 AND MSVC AND CMAKE_SIZEOF_VOID_P EQUAL 4 AND NOT BTR_USE_PACKAGE_LIBS)
    add_executable(compare_x86 compare_x86.cpp)
    target_include_directories(compare_x86 SYSTEM PRIVATE "${ft}/truetype" "${ft}/sfnt" "${ft}/autofit" "${ft}/pshinter")
    target_compile_definitions(compare_x86 PRIVATE FT2_BUILD_LIBRARY)
    target_link_libraries(compare_x86 PRIVATE btr_recovered btr_freetype btr_tinyxml)
    target_compile_options(compare_x86 PRIVATE /fp:precise)
    set_target_properties(btr_recovered compare_x86 PROPERTIES INTERPROCEDURAL_OPTIMIZATION_RELEASE TRUE)
    # Incremental LTCG has produced invalid calls in the x86 comparison harness.
    target_link_options(compare_x86 PRIVATE $<$<CONFIG:Release>:/LTCG>)
endif()
