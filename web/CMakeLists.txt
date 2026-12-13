cmake_minimum_required(VERSION 3.22)
project(re_mcpe_eleven_web LANGUAGES CXX)

if(NOT EMSCRIPTEN)
    message(FATAL_ERROR "Configure with emcmake cmake -S web -B web/build")
endif()

set(SHARED "${CMAKE_CURRENT_SOURCE_DIR}/../public_source")
file(GLOB_RECURSE GAME_SOURCES CONFIGURE_DEPENDS "${SHARED}/native/src/*.cpp")
list(FILTER GAME_SOURCES EXCLUDE REGEX "/network/[^/]+\\.cpp$")
add_executable(re_mcpe_eleven main.cpp ${GAME_SOURCES})
set_target_properties(re_mcpe_eleven PROPERTIES OUTPUT_NAME "index" SUFFIX ".html")
target_compile_features(re_mcpe_eleven PRIVATE cxx_std_17)
target_include_directories(re_mcpe_eleven PRIVATE "${SHARED}/native/src")
target_compile_definitions(re_mcpe_eleven PRIVATE MCPE_GLES2 MCPE_SINGLE_THREADED)
target_compile_options(re_mcpe_eleven PRIVATE --use-port=sdl3 --use-port=zlib -fexceptions)
target_link_options(re_mcpe_eleven PRIVATE --use-port=sdl3 --use-port=zlib -fexceptions
    -lidbfs.js -sFORCE_FILESYSTEM=1 -sALLOW_MEMORY_GROWTH=1 -sSTACK_SIZE=2097152
    "SHELL:--preload-file \"${SHARED}/assets@/assets\""
    "SHELL:--pre-js \"${CMAKE_CURRENT_SOURCE_DIR}/storage.js\""
    "SHELL:--shell-file \"${CMAKE_CURRENT_SOURCE_DIR}/shell.html\"")
set_property(TARGET re_mcpe_eleven APPEND PROPERTY LINK_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/storage.js" "${CMAKE_CURRENT_SOURCE_DIR}/shell.html")
