#!/usr/bin/env bash
set -euo pipefail
export DEBIAN_FRONTEND=noninteractive LC_ALL=C

arch=$1
lan_tests=$2
jobs=${CMAKE_BUILD_PARALLEL_LEVEL:-2}
toolchain=()
extra_packages=()
suffix=
smoke=()
case "$arch" in
  x86_64) package_arch=amd64; elf_class=ELF64; elf_machine='Advanced Micro Devices X86-64' ;;
  aarch64) package_arch=arm64; elf_class=ELF64; elf_machine=AArch64; triplet=aarch64-linux-gnu; emulator=qemu-aarch64 ;;
  i386) package_arch=i386; elf_class=ELF32; elf_machine='Intel 80386'; triplet=i686-linux-gnu ;;
  armhf) package_arch=armhf; elf_class=ELF32; elf_machine=ARM; triplet=arm-linux-gnueabihf; emulator=qemu-arm ;;
  *) echo "Unknown Linux architecture: $arch" >&2; exit 1 ;;
esac
test "$(dpkg --print-architecture)" = amd64
if [[ "$package_arch" != amd64 ]]; then
  dpkg --add-architecture "$package_arch"
  suffix=:$package_arch
  extra_packages=("g++-$triplet" libwayland-bin)
  toolchain=(-DCMAKE_TOOLCHAIN_FILE=/src/.github/scripts/linux-cross-toolchain.cmake "-DREELEVEN_TARGET_TRIPLET=$triplet" "-DREELEVEN_TARGET_ARCH=$arch")
  if [[ -n "${emulator:-}" ]]; then
    extra_packages+=(qemu-user)
    smoke=("$emulator" -L "/usr/$triplet")
  fi
fi

apt-get update
target_packages=(zlib1g-dev libgles-dev libegl-dev libopenal-dev libvorbis-dev
  libx11-dev libxext-dev libxrandr-dev libxcursor-dev libxi-dev libxfixes-dev libxss-dev
  libwayland-dev libxkbcommon-dev)
for i in "${!target_packages[@]}"; do
  target_packages[i]+=$suffix
done
apt-get install -y --no-install-recommends \
  build-essential ca-certificates cmake git ninja-build pkg-config wayland-protocols \
  "${target_packages[@]}" "${extra_packages[@]}"

git clone --depth 1 --branch release-3.2.30 https://github.com/libsdl-org/SDL.git /tmp/sdl
cmake -S /tmp/sdl -B /tmp/sdl-build -G Ninja \
  "${toolchain[@]}" \
  -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=/tmp/sdl-install \
  -DSDL_STATIC=ON -DSDL_SHARED=OFF -DSDL_TEST_LIBRARY=OFF
cmake --build /tmp/sdl-build --parallel "$jobs" -- --quiet
cmake --install /tmp/sdl-build

cmake -S /src/linux -B /tmp/reeleven-build -G Ninja -DCMAKE_BUILD_TYPE=Release \
  "${toolchain[@]}" \
  -DCMAKE_PREFIX_PATH=/tmp/sdl-install -DMCPE_LINUX_LAN_TESTS="$lan_tests"
cmake --build /tmp/reeleven-build --parallel "$jobs" -- --quiet
if [[ "$arch" == aarch64 && "$lan_tests" == ON ]]; then
  cp /tmp/reeleven-build/test_lan_survival /out/
elif [[ "$lan_tests" == ON ]]; then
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
"${smoke[@]}" /tmp/reeleven-build/reeleven --help
tar -C /tmp/reeleven-build -czf "/out/reeleven-linux-$arch.tar.gz" reeleven assets
