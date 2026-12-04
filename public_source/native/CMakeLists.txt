cmake_minimum_required(VERSION 3.22.1)

project(minecraftpe CXX)

# 反汇编伪代码保留在 classes/ 中作为只读参考，不参与编译。
# 参与编译的是逐步重建的可编译 C++ 源码。
file(GLOB_RECURSE MINECRAFTPE_SOURCES
    CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

if(NOT MINECRAFTPE_SOURCES)
    message(WARNING "No reconstructed sources in src/ yet")
endif()

add_library(minecraftpe SHARED
    ${MINECRAFTPE_SOURCES}
)

target_compile_features(minecraftpe PRIVATE cxx_std_17)

target_include_directories(minecraftpe PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
    "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

find_library(log-lib log)
find_library(android-lib android)
find_library(EGL-lib EGL)
find_library(GLESv2-lib GLESv2)
find_library(z-lib z)

target_link_libraries(minecraftpe
    ${log-lib}
    ${android-lib}
    ${EGL-lib}
    ${GLESv2-lib}
    ${z-lib}
)
