cmake_minimum_required(VERSION 3.22)
project(ReMCPELinux LANGUAGES CXX)

find_package(SDL3 3.2 REQUIRED CONFIG)
find_package(PkgConfig REQUIRED)
pkg_check_modules(GLES2 REQUIRED IMPORTED_TARGET glesv2)
find_package(ZLIB REQUIRED)
find_package(Threads REQUIRED)

set(SHARED "${CMAKE_CURRENT_SOURCE_DIR}/../public_source")
file(GLOB_RECURSE GAME_SOURCES CONFIGURE_DEPENDS "${SHARED}/native/src/*.cpp")
add_executable(remcpe main.cpp ${GAME_SOURCES})
target_compile_features(remcpe PRIVATE cxx_std_17)
target_include_directories(remcpe PRIVATE "${SHARED}/native/src")
target_compile_definitions(remcpe PRIVATE MCPE_GLES2)
target_link_libraries(remcpe PRIVATE SDL3::SDL3 PkgConfig::GLES2 ZLIB::ZLIB Threads::Threads)

option(MCPE_LINUX_LAN_TESTS "Build the Linux LAN loopback test" OFF)
if(MCPE_LINUX_LAN_TESTS)
    enable_testing()
    add_executable(test_lan_survival "${SHARED}/native/tools/test_lan_survival.cpp" ${GAME_SOURCES})
    target_compile_features(test_lan_survival PRIVATE cxx_std_17)
    target_compile_definitions(test_lan_survival PRIVATE MCPE_GLES2)
    target_compile_options(test_lan_survival PRIVATE -UNDEBUG)
    target_include_directories(test_lan_survival PRIVATE "${SHARED}/native/src")
    target_link_options(test_lan_survival PRIVATE -Wl,--wrap=bind)
    target_link_libraries(test_lan_survival PRIVATE PkgConfig::GLES2 ZLIB::ZLIB Threads::Threads)
    add_test(NAME lan_survival COMMAND test_lan_survival)
endif()

# Refresh assets even on incremental builds that do not relink remcpe.
add_custom_target(remcpe_assets
    COMMAND "${CMAKE_COMMAND}" -E copy_directory
        "${SHARED}/assets" "$<TARGET_FILE_DIR:remcpe>/assets"
    COMMENT "Copying Re: MCPE game assets"
    VERBATIM)
add_dependencies(remcpe remcpe_assets)

option(MCPE_LINUX_AUDIO "Enable OpenAL playback of Ogg Vorbis assets" ON)
if(MCPE_LINUX_AUDIO)
    find_package(OpenAL REQUIRED)
    pkg_check_modules(VORBISFILE REQUIRED IMPORTED_TARGET vorbisfile)
    target_sources(remcpe PRIVATE LinuxAudio.cpp)
    target_compile_definitions(remcpe PRIVATE MCPE_LINUX_AUDIO)
    target_include_directories(remcpe PRIVATE "${OPENAL_INCLUDE_DIR}")
    target_link_libraries(remcpe PRIVATE "${OPENAL_LIBRARY}" PkgConfig::VORBISFILE)
endif()
