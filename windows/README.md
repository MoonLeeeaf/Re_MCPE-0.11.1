# Windows client build (initial port)

The entry point shares the SDL3 desktop client and uses `%LOCALAPPDATA%/re_mcpe_eleven` for data. Configure using MinGW-w64 with SDL3, zlib and an EGL/OpenGL ES 2 implementation (for example ANGLE).

```sh
cmake -S windows -B windows/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build windows/build
```

Place the matching SDL3 and GLES/EGL runtime DLLs beside `reeleven.exe`. Sound is enabled by default with OpenAL Soft, pkg-config and libvorbisfile. Include their runtime DLLs and dependencies, or configure `-DMCPE_WINDOWS_AUDIO=OFF` for a silent build. Default Ogg effects use wide filesystem paths and pack sounds share the desktop Vorbis decoder.

The Windows target links Winsock 2 (`ws2_32`) for the local server, LAN discovery and direct IPv4/DNS joins. Discovery sends a limited broadcast and a loopback probe on UDP 19132. Per-interface directed broadcasts remain POSIX-only. For a manual regression, host a temporary world, connect a second native client, disconnect and reconnect, and check that the selected inventory slot and dimension persist. Windows compilation and runtime verification are still pending.
