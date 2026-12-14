# 烧绳子 · Burn the Rope

基于 Big Blue Bubble 安卓版 1.2.24 的非官方 C++23 重建与跨平台移植。点燃绳子，旋转手机让火苗沿着绳子向上烧。主线有 112 关，另有 120 个附加包关卡和 21 个奖励布局。

[在 B 站 Toy 试玩](https://www.bilibili.com/toy/burnTheRope/index.html) · [逆向总账](reverse/LEDGER.md) · [复验记录](reverse/README.md#六个部分验证入口) · [性能记录](PERFORMANCE.md)

![Windows 实机截图，依次为选关、普通关和暗关](media/gameplay.png)

## 运行与构建

从仓库根目录执行命令。使用 Python 3.10 以上版本、CMake 3.24 以上版本及支持 C++23 的编译器。游戏构建默认读取 [assets](assets) 中的文件。Windows 和 Web 可通过 CMake 参数 `-DBTR_ORIGINAL_APK=<路径>` 指定原版 APK，Android 对应参数为 `--original <路径>`。

### Windows x64

使用 Visual Studio C++ 工具链和 vcpkg。以下命令在 PowerShell 中运行，`VCPKG_ROOT` 指向本机 vcpkg 目录。

```powershell
& "$env:VCPKG_ROOT/vcpkg.exe" install --triplet x64-windows-static-md glfw3 vulkan-memory-allocator vulkan-loader vulkan-headers shaderc freetype tinyxml zlib
cmake -S src/windows -B build/windows -A x64 "-DCMAKE_TOOLCHAIN_FILE=$env:VCPKG_ROOT/scripts/buildsystems/vcpkg.cmake" -DVCPKG_TARGET_TRIPLET=x64-windows-static-md
cmake --build build/windows --config Release --target btr_windows
./dist/windows/Burn-the-Rope.exe
```

使用屏幕摇杆控制火焰方向。添加 `--smoke build/smoke` 可运行 Vulkan 自动回放并保存截图。默认从 vcpkg 加载 FreeType 和 TinyXML，`-DBTR_USE_PACKAGE_LIBS=OFF` 可切回逆向验证使用的库版本。

### Web

激活 Emscripten SDK 并安装 Ninja。构建同时生成 wasm32、wasm64 和一套共享资源，浏览器根据 Memory64 支持情况选择模块，使用 WebGL2 渲染。

```sh
emcmake cmake -S src/web -B build/web -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build/web --target btr_web_package
python -m http.server 8000 --directory dist/web
```

手机使用 HTTPS 页面，打开竖屏锁定并允许体感访问。点击绳子点火，长按加速。进度保存在本机 IndexedDB，B 站 Toy 宿主提供云存档和排行榜。云端进度较新时，由玩家选择同步或保留本地。

### Android

在 Windows 下设置 `ANDROID_HOME`、`ANDROID_NDK_ROOT`、`JAVA_HOME`，安装 Android SDK 35、Build Tools 35.0.0 和 Ninja。测试环境使用 NDK 27.2 和 JDK 17。

```sh
python build_android.py --playtest
```

输出为 `dist/Burn-the-Rope-Test.apk`，含 arm64-v8a 和 x86_64。脚本在本地生成测试签名。

## 逆向与验证

[逆向记录](reverse/README.md) 说明原版的 x86、armeabi 和 armeabi-v7a 函数及数据结构。[恢复数据库](reverse/recovery.json) 和 [ELF 审计](reverse/ELF-AUDIT.md) 记录地址、证据与验证边界。5,997 个登记的 x86 入口中，5,991 个通过完整差分验证，6 个保留部分验证状态。

Win32 对拍程序使用 TinyXML 内部解析状态及定制的 FreeType 2.4.8 内部接口。Web 和 Android 默认使用同一套兼容实现，首次构建会下载并校验 FreeType 源码。复跑时可从[原版 APK](Burn-the-Rope-1.2.24.apk) 提取三种 ABI 的 `libbtr.so`，或直接按[函数索引](reverse/functions-ledger.tsv) 查阅[伪代码](reverse/decompiled)。

## 素材与依赖

游戏图像、关卡、音频、字体和界面数据取自原版 APK，各自权利归原权利人所有。[android-art](android-art) 保存 Android 附属图像，[media](media) 保存项目封面、图标和截图。第三方库的许可见 [FreeType](reverse/cpp/FREETYPE-LICENSE.txt)、[TinyXML](reverse/cpp/vendor/tinyxml/tinyxml.h) 和 [curl](reverse/upstream_curl/COPYING)。
