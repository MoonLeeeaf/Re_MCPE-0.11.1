# Standalone LAN server prototype

```sh
cmake -S linux -B linux/build -DMCPE_LINUX_SERVER=ON
cmake --build linux/build --target reeleven-server
linux/build/reeleven-server ~/.local/share/re_mcpe_eleven my-world public_source/assets
```

The standalone server ticks the Overworld and Nether (`DIM-1`) and saves both dimensions and LAN player records every 20 seconds and on SIGINT/SIGTERM. The optional fourth argument sets the UDP port (default 19132). Use `0` to let Linux allocate an available port; the startup line reports the actual port. Clients on a nonstandard port must connect directly.

With both `MCPE_LINUX_SERVER` and `MCPE_LINUX_LAN_TESTS` enabled, the `server_restart` CTest launches the server twice, connects via the native protocol, and checks that player XP survives a restart. It creates a private temporary world, removes it on success, and reports its path on failure.
