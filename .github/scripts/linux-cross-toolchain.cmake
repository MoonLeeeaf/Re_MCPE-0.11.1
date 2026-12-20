set(CMAKE_SYSTEM_NAME Linux)
set(CMAKE_SYSTEM_PROCESSOR "${REELEVEN_TARGET_ARCH}")
set(CMAKE_TRY_COMPILE_PLATFORM_VARIABLES REELEVEN_TARGET_TRIPLET REELEVEN_TARGET_ARCH)
set(CMAKE_C_COMPILER "${REELEVEN_TARGET_TRIPLET}-gcc")
set(CMAKE_CXX_COMPILER "${REELEVEN_TARGET_TRIPLET}-g++")

# Debian uses i386 for the multiarch library directory, even with i686 GCC.
set(target_multiarch "${REELEVEN_TARGET_TRIPLET}")
if(REELEVEN_TARGET_ARCH STREQUAL "i386")
    set(target_multiarch i386-linux-gnu)
endif()
set(CMAKE_LIBRARY_ARCHITECTURE "${target_multiarch}")
set(CMAKE_LIBRARY_PATH "/usr/lib/${target_multiarch}")
set(CMAKE_INCLUDE_PATH "/usr/include/${target_multiarch}")
set(CMAKE_EXE_LINKER_FLAGS_INIT "-Wl,-rpath-link,/usr/lib/${target_multiarch}")

# Host tools (pkg-config, wayland-scanner) must run on amd64.
set(ENV{PKG_CONFIG_LIBDIR} "/usr/lib/${target_multiarch}/pkgconfig:/usr/share/pkgconfig")
set(ENV{PKG_CONFIG_PATH} "")
