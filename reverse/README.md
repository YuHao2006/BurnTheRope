# 烧绳子 1.2.24 逆向与验证

以 x86 原机码为对拍基准，另用两版 ARM 交叉验证。5,997 个 x86 入口中，5,991 个已完整验证，6 个部分验证。按原库文件大小计，已验证范围为 2,289,119 / 3,356,540 字节（68.1988%）。

| 目的 | 资料 |
| --- | --- |
| 查地址和实现 | [函数索引](functions-ledger.tsv) 的 `*_decompiled_source` 指向[伪代码](decompiled)文件与行号，`recovered_cpp` 指向 [C++](cpp) |
| 查结构体和覆盖率 | [结构体索引](structures-ledger.tsv) · [恢复总账](LEDGER.md) · [恢复数据库](recovery.json) |
| 追查字节用途 | [ELF 审计](ELF-AUDIT.md) · [原始证据](elf-data-evidence.json) |

## 六个部分验证入口

2026-12-14 复验。三份原库和 838 个资源与原包一致。下表包含不同配置下的重复测试。

| 入口 | 本轮实测 | 仍需保留的边界 |
|---|---|---|
| Level 构造 | x86 受控分配次序下，2,580 个布局实例、320,025 根绳段、13,420 个虫子，0 处不一致，最大 0 ULP。两版 ARM 各跑 7,168 次原版构造，其中 2,048 次等距挂接、1,536 次复用绳对象分配。 | 297 个原图中，反转分配顺序时 282 个改变绳序，只有每日谜题 `2011-05-21.svg` 的 Bug1 和 Bug5 改变挂接。64 种打乱顺序分别有 14、16、18、16 次两者不变、只变 Bug1、只变 Bug5、两者都变。历史 ARM 真机的分配顺序未知。 |
| LevelContext 构造 | 1× 和 2× 各 512 个场景，每档含 32 主线、32 奖励、256 每日、128 附加包、64 标题。每档核对 50,813 根绳、6,144 次 HUD 更新和 13,254 个上下文释放事件。另有 4,096 次独立构造与 4,096 次析构。 | 资源及系统回调仍有宿主替身。 |
| LevelContext::tick | 4,096 组帧阶段、12,288 个 Level 更新步、4,096 组结算、4,423 个结果请求交接、16,384 对连续导航、41 组完整 Android 恢复序列通过。复活版整关回放 243 个布局、42,829 帧、41 次结算。 | 对拍分别验证各段，真实设备在切关时发生系统故障的完整交接仍缺证据。 |
| 商店内部查找 | 复活版已移除商店入口。原包 238 项、3,876 次位置检查、4,096 份读档均通过，含 2,048 次持有量与货币来自不同对象。 | 合成的 parent → child → leaf 查询复现子节点数量差异，重名优先级测试也有差异。原版会改变商品树，本地读档实现保留树结构。 |
| 有符号及无符号 64 位窄流输出 | x86 每个入口 16,384 次完整格式化、8,192 个数值槽用例和 4,096 次迭代器失败通过。两版 ARM 每个入口各 4,096 次格式化异常、4,096 次填充拓宽异常通过。 | 独立复现 x86 格式化器抛异常时选错流对象，拓宽异常使用当前流。恢复版两条路径都使用当前流，符合 ARM。 |

复跑时把 `build/jadx-raw-files/lib/x86/libbtr.so` 作为原库，使用 `build/jadx-raw-files/assets` 作为资源目录。主要入口为 `--level-allocation-order`、`--level-context-live-hud`、`--level-context-live-hud-hd`、`--level-context-frame`、`--level-menu-timeline`、`--android-resume`、`--number-output-formatted` 和 `--wide-stream number-output-narrow`。整关回放 `--android-level-play` 仅传资源目录。原包专项 `--store-packaged-restore` 在原库后传 `assets/xml_bin`，原有 `--store-catalog-restore` 继续检查合成树。异常流对象用 `python reverse/verify_narrow_int64_x86_unwind.py` 复核。

Android 14 x86_64 模拟器使用 SwiftShader 执行 `python reverse/verify_device_level_construction.py`。补入原包菜单本地化资源后，定位到奖励关 `bonus_1.svg` 1× 在 EGL 重建后首次绘制倒计时出现 29 个差异像素。保留重建前的文字，先按正常帧的规则移除变化的字形，再刷新位图文字。恢复原始断言后复跑，标题、普通关、奖励关及暗关两档画质共 2,150,400 个场景像素和 2,764,800 个背景像素一致。297 张原图分别测试三种分配顺序，891 组布局最大误差 1 ULP，0 组超出容差。模拟器默认分配下，1,657 个虫子均匹配至少一种原版挂接结果。

整关测试现在显式传递触摸加速开关，分别覆盖禁用、启用及取消后重按。原版差分总账继续保留上述六项的 `partial` 状态。

## 复现

从仓库根目录执行。原版 [APK](../Burn-the-Rope-1.2.24.apk) 的 SHA-256 为 `1704f3c6ab574866af643cca707b1cc29d62b1177314a55d14fef966177c9cfb`。用 Python 提取测试输入，安装 Unicorn 和脚本依赖后可运行原机码验证。

```powershell
python -m zipfile -e Burn-the-Rope-1.2.24.apk build/jadx-raw-files
python reverse/verify_native_abis.py
```

[补充探针](probes)保留当时的离线商品、附加包与云存档测试。浏览器探针依赖 Playwright Core、Edge、对应版本的 Web 构建和 Windows 冒烟测试生成的存档，路径见各脚本。

重建 Ghidra 工程时按本机路径替换 Ghidra、JDK 和 JADX。仅查阅已导出的伪代码可跳过这一步。

```powershell
foreach ($abi in 'armeabi','armeabi-v7a','x86') {
    ./reverse/export_x86.ps1 -Abi $abi -GhidraHome ./build/ghidra/ghidra_12.2_PUBLIC -JavaHome 'C:/Program Files/Java/graalvm-jdk-25.0.3+9.1'
}
./build/jadx/bin/jadx.bat -j 4 --show-bad-code --output-dir reverse/decompiled/android Burn-the-Rope-1.2.24.apk
python reverse/compare_abis.py
python reverse/build_ledger.py
cmake -S reverse/cpp -B build/compare-x86 -G 'Visual Studio 18 2026' -A Win32
cmake --build build/compare-x86 --config Release
./build/compare-x86/Release/compare_x86.exe ./build/libbtr.so
```

<details>
<summary>更多对拍命令与构建参数</summary>

在已初始化 MSVC x86 的 PowerShell 中，可单独构建这些对拍程序，并与 APK 中的三版原始机器码比较。

```powershell
New-Item -ItemType Directory -Force build/legacy-curl-format | Out-Null
$zipDeps = 'C:/UserProgram/vcpkg/installed/x86-windows-static-md'
cl /nologo /EHsc /W4 /WX /std:c++17 /MD /O2 /I "$zipDeps/include" /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/zip-entry-source.exe reverse/cpp/verify_zip_entry_source.cpp reverse/cpp/legacy_zip.cpp "$zipDeps/lib/zs.lib"
python reverse/verify_zip_entry_source.py build/legacy-curl-format/zip-entry-source.exe --cases 4096
python reverse/verify_zip_entry_allocation.py build/legacy-curl-format/zip-entry-source.exe
python reverse/verify_zip_open_replay.py --cases 4096
python reverse/verify_zip_close_replay.py
python reverse/verify_zip_index_replay.py
python reverse/verify_particle_metadata.py
python reverse/verify_level_frame_requests_arm.py
python reverse/verify_level_settlement_cues_arm.py
python reverse/verify_bug_achievement_progress.py
cl /nologo /EHsc /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/gfx-disposal.exe reverse/cpp/verify_gfx_disposal.cpp reverse/cpp/legacy_gfx_disposal.cpp reverse/cpp/rope_math.cpp
python reverse/verify_gfx_disposal.py build/legacy-curl-format/gfx-disposal.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/static-init.exe reverse/cpp/verify_static_initializers.cpp reverse/cpp/legacy_static_init.cpp
python reverse/verify_static_initializers.py build/legacy-curl-format/static-init.exe --cases 1024
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/url-connection-init.exe reverse/cpp/verify_url_connection_init.cpp
python reverse/verify_url_connection_init.py build/legacy-curl-format/url-connection-init.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/store-entrypoints.exe reverse/cpp/verify_store_entrypoints.cpp
python reverse/verify_store_entrypoints.py build/legacy-curl-format/store-entrypoints.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/session.exe reverse/cpp/verify_legacy_curl_session.cpp reverse/cpp/legacy_curl_session.cpp
python reverse/verify_legacy_curl_session.py build/legacy-curl-format/session.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/runtime.exe reverse/cpp/verify_legacy_curl_runtime.cpp reverse/cpp/legacy_curl_runtime.cpp reverse/cpp/legacy_curl_session.cpp
python reverse/verify_legacy_curl_runtime.py build/legacy-curl-format/runtime.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/cleanup.exe reverse/cpp/verify_legacy_curl_cleanup.cpp reverse/cpp/legacy_curl_cleanup.cpp reverse/cpp/legacy_curl_session.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_cleanup.py build/legacy-curl-format/cleanup.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/release.exe reverse/cpp/verify_legacy_curl_release.cpp reverse/cpp/legacy_curl_cleanup.cpp reverse/cpp/legacy_curl_session.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_release.py build/legacy-curl-format/release.exe
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/options.exe reverse/cpp/verify_legacy_curl_options.cpp reverse/cpp/legacy_curl_options.cpp reverse/cpp/legacy_curl_session.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_options.py build/legacy-curl-format/options.exe --cases 256
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/request.exe reverse/cpp/verify_legacy_curl_request.cpp reverse/cpp/legacy_curl_request.cpp reverse/cpp/legacy_curl_session.cpp
python reverse/verify_legacy_curl_request.py build/legacy-curl-format/request.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/redirect.exe reverse/cpp/verify_legacy_curl_redirect.cpp reverse/cpp/legacy_curl_request.cpp reverse/cpp/legacy_curl_session.cpp
python reverse/verify_legacy_curl_redirect.py build/legacy-curl-format/redirect.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/connection.exe reverse/cpp/verify_legacy_curl_connection.cpp reverse/cpp/legacy_curl_request.cpp reverse/cpp/legacy_curl_session.cpp
python reverse/verify_legacy_curl_connection.py build/legacy-curl-format/connection.exe
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/multi.exe reverse/cpp/verify_legacy_curl_multi.cpp reverse/cpp/legacy_curl_multi.cpp reverse/cpp/legacy_curl_session.cpp
python reverse/verify_legacy_curl_multi.py build/legacy-curl-format/multi.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/io.exe reverse/cpp/verify_legacy_curl_io.cpp reverse/cpp/legacy_curl_transfer_buffer.cpp reverse/cpp/legacy_curl_diagnostic.cpp reverse/cpp/legacy_curl_format.cpp reverse/cpp/legacy_curl_format_engine.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_io.py build/legacy-curl-format/io.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/address.exe reverse/cpp/verify_legacy_curl_address.cpp reverse/cpp/legacy_curl_address.cpp reverse/cpp/legacy_curl_cleanup.cpp reverse/cpp/legacy_curl_session.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_address.py build/legacy-curl-format/address.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/resolve.exe reverse/cpp/verify_legacy_curl_resolve.cpp reverse/cpp/legacy_curl_address.cpp reverse/cpp/legacy_curl_cleanup.cpp reverse/cpp/legacy_curl_session.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_resolve.py build/legacy-curl-format/resolve.exe --cases 4096
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/legacy-curl-format/ /Febuild/legacy-curl-format/chunk.exe reverse/cpp/verify_legacy_curl_chunk.cpp reverse/cpp/legacy_curl_transfer_buffer.cpp reverse/cpp/legacy_curl_diagnostic.cpp reverse/cpp/legacy_curl_format.cpp reverse/cpp/legacy_curl_format_engine.cpp reverse/cpp/legacy_date.cpp
python reverse/verify_legacy_curl_chunk.py build/legacy-curl-format/chunk.exe --cases 4096
New-Item -ItemType Directory -Force build/stream-leaf | Out-Null
cl /nologo /EHsc /W4 /WX /std:c++17 /O2 /Fobuild/stream-leaf/ /Febuild/stream-leaf/probe.exe reverse/cpp/verify_stream_leaf_abis.cpp
python reverse/verify_stream_leaf_abis.py build/stream-leaf/probe.exe
```

读写缓冲和描述符标志的 11 个包装入口在三版上各完成 4,096 次独立对拍。对拍在内存中提供输入与回调，核对返回值、诊断顺序、缓存游标、读写上限和错误写回。Win32 原生测试的三次运行中，缓存命中复制 1–16 字节为原版 5.5–5.7 ns、恢复版 7.1–7.7 ns，写入成功回调为 2.0–2.1 ns、2.5–2.6 ns，描述符标志切换为 4.5–4.7 ns、约 1.34 ns。各路径使用本地回调，测量包含适配开销。

同一对拍工具现覆盖 17 个入口。新增的六个入口涵盖等待重试、描述符掩码、格式化短写、拥有缓冲的提交与续读。每版新增 24,576 次独立调用。Win32 本地回调测试中，双描述符零时限的中位数由 3.68 降至 3.55 ns，暂存缓冲续读 1–16 字节由 5.19 升至 6.48 ns，计时包含原地址解引用的适配开销。

地址记录转换、缓存条目和文本包装共八个入口，老 ARM、ARMv7 和 x86 各执行 32,768 次独立对拍。地址来源、文本转换和时间由内存夹具提供。验证比较输出记录、所有权分配和释放、回调次序、端口字节序及缓存引用计数。Win32 Release 用本地回调测量，查询报错路径中位数从 2.62 ns 降至 2.29 ns，IPv4 文本包装从 2.44 ns 降至 0.96 ns。计时仅覆盖这两个包装路径。

IPv4 转换、缓存查询和查询超时各在三版对拍 4,096 次，合计 36,864 次。内存夹具提供地址、缓存、时间和计时器动作，覆盖有符号端口、缓存过期、复用引用、共享锁、旧闹钟余量及负时间差的无符号换算。缓存查找适配器提供已映射条目，键格式化适配器同时返回包含终止字节的长度。Win32 Release 三次本地运行的中位数取中值，缓存命中为原版 7.54 ns、恢复版 5.43 ns，999 毫秒超时直接返回为原版 2.48 ns、恢复版 1.27 ns。测量覆盖两条包装路径。

静态初始化逐个对应三版 `.init_array` 的零基槽 19、25、55、56、64、71、72。每个入口在每版执行 1,024 次对拍，覆盖字节序标签的全部取值、空守卫、重复初始化和非零偶数守卫。核对 12 个配置字符串的原始地址、退出析构登记、环境光分量和共 112 个逻辑消息槽。两版 ARM 检查守卫最低位并写四字节，x86 检查和写入单字节。支持 SSE2 且映射可直接读取守卫时，关卡路由把相邻守卫组成检查窗口。每个守卫单独置零另做 112 次对拍，检查全部未登记位置能按原顺序补登。Win32 Release 固定逻辑核，复用本地字符串回调并将消息守卫预置为已登记。三次运行的中位数取中值，纯字符串入口由 31.97 降至 29.20 ns，关卡路由入口由 42.05 降至 35.23 ns。计时覆盖重复调用的包装开销。

`UrlConnection` 构造在三版各执行 4,096 次独立对拍。每次核对 0x208 字节记录和两侧哨兵，确认只清零首字并写入 +0x204 处的共享空字符串地址。Win32 本地微基准从 1.34 降至 0.89 ns。

Gfx 基类析构及删除析构各在三版执行 4,096 次逐函数对拍，共 24,576 次。核对自身子链、父链中重复的自身记录、根节点注销、释放顺序及最终基础虚表。每个入口在每版有 2,208 个异常样本，夹具模拟展开器移交控制并直接执行原版清理段。Win32 固定核本地基准中，根叶节点为原版 2.87 ns、恢复版 3.61 ns，父链叶节点为原版 4.12 ns、恢复版 4.34 ns，包含对应回调与父链重置。Android 场景使用 `GfxNode` 处理正常重挂和析构。

ZIP 条目数据源的六种命令和两个超界值在三版各执行 4,096 次对拍，覆盖短缓冲区、回调改变起点和剩余长度、临时零返回及读取失败。条目分配器每版另执行 4,096 次，核对已有槽、先增容量再重分配、失败时的错误位置、重新读取条目数和完整条目内容。单独分配失败的错误地址为 8，由本地夹具记录。Win32 固定核测量中，使用本地回调的读取分派由 3.46 降至 1.92 ns，状态复制由 2.71 降至 0.63 ns。游戏调用使用提前结束时关闭数据源的路径，并在扩容失败后继续持有原表。

`zip_open` 的原版分配模式在三版各完成 4,184 次逐函数对拍，核对打开、关闭、读取、定位、分配地址及释放顺序，以及修改表增长失败时后续条目尝试写入的地址。游戏分配模式与三版各核对 4,098 次返回状态。原 APK 普通模式逐项匹配 1,033 条记录，严格校验模式均返回错误 21。Win32 固定核读取并释放原 APK，三种路径的中位数分别为原版 334.74 微秒、C++ 原版分配 278.47 微秒、C++ 游戏分配 144.04 微秒，修改表重分配次数分别为 65、65、0。零条目计数但非空中央目录的扩容失败仍单独登记，原版继续读入旧缓冲，C++ 释放目录资源并返回错误 14。

接口地址查询适配器随后加入同一对拍工具，每版增加 4,096 次。分块解析另在每版核对 4,096 次初始化与 11,809 次单独读取，覆盖跨输入片段的阶段、输出计数和尾部字段。Win32 Release 三次本地测量的中位数，512–519 字节的扩展扫描由 260.43 降至 66.46 ns，尾部字段复制由 464.42 降至 80.36 ns。计时覆盖扩展扫描和已分配的尾部缓冲。

重定向状态和两个空格转义入口在三版各对拍 4,096 次。语料包含查询串替换、父目录、重定向上限、Referer、POST 方法切换、分配失败和释放次序。Win32 Release 固定逻辑核测量三个字符串夹具。384 字节中有两个空格时，计算长度从 155.41 降至 118.35 ns，转义从 148.33 降至 71.84 ns。24 字节无空格时，转义为 8.60 和 12.05 ns。384 字节每八字节有一个空格时，转义为 136.51 和 150.90 ns。

预设对拍可读取 APK 内全部原始资源。将它们解到构建目录后，把该目录作为第二个参数传给 Win32 对拍工具。

```powershell
python -c "from zipfile import ZipFile; from pathlib import Path; out=Path('build/compare-x86/particle-assets'); out.mkdir(parents=True, exist_ok=True); z=ZipFile('Burn-the-Rope-1.2.24.apk'); [(out / Path(n).name).write_bytes(z.read(n)) for n in z.namelist() if (n.startswith('assets/particles/') and n.endswith('.psi')) or (n.startswith('assets/xml_bin/') and n.endswith('.bin'))]; z.close()"
python -c "from zipfile import ZipFile; from pathlib import Path; out=Path('build/compare-x86/particle-assets/text'); out.mkdir(parents=True, exist_ok=True); z=ZipFile('Burn-the-Rope-1.2.24.apk'); [(out / Path(n).name).write_bytes(z.read(n)) for n in z.namelist() if n.startswith('assets/text/') and not n.endswith('/')]; z.close()"
python -c "from zipfile import ZipFile; from pathlib import Path; out=Path('build/compare-x86/particle-assets'); z=ZipFile('Burn-the-Rope-1.2.24.apk'); paths=[n for n in z.namelist() if n.startswith('assets/font/') and n.endswith(('.font','.alphabet','.ttf'))]; [(p.parent.mkdir(parents=True,exist_ok=True),p.write_bytes(z.read(n))) for n in paths for p in [out / n.removeprefix('assets/')]]; z.close()"
python -c "from zipfile import ZipFile; from pathlib import Path; out=Path('build/compare-x86/particle-assets'); z=ZipFile('Burn-the-Rope-1.2.24.apk'); paths=[n for n in z.namelist() if n.startswith('assets/gfx/') and n.endswith('.png')]; [(p.parent.mkdir(parents=True,exist_ok=True),p.write_bytes(z.read(n))) for n in paths for p in [out / n.removeprefix('assets/')]]; z.close()"
python -c "from zipfile import ZipFile; from pathlib import Path; out=Path('build/compare-x86/particle-assets/levels'); out.mkdir(parents=True, exist_ok=True); z=ZipFile('Burn-the-Rope-1.2.24.apk'); [(out / Path(n).name).write_bytes(z.read(n)) for n in z.namelist() if n.startswith('assets/levels/') and n.endswith('.svg')]; z.close()"
./build/compare-x86/Release/compare_x86.exe ./build/libbtr.so ./build/compare-x86/particle-assets
```

Win32 构建需要同架构的 zlib。CMake 会查找已安装的 zlib，也可在配置时指定 `ZLIB_INCLUDE_DIR` 和 `ZLIB_LIBRARY`。Android 构建使用 NDK 的 `libz`。

可用 vcpkg 为 Win32 对拍构建提供 zlib。将 `$vcpkgRoot` 设为本机的 vcpkg 目录，并使用独立构建目录。

```powershell
$vcpkgRoot = 'C:/UserProgram/vcpkg'
& "$vcpkgRoot/vcpkg.exe" install zlib:x86-windows-static-md
cmake -S reverse/cpp -B build/compare-x86-vcpkg -G 'Visual Studio 18 2026' -A Win32 `
    "-DCMAKE_TOOLCHAIN_FILE=$vcpkgRoot/scripts/buildsystems/vcpkg.cmake" "-DVCPKG_TARGET_TRIPLET=x86-windows-static-md"
cmake --build build/compare-x86-vcpkg --config Release --target compare_x86
```

</details>

## 历史记录

以下记录对应各阶段的实现与本机环境，当前构建方式见[项目首页](../README.md)。

<details>
<summary>Android 与离线功能验收</summary>

- 商品查找在 [menu_currency.cpp](cpp/menu_currency.cpp) 中按根商品和首子链的存档顺序读取。查询不改写商品树，保存时仍保留商品名及持有量。原包 238 项都是扁平记录。移除了试图重现原版重叠赋值的草稿，旧差分证据留在总账中。
- 本机只运行复活版代码，核对 238 个商品、4,096 轮嵌套查找、批量持有量恢复及 XML 保存后重读。附加关卡购买检查覆盖扣除火焰、写盘失败回滚、重试及重开，每日缓存检查也通过。没有重新运行原版对拍。
- 两个 64 位整数输出入口保留当前流异常处理。恢复版窄字符的异常清理和失败迭代器各通过 32,768 个样本。关卡几何、帧更新和 HUD 继续使用现有实现。本机游玩测试通过 243 个布局与 42,682 帧，涵盖点火、拖动、体感模式、暂停、继续和结算。
- 2026-12-07 构建通过的两种 Android 64 位库已打包至 `dist/Burn-the-Rope-Test.apk`。使用 `adb install -r` 覆盖安装 `com.burnrope.test`，应用首次安装时间保持原值。真机启动后确认进入选关，并观察到关内绳索点火、百分比和 HUD。
- 真机有加速度计和陀螺仪。游戏的旋转手机模式使用加速度计，已确认 Activity 在真机上注册该传感器。原版 Android 1.2.24 的三种 ABI 都固定返回关闭拖动控制，原包设置布局没有控制方式开关。复活版保留体感和触屏拖动，当前默认触屏拖动。已安装版的原生设置与有原包资源的 Canvas 设置都没有开关。控制按钮只在 Canvas 读不到原包布局时绘制。
Android 复活版采用离线服务插桩。游戏启动、关卡胜负、成绩和成就提交请求、外部链接、真实货币购买、广告任务墙、插屏加载请求、更多游戏、排行榜、社交入口和横幅、每日谜题刷新及评分都记录为本地 Logcat 事件，可用 `adb logcat -s BurnTheRopeOffline:I` 查看。关卡胜负事件携带 `id`，战役使用从 0 开始的关卡索引，每日谜题使用谜题编号。每日谜题沿用本地缓存，关卡购买仍使用本地火焰和存档。Canvas 回退会记录 Facebook、Twitter、隐私政策和每日谜题投稿的链接目标，也会记录更多游戏、火焰购买和广告任务墙。Android 清单没有 `INTERNET` 权限，发布构建排除旧传输模块，历史对拍继续使用宿主构建。后续接入在线服务时可从这些入口添加服务实现。

每日谜题投票记录谜题 ID 和星数，提高本地最佳成绩时记录谜题 ID 和成绩。原生菜单记录外链地址和商店商品名，Canvas 火焰商店记录商品按钮标识。插屏请求记录广告位，社交面板和广告任务墙记录原版菜单动作。

统计会话按原版 Activity 的 `onStart` 和 `onStop` 分别记录 `analytics-session-start` 和 `analytics-session-end`。火焰解锁邮件和商店确认回调也记录本地事件。标题页「更多游戏」按钮保留原包布局中的启用和可见状态。每次有效点击通过现有事件入口记录一次 `more-games`。

| ABI | 文件大小（字节） | `.text`（字节） | `.dynsym` 条目 |
| --- | ---: | ---: | ---: |
| armeabi | 2,312,068 | 1,615,728 | 5,947 |
| armeabi-v7a | 2,275,212 | 1,593,620 | 5,888 |
| x86 | 3,356,540 | 2,388,539 | 5,808 |

三个文件均无 `.symtab` 和 `.debug_info`。x86 的 `.text` 比 ARMv7 多 794,919 字节，占文件大小差值约 74%。

三份原库的 DICT 协议文本都带有 `libcurl 7.21.7`。函数总账的 `upstream_source` 列记录固定提交的源码位置。246 个具名函数由原三版 ELF 的共同符号和重编译的 x86、ARMv7 调试行号交叉定位，另有两个本地函数由调用关系定位。完成率沿用逐入口对拍口径。[上游版本](https://github.com/curl/curl/tree/8da5da9b6544337b8a675db092da201f279265d4)

独立的 NDK 工程重建原包中的 HTTP、FILE、DICT、GOPHER 协议。32 位 ARM 和 x86 的 `curl_off_t` 分别为 32 位和 64 位。`apk_layout.c` 在编译时检查代理入口用到的原内存偏移。[构建文件](upstream_curl/CMakeLists.txt) · [布局断言](upstream_curl/apk_layout.c) · [本地代理入口对拍](verify_upstream_curl_proxy.py)

从仓库根目录运行以下命令可构建三份函数对拍产物。第一次配置会获取校验过的上游归档，也可用 `FETCHCONTENT_SOURCE_DIR_CURL7217` 指定该提交的本地源码。64 位构建使用 `arm64-v8a` 或 `x86_64`。

```powershell
foreach ($abi in @('armeabi', 'armeabi-v7a', 'x86')) {
    $target = if ($abi -eq 'armeabi') { 'armeabi-v7a' } else { $abi }
    $old = if ($abi -eq 'armeabi') { 'ON' } else { 'OFF' }
    $dir = "build/btr-curl7217-$abi"
    cmake -S reverse/upstream_curl -B $dir -G Ninja "-DCMAKE_TOOLCHAIN_FILE=$env:ANDROID_NDK_ROOT/build/cmake/android.toolchain.cmake" "-DANDROID_ABI=$target" "-DBTR_CURL_ARMV5_OBJECTS=$old" -DANDROID_PLATFORM=android-23 -DCMAKE_BUILD_TYPE=Release
    cmake --build $dir
}
python reverse/verify_upstream_curl_proxy.py
```

三版 `.comment` 都标记 GCC 4.8，且 `libbtr.so` 内含 GNU libstdc++ 的 `std::regex_error` 构造、析构和抛出代码。x86 反汇编未找到直接调用该抛出入口的指令。Java 壳的购买页使用 `String.replaceAll` 替换文案占位符，Chartboost 等 SDK 使用 `java.util.regex.Pattern`。[GNU libstdc++ 4.8 系列源码](https://github.com/gcc-mirror/gcc/blob/releases/gcc-4.8.5/libstdc%2B%2B-v3/src/c%2B%2B11/regex.cc)

</details>
<details>
<summary>三种 ABI、Java 壳与反编译入口</summary>

## 三种 ABI 对比

原版都使用 32 位 ELF。基于动态符号的 C++ 修饰名匹配，共有 4,063 个三版共有的已定义函数符号。162 个 `game::` 导出函数符号和 27 个 JNI 入口符号全部共有，计数保留指向相同入口的构造和析构别名。[三版函数对照表](native-functions.tsv)可按函数查原地址、字节数、指令模式和反编译位置。

| APK 目录 | 实测架构 | 已定义函数符号 | 反编译索引 |
| --- | --- | ---: | --- |
| `armeabi` | ARMv5TE，主要为 Thumb-1 | 4,276 | [index.tsv](decompiled/armeabi/index.tsv) |
| `armeabi-v7a` | ARMv7，主要为 Thumb-2，带 VFPv3-D16 | 4,216 | [index.tsv](decompiled/armeabi-v7a/index.tsv) |
| `x86` | i386，关键浮点运算使用 SSE 指令 | 4,139 | [index.tsv](decompiled/x86/index.tsv) |

| 函数 | armeabi（字节） | armeabi-v7a（字节） | x86（字节） |
| --- | ---: | ---: | ---: |
| `RopeSegmentTip::calculateBurnRate` | 28 | 32 | 42 |
| `RopeSegmentTip::calculateDecayGrowRate` | 84 | 68 | 125 |
| `RopeSegment::distanceFromPoint` | 384 | 168 | 292 |
| `RopeSegment::tick` | 1,404 | 1,444 | 2,037 |
| `RopeSegment::lightAdjacent` | 708 | 476 | 778 |
| `Level::parseSVGFile` | 108 | 104 | 202 |

老 ARM 的 `distanceFromPoint` 通过编译器的浮点辅助函数运算，ARMv7 在该函数内使用 VFP 指令，x86 使用 SSE 并通过 x87 返回 `float`。表中的符号大小包含各函数自己的指令和随附数据。两份 ARM 库共享的 4,193 个函数符号里，有 303 个非空函数体的原始字节完全相同。其余字节差异包含指令选择、调用偏移和布局差异。x86 的 `.eh_frame` 和 `.eh_frame_hdr` 合计 329,204 字节，ARMv7 的 `.ARM.extab` 和 `.ARM.exidx` 合计 108,280 字节，也解释了部分文件大小差异。

[verify_native_abis.py](verify_native_abis.py) 加载三个 ELF 的原版机器码，对燃烧速度、衰减和绳段平方距离各跑 1,024 组输入，三版输出的 `float` 位模式逐项相同。基础、图片和轮廓字体资源描述的比较分别跑了 48 组、128 组和 512 组。位图字体的 1,024 次字符索引也逐项相同。

## Java 壳和重新打包

JADX 已从原 APK 导出 [Java 源码](decompiled/android/sources/com/bbb/btr/BTRActivity.java)和 [Manifest](decompiled/android/resources/AndroidManifest.xml)。游戏入口类位于 `com.bbb.btr`。

系统返回键显示原版退出确认，系统选项菜单提供原包的继续和退出项，两者均保留七套提示。显示对话框、窗口失焦、低电量广播、系统选项和搜索请求都会试用 Android 带菜单的暂停入口，只有已经点火且尚未完结的关卡能被暂停。关闭系统菜单或点击否后，已暂停的关卡等待玩家在游戏内选择继续。[复活版 Activity](../src/GameActivity.java)

本地 APK 的 `GameActivity` 使用原生 GLES 标题、剧情、包选择及设置菜单。它们读取原版 `title_menu_currency.bin`、`story_menu.bin`、`packselection.bin`、`options_menu.bin` 和相应的图集、动画、字体与消息。中韩文的原生标签使用原 APK 字体和翻译。设置菜单的音效、音乐和火焰设置写入 `save.xml`。四种火焰预览在原 Android 的逻辑 Y 坐标 170 发射，使用原版的粒子预设及初始可见状态。关卡读取同一份火焰样式及大小设置。制作人员页从 `credits_menu.bin` 载入徽标和 47 条字幕，并在滚动完成后返回设置。

重置游戏使用 APK 的 `erase_confirm.bin` 确认页。确认后恢复商店初始库存和余额，清除战役、关卡包和每日成绩、教程及成就。音效、音乐、火焰和去广告状态保留。原子写入 `save.xml` 成功后才返回标题，取消或写入失败时保留现有存档。

每日谜题入口加载原版 `potd_menu.bin`。Android 优先读取应用文件目录下的原版 `BBBFirebug1`，也支持恢复版的 `potd` 目录。两个目录都使用 `potd.xml` 和七个 `potd_<id>.svg`。菜单、关卡加载和成绩保存使用同一个选中的目录。两处缓存均不完整时显示原版无连接提示。缓存关使用每日模式，通关成绩按谜题 ID 写入 `POTDLevels`。切换缓存目录保留旧谜题的成绩及元数据，刷新纪录时只将提高的分数计入累计分。服务器刷新仍待接入。原包的 120 条附加谜题从两个关卡包入口进入。

每日谜题达到铜牌门槛时，GLES 和 Canvas 结算页都可选择一到五星。选星会更新实心星显示，重复选同一星级沿用之前的选择。当前本地运行使用原版翻译中的评分失败提示，选择保留至离开这一局。

开发商在 2011 年 4 月发布每日一题，客户端展示最近七道。原包 `levels_pack.bin` 的 120 个独立日期从 2011-04-01 到 2011-07-31，其中 2011-05-31 和 2011-06-02 未收录。2026-12-03 复查，原日更目录的 HTTP 地址返回 302 至开发商首页，HTTPS 地址的证书域名校验失败。Wayback CDX 对原目录的 200 响应查询为空，最后出题日期仍待考证。[开发商 App Store 更新记录](https://apps.apple.com/us/app/burn-the-rope-lite/id417015740) · [2011 年的上线报道](https://www.148apps.com/burn-the-rope-a-k-a-burn-the-rope-hd/burn-rope-catches-fire-puzzle-day-feature/)

C++ 已恢复原版 Android 下载桥接、字节输出、CURL 进度与错误映射，通过本地夹具逐函数对拍。Android 游戏继续从本地缓存读取每日谜题。

Android 14 x86_64 模拟器已验证首次启动经过标题和剧情进入第一关。原生设置在模拟器上从包选择进入，点击第二种火焰及低粒子率后重启，界面恢复所选项。

运行 `python build_android.py --java <JDK路径>` 生成 `dist/Burn-the-Rope-Revived.apk`。可用 `--ndk` 指定 NDK。APK 含本地的 `arm64-v8a` 与 `x86_64` JNI 库，两份库及 APK 中的位置均使用 16 KiB 对齐。

| 类 | 原版职责 |
| --- | --- |
| [BTRActivity.java](decompiled/android/sources/com/bbb/btr/BTRActivity.java) | 建立界面，管理前后台、电池广播、广告和统计生命周期 |
| [BTRRenderer.java](decompiled/android/sources/com/bbb/btr/BTRRenderer.java) | 在 GL 生命周期调用 `initGL`、`init`、`tick`，传入 APK 路径和尺寸 |
| [BTRGLView.java](decompiled/android/sources/com/bbb/btr/BTRGLView.java) | `GLSurfaceView`、触摸和加速度计 |
| [BTRLib.java](decompiled/android/sources/com/bbb/btr/BTRLib.java) | `System.loadLibrary("btr")`、13 个游戏 JNI 声明，以及音频、文件和购买回调 |

- **仅替换原生库时可以复用原 `classes.dex`。** 64 位要求落在原生库上。替换库仍需提供原 JNI 导出名、签名、Java 回调和预期行为。更新 APK 的 Manifest 和资源后重新对齐、签名即可，Java 字节码可原样打包。[Android 64 位架构文档](https://developer.android.com/google/play/requirements/64-bit)
- **现代壳适配可能需要重编 Java。** 原 Manifest 的 `targetSdkVersion` 为 16，Android 15 的普通新安装要求至少 24。若目标升到 31 或以上，带 intent filter 的组件还要按要求显式声明 `android:exported`。[Android 15 安装要求](https://developer.android.com/about/versions/15/behavior-changes-all) · [Android 12 组件导出要求](https://developer.android.com/about/versions/12/behavior-changes-12#exported)
- **具体要改的点有证据。** `BTRRenderer.onSurfaceChanged` 写死用 `com.bbb.btr` 查询 APK 路径，改应用 ID 时要修正。原 `BTRActivity` 会启动 BBBAds 和 Flurry，`BTRLib` 构造时会创建 HydraStore。离线移植可以保留渲染、触控、传感器、音频和存档的接口，精简这些旧服务。修改后的壳由 Android 工具链重新编成 DEX。

## 反编译入口

| 原版函数 | ELF 地址 | 导出 |
| --- | --- | --- |
| `RopeSegmentTip::calculateBurnRate` | `0x001de140` | [RopeSegmentTip.c](decompiled/x86/game/RopeSegmentTip.c) |
| `RopeSegment::tick` | `0x001e0720` | [RopeSegment.c](decompiled/x86/game/RopeSegment.c) |
| `RopeSegment::lightAdjacent` | `0x001e0410` | [RopeSegment.c](decompiled/x86/game/RopeSegment.c) |
| `Level::lightRope` | `0x001c4630` | [Level.c](decompiled/x86/game/Level.c) |
| `Level::parseSVGFile` | `0x001c7480` | [Level.c](decompiled/x86/game/Level.c) |
| `LevelContext::tick` | `0x001d26a0` | [LevelContext.c](decompiled/x86/game/LevelContext.c) |
| `BTRLib.init`、`initGL`、`tick`、`accel`、触控 | 多个 | [jni.c](decompiled/x86/android/jni.c) |

完整导出列表在 [index.tsv](decompiled/x86/index.tsv)，共 4,337 个函数，分布在 46 个文件中。这些文件保留 Ghidra 推断出的类型、函数边界和控制流，需要校核后才能用于编译。粒子系统的 `HGEParticleSystem::parseMetaData` 有一处控制流截断，索引标为 `partial`。原版将 SVG 内容交给 `svgParse`，随后由 `Level` 构造绳段和虫子。Java 中的 `BTRLib` 通过 JNI 传递初始化参数、加速度和触控输入，并提供音频和文件等平台回调。

</details>
<details>
<summary>C++ 逐项恢复和本机对拍</summary>

## 已恢复的 C++ 和本机对拍

通过 x86 的 `.eh_frame` 范围与两版 ARM 的相邻函数匹配了九个流库本地入口。八个地址传递、字符结果及状态字节入口各对拍 4,096 组。货币默认模式入口的三版只读数据均为 `02 03 00 04`，对应符号、正负号、无填充和值。恢复版直接使用编译期模式。对拍同时核对 x86 的隐藏返回槽和 ARM 的寄存器返回。

关卡帧的菜单阶段在派发 `MsgInGame` 后重新读取活动菜单。回调关闭菜单时跳过查找加速复选框。原 x86 对拍 4,096 组菜单序列，两版 ARM 各核对通知后分支的 16 种输入组合。菜单路径使用 64 字节栈缓冲，较长名称走原字符串构造。固定核 Win32 Release 的路径阶段比较同一恢复函数的修改前后，10 字节名称从 65.2 降至 9.50 ns，18 字节名称从 70.7 降至 11.0 ns，53 字节名称约为 68.1 ns。第一关体感教程用原包 `anitut_anim.bin` 在旧 ARM 与 ARMv7 上各对拍 4,096 帧。两版都真实执行原动画推进及重新播放，逐位核对尺寸、纹理坐标、时间和状态，每版观察到 348 次切换。

[legacy_curl_multi.cpp](cpp/legacy_curl_multi.cpp) 恢复了多句柄节点的加入和移除、描述符集合、计时和活动计数处理，以及三个事件分派入口。八个入口在老 ARM、ARMv7 和 x86 上各对拍 4,096 组。描述符集合使用同一个阶段查询实现，协议查询、分配、释放和计时由本地夹具提供。Win32 Release 在同一逻辑核取七轮、每轮 400,000 次的中位数，四节点描述符集合约为 20.2 和 20.3 ns，单独调用阶段 3/4 查询约为 2.93 和 3.70 ns。无效会话的加入和移除短路分别约为 2.10 → 1.48 ns 和 2.56 → 1.43 ns。

同一模块新增事件表更新、待处理队列推进和事件分派核心。三版各逐函数对拍 4,096 组，覆盖事件表插入失败、回调内删除、队列所有者交接、重试时替换活动节点和 40 毫秒计时进位。Win32 Release 固定核抽测，空事件表从 4.33 降至 3.59 ns，无到期项的计时分派从 4.96 降至 4.24 ns。待处理队列为空时在读取活动队列前返回，该路径从 2.52 降至 1.47 ns。待处理队列非空且达到容量上限时从 1.79 升至 3.67 ns。

[legacy_curl_request.cpp](cpp/legacy_curl_request.cpp) 恢复了请求准备、初始化、进度、继续与收尾，重试和新句柄请求的本地状态，以及槽掩码和结果字段保存。14 个入口在老 ARM、ARMv7 和 x86 上各通过 4,096 组独立对拍。处理表、资源释放、计时、缓存和诊断事件由本地回调核对。Win32 Release 在同一逻辑核，每项取七轮、每轮 400,000 次调用的中位数。保存连接字段从 3.84 降至 2.78 ns，启用直接地址映射的槽掩码计算从 1.67 升至 2.23 ns。

该模块另恢复了连接记录的设置、创建及失败清理、协议回调分派、描述符结果检查、分段等待和地址文本更新。十个入口在三版原库上每个各对拍 4,096 组。端点、状态查询和协议处理均由内存夹具提供。Win32 Release 固定核抽测，无代理分派从 1.93 降至 0.70 ns，关闭诊断时从 1.63 降至 1.17 ns，协议已完成时从 3.08 降至 2.34 ns，未知地址族从 2.41 降至 1.44 ns。

[legacy_curl_options.cpp](cpp/legacy_curl_options.cpp) 恢复了完整的 `Curl_setopt` 分派、`curl_easy_setopt` 参数转发及冒号分隔设置对。主分派的 173 个选项在老 ARM、ARMv7、x86 各通过 44,288 组独立对拍，另各核对 30,089 个未知编号。核对全会话镜像、两种参数宽度、字符串及二进制复制、共享对象的更换与计数、缓存更新和 Cookie 命令。文件及容器操作由本地回调提供。两个独立入口每版各对拍 4,096 次，核对空会话、原始参数字、分隔边界和复制失败。Win32 Release 在同一逻辑核取七轮、每轮 400,000 次调用的中位数。混合标量和缓冲区大小设置由 3.23 降至 2.23 ns，混合标量、指针、回调和宽参数由 2.96 降至 2.26 ns。

[legacy_curl_cleanup.cpp](cpp/legacy_curl_cleanup.cpp) 恢复了本地队列的追加和首个匹配节点移除、缓存扩缩容及空闲槽回收、会话和连接记录清理、单次传输字段设置及暂停缓冲重放。10 个入口在每版原 APK 上各通过 4,096 组逐函数对拍。跨函数副作用通过本地回调记录。Win32 Release 在同一逻辑核取七轮、每轮 400,000 次调用的中位数。连接记录销毁由 47.6 降至 18.6 ns，连续地址内 16 个节点的查找未命中为 6.32 和 6.53 ns，32 KiB 本地回调重放为 5.01 和 5.70 ns。

同一模块另恢复了十一处连接、地址缓存和请求的清理入口。三版每个入口各对拍 4,096 组，记录队列移除、回调重入、地址和摘要字段的释放次序，以及 HTTP 请求收尾的 32 位和 64 位计数。Win32 Release 固定核抽测，连续地址映射中交替计数四和八个节点由 3.26 降至 1.58 ns，缓存过期条件由 1.03 降至 0.51 ns，空摘要记录清理由 3.97 降至 3.65 ns。

[legacy_curl_runtime.cpp](cpp/legacy_curl_runtime.cpp) 恢复了全局引用计数、分配器选择、本地表和会话的生命周期，以及多句柄的选项、消息出队与清理。18 个入口各与原 APK 三版机器码逐函数对拍 4,096 组。分配、释放和关闭例程在接口处记录参数、内存变化及顺序。会话和连接缓存的原 32 位地址在宿主通过回调解析。Win32 Release 本地基准取七轮、每轮 400,000 次调用的中位数。混合选项由 2.38 降至 1.63 ns，非空消息出队由 5.37 降至 4.08 ns，已有引用时的全局初始化由 1.74 降至 0.86 ns。

[legacy_curl_session.cpp](cpp/legacy_curl_session.cpp) 恢复了会话字符串槽替换、设置初始化与复制及释放、单次状态初始化、会话关联、会话创建、重置和复制。每个入口与三版原 APK 各独立对拍 4,096 组，核对两种设置布局、37 个字符串槽的释放与复制顺序、保留字节、句柄发布及分配失败路径。会话内的地址按 32 位存储，宿主内存通过回调提供。复制入口沿用原版的失败清理顺序，包括已初始化的 Cookie 容器在后续分配失败时仍未释放的行为。

在 Win32 Release 的本地回调基准中，每项取七轮、每轮 400,000 次调用的中位数。重置由 67.6 降至 49.6 ns，复制仅五个非空槽的设置由 88.1 降至 57.7 ns，复制完整会话由 233.9 降至 212.8 ns。创建会话约为 133.1 和 133.0 ns，单次状态初始化约为 7.8 和 8.0 ns，单独调用设置默认值初始化约为 6.4 和 7.2 ns。

[rope_math.cpp](cpp/rope_math.cpp) 恢复了绳段几何、角度平滑、燃烧速度、熄灭过程和 `RopeSegment::tick` 中两端火苗的推进。推进会按旋转方向计算斜率，向下时累积衰减，向上时消减衰减，衰减达到 1 后该端停止推进。`distanceFromPoint` 返回点到**尚未烧掉的绳段区间**的平方距离。

[compare_x86.cpp](cpp/compare_x86.cpp) 将原 ELF 的加载段放入 Win32 进程，修正这些函数所用的本地 PI 地址后，直接执行原版 i386 指令。它对拍 9 个函数，每个 4,096 组输入。另用 4,096 组输入对拍 `RopeSegment::tick` 中的数值更新，覆盖两端、模式分支、进度、燃烧速率、衰减和发射强度。后一组使用单独的内存夹具提供全局状态，并跳过旋转渲染、绳段完成和熄灭等后续事件。

`Level::findClosestRope` 已恢复并通过 512 组列表差分。原版只在严格小于 32 地图单位时返回可见的白色绳段，同距时保留列表中先出现的绳段。恢复版连续存放候选数据，遍历时先判断颜色和可见性。

[level_ignition.cpp](cpp/level_ignition.cpp) 恢复了 `Level::lightRope`，包括依据当前燃烧边界选择端点或切分、中段切分比例、已有火苗与相邻点火、起火音效和返回值。4,096 组原机器码差分涵盖 516 次切分和 1,072 次未命中。

[rope_split.cpp](cpp/rope_split.cpp) 恢复了 `RopeSegment::splitRope`、`Bug::setPos` 和 `Bug::setRope`。切分沿用有序邻接表，移除邻居指向原绳的边，将两根子绳按原顺序接回，同时迁移两种爬行方向的虫子并保留外侧燃烧与焦痕。4,096 次原机器码切分中有 18,900 次实际挂绳，另校核子绳几何、虫子成员顺序、挂绳转角、火焰分派和焦痕。其中 256 次从关卡点火入口执行到移除和析构旧绳。夹具在渲染和子绳点火接口记录调用，原版执行实际绳段构造和虫子挂绳。

[rope_lifetime.cpp](cpp/rope_lifetime.cpp) 恢复了绳段构造和析构。8,192 次子绳构造差分使用共享 `atan2f`，核对位置、长度、角度、精灵尺寸与 UV、逐绳深度和网绳初始可见性。构造器使用 Y 轴比例换算宽度，后续裁剪使用 X 轴比例。4,096 次析构差分核对火焰、邻接表与虫子成员、精灵和父对象的释放顺序。切分继承火焰颜色直接读取 C++ 火焰的 RGB。

[rope_end_sprites.cpp](cpp/rope_end_sprites.cpp) 恢复了蛛网与焦痕端点。4,096 组原机器码差分核对精灵替换和复用、父对象、尺寸、位置、深度、旋转、动画与透明度。焦痕在两轴定位时均使用精灵宽度的一半，和原版一致。

[bug.cpp](cpp/bug.cpp) 恢复了虫子构造、基础销毁、逐帧爬行、横跨绳段、折返、碰火和抖动音效，以及六种虫子的逐帧入口。4,096 组直接执行 x86 原机器码，覆盖 512 次换绳、1,280 次折返、1,792 次销毁和 896 次抖动音效。恢复版在编译期保存完整路径，抖动时无需拼接字符串。闪电虫火花构造和逐帧移动同样经过差分，覆盖 461 次构造、231 次位移和 345 次到期释放。

六种虫子共用的创建入口另通过 4,096 组原机器码对拍，核对精灵和动画资源、父对象、尺寸、场景位置、绘制深度和随机状态。蚂蚁、甲虫保留构造器传入的颜色和贴图，甲虫坠落和闪电虫火花的初值也经过核对。

[bug_death.cpp](cpp/bug_death.cpp) 恢复了蚂蚁、甲虫、水虫和闪电虫的烧毁。4,096 组混合差分核对换色和粒子交接、甲虫碰到异色火时的坠落、水虫对绳段燃烧状态的影响，以及闪电虫目标筛选、切绳、移除队列和临时火焰回收。精灵、粒子和切绳服务在调用边界记录参数。换色和爆炸粒子配置路径从原版九种颜色在编译期生成。原版颜色表查找失配会使用未初始化的地址，恢复版对未知颜色返回失败。

[spider_web.cpp](cpp/spider_web.cpp) 和 [bug_death.cpp](cpp/bug_death.cpp) 恢复了蜘蛛射网、挂接和死亡。2,048 次单独射网覆盖 928 次中段切分、1,024 次端点挂接和 96 次未命中。另有 2,048 次烧毁对拍，执行原版织网与切绳，比较新旧绳列表、邻接顺序、两端点火和颜色继承。精灵与火焰创建、换色接口在夹具中提供或记录。

爆炸虫的烧毁通过 4,096 组原机器码差分。连锁受击、整段摧毁和单端点火在接口记录，双交点分支执行实际的原版切绳，比较切分后的几何与移除队列。恢复版把原版两条延迟链表合成一个连续数组，保留扫描和点火顺序。

`RopeSegment::lightAdjacent` 已恢复并通过 512 组列表差分。原版和 C++ 发出了顺序和参数一致的 683 次点火调用。测试在调用边界记录目标、端点、燃烧比例、衰减、颜色。

[rope_ignition.cpp](cpp/rope_ignition.cpp) 恢复了 `RopeSegment::light` 的点火、拒绝、替换火焰和强制焦痕分支。4,096 组原机器码差分覆盖 683 次拒绝、2,731 次生成火焰和 682 次焦痕，并核对端点写入、火焰和焦痕的位置、父对象、颜色、纹理坐标、资源操作顺序。实际火焰构造和 Gfx 渲染由宿主接口提供，相关函数在总账中独立计数。

[rope_ignition.cpp](cpp/rope_ignition.cpp) 还恢复了 `RopeSegment::tick`、`resizeSprite` 和 `destroyRope`。4,096 组原机器码差分核对两端燃烧推进、相邻点火分派、虫子事件、蛛网动画、绳段裁剪与销毁、焦痕及熄火音效选择。测试执行原版的裁剪、销毁和火焰逻辑，在虫子、渲染和音频接口记录调用。

[rope_topology.cpp](cpp/rope_topology.cpp) 恢复了相邻绳段的建立、裁剪和虫子随机选路。256 组原机器码差分核对端点归属、双向关系、遍历顺序、4,144 次移除及 3,151 次有候选的随机选路。恢复版用端点网格索引缩小建图扫描范围，保留原版绳段顺序。虫子选路用两次遍历省去候选容器分配。

[flame.cpp](cpp/flame.cpp) 恢复了火焰显示、位置、旋转、缩放、发射倍率、灯光定位与释放，以及 HGE 粒子启动、平移、路径播放和停止回收。4,096 组原机器码差分覆盖灯光有无、平台 0–7、重复启停、NaN 哨兵语义、路径的单次、循环、往返模式和重合路径点。另有 1,024 组验证活动粒子和精灵的归还顺序、精灵隐藏和解绑、引用计数。恢复版沿用链表节点完成归还，并缓存视口缩放除数。

火焰构造通过独立的 4,096 组原机器码差分。两边执行实际换色、灯光设位和发射器提交，比较 2,048 个暗关灯光的生成条件、绘制尺寸、混合模式、深度，以及各样式的发射器状态。使用未知 RGB 构造时，恢复版报告参数错误。

[particle_manager.cpp](cpp/particle_manager.cpp) 恢复了按资源名和配置对象创建发射器、按原顺序推进和释放、固定步长与暂停、偏移传播、活跃计数和显式清理。4,096 组原机器码序列覆盖 16,382 次创建和释放、50,293 次按序推进。发射器句柄使用连续存储。

[particle_assets.cpp](cpp/particle_assets.cpp) 恢复了粒子预设的两种构造入口、128 字节头部解码、六种元数据标签和缓存。原版首次打开预设时加载路径、原点及播放参数，后续命中只复制粒子参数和混合标志。79 个 APK 内的原始 `.psi` 文件和合成数据均通过原版 x86 对拍。恢复的运行时将预设加载、模拟、回收接通，文件和纹理精灵由宿主提供。配置构造入口为原版未写入的播放状态和发射倍率提供确定初值，少于 128 字节的预设返回空发射器。

[particle_simulation.cpp](cpp/particle_simulation.cpp) 恢复了单发射器逐帧推进和有序销毁，包括路径移动、按发射余量生成粒子、力与寿命积分、矩形跟踪及精灵参数更新。32,768 帧原版 x86 对拍覆盖 512 组带路径的发射器序列，逐项核对粒子状态、随机数和渲染调用顺序，同时核对 22,012 个精灵的销毁顺序。粒子和精灵的活动队列与空闲队列直接转移节点，重复发射沿用池内对象。差分双方共用三角函数实现，纹理精灵通过接口验证调用。

[level_scale.hpp](cpp/level_scale.hpp) 中的 13 个转换函数在十种平台值下通过原机器码逐位对拍。[level_input.hpp](cpp/level_input.hpp) 恢复了触摸坐标逆变换。用同一数学库提供三角函数时，原机器码与 C++ 在 65,536 组输入上逐位一致。对同一视口和旋转批量转换时，缓存正弦和余弦的 Win32 基准中位数约 2.6 ns/点，原版逐点转换约 36 ns/点。

[level_controls.cpp](cpp/level_controls.cpp) 恢复了关卡触摸点火、火焰加速、拖动旋转、键盘、摇杆和加速度输入，以及暂停菜单、粒子暂停与燃烧音轨切换。4,096 组输入序列对拍包含 1,250 次点火和 49,152 次加速度采样，另有 4,096 组暂停序列核对粒子状态、拖动开关、菜单名和音轨调用顺序。点火命中、菜单提交与音频调用使用夹具记录，C++ 触摸路径直接调用已恢复的点火函数。加速度平均使用固定八槽缓冲区，每次采样无需分配内存。

Android 原生关卡按原版显示方向变换传感器轴，通过同一控制器计算倾角。八槽采样与平均值按原构造初始化为 (0, -1)，初始时间戳为零。点火、燃烧步进和 HUD 数字共用倾角。改变倾角时复用 HUD 文字排版和图集。原 x86 对拍 8,192 组轴变换及 5,892 条 JNI 实际派发的消息，三版 ELF 另对拍 1,024 组轴变换。无原生布局的 Java 后备用关卡仍使用自身的重力平滑。

第一关 x86_64 模拟器注入倾斜样本后，560 个差异像素均位于右上角的分数数字区域。宿主额外核对同一分数在 90 度旋转前后的字形间距、颜色和图集坐标。

[level_play.cpp](cpp/level_play.cpp) 将 Android 原生触摸接入同一关卡控制器。原版在按下时检查一秒开场冷却和暂停区，再用逆旋转后的坐标点火。拖动以原版半径门槛、切向阈值和距离权重更新目标角，帧循环按原系数追随，松手保留最后目标角。倾斜模式按住时可加速，松手或取消结束。原 x86 直接验证了三种 JNI 触摸入口各 4,096 次，包括环境门槛、相位、视口反算和整数消息字段。复活版在本地关卡控制器分派事件。菜单和关卡按原 Java 壳读取原始动作与索引 0 的坐标，跳过额外手指的独立按下和抬起，保留系统取消时的清理。暂停、教程及结算覆盖层仍把触摸送入关卡，覆盖层按自己的控件处理点击。松手恢复体感加速倍率，拖动结束时保留目标角。覆盖层上的移动和释放可唤醒空闲帧。Java 夹具核对 4,096 条输入序列，C++ 夹具核对结算后降速、拖动和抬起后不再改变拖动目标角。

x86_64 模拟器在第一关从绳外拖动，绳组按新目标角旋转且未点火。随后在已转动的绳上按住，触摸仍未松开时已观察到火焰和 1% 进度。

[level_music.cpp](cpp/level_music.cpp) 恢复关卡加载回调的编号回绕、待加载标志、奖励关前得分和入场选曲，保留某些分支连续发出两次播放请求的行为。x86 对拍覆盖 16,384 组请求的全部状态写入和 11,458 次播放。[verify_native_abis.py](verify_native_abis.py) 另执行三份原 SO，在 2,048 组输入上核对待加载对象、随机状态和播放顺序。Android 从启动时的 Unix 秒数初始化四字随机状态。标题及选关菜单、入场选曲和关内虫子、绳段、粒子依次接续这四个字，重玩、奖励关和返回菜单也保留状态。C++ 夹具用原包资源核对了交接、普通选曲恰好推进一次和奖励关跳过选曲。关卡结算页的蜡烛人语音也接续关卡状态。普通关切换在旧菜单或旧关卡释放之前提交原版的一次或两次入场曲请求。奖励提示先播放 bonus_round，载入奖励关保留现有音轨和随机状态。宿主核对战役、重玩、奖励、每日和关卡包五类的选曲、释放、构造及音频挂接顺序。整机的逐帧调用顺序待核对。进入暗关仍沿用入场曲，带帧缓冲扩展支持的战役暗关首次成功点火时先播 lights_out，再切换 dark_mode_ambiance。宿主入口另核对了 12 组关卡类型和扩展组合的音频顺序。

[audio_mix.cpp](cpp/audio_mix.cpp) 恢复独立的音乐和音效主音量以及 WAV 播放增益。直接执行原 x86 的 8,192 组设置、读取和 WAV 播放，另用三份原 SO 各核对 1,038 组设置。ARM 保留负零，x86 归为正零，三份原版均将 NaN 归零。Android 读取存档的主音量，关卡音效保留各调用点增益，关闭音乐时将当前播放静音。音效设备层仍使用 Android SoundPool。

Android 34 x86_64 隔离模拟器验证第 16 关点火时，活动的 APK 音轨从 `music5.mp3` 切到 `dark_mode_ambiance.mp3`，画面同时进入暗关状态。选项页切换音乐开关时，同一个媒体会话的声道音量依次为 `1 → 0 → 1`，循环播放保持开启，渲染器始终未暂停。

四路燃烧循环由 [level_frame.cpp](cpp/level_frame.cpp) 按燃烧绳段数调度，[audio_mix.cpp](cpp/audio_mix.cpp) 管理样本和播放 ID，并在暂停、恢复和退出时直接操作 Android 音轨。原 x86 的 4,096 组序列核对了 8,192 次有序的流操作，三份原 SO 另在 1,024 组序列上给出了相同结果。Android 34 x86_64 模拟器观察到两路燃烧音轨沿用播放 ID，依次处于播放、暂停、恢复和停止状态。

声音句柄的构造、复制、赋值、样本加载及卸载通过 4,096 组原 x86 对拍，另有 512 组样本生命周期在三份原 SO 上一致。Android 关卡拥有四份独立的燃烧样本，卸载前停止相关音轨。进入和重开第 16 关时，模拟器两次均打开了四份原版 WAV，重开后旧循环已停止。提示音及入场音乐交给与循环音轨相同的后端，宿主关卡测试验证了首个火焰循环之前的提示音顺序。设备层仍由 SoundPool 解码及播放。

[level_settlement.cpp](cpp/level_settlement.cpp) 的原版结算条件和音频选择已接入 Android。普通关卡等待火焰粒子消散后才提交结果，成功触发奖励关时跳过普通获胜提示。限时倒计时在点火后的首帧初始化，结束燃烧后冻结，结算提示音按本轮奖励关前成绩选取。原 x86 对拍覆盖 4,096 个结算场景，宿主入口另核对普通粒子等待、三档限时提示音和停曲顺序。战役旧曲在提交成绩后停止，每日、关卡包和限时旧曲在提交前停止。首个 GLES 结算页面建好后回执开始新曲，Canvas 备用界面绘制后接续。后台收到回执时等回到前台，重复回执不重复播。C++ 核对普通、奖励提示、战役通关、每日、关卡包和限时六条路径，Java 核对 4,096 条回执、备用界面和恢复序列。Android 34 x86_64 模拟器验证第 1 关低分结束时进入结算页，旧关卡曲关闭，`Music3.mp3` 成为活动音轨。奖励关与战役结算的设备端音频路径尚未实测。

[level_context.cpp](cpp/level_context.cpp) 恢复了菜单名入队、载入菜单消息、菜单精灵名称查找和部分关卡逐帧逻辑。4,096 组直接执行 x86 原版 `LevelContext::tick` 的场景核对暂停音轨、视角平滑、燃烧速度、1,023 次限时遮罩、6,144 次计分遮罩，以及奖牌动画、教学暂停恢复和触摸冷却。渲染、音频和菜单更新通过夹具记录。菜单队列另以原机器码对拍 3,075 次入队，覆盖原版队列跨块和索引扩容。

菜单队列另对拍了 4,096 组打开、关闭、回退及延迟请求序列，包括 945 次退出菜单历史后重建结算、1,563 次请求载入限时关和 2,860 次延迟刷新结果。对拍同时核对资源名、原版消息接收者、按钮状态和拖动开关，菜单资源构造由夹具提供。关卡 UI 精灵的 4,096 组对拍验证了资源查找及复用，遮罩、显示尺寸、变换和颜色，也覆盖引用向量扩容。

[menu_assets.cpp](cpp/menu_assets.cpp) 恢复了 APK 二进制菜单的 27 个数据段及嵌套记录。直接运行原 x86 读取函数，对 86 个原版菜单和一个包含全部数据段的合成菜单逐字段核对，原版与 C++ 均读到文件末尾。关卡 HUD 的 `level_UI.bin` 含 13 个顶层精灵，解析结果可直接用于已恢复的按名查找和精灵配置。运行时菜单实体的创建与绘制仍待接入。

[menu_runtime.cpp](cpp/menu_runtime.cpp) 恢复 11 类菜单事件的匹配与有序投递、物理按键映射、计时器、参数读取及菜单元素查找和基础状态。4,096 组原 x86 对拍核对了 11,637 次动作和 1,396 次超时，另外用 APK 的 1,646 条消息重放并比对了 2,364 次动作。动作执行由夹具记录，菜单消息直接使用 C++ 已读取的资源。

[menu_controls.cpp](cpp/menu_controls.cpp) 恢复菜单实体更新、位移和启用，以及触屏按钮的命中、按下变色、拖动退出、重叠优先级和点击投递。4,096 组按钮序列通过原 x86 对拍，覆盖 60,759 次有序效果和 2,286 条点击消息，2,048 组菜单序列另核对了 58,596 次控件调用。可伸缩底框核对了 3,136 组瓦片选择和 1,680 次显隐调用。绘制、音频和每日关宿主行为在对拍中通过接口记录。

[menu_construction.cpp](cpp/menu_construction.cpp) 将菜单资源装配成按钮和精灵控件。原 x86 差分覆盖 685 个独立精灵及 1,305 个按钮，其中 173 个精灵和 793 个顶层或嵌套按钮来自 APK。对拍核对了命中框、语言标签、按下精灵、裁切、尺寸回退、动画及五项监听器的注册顺序。

菜单工厂根据文字尺寸构造可伸缩底框。1,024 组 x86 对拍核对了 18,342 个常态和 9,057 个按下瓦片，包括位置、深度、资源名和创建顺序。文字控件的移动、缩放、居中、右对齐及换字在另外 1,024 组原 x86 场景中核对了 10,240 次操作。

文字控件的默认构造路径读取 APK 字体描述，处理按语言换字体、教学文字键、版权年份、UTF-8 转换、轮廓和对齐。1,024 组构造对拍包括三份原版字体描述及 512 个使用原版翻译的场景。[menu_localization.cpp](cpp/menu_localization.cpp) 在载入时解析语言表和主索引，按键查询时复用已载入的索引。对拍覆盖八份语言表的 3,231 次索引读取和主索引的 359 个哈希。

原版 Android 1.2.24 的 `assets/text/` 内有英语、法语、德语、意大利语、西班牙语、韩语、简体中文和繁体中文八份表，每份 359 项。原版 Java 壳只传入系统的 ISO 639 三字母语言码，原版 x86 的自动选择会把 `zho` 映射到 `zh.utf8`，未识别的语言回退到 `en.utf8`。繁中表 `zht.utf8` 随包提供。复活版打包的八份文本表已经与原 APK 逐字节核对一致。

Android 的系统语言来源与原 Java 壳一致，取应用资源配置的 ISO 639 三字母代码。Android 界面在创建时批量从 C++ 取原包文字，教学、暂停按钮、结算按钮和音频选项使用原文。教学按原菜单的触控规则选用拖动或旋转提示，排版按关缓存。繁体文本已对拍，原 Android 系统语言映射仍按原版七项处理。

[sprite_font.cpp](cpp/sprite_font.cpp) 恢复位图字体的字母表、图集坐标、字符步进和文字测量，菜单宿主可用 `SpriteMenuTextSurface` 提供实际装载的位图字体尺寸。原 x86 对拍覆盖两套 APK 位图字体、181 个字形槽、11,144 次字符步进、4,096 组缩放尺寸及 7,634 行排版。

菜单、关卡 HUD 和浮字使用位图字体缓存。字体和已提交的字形直接持有图集引用。原 x86 缓存对拍核对 74 次载入、336 次命中，以及文件补齐后重新打开同一个关闭字体。关卡测试还核对每种图集首次只读一次，上下文恢复时重新载入字体并复现相同字形顶点。

位图文字可通过 `SpriteTextQuadBatch` 提交图集上的字形四边形。原 x86 逐顶点核对了 12,372 个字形，包括对齐、旋转、投影、纹理坐标、色值和深度，也核对了移动时复用句柄及隐藏后释放的顺序。[quad_geometry.cpp](cpp/quad_geometry.cpp) 实现了六顶点打包和纹理深度排序键，核对了 8,192 次原 x86 写入。

[outline_text.cpp](cpp/outline_text.cpp) 恢复了轮廓字体的尺寸、字距、字形高度、单行排布及正文和描边遮罩叠加。原 armeabi、armeabi-v7a 和 x86 的 `FT_New_Library` 都将 FreeType 版本设为 2.4.8。使用同一字形夹具对拍了 16,384 项字体度量、65,091 次字形测量、184,932 个字形绘制位置及 475,445 个裁剪后像素。Android 两个 ABI 已编译，饱和叠加分别使用 NEON 和 SSE2。

轮廓文字的自动尺寸、断行、背板分配和 GLES 上传使用受控字形夹具对拍了 4,814 组，包括 APK 的 718 条中韩文字符串。共核对 29,220 行排版和 166,007,168 字节上传像素。复用各行前缀度量后，同批输入的字形测量调用从 164,032 次降到 122,997 次。GLES 边界也核对了纹理生成、正文与描边上传、线性滤波及纹理接管。

[outline_font.cpp](cpp/outline_font.cpp) 接入原包的 `simyou.ttf`、`NanumGothic.ttf` 和 `comic.ttf`，按字体和字号缓存度量、描边和灰度遮罩。[startup_menu.cpp](cpp/startup_menu.cpp) 使用原版中韩文字体描述、翻译、颜色及 GLES 正文和描边四边形。静态菜单帧复用纹理，上下文重建时重新上传。构建从官方归档获取固定版本并校验 SHA-256，发布 APK 附带 FreeType 许可证。[FreeType 2.4.8 官方归档](https://sourceforge.net/projects/freetype/files/freetype2/2.4.8/)

通过原 x86 的字体资源装载器和内置 FreeType 直接对拍，三份字体在九种字体和字号组合下匹配 1,461 个字形及 1,005,936 个正文和描边字节。宿主验证了简中和韩文暂停及通关页的纹理上传、跨帧复用和通关页上下文重建。Android x86_64 模拟器实测两种语言的暂停页。部分 Java 页面仍使用各自的文字。

同一渲染线程的轮廓字体共用 FreeType 库。768 次原 x86 常规请求覆盖 398 次缓存命中和 370 次载入。恢复后的缓存也复现了同路径两个字号一增一减时的原版漏命中及再次载入。空文件或坏字体保留关闭的缓存对象，重开沿用原描述。图形上下文恢复先重新打开字体，再重建文字纹理。交叉字号导致原版注销漏掉自身记录时，C++ 在销毁对象前摘除该节点，保证后续查找不会引用已释放的对象。

[resource_index.cpp](cpp/resource_index.cpp) 恢复了原版资源管理器的红黑树插入、下界查找、等值扫描、按描述注销和按后缀枚举。同一个 GLES 上下文的纹理、位图字体、轮廓字体和 AE 动画共用此索引。关卡与暂停、结算场景共用资源对象，主菜单和关卡各有独立的 EGL 上下文。重建上下文时先按原树顺序重开，再设置 GLES 和重建场景对象。原版接管的纹理缓冲也参与重开，AE 动画的重开为空操作。关卡夹具使用原包暂停页，核对打开时 HUD 字体和图集未重复读取，恢复时两套字形数据及图集各读一次，顺序和关卡字形顶点均经验证。

原 x86 混合资源对拍包括 25,600 对基础、图片和轮廓字体描述、4,916 次插入、3,276 次注销、65,536 次查找、1,950 次分段重开及 585 次后缀枚举。测试在每次插入或注销后核对遍历顺序。另对拍 160 组基础资源构造、重开和两种析构入口，以及 128 组纹理同描述接管和注销序列。

[android_resume.hpp](cpp/android_resume.hpp) 恢复 Android 的两种恢复序列。原版 Java 壳在 GLES 表面创建时调用全量恢复，全量路径按资源、光照、GLES 设置、图形初始化和前台消息的顺序执行。复活版主菜单和关卡在后台随 GLSurfaceView 释放 EGL 上下文，通过同一路径重建。分段路径每次处理 3 个资源，最后先发图形初始化再设置 GLES。原包 x86 的 JNI 分段开关只找到清零写入，所以正常 Android 生命周期使用全量路径。原 x86 验证了 41 组全量序列及 418 次分段调用。

菜单和关卡覆盖层使用原版单调毫秒时钟，在恢复后重置帧基准。原 x86 对拍 4,096 次时钟与更新，覆盖相同时间、回拨、32 位回绕和停止标志。原版视口的整数居中与主菜单触摸的逆缩放另对拍 2,048 组。关卡模拟仍由 Java 驱动，原版统一的粒子和全局消息循环尚待接入。

x86_64 模拟器以相同进程在关卡暂停时回到桌面，再唤回应用并继续关卡。320×640 暂停页在前后台切换前后有 68 个不同像素，集中于文字边缘。宿主通过字形数据和关卡顶点对拍，设备截图还未达到逐像素一致。

原版字体打开入口会在资源名后追加 `.ttf`。AE 初始文本把已带 `.ttf` 的资源名交给这个入口，因此实际请求含两个后缀。原 APK 的开场和关卡完成动画都没有字体记录，测试为有字体的合成样本单独提供了这个路径。

轮廓正文与描边的四边形在 2,048 个五帧序列中执行原 x86 世界状态更新，逐字节核对 9,216 个四边形的顶点、UV、颜色和深度，覆盖父节点旋转、局部锚点和投影。测试还核对 6,144 次因隐藏、零 Alpha 或纹理失效触发的移除，以及文字移动时复用原四边形。

文字变更时先从渲染队列移除旧四边形，轮廓文字在上传新遮罩前释放本次被替换的纹理引用。GLES 上下文恢复事件先使旧纹理名失效，再重新上传，下一帧直接提交四边形。原 x86 生命周期对拍覆盖 301 次换字、301 次轮廓纹理重建、301 次上下文恢复和 1,024 次位图清理。宿主菜单测试同时核对中韩文通关页恢复时只上传一遍，以及奖励关结算的三个字段更新。

[text_line_writer.hpp](cpp/text_line_writer.hpp) 将位图和轮廓排版接到同一份逐字状态。原 x86 对拍核对 4,913 次直接写字、1,690 个连续输入片段和 1,228 个回放字符。显式换行与超宽换行都会保留必要的尾部范围。恢复版按原文区间回放，复用前缀度量。

跨缓冲区写入对拍覆盖 4,494 次调用、3,084 个 NUL 终止片段和 2,289 次底层存储换址。当前片段在 NUL 处结束，下一片段继续之前的待提交行。结束写入时提交末行。位图文字按排版期间统计的数量一次初始化空字形槽，对拍覆盖 15,184 个槽。轮廓文字释放旧四边形和纹理并立即上传新遮罩，对拍覆盖 4,814 组排版和遮罩。简中和韩文菜单的 GLES 调用追踪覆盖首次绘制前的上传、跨帧复用和上下文重建。

文字格式在写入时记录到每个已提交行，位图和轮廓的绘制按该行格式对齐。切换格式会清空两个工作字块并重置行偏移，保留先前提交的行、测量宽高和回放队列。原 x86 对拍覆盖 128 组位图和 301 组轮廓场景，每组设置三次格式。

替换现有文字会丢弃旧排版和回放字符，移除旧四边形，再提交新文字的位图槽位或遮罩。这条路径允许用相同的字符串重新提交，并复用排版行存储的容量。原 x86 对拍覆盖 128 组位图和 301 组轮廓替换，包括旧四边形释放顺序、自动尺寸和轮廓遮罩字节。

原 x86 的两个文字构造函数直接对拍了 512 组位图和 602 组轮廓输入，核对了字体引用、Gfx 根节点注册、首次排版和位图字形槽。轮廓构造还核对了正文与描边上传及 GLES 初始化通知的注册。原菜单在构造后设置描边开关，关闭描边时保留初次排版和正文四边形，GLES 上下文恢复只重建正文遮罩。

512 组原 x86 析构调用核对了字形四边形、纹理、字体、写状态和场景登记的释放顺序，其中有 256 次自行释放对象存储。宿主菜单验证正文和描边纹理按该顺序各释放一次。原版写状态释放了 1,276 个回放节点，恢复版的排版状态直接借用原文范围。

GLES 恢复通过通用接收器按注册顺序通知轮廓文字。分发期间解绑会立即跳过该监听器，最外层分发结束后回收订阅。256 组 GLES 分发场景核对了 1,536 次回调，包括自删、删除下一项、分发中注册和嵌套发送。通用发送和查询入口另对拍 512 组有符号消息 ID 及 2,432 次回调，覆盖启用标志、逐监听器参数、跨 ID 解绑及空路由清理。

单接收器的排队发送先移出队首、查询消息类型、分发，再释放消息。回调或析构期间追加的消息由正在清空队列的调用继续处理，递归清空也遵循同一顺序。原 x86 对拍覆盖 512 组场景和 7,680 次有序事件。

接收器按构造顺序注册和轮询。轮询期间新注册的接收器在同一轮被访问，向已访问接收器追加的消息保留到下一轮。销毁接收器时先反向解绑仍存活的订阅，再从注册表移除并按队列顺序销毁未发消息。注册表对拍覆盖 256 组原 x86 场景和 2,944 次有序事件。恢复版由菜单场景持有注册表，在时间推进后、绘制前清空队列。

监听器可以一次清理分属多个接收器的订阅。接收器先销毁时，会从监听器的订阅链中摘除自身。分发内清理立即使旧回调失效，最外层分发结束后回收记录。256 组生命周期对拍覆盖 64 次批量停止、64 次删除监听器和 640 次存活回调。老 ARM 和 ARMv7 的独立 `StopAllListening` 入口登记了 C++ 实现，x86 版本对应析构函数内的同一逻辑。

原 x86 的 `AddGeneralListener` 直接入口对拍覆盖 3,072 次注册和 5,632 次有序回调，包括注册时新建或复用路由、分发中追加同 ID 和不同 ID 的监听器、直接与虚函数委托。单项停止保留同一 ID 上的其他监听器，老 ARM 和 ARMv7 的独立解绑入口已关联 C++ 实现。

写入货币余额后排入不携带余额的 `MsgUpdateCurrency`，处理时读取当时的余额。原 x86 对拍覆盖 1,533 次写入、排队和回读，包括同一轮的连续写入。Android 结算菜单接入余额快照变更，宿主验证零耗时帧保留奖励文字，下一次推进帧显示最新余额。广告和商城回调的入队路径仍待恢复。

菜单从原包 `xml_bin/store_def.bin` 读取包名前缀、五种货币、四个商城分组和 238 条商品，结算余额绑定到其中的 `flame` 记录。货币名称按完整字节匹配，重复记录按追加顺序保留，查找返回第一条，缺失返回空。原 x86 对拍覆盖 6,328 次追加和 11,448 次查找，含空名称、前缀、大小写和内嵌 NUL。目录对拍执行原 x86 构造及递归读取入口，通过文件读取和容器分配适配器逐字段核对原包数据，另用合成目录覆盖两层子商品及平台映射。

分组查找返回首条同名记录，平台商品查找只扫描顶层并在没有匹配时返回默认商品。商品名称查找对拍覆盖原包全部商品及两层合成子商品，持有判断读取有符号字段 `StoreItem+0x20` 并检查严格大于零。原版遇到第一个子商品也未命中时会覆盖父项，容器复用时会影响平台映射。更深层的重叠复制仍待查证。

按下标取商品时，已持有的商品沿第一个子项向下查找，直到遇到持有量不为正的记录或叶项。索引持有判断以该记录的门槛与持有量比较，门槛为 -1 时返回假。商品代码反查按组和顶层商品顺序返回首个匹配项，匹配最后一个平台 1 映射的非空代码，或者匹配商品名后缀。原 x86 对拍覆盖原包索引、重复名称、商品代码和两层合成子商品。C++ 对缺失分组和越界索引返回空结果，原版相应访问未做边界检查。

虚拟货币购买先检查持有门槛，再比较余额与价格。成功时扣款并加一持有量，消息队列先收余额更新，再收购买结果。余额不足时只入队失败结果，已达到持有门槛时直接返回。原 x86 对拍 768 次购买调用，覆盖组名与下标入口、子商品、重复购买、边界值及实付回调转发。

购买成功回调先入队交易详情。原 Android 价格为按下标选中商品的价格乘以 `0.01f`，货币代码为 `USD`。若分组名称对应虚拟货币，则按顶层商品的发放数量更新余额，依次入队余额更新和充值结果。持有门槛不为 -1 时，顶层商品持有量加一，随后入队购买结果和完成消息。失败只入队完成消息，取消时先入队取消消息。原 x86 对拍 1,152 次回调和 2,688 条延迟消息，包含原 Android 回调入口及详情字段。商城界面与平台交易仍待接入。

Android 存档启动时从 `store_def.bin` 初始化商城目录，再按 `StoreItem` 的组名与商品名恢复有符号持有量。写档按目录顺序记录所有顶层商品并沿每条分支的首子项向下写，货币按目录顺序写为无符号十进制属性。原 x86 写入入口的 Store 和 Currency 两段已逐字节核对，读入对拍覆盖重复赋值、缺少持有值、未知商品和大于有符号范围的余额。宿主存档测试使用原包的 238 条商品，验证游戏结算写档后再打开时仍能读出持有量与余额。更深子商品的读档行为仍取决于尚未完全校核的名称查找。

货币补发接收回执的累计总额，拒绝负数、超过 100 万的上报或比当前累计额小的上报。接受后先更新累计额，再将差额计入可用余额，依次排入两条余额刷新消息。分开的回执和可用货币在等额重放时不会再次发放，32 位余额按原版回绕。原 x86 对拍 1,050 次调用和 840 条延迟消息，含两个货币名指向同一条记录。存档入口在同一次原子写入提交两笔余额，写失败后重试和重新打开均验证无重复入账。该入口尚未连接外部回执来源。

Android 购买请求读取按索引选中的商品，并使用它的第一条平台 1 映射。映射存在但代码为空时，使用 `.` 加商品名。没有平台 1 映射时，使用商品名，或用 Android 商城实例配置的前缀与商品名拼接。购买响应按最后一条平台 1 映射或商品名后缀反查，再交给已恢复的完成与取消逻辑。原 x86 本地 JNI 对拍覆盖 768 次商品请求、384 次待处理订单查询、192 次带消息顺序的购买尝试和 3,072 次 Java 回调。C++ 会忽略无法反查的商品代码。实际 Java 交易服务仍待接入。

商城价格文本按分组货币决定格式。虚拟货币使用有符号整数，实付价格使用 `$` 前缀和 ` USD` 后缀，单精度报价按六位有效数字显示。借用价格文本的入口保留同一个字符串，按值返回的入口保留独立副本。原 x86 对拍 3,264 次价格格式化，执行原入口、分支和流初始精度设置，流输出由宿主标准数字格式化适配器提供。另核对 4,608 次按下标读取标题、说明、动画名、动画帧、价格和发放数量，包含原程序选择的首子项。

标题和暂停菜单已接回原包的两套火焰商城布局，保留原有文案、余额控件与返回规则。`MsgBuyItem` 从菜单参数取 `index`，将目标组名和下标同步交给商城。原 x86 对拍覆盖 50 次同步购买消息，宿主 GLES 测试从两个入口进入、点选五个商品并检查十条购买代码。Android 34 x86-64 模拟器验证了安装、从标题页打开商城、点击商品及返回标题页。交易桥由测试替身提供，实际 Java 支付与原广告奖励服务尚未接入。

两种广告菜单事件各用独立消息 ID，同步请求原包的 `tapjoy_offer_wall`，并传入非模态标志。原 x86 对拍通过 6 次同步广告请求，宿主触摸测试覆盖两套商城的免费火焰按钮。积分回执写入 `tapjoy` 累计额，再将有符号差值计入 `flame`，按原版保留下降修正和 32 位回绕，入队三条余额刷新。原 x86 对拍通过 180 次回执和 540 条通知，宿主存档验证了等额回执与下降修正。原 Android x86 的启动层购买通知处理函数直接返回，余额控件仍由原货币更新事件刷新。广告服务使用本地替身，未接入线上服务。

菜单音乐请求和加载上下文请求以独立消息同步发送。启动层只接受首次播放请求，载入上下文时更新待加载菜单，并在尚未播放时启动主菜单音乐。原 x86 对拍 128 次请求和 16 次实际播放调用，覆盖参数回退、重复请求、先加载上下文和菜单名替换。Android 的标题菜单接收原资源驱动的音轨命令，暂停商城将主菜单音轨事件交给同一播放器。宿主验证暂停页首次进入商城才发出主菜单音乐事件。Android 34 x86-64 模拟器确认标题进入商城再返回沿用同一播放器会话。

菜单构造前识别八张章节选关图，离开选关时只清除活动标志。构造后，三个标题变体读取存档的广告免除解锁状态，依次停用并隐藏购买和火焰按钮。两张选关图、关卡包和推广布局请求隐藏 Papaya 横幅，原 Android 入口直接返回。原 x86 对拍覆盖 34 次预加载状态更新、544 次构造后回调和 124 次有序调用。Android 34 x86-64 模拟器验证了写入有效的解锁标志后，标题页的火焰按钮消失，原位置点击不再进入商城。章节选关页面仍由现有 Android 界面承接。

菜单上下文按原顺序记录当前和上一菜单名，销毁旧菜单，再按命名规则创建新菜单。标题追加 `_currency`，推广追加 `_google`，未解锁时按名称载入的评级、选关和通关菜单追加 `_lite`。关卡结算直接打开的每日评级和通关画面沿用其完整资源路径。原 x86 对拍覆盖 64 次路径转换和 9,216 次 HUD 加载与卸载调用。Android 34 x86-64 模拟器用免广告解锁前后的存档分别完成第一关评级，验证解锁后载入没有火焰栏的布局。HUD 两阶段状态已恢复，Android 关卡仍由现有视图管理 HUD 生命周期。

菜单加载消息记录历史，新请求覆盖待切换目标。处理 `__LAST__MENU__` 时跳过连续的帮助页，原函数识别第 1 至第 10 页。每帧先处理菜单更换或退出，再推进当前菜单和淡入淡出。原 x86 对拍覆盖 96 次直接请求、1,093 条加载消息和 4,096 次完整更新。原 Android 用基础版帮助插图，复活版沿用这个选图行为并按当前控制方式显示说明文字。Android 34 x86-64 模拟器从关卡包菜单遍历 APK 内全部九页帮助，验证页内后退、Android 返回键跳过帮助历史和「主菜单」按钮进入选关。第十页名称有原代码证据，APK 没有对应的菜单布局。

菜单加载先向当前菜单的接收器同步发送，再锁定输入，按顺序停止仍在播放的自有音效并释放每个音效对象。关卡加载消息同步发送到全局接收器，`potd` 和 `pack` 只检查参数键是否存在。原 x86 对拍覆盖 256 条本地菜单消息、128 条全局关卡消息和 378 次声音状态查询。Android 主线使用这条关卡加载路径。覆盖层会为活动计时器、淡入淡出和待切换菜单按需请求下一帧。Android 34 x86-64 模拟器验证了进入第一关、连续两次从暂停菜单打开商城并返回、继续游戏。标有每日或关卡包的消息已经恢复发送端，Android 的两个入口仍由既有选关界面接管。

[menu_runtime.cpp](cpp/menu_runtime.cpp) 恢复了关卡包和每日谜题的八个消息函数，每个分别对拍 4,096 次原 x86 执行。关卡包 1 对应 `pack_1_selection` 与 `pack_2_selection`，关卡包 2 对应 `pack_3_selection` 与 `pack_4_selection`，每页 30 关，覆盖 `levels_pack.bin` 中的 120 道日期谜题。原版每日谜题入口另有教程、可用性检查、明日提示以及活动菜单的本地路由。本轮只更新 C++ 恢复和总账，现有 APK 保留离线谜题入口。

每日谜题的目录设置消息、关卡打开消息、启动弹窗回执、Android 平台字符串和文件路径拼接，各自通过 4,096 次原 x86 函数对拍。路径函数预分配结果空间，保留原版斜杠和传给建目录回调的参数。

[`GotMsgSetupPOTD`](cpp/menu_controls.cpp) 保存发件菜单，依序将 `level1` 至 `level7` 和 `back` 隐藏再禁用。无广告时也处理菜单中存在的 `unlockads`，随后进入每日谜题状态 1。单独对拍 4,096 次，覆盖可选按钮缺失及同名控件的选择顺序。

[`ParsePOTDFile`](cpp/daily_puzzle.cpp) 打开缓存的 `potd.xml`，从 `Levels` 下取最多七条 `Level`，读取 `id`、`name`、`date` 和 `authorname`，生成 `potd_%i.svg` 资源名。每条记录追加到文件列表，并写入既有 `LevelDefinition`、日期和「日期换行作者」标签。4,096 次原 x86 函数对拍覆盖文件缺失、短读、复用缓冲、已有列表、缺失属性、条目上限和文件及 XML 接口调用顺序。对拍通过桩提供文件、TinyXML 和宽流接口。已接入 TinyXML 2.6.2，并按原版调整 ReadText 到达字符串末尾的返回指针与数值实体的 32 位累加。真实 XML 目录另通过 4,096 次对拍，覆盖完整读取的正常与异常文档。短读和旧缓冲组合在原 x86 解析过程中出现访问异常，这组仍仅有接口桩对拍结果。

[`Game::downloadFile`](cpp/daily_puzzle.cpp) 先清空响应，再将下载状态置为 1，最后保存 URL。4,096 次原 x86 函数对拍包含源 URL 引用现有 URL 或响应缓冲的情况。请求排队后的下载由原版更新流程驱动。

`submitAchievements` 逐个完整章节统计每 16 关的奖牌进度，再按原顺序处理颜色、虫类和分数提交入口。4,096 次原 x86 函数对拍核对了 298,047 次调用的编号、进度和顺序。Android 原版的成就和每日分数提交入口直接返回。全局分数入口在非零模式下确保初始化持久存档，随后扫描章节而无其他可观察副作用。恢复版省略扫描，保留冷初始化。成就待处理队列独立核对了 22,516 次取队首操作。

启动对象的后台消息处理读取引擎时钟并记录毫秒时间戳，前台消息处理直接返回。退出和打开 AppPlace 的消息同步发给全局接收器，Java 桥接使用 `()V` 签名并在查找方法后重新读取活动对象。排行榜请求在游戏就绪时置位，否则直接调用成就管理器。排行榜、成就和主页三个入口只调用首个服务。上述入口分别与原 x86 对拍 4,096 次，Java 和排行榜服务使用可控接口。

成就管理器每帧先排空排行榜队列，并按条目顺序分派给已注册的服务。实际分派排行榜条目后重置成就计时，成就队列仅在累计时间大于 3,000 毫秒时排空。恢复版队列直接持有记录并在清队时回收。条目构造、入队、适配器注册和帧更新分别与原 x86 对拍 4,096 次，使用本地时钟和服务桩记录调用顺序。

成就管理器构造时绑定全局帧更新消息，析构时解绑。对拍覆盖分派内析构，确认原订阅立即失效，同一路由的其他监听器继续收到消息。原构造函数使用静态零初始化的计时字段，恢复版直接给字段零初值。Android 键盘提交先清请求标志再同步发送独立文本，原弹窗入口只在要求返回结果时同步发送确认消息。网页桥接按原顺序创建 JNI 字符串、查找方法并重取活动对象，使用本地 JNI 桩对拍。25 个平台入口的常量返回或空实现也已单独核对。

菜单同步发送空载荷的 `MsgShowBBBMoreGames`，接收器请求 `more_games` 展示位。启动新闻读取并返回 `Game +0x51` 的原字节，非零时请求 `news_on_launch` 并在回调后清零。两个展示位均使用 `nopreload` 和 `false`。`AndroidAdPlacements` 复用原 `BBBAdManager` 的 Java 静态方法协议，保留字符串创建失败时的提前返回、加载和显示上报的顺序，以及查询结果严格等于 `JNI_TRUE` 的行为。中介参数按键排序追加 `&键=值`，保留原串字节。17 个入口各与原 x86 独立对拍 4,096 次，JNI 与展示服务使用本地桩。

`Game` 构造函数在两个同地址的 ELF 别名下核对了全部已写入字段，包括 32 的初始燃烧速度、1,010 的初始绘制深度、空成就队列和置 1 的启动新闻标志。恢复版使用共享只读的九色调色板及固定大小的计数器，省去原构造函数的调色板扩容。`showNews` 的 x86 入口未发现库内直接调用或指向该符号的重定位，恢复版保留独立入口。成就展示请求就绪时设置 `Game +0x2e`，否则展示首个服务。Papaya 消息仍按原载荷同步派发，七个 Android 启动接收器直接返回。原版字符串参数读取遇到末尾孤立键会产生尾后指针，恢复版对此沿用首项或零回退。19 个入口各与原 x86 独立对拍 4,096 次。

引擎启动已恢复基类与 Android 子类的构造和析构、全局缩放初值、浮点主视口、GLES 初始化参数及主循环顺序。视频初始化成功后记录单调时钟并计算主视口，失败时跳过图形配置。活动帧先广播 `MsgUpdate`，再推进粒子并排空全局接收器队列，随后渲染和交换缓冲区。28 个入口各与原 x86 独立对拍 4,096 次，GLES 和平台接口使用本地桩。新引擎模块已编入 Android ARM64 和 x86_64 静态库，现有 JNI 仍使用各自的帧入口。

系统级启动按原版顺序创建并发布八个管理器，设置 60 Hz 粒子更新、加载语言，再发布游戏对象并构造启动场景。关闭按独立顺序先销毁游戏，再释放管理器，静态清理已置空的单例跳过删除。管理器与启动场景由本地夹具提供，包括网络管理器，不发出请求。还恢复了 `GlobalScale` 的全部换算与偏移入口，核对整数截断、32 位乘法回绕及浮点特殊值。本批 19 个入口各与原 x86 独立对拍 4,096 次，Android ARM64 和 x86_64 静态库均编译通过。

`FirebugStartup` 的构造和两种析构各与原 x86 独立对拍 512 次。构造先播种随机数并按序订阅 39 种消息，再预加载三张地图贴图、读取存档并恢复商店数据、应用双通道音量与粒子倍率，最后创建并发布 `bbb_splash_menu`。清理时先保存，再释放菜单、每日记录、贴图及订阅。中介与商店等平台操作通过可注入宿主对拍，现有 JNI 仍使用各自的入口。

菜单上下文构造时设置初始布局与逻辑尺寸覆盖层，绑定全局帧更新，并登记进入时的菜单历史。析构先清理覆盖层和菜单，再释放历史、图形批次和订阅。XML 加载依次发出全局前置通知、构造实体、发出全局后置通知、绑定本地切换与淡出消息、发出 `MsgOnMenuLoad`、刷新批次。恢复版的 `StartupMenu` 页面创建已使用这套加载顺序，页面拆卸时解除对应的本地路由。六个生命周期和布局入口各与原 x86 独立对拍 512 次，淡出消息发送入口独立对拍 4,096 次。两个 Android JNI 目标均编译通过。

`FirebugStartup::gotMsgUpdate` 的每日谜题状态 0 至 13 已恢复到 `updateDailyPuzzleRefresh`。4,096 次原 x86 对拍覆盖同步传输结果、帧计时、七条记录时的离线回退、按 ID 迁移分数以及保存 SVG 与广告图片，其中 288 次执行目录展示分支。展示分支以浮点阈值选奖牌，在按钮内显示截断后的整数百分比，再写入名称区域并更新菜单可见性。原版根据旧存档的 ID 决定哪些条目可以跳过下载。旧资源清理在 Android 上调用空实现。请求、文件和菜单副作用由接口提供。同一函数的完整帧入口恢复到 `updateFirebugStartup`。额外的 4,096 次原 x86 对拍核对了购买后更新首关和去广告控件、成就提交触发、场景生命周期、关卡目录选择以及关卡与菜单同时排队的顺序。当前恢复版帧入口尚未接入 Android 应用。`GotMsgGoToPOTD_Level_Or_Ad` 按有符号谜题编号发送全局每日关卡加载消息，已完成 4,096 次独立对拍。`UrlConnection::run` 用一次批量追加保留响应的全部字节。独立对拍以本地回调提供响应，覆盖空响应和多次追加。

[`sys::File`](cpp/game_file.cpp) 恢复磁盘和归档的打开、读取、写入、长度查询、关闭和析构。绝对路径使用磁盘，归档路径加上 `assets/`，常见长度的归档路径用栈缓冲。十个原 x86 入口各通过 1,024 组差分场景，磁盘使用真实文件，归档使用可控接口。每日谜题目录有了直接打开缓存文件的 C++ 入口。

TinyXML 的字符串扩容、赋值与追加分别核对了长度、容量、末尾 NUL 和缓冲区复用。移植版在追加扩容时保持旧缓冲区存活到复制结束，空操作不写共享空表示。节点查找、节点摘除与挂接、属性查找和双向链表更新分别通过原 x86 对拍，涵盖空链、首尾摘除、错误父节点和缺失属性。

Wickman 音效消息使用动作目标字段。普通点击按原随机状态从五条语音中选取一条。启动标志音效先播点火声，再创建并播放由当前菜单持有的 `fire4`，切换菜单时停止该播放流。384 次原 x86 请求核对了 144 个自有音效、全部随机状态和有序调用。原启动菜单资源的计时器已通过宿主测试触发播放及停止命令，Android 的标题页点击也验证了 SoundPool 启动事件。结算页将普通语音请求交回游戏线程，逐次使用关卡随机状态抽取并按当前音量播放。原包普通、解锁及每日三套结算布局各覆盖四个奖牌状态，共 48 组配对点击，核对直接播放与委托的请求和四字状态。

[ae_animation.cpp](cpp/ae_animation.cpp) 解码原包的启动标志与通关舞蹈资源，共 52 个图层、910 条时间记录。恢复的 AE 播放代码处理一次播放的停止时机、循环对子图层的重定位、透明度取样、按名称或编号排队，以及菜单动画结束后发送 `MsgTimerFinished`。原 x86 对拍通过 4,608 次合成推进、1,280 次动画更新、768 次排队请求和 6 组开始及完成事件。

选择动画时先构造新合成，再释放旧合成，随后推进零时长首帧并刷新优先级。水平和垂直翻转按最近请求的编号重建合成。原 x86 对拍覆盖 672 次请求，其中 168 次翻转，共 396 次有序替换。宿主绘制队列核对按名和编号切换、队列自动换场、旧图层移除及翻转 UV。C++ 对负编号保留现有合成，零时长首帧内暂不递归消费尚未出队的请求。

合成记录按原顺序读取图层，并以图层最晚结束时间确定时长。512 次原 x86 定义解析和 512 次合成包装构造，共核对 5,824 条图层读取、零时钟及播放初始状态。128 组原机码混合图层装配还核对了空槽、位图资源、翻转、512 条同合成父链接和嵌套初始时间。

另有 256 组原 x86 图层解析对拍，核对了冒号分隔的父索引和来源名、两个有符号索引、类型、混合和起止时间。对拍涵盖 4,779 条数值键和 597 条字体键，包括同一轨道单帧多值时只采用首值，以及同一时间保留图层记录顺序。

原 x86 动画资源构造器直接读取两份 APK 动画和 128 份合成样本，核对了 385 个图片资源名、194 个合成、244 个图层、1,198 帧和 306 份字体记录。图片名在载入时按原版依次移除首个 `.png` 和首个 `.wav`。载入器读完声明的记录后允许存在额外文件尾部，截断记录仍会返回失败。

同一菜单环境中的动画按原路径共享不可变定义，各自保存播放状态。1,638 次原 x86 资源获取对拍包含 1,424 次复用及 214 次文件载入。最后一个持有者释放后会从索引移除定义，下次获取重新读文件。

另外 128 组原 x86 文本层装配核对了无字体时的跳过行为，以及 32 次文本创建传给字体工厂和文字控件的路径、字号、颜色、对齐与文本。图层名按原版在 NUL 处截断，并在默认 locale 下逐字节拓宽。对拍覆盖所有 256 种字节和 766 次拓宽调用。本轮验证到文本控件的参数。

动画销毁及换场按合成原顺序释放混合图层，遇到子合成时递归释放。256 组原 x86 混合树与 C++ 场景对拍，覆盖 1,350 次纹理和文字资源释放，包含外部纹理引用推迟释放。另有 64 组原版叶包装引用和删除检查，覆盖空引用、独占引用和共享引用。

菜单 AE 控件在注册监听前设置位置、归零播放时钟并暂停。原版把开始消息广播给当前菜单的 AE 控件，每个控件完成后从自己的接收器返回具名消息。128 组原版构造和销毁对拍核对了注册顺序、开始回调和控件关闭，C++ 同时验证了 256 次完成消息及同级控件销毁后的消息路由。

菜单管理器和自动播放的 AE 共享每帧消息。菜单先检查完成，再由动画监听器推进时钟。派发期间销毁的动画停止收帧，同一帧新注册的动画从下一次消息开始推进。128 组原 x86 主动画生命周期对拍另核对了 32 次延迟退订和 64 次待播队列释放。

原素材的八个关键帧通道在载入时排序，播放时以二分定位。图层变换直接更新 4×4 矩阵受影响的列，取样过程无堆分配。原 x86 对拍通过 768 次标量、双分量和矩形键解析、3,876 次图层变换及 3,876 次图集选帧，覆盖两份动画的全部 52 层，以及合成用例中的文字对齐、同层父节点和外层时间。

合成准备按原顺序更新可见性、变换、颜色、裁切和混合模式；优先级入口按正序逐层编号，并触发合成准备。原 x86 对拍通过 4,096 次矩阵乘法、1,000 次合成准备中的 39,716 次有序图层操作，以及 144 次优先级调用。对拍使用原包的图层轨道和合成的嵌套用例，通过宿主接口记录图层提交。字体键的名称、对齐、尺寸、颜色和插值通过 256 次原 x86 解析对拍。

Android 冷启动从原包 `bbb_splash_menu.bin` 读取动画、音效和跳转规则。位图层由 GLES 精灵绘制，宿主验证五张原图各读取一次、51 组不同的 GLES 顶点提交，以及音效启动和释放顺序。x86_64 模拟器冷启动验证了徽标、火焰和标题页的出现。原版启动过程的逐帧像素对拍仍待完成。

AE 文本按完整图层名顺序分发，每个合成最多匹配 16 层。替换可沿用旧字体与对齐，并刷新动画优先级。原 x86 对拍覆盖 150 次查找、58 次接收、32 次替换与 80 次动画入口。菜单文字层从资源字体键创建 TrueType 表面，宿主用合成文本动画和原包 `comic.ttf` 核对 GLES 顶点颜色，文本栅格尚未与原版 AE 逐像素比较。

[quad_batch.cpp](cpp/quad_batch.cpp) 恢复了绘制队列、整数基数排序、材质分批和普通批次顶点打包。位图文字宿主可绑定图集材质并把文字提交到同一个队列。队列用尾项填补删除位置并复用句柄，排序键和项数未变时可沿用已有名次，普通绘制顶点复用同一块缓冲区。原 x86 对拍覆盖 3,822,560 个排序名次和 384 帧绘制批次，包含相同编号的不同纹理、透明及不透明批次、凹凸贴图与光照分派。

[quad_gles.cpp](cpp/quad_gles.cpp) 实现了 GLES 1.x 普通绘制、凹凸贴图双纹理绘制和光照 FBO 合成。512 帧对拍核对实际 GLES 调用序列和顶点字节，另用 SwiftShader 离屏检查普通四边形、凹凸光照和 FBO 合成的像素。Android 入口使用当前上下文解析 OES 函数，宿主负责绑定投影、启用三个客户端顶点数组，以及在上下文释放前销毁光照 FBO 或在上下文丢失后清空标识。启动菜单已接入，完整关卡渲染仍待接入。

[texture_png.cpp](cpp/texture_png.cpp) 和 [texture_image.cpp](cpp/texture_image.cpp) 恢复 PNG 解码、二次幂背板、语言与高清资源查找、碰撞掩码、逻辑 ID 的复用及 GLES 纹理装载。原 x86 对拍执行原版 PNG 加载器，逐字节核对 APK 内全部 258 张 PNG 的上传数据。材质可由队列持有主副纹理，位图字体可绑定持有纹理的图集。Android 可用 `androidTextureReader` 从 `AAssetManager` 读取资源。发生上下文丢失时调用 `TextureStore::invalidate`，在新的 GLES 上下文中调用 `TextureStore::reacquire` 重建纹理。

图片索引按完整路径和碰撞标志区分资源。576 组原 x86 描述比较和 24 次复制核对了键顺序及字段。128 组原版资源管理器对拍验证了重复导入外部纹理时首次注册仍负责命名查找，以及销毁任一重复对象都会移除这条查找记录。已有的图片引用保留自己的所有权。

关卡模拟进一步接入加速染色、教学动画和点火淡出。24,576 帧原版 x86 对拍核对了先更新提示再推进关卡、推进后再淡出和释放点火精灵的顺序，包含 5,128 次教学动画切换和 2,627 次点火精灵销毁。`Level::tick` 的恢复版入口直接接入该顺序，原机器码侧以夹具记录模拟边界。

[sprite_animation.cpp](cpp/sprite_animation.cpp) 恢复了动画表载入、循环与单次播放、帧内计时、UV 翻转及遮罩。对拍覆盖全部 10 个原 APK 动画文件、2 个合成文件和 5,632 个播放步。动画数据载入后连续存储，逐帧推进无需分配内存。

[gfx_sprite.cpp](cpp/gfx_sprite.cpp) 将纹理和动画接入精灵、父子场景与 GLES 绘制。菜单宿主能将 `GfxSpriteSurface` 作为 `MenuSpriteSurface` 返回。节点按原顺序更新并提交四边形，静态节点保留顶点和旋转计算结果。原 x86 对拍覆盖 2,304 帧、9,216 次点变换和 33,540 个精灵顶点，包含父子重挂、投影、动画 UV、可见性与混合模式切换。

[level_frame.cpp](cpp/level_frame.cpp) 恢复了关卡逐帧循环中的虫子计分、最大同时火色数、绳索烧毁率、关卡结束标记和燃烧音轨。绳段和虫子删除后从首个空位开始稳定压缩，保留存活对象顺序及原释放顺序。坠落甲虫只在坐标明确越过界线时移除，有限边界和无序浮点比较均按原版分支处理。虫子得分在浮字提交后按原 ABI 累加。匹配颜色的甲虫在释放前计数，其他得分虫子在释放后计数。以下命令独立对拍 `Level::tick`，x86 执行整帧，两版 ARM 执行绳段释放、甲虫边界和六类虫子结算。虫子阶段每版 4,096 帧，核对 9,508 次退场、14,602 个留场对象和 9,007 个浮字，包含浮字回调修改当前分数后继续累加的情况。

```powershell
./build/compare-x86-vcpkg/Release/compare_x86.exe --rope-ignition-function level-frame ./build/libbtr.so
python reverse/verify_level_frame_release_arm.py ./build/compare-x86-vcpkg/Release/compare_x86.exe
python reverse/verify_level_bug_retirement_arm.py ./build/compare-x86-vcpkg/Release/compare_x86.exe
```

Win32 Release 固定逻辑核交错测量单帧，包含移除一条绳段、推进其余绳段的空回调及补回该绳段。64 条夹具在中间移除时，前后中位数是 186.11 和 160.56 ns，在尾部移除时是 187.90 和 145.56 ns。256 条夹具在首部移除时是 667.29 和 664.49 ns，在尾部移除时是 684.40 和 552.90 ns。

[level_popups.cpp](cpp/level_popups.cpp) 恢复了分数及文本浮字的构造、提交、移动、淡出和释放，也恢复了 UI 两轴的缩放。原版 x86 对拍核对 4,096 次构造、8,192 次提交、40,282 次位置更新和 12,000 次释放。方向向量在创建时缓存，同一帧的 UI 位移缩放只计算一次。GLES 使用原包的数字与正文位图字体，缓存固定角度的字形顶点，逐帧更新位置和颜色。

[level_progress.cpp](cpp/level_progress.cpp) 恢复了普通与限时关卡完成判定、完整与试玩版通关检查、关卡解锁和总分汇总。成就进度按六类虫子和同时燃烧的火色数更新。4,096 组原 x86 序列逐位核对 172,032 项成就写入。试玩版通关检查从持久数据的解锁边界直接定位最后可玩关卡。

[level_result_menu.cpp](cpp/level_result_menu.cpp) 恢复了结算界面的奖牌、角色、奖励数字和前后关卡按钮。4,096 组原 x86 菜单对拍核对了控件查找、显示、启用的顺序和 859 次下一关持有查询。Android 按存档连续解锁上限和实际商品持有量决定显示「下一关」还是原包的火苗购买弹窗。确认后先提交扣款和持有量，再播放进关音效。取消回到结算，余额不足时可进入原包火苗页，火苗页的返回键按原布局回到标题。使用原包素材核对 119、120、200 火苗、已持有、取消、返回标题、重复确认和写档失败后的重试。Canvas 结算页也使用同一个前后关函数，依据存档选择直接换关或购买确认，排除目录尾端的标题演示关。轻量版关卡保留一次提示及「稍后」操作。256 个 Java 流程核对上关、下关、购买、取消、余额不足、确认失败及每日与关卡包的隐藏规则，Canvas 每个结算只读取一次导航快照。选关页按实际持有量恢复完整库存，显式零值也覆盖原包默认。GLES 结算页只查询下一关这一项，缺项沿用资产默认，零值及最小有符号整数均按存档交接。原包库存和真实存档格式夹具核对完整快照、单项快照、实际零元购买和重开存档。

地图解锁提示所属的 `MenuUnlockMap` 控制通关舞蹈。在淡入越过结束时刻后，它标记舞蹈待播，并在下一帧从视口中心启动。动画自然结束和玩家确认均会释放舞蹈，Android 的确认会请求返回关卡选择。7,680 次原 x86 更新和 384 次触摸共核对 28,462 次有序效果。

Android 结算使用存档前后成绩、下一关铜牌门槛和评级菜单里的目标关卡号。宿主用原包素材验证第 16 关跨线时的地图提示、24 帧舞蹈、一次解锁音效及点按返回，等于门槛时不触发。每局只在命中一份原版解锁记录时创建其图文与舞蹈对象。Android 关卡内菜单在点按后的下一菜单帧发出一次世界地图切换。Activity 销毁关卡并交回随机状态，从已提交存档刷新成绩与火苗后创建地图。使用原包轻量及完整布局的 11 个入口，分别核对独立菜单和关卡内菜单。独立菜单直接打开地图，关卡内菜单只发出宿主请求。另用 256 组 Java 交接核对销毁、刷新和地图快照。

直接执行原 x86 的地图提示构造函数，对拍了 1,024 组成败判断，其中 16 组创建前景和舞蹈，共记录 4,223 次初始化调用。淡出与淡入复用同一个 0.5 秒时长字段，备用字段仍保留在资源结构。关卡视图关闭时，交由其私有 EGL 上下文回收图形对象，规避模拟器在显式删除关卡 framebuffer 时卡住。x86_64 模拟器用独立安装包和单绳版第 16 关验证了 81% 成绩跨线、解锁画面、舞蹈和点按返回地图选择。发布 APK 保留原版第 16 关。

[level_settlement.cpp](cpp/level_settlement.cpp) 恢复普通、限时、每日和关卡包结算，以及前后关切换时的提前保存。4,096 组 x86 差分核对结算门槛、粒子等待、暂停音轨、火焰奖励、成绩、教学及成就标记、保存顺序、菜单路线和重复结算保护。限时菜单与原版对拍到加载为止，新纪录场景另核对数值总分。Android 的 GLES 结算菜单使用原包布局，Canvas 备用界面也读取相同的冻结奖励数据。

[level_definition.hpp](cpp/level_definition.hpp) 中的关卡定义经 4,096 组原机器码对拍核对三个资源名、奖牌阈值、时限、暗关字段、教程列表的复制和释放。

[save_data.cpp](cpp/save_data.cpp) 恢复了 `save.xml` 写入，包含两种关卡成绩、成就、教程、每日关卡、关卡包、设置及商店数据。256 组原机器码对拍经过原版的 XML 节点和属性构造调用，测试在打印及文件边界采集结果。文件层在同一目录内完成临时文件写入后再替换存档，128 组文件差分覆盖空文件、缺失文件、重复写入及替换失败。Win32 上遇到文件占用导致的替换拒绝时有限重试，测试核对了持续锁定后保留旧档和解锁后替换成功。

[save_xml_reader.cpp](cpp/save_xml_reader.cpp) 恢复了原版存档导入及迁移，按当前目录调整关卡记录，校验旧存档的安装标识，再重算总分。256 组原版读取对拍覆盖旧档迁移、缺省字段、安装 ID 不同和重复记录。原版有缺少 `lite_levelunlock` 时将普通和限时成绩清零的迁移分支。恢复版先校验文档再提交状态，损坏的 XML 保留当前状态。

Android 通过 [save_profile.cpp](cpp/save_profile.cpp) 在应用文件目录读写原版格式的 `save.xml`。首次缺少该文件时，验证并原样导入 `BBBFirebug1/save.xml`，保留原文件和未识别的 XML 字段。两处均无存档时，从复活版旧偏好导入普通和关卡包成绩、火焰及设置。奖励关总分写入原 `Bonus` 节。正常更新会保留已有成就、商城条目和已保存的 POTD 条目。`levels_pack.bin` 的成绩写入原 `PackLevels` 节。Win32 已核对损坏档保留、写入失败后重试和再次启动优先读取现行档。Android 写档使用原版格式版本 1，导入旧文件仍原样复制。每日新纪录写入失败后保留在内存，和战役待写数据一样在打开菜单、退到后台及关闭时补写。失败时保留磁盘上的上一份好档，重试不会重新计算奖励。C++ 核对每日补写、待写日成绩与关卡包购买一起提交，以及删档失败后重试和重开；Java 另核对 1,024 条菜单和后台交接。Android 模拟器已验证首次导入后两份文件字节一致。原 Android 三版的 `dragControls()` 都固定返回零，复活版继续使用存档位保留用户选择的触控模式。

Android 结算从当前 C++ 关卡读取烧虫计数和最大同时火色数。普通关提高纪录时，使用原关卡定义里的全部教学编号与奖牌阈值更新 [结算成就](cpp/level_settlement.cpp)。失败局保留最高分，烧虫进度留在内存等下一次原版存档事件。奖励关结算也更新烧虫和火色进度。关卡包成绩写入原关卡包节。

[level_svg.cpp](cpp/level_svg.cpp) 恢复了原版 SVG 读取、XML 回调、形状顺序和曲线细分。椭圆的中心点用于放置虫子。原包 297 个 SVG 全部通过 Win32 原 x86 逐点差分，坐标差异为 0 ULP。内存中解析同一批资源共测 7 轮并交替运行，整批耗时中位数约为原版 15.57 ms、C++ 14.76 ms。

[level_definition.cpp](cpp/level_definition.cpp) 解码原包四种关卡表并保留每条记录的完整教程 ID 列表。427 条记录已核对。Android 启动通过 JNI 直接从原包全量和每日关卡目录生成关卡列表。缺少原生库时仍可读取 Java 兼容目录。

[level_geometry.cpp](cpp/level_geometry.cpp) 从原始 SVG 构造绳段、合并短段、处理交叉点、生成两端邻接、清除短悬段并挂接虫子。求交按原候选次序执行，支持 SSE2 和 NEON。邻接在较大布局上使用绳端网格。切分组按源绳段地址排列。Win32 对拍执行原 `Game` 和 `Level` 构造函数，用测试替身接收精灵和音频操作，并覆盖升序、降序和交错地址分配。历史手机分配器的实际地址顺序仍待核对。

[level_play.cpp](cpp/level_play.cpp) 将原版点火、绳段更新、虫子移动与死亡、计分、浮字更新和 HGE 粒子模拟连接到 Android 关卡。Win32 整局测试覆盖 303 个原包或合成布局和逾 52,000 帧，独立的原机器码差分继续校对各恢复函数。

关卡的点火回调沿用查找返回的绳段对象，切分及移除直接使用该对象的稳定编号。原包 297 个关卡的 43,225 根初始绳段，构造分配次数由 224,755 降为 180,639。改动前后资源读取顺序、首帧场景、219 次实际点火及随后三帧的画面记录与随机状态一致。Win32 Release 固定同一逻辑核，各取交错执行的十轮中位数，每轮构造及销毁预解析的 297 关共 12 次，用时 237.35 → 204.54 毫秒。原 x86 另复跑 533 个普通及合成布局、7 个标题布局和 4,096 次点火，两版 ARM 各复跑 4,096 次点火及 256 个邻接布局。

关卡在首次构造时一次性分配虫子槽位。换绳和死亡回调直接读取槽号，退场时释放对应对象并清除它在绳段上的全部成员记录，其余虫子的地址与顺序保持稳定。297 个原包关卡的构造分配次数由 180,639 降为 176,984，沿用上批 Win32 Release 的交错计时口径，中位数 201.02 → 198.12 毫秒。12 个含重复成员和切绳的布局共执行 2,880 个动态帧和 49 次退场，场景、音效、挂绳与随机状态的校验值一致。原 x86 复跑 533 个关卡构造、12,288 个关卡帧和 4,096 次释放，两版 ARM 各复跑 4,096 轮原版绳段成员插入。

[level_draw.cpp](cpp/level_draw.cpp) 在关卡中用 GLES 批处理绘制背景、绳段、网和焦端精灵、虫子、粒子及浮字。三块可复用的 C++ 缓冲在模拟线程和 GLES 线程之间按整帧交换，Canvas 在 GLES 就绪后接收进度与状态字段。暗关使用原版黑色环境光、`gfx/light64` 与独立的 160×240 灯光视口。Win32 检查批次数、背景深度、混合和上下文重建，原 x86 的暗关开关覆盖所有 256 个输入字节。Android 模拟器验证了普通关点火、后台恢复和第 16 关火光。

GLES 批次的每个保留槽缓存局部角度的位模式和正弦、余弦，父变换仍逐帧应用。槽位被交换、缩短或重建后按当前角度校核，保留正负零。16 个原包战役布局的 4,650 个精灵在 768 个旋转帧中与改动前逐字节一致，另检查 120 个删除、插入与角度切换帧。原 x86 复跑 1,280 个旋转四边形、128 个背景、1,408 个边框和 128 个暂停图标。Win32 Release 固定逻辑核交错六对进程，原包布局每帧 CPU 中位数从 34.649 降到 25.058 微秒；192 个角度逐帧变化的粒子从 33.520 到 34.740 微秒。计时包含顶点准备和替身 GLES 提交。Android ARM64 和 x86_64 编译通过。

[level_hud.cpp](cpp/level_hud.cpp) 从原包读取进度条、奖牌、历史成绩标记和暂停按钮，使用对拍过的 `LevelContextFrame` 更新遮罩和奖牌。普通成绩按整数百分比显示，限时读数按十分之一秒更新。原位图字体的字形仅在数值变化时重新排版。GLES 和 Canvas 的关卡教程使用原包 `level_menu.bin` 布局及字体。

Canvas 关卡教程从 `level_menu.bin` 读取全部可见图层，按深度交错绘制图像和文字。触摸使用与 GLES 菜单共用的 `MenuTouchButton`，保留按下、拖动、抬起、取消和命中深度竞争。九个打包教程均为 320×480 全屏点击区，教程 4、6、7、8、9 共用 `tutorialButton5`。五个同位置、同深度的控件同时响应时，第一条消息隐藏五个控件，其余四个已排队的激活仍各发一条消息。Android 在两种渲染路径间交接累计消息数和隐藏集合。原包四个关卡表共 427 条记录，27 条各有一个教程。宿主核对全部 511 个非空可见组合的图像矩形、图像提交顺序和文字深度顺序；五组教程组合的 25 条手势与 GLES 菜单的消息和音效一致。x86、老 ARM、ARMv7 各复跑 4,096 条原版关闭操作。叠层的设备端像素和耗时仍待实测。

Canvas 菜单精灵复用关卡的浮点图集采样及二次幂透明补边。原图、遮罩和动画帧沿用 GLES 的重复采样，保留负向 UV 和奇数高清图的逻辑尺寸。Android 34 模拟器用硬件 Canvas 对照 SwiftShader GLES，42 个原素材样本中超过 2 个 RGB 级的像素从 69,247 变为 69,427。3 个边界夹具从 38,752 降为 2,157，全组最大通道差从 118 降为 63。按 Canvas 的预乘 Alpha 模型运行 GLES 后，硬件 Canvas 与 GLES 仍超过 2 级的像素有 1,793 个。四种原贴图的软件 Canvas 结果与量化到 1/16 的双线性权重模型每通道最多相差 1。模拟器软件 Canvas 的 45 次离屏绘制交错计时，中位数约为 27.76 → 23.57 毫秒，包含 CPU 光栅化。

关卡及选项页的 Canvas 粒子按原版 GLES 跨边采样。对于对边像素一致的二次幂贴图，继续用位图直接绘制。对边不同时，缓存重复采样着色器并关闭它的矩形边缘抗锯齿，匹配 GLES 的像素覆盖规则。Android 34 模拟器离屏测试六张原包粒子贴图和缺图棋盘，共 56 个位置、角度和混合组合。在重复取样产生差异的边缘像素中，与 SwiftShader 直通 Alpha GLES 相比，最大通道差超过 2 级的像素由软件 Canvas 的 246 减到 106、硬件 Canvas 的 200 减到 105。默认火焰样本的 Canvas 输出逐像素相同。软件 Canvas 每批 360 个合成粒子的九轮交错中位数，默认火焰、斑点及混合材质分别为 5.404 → 5.340、5.605 → 5.248、5.338 → 5.188 毫秒。剩余误差仍包含 Alpha 插值规则和光栅化差异。

Android 13 及以上的硬件 Canvas 使用单次线性采样的 RuntimeShader。着色器先插值原始 RGBA，再将颜色乘以采样的 Alpha。六张原包贴图经 Android 解码后的 9,216 个像素与恢复版 C++ PNG 解码逐字节一致。Android 34 模拟器的同一组 56 个离屏画面与直通 Alpha GLES 对照，统计全画面，最大 RGB 通道差超过 2 级的像素由 7,899 降到 396。剩余最大差为 113，出现在缺图棋盘距旋转轮廓不足 0.01 像素的覆盖边界。另以 13×9 合成贴图验证透明补边，八个样本超过 2 级的像素由 12,227 降到 30。每批 360 个粒子，五次独立进程各取九轮交错中位数，默认、斑点和混合材质的硬件离屏帧耗时分别为 3.050 → 2.585、3.501 → 2.524、2.412 → 2.099 毫秒，含帧提交及图像回读同步。旧硬件 API 与软件 Canvas 保留原重复采样路径。软件复跑 56 个画面，逐像素一致。尝试过的软件双采样从 5.307 增至 8.020 毫秒，当前实现保留单采样。

GLES 和 Canvas 暂停面板读取原包 `pause_menu.bin` 或 `pause_menu_unlocked.bin`。继续、重玩和返回关卡选择使用原按钮命中区域，卷轴按共用原图的 320×480 尺寸显示。有广告版保留火焰商店入口，商店返回时继续保留暂停关卡。

Canvas 关卡菜单的绘制范围由原版精灵的遮罩或实际贴图决定，按钮命中由独立的布局矩形及其自定义覆盖决定。静态整图使用所选密度的逻辑尺寸，动画仍使用作者提供的绘制尺寸。原包菜单样本中有 16 条静态精灵的范围改变，包括暂停页的火焰商店入口、商店里六块 512×64 的木板和购买弹窗的关卡包图标。直接执行原 x86 构造函数核对 685 个绘制范围和 1,433 个按钮矩形。Java 使用原图核对 108 次一倍与二倍密度的绘制计算，并额外覆盖奇数尺寸高清图、负缩放和评分星图替换。

战役第 112 关达到铜牌时，[save_profile.cpp](cpp/save_profile.cpp) 用原关卡表、成绩和存档解锁标志判定通关页。GLES 和 Canvas 显示 `endgame_menu.bin` 的整屏插画与 `END_TEXT`，隐藏成绩文字，播放 `Music3`。点按不播放按钮声，在下一帧恢复 HUD，并用当前这局的成绩显示奖牌结算。Lite 提示同样读取原包 `buygame_menu_lite2.bin`，保留购买文案和「稍后提醒」，Android 版的购买按钮不可点击。宿主测试使用原 APK 测试了插画、文字、按钮、铜牌边界、已解锁存档和最终关导航。Android 端到端测试用单绳第 112 关验证通关页、金牌结算和重启后存档。发布 APK 内的原版第 112 关和通关资源已经逐字节校验。

普通结算、奖励提示和限时结算由同一 GLES 菜单宿主展示。`LevelResultMenu` 适配层调用已对拍的奖牌、WickMan 和导航设置。Canvas 的奖励提示和结算也读取 `bonus_warning_menu.bin` 和 `bonus_menu.bin`，复用原包字体、全屏命中区域、320×480 卷轴及 200×60 虫子横幅。虫分、时间奖励和总分沿用同一份冻结结果和原版数字格式。点按后在下一动画帧进入奖励关或回到普通关奖牌，256 个 Java 流程核对重复点按、换页与旧关回调。C++ 核对超时的 0、0、0 以及提前收完的 3、29、32，保存、GLES 和 Canvas 在后续 180 帧读取同一组值。结算页的战役下一关购买已接入游戏内火苗和持有量。完整商城和评级服务仍待恢复。

[menu_currency.cpp](cpp/menu_currency.cpp) 恢复火焰栏的余额和奖励格式、帧计数及事件刷新。Win32 对拍 4,096 次原 x86 格式、297,738 次帧更新和 4,096 个刷新事件。普通关和限时关使用 `level_settlement.cpp` 的原版发放规则，普通关附带奖励关时延后到限时结算发放。Android 将余额和成绩一起提交到 `save.xml`，结算面板只在显示变化时重新排版货币字形。

性能测试在同一 Win32 进程中交替运行两份 `distanceFromPoint`，测 7 轮、每轮 1,228,800 次调用，取中位数。C++ 路径包含旧对象布局的适配成本。x86 恢复版用 SSE2 同时处理 x、y。该微基准的实测耗时随构建和运行波动，游戏接入后的代价仍待验证。

</details>
