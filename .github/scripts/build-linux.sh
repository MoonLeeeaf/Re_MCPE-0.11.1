#!/usr/bin/env bash
set -euo pipefail
export DEBIAN_FRONTEND=noninteractive LC_ALL=C

arch=$1
lan_tests=$2
jobs=${CMAKE_BUILD_PARALLEL_LEVEL:-2}
case "$arch" in
  x86_64) package_arch=amd64; elf_class=ELF64; elf_machine='Advanced Micro Devices X86-64' ;;
  aarch64) package_arch=arm64; elf_class=ELF64; elf_machine=AArch64 ;;
  i386) package_arch=i386; elf_class=ELF32; elf_machine='Intel 80386' ;;
  armhf) package_arch=armhf; elf_class=ELF32; elf_machine=ARM ;;
  *) echo "Unknown Linux architecture: $arch" >&2; exit 1 ;;
esac
test "$(dpkg --print-architecture)" = "$package_arch"

apt-get update
apt-get install -y --no-install-recommends \
  build-essential ca-certificates cmake git ninja-build pkg-config \
  zlib1g-dev libgles-dev libegl-dev libopenal-dev libvorbis-dev \
  libx11-dev libxext-dev libxrandr-dev libxcursor-dev libxi-dev libxfixes-dev libxss-dev \
  libwayland-dev wayland-protocols libxkbcommon-dev

git clone --depth 1 --branch release-3.2.30 https://github.com/libsdl-org/SDL.git /tmp/sdl
cmake -S /tmp/sdl -B /tmp/sdl-build -G Ninja \
  -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=/tmp/sdl-install \
  -DSDL_STATIC=ON -DSDL_SHARED=OFF -DSDL_TEST_LIBRARY=OFF
cmake --build /tmp/sdl-build --parallel "$jobs" -- --quiet
cmake --install /tmp/sdl-build

cmake -S /src/linux -B /tmp/reeleven-build -G Ninja -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_PREFIX_PATH=/tmp/sdl-install -DMCPE_LINUX_LAN_TESTS="$lan_tests"
cmake --build /tmp/reeleven-build --parallel "$jobs" -- --quiet
if [[ "$lan_tests" == ON ]]; then
  ctest --test-dir /tmp/reeleven-build --output-on-failure
fi

elf_header=$(readelf -h /tmp/reeleven-build/reeleven)
printf '%s\n' "$elf_header"
grep -Eq "Class:[[:space:]]+$elf_class$" <<< "$elf_header"
grep -Eq "Machine:[[:space:]]+$elf_machine$" <<< "$elf_header"
if [[ "$arch" == armhf ]]; then
  grep -Fq 'hard-float ABI' <<< "$elf_header"
  elf_attributes=$(readelf -A /tmp/reeleven-build/reeleven)
  grep -Eq 'Tag_CPU_arch: v7$' <<< "$elf_attributes"
fi
/tmp/reeleven-build/reeleven --help
tar -C /tmp/reeleven-build -czf "/out/reeleven-linux-$arch.tar.gz" reeleven assets
