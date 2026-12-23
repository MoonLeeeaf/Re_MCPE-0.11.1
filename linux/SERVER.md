# Standalone LAN server prototype

```sh
cmake -S linux -B linux/build -DMCPE_LINUX_SERVER=ON
cmake --build linux/build --target reeleven-server
linux/build/reeleven-server ~/.local/share/re_mcpe_eleven my-world public_source/assets
```

Uses the existing native LAN protocol and world storage; exits on Ctrl+C and saves terrain, entities and player inventories. This is a headless single-dimension prototype, not yet a complete standalone multiworld server.
