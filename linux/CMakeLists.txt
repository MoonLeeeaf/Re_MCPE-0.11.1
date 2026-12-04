cmake_minimum_required(VERSION 3.22)
project(ReMCPELinux LANGUAGES CXX)

find_package(glfw3 3.3 REQUIRED)
find_package(PkgConfig REQUIRED)
pkg_check_modules(GLES2 REQUIRED IMPORTED_TARGET glesv2)
find_package(ZLIB REQUIRED)
find_package(Threads REQUIRED)

set(SHARED "${CMAKE_CURRENT_SOURCE_DIR}/../public_source")
file(GLOB_RECURSE GAME_SOURCES CONFIGURE_DEPENDS "${SHARED}/native/src/*.cpp")
add_executable(remcpe main.cpp ${GAME_SOURCES})
target_compile_features(remcpe PRIVATE cxx_std_17)
target_include_directories(remcpe PRIVATE "${SHARED}/native/src")
target_compile_definitions(remcpe PRIVATE MCPE_GLES2 GLFW_INCLUDE_NONE
    MCPE_ASSET_DIR="${SHARED}/assets")
target_link_libraries(remcpe PRIVATE glfw PkgConfig::GLES2 ZLIB::ZLIB Threads::Threads)
