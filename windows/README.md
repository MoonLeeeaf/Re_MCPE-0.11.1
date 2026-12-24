# Windows client build (initial port)

The entry point shares the SDL3 desktop client and uses `%LOCALAPPDATA%/re_mcpe_eleven` for data. Configure using MinGW-w64 with SDL3, zlib and an EGL/OpenGL ES 2 implementation (for example ANGLE).

```sh
cmake -S windows -B windows/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build windows/build
```

Place the matching SDL3 and GLES/EGL runtime DLLs beside `reeleven.exe`. Sound is enabled by default with OpenAL Soft, pkg-config and libvorbisfile. Include their runtime DLLs and dependencies, or configure `-DMCPE_WINDOWS_AUDIO=OFF` for a silent build. Default Ogg effects use wide filesystem paths and pack sounds share the desktop Vorbis decoder. The POSIX LAN transport remains excluded. This build has not yet been verified on Windows.
