## Re: MCPE for Linux

## 构建与运行

```sh
# Debian
sudo apt install build-essential cmake ninja-build pkg-config libglfw3-dev libegl-dev libgles-dev zlib1g-dev libopenal-dev libvorbis-dev

# 在仓库根目录运行下面的命令, 或者 cd linux && ./build.sh
cmake -S linux -B linux/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build linux/build
./linux/build/remcpe
```

资源文件默认从可执行文件的目录读取 (./assets), 也可以通过下面的参数指定

```sh
./linux/build/remcpe --assets-dir=./public_source/assets --data-dir=/tmp/remcpe-worlds
```

如果需要关闭音频, 构建时加入参数 `-DMCPE_LINUX_AUDIO=OFF`
