# Standalone LAN server prototype

```sh
cmake -S linux -B linux/build -DMCPE_LINUX_SERVER=ON
cmake --build linux/build --target reeleven-server
linux/build/reeleven-server ~/.local/share/re_mcpe_eleven my-world public_source/assets
```

The standalone server ticks the Overworld and Nether (`DIM-1`) and saves both dimensions and LAN player records every 20 seconds and on SIGINT/SIGTERM. The optional fourth argument sets the UDP port (default 19132). Use `0` to let Linux allocate an available port; the startup line reports the actual port. Clients on a nonstandard port must connect directly.

The server only creates a world when its directory does not exist. If neither `level.dat` nor `level.dat_old` can be read in an existing directory, startup fails before binding UDP. Back up that directory and restore its metadata before restarting. Use a different ID to start a fresh world.

The server resolves the overworld spawn column from `level.dat` before accepting players, using the same height rules as the local client. Both dimensions retain this shared spawn. A saved player position still takes precedence on reconnect.

With both `MCPE_LINUX_SERVER` and `MCPE_LINUX_LAN_TESTS` enabled, the `server_restart` CTest connects via the native protocol, checks that player XP survives a restart, then verifies that an attempted restart with two corrupt metadata files preserves both. It creates a private temporary world, removes it on success, and reports its path on failure.
