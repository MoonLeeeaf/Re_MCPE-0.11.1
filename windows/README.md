# Windows client build (initial port)

The entry point shares the SDL3 desktop client and uses `%LOCALAPPDATA%/re_mcpe_eleven` for data. Configure using MinGW-w64 with SDL3, zlib and an EGL/OpenGL ES 2 implementation (for example ANGLE).

```sh
cmake -S windows -B windows/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build windows/build
```

Place the matching SDL3 and GLES/EGL runtime DLLs beside `reeleven.exe`. The initial target excludes the POSIX LAN transport and OpenAL backend. This build has not yet been verified on Windows.
