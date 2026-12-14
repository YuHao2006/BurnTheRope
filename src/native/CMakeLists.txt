cmake_minimum_required(VERSION 3.22)
project(btr_android LANGUAGES CXX)

add_subdirectory(../../reverse/cpp recovered)
add_library(btr_android SHARED startup_jni.cpp level_jni.cpp save_jni.cpp)
target_link_libraries(btr_android PRIVATE btr_recovered log)
target_link_options(btr_android PRIVATE "-Wl,-z,max-page-size=16384" "-Wl,--exclude-libs,ALL" "-Wl,--strip-debug")
set_target_properties(btr_android PROPERTIES CXX_VISIBILITY_PRESET hidden VISIBILITY_INLINES_HIDDEN ON)

add_executable(verify_level_construction EXCLUDE_FROM_ALL verify_level_construction.cpp)
target_link_libraries(verify_level_construction PRIVATE btr_recovered)
