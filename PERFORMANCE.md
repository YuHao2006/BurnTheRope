# 烧绳子 · 复活版性能总账

按优化原理组织。每节记录实现、适用范围和验证证据。下文的本机证据路径用于追溯测试环境。原始采样和截图已清理，汇总数据保留在各节。

[将资源身份和选择规则移到编译期](#将资源身份和选择规则移到编译期) · [减少提交的数据与绘制调用](#减少提交的数据与绘制调用) · [把稳定的计算移出逐帧路径](#把稳定的计算移出逐帧路径) · [减少临时对象与引用计数操作](#减少临时对象与引用计数操作) · [将固定容量的筛选展开成直接比较](#将固定容量的筛选展开成直接比较) · [整帧交叉验证](#整帧交叉验证) · [测量口径与复现](#测量口径与复现)

## 将资源身份和选择规则移到编译期

关卡内置材质使用按资源路径字典序排列的 `MaterialId`，绑定后通过 ID 直接索引。资源名前缀在编译期转换成半开区间。菜单和 AE 动画从 C++ 表选择图片，布局、图集坐标和动画时序仍由描述文件提供，关卡继续从数据选择场景资源。

菜单布局、离线按钮规则、关卡音乐和渲染模式使用静态查表。原版 x86 对照验证了 16,384 条载入请求和 16,384 对连续导航请求，随机数顺序、曲目和目的地均匹配。这里的功能验证未计量查表的单项耗时。

### 材质查找微基准

| 序列 | 字符串缓存与查表 | 枚举索引 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 连续同材质 | 8.181 ns/次 | 1.015 ns/次 | −87.6% | 9/9 |
| 混合材质 | 27.897 ns/次 | 1.009 ns/次 | −96.4% | 9/9 |

测量已绑定材质的查找，每轮 15,000 个模拟帧，每帧 384 次查找。连续序列每 32 个精灵更换材质，混合序列使用固定种子 `20121207`。表中取交错九轮的中位数，每对校验和一致。 [逐轮数据](outputs/performance/2026-12-10-material-id/material_index.csv)

## 减少提交的数据与绘制调用

### 四顶点索引布局

WebGL2 每个四边形上传四角顶点，共用静态 16 位索引表。超过索引窗口时从完整四边形边界拆分。仅合并相邻且通道、纹理、混合、视口、投影、材质模式及色调相同并且顶点连续的命令。画布为 640×960，前后素材包哈希相同。

| 指标 | 普通关改造前 | 普通关改造后 | 暗关改造前 | 暗关改造后 |
| --- | ---: | ---: | ---: | ---: |
| 动态顶点上传中位数 | 7,776 B | 5,184 B | 12,240 B | 8,160 B |
| 绘制调用数中位数 | 7 | 7 | 10 | 10 |
| 游戏帧 CPU p50 | 0.20 ms | 0.20 ms | 0.25 ms | 0.50 ms |
| 游戏帧 CPU p95 | 0.90 ms | 0.70 ms | 0.90 ms | 1.10 ms |

普通关和暗关各交错三轮，每轮每个构建 90 帧，先求每轮统计量，再取三轮中位数。暗关回放把测试页内存中的主线入口指向原版第 16 关。两版使用同一输入，固定推进 1/480 秒。两个场景的所有对应帧均少上传三分之一的动态顶点。各五个同步回读点逐像素一致，暗关每帧都提交了光照缓冲。普通关 p95 降低，暗关 CPU 数值有回退且各轮波动较大。 [逐帧数据](outputs/performance/2026-12-10-webgl-quads/frames.csv) · [亲和性、构建哈希及像素校验](outputs/performance/2026-12-10-webgl-quads/metadata.json)

### 按排序批次打包四角顶点

WebGL 普通与光照缓冲批次由 `QuadBatch` 直接按排序下标写入四角顶点，一次调用即可打包整个批次。逐光源改变顶点颜色的法线加光仍写该次绘制的四角。批次边界、上传字节和索引绘制顺序沿用原布局。

| 每批四边形 | 逐四边形读取 | 批次打包 | 耗时变化 | 成对更快 |
| ---: | ---: | ---: | ---: | ---: |
| 1 | 8.328 ns/四边形 | 6.936 ns/四边形 | −16.7% | 9/9 |
| 4 | 6.905 ns/四边形 | 6.550 ns/四边形 | −5.1% | 9/9 |
| 8 | 6.637 ns/四边形 | 6.037 ns/四边形 | −9.0% | 9/9 |
| 16 | 6.487 ns/四边形 | 5.841 ns/四边形 | −10.0% | 9/9 |
| 64 | 6.498 ns/四边形 | 5.750 ns/四边形 | −11.5% | 9/9 |

Windows Release 锁逻辑 CPU 14。两条路径在同一进程里预热后交错九轮，每轮打包 12,000 帧，每帧 384 个四边形，输出逐字节一致。工作集以打乱的密集顺序存储，按排序批次读取。此测量覆盖 CPU 复制，不含上传与绘制。上一轮 WebGL 回放中，按每帧的四边形数除以绘制数，普关的中位数为 7.71，暗关为 8.50。 [逐轮数据](outputs/performance/indexed-packing/packing.csv) · [构建校验](outputs/performance/indexed-packing/packing-metadata.json)

### 跨帧复用 WebGL 状态

参考 pvz_perf 在相邻绘制中跟踪已绑定状态的做法。WebGL2 在帧和光照通道之间保留实际设置的投影、色调、材质模式、视口、纹理、深度和混合状态。切换光照缓冲时按实际需要更新视口和深度测试。混合开关与混合因子分别跟踪，混合模式切换查静态因子表。清除主画布深度前仍确保深度可写。创建或释放纹理时同步记录的绑定。

| 每帧调用中位数 | 普通关改造前 | 普通关改造后 | 暗关改造前 | 暗关改造后 |
| --- | ---: | ---: | ---: | ---: |
| 视口和着色器参数 | 4 | 0 | 10 | 4 |
| 纹理绑定及纹理单元切换 | 7 | 7 | 10 | 10 |
| 深度写入 | 4 | 2 | 6 | 2 |
| 深度或混合开关 | 4 | 0 | 7 | 2 |
| 混合因子 | 3 | 2 | 5 | 5 |
| 合计 | 22 | 11 | 38 | 23 |

普通关和暗关各交错三对，每构建每轮 90 帧，在 Edge 的 WebGL2 接口记录十种状态调用。表中先取各轮帧中位数，再取轮中位数。540 对帧均减少状态调用，上传字节、绘制调用和光照缓冲次数匹配，十个回读点逐像素一致。这两条回放没有触发法线贴图的纹理单元切换。 [逐帧状态调用](outputs/performance/webgl-state-cache/calls/frames.csv) · [构建哈希及像素校验](outputs/performance/webgl-state-cache/calls/metadata.json)

### 跳过纯透明 WebGL 帧的深度操作

条件深度版本只在收集到不透明绘制命令时清除深度缓冲、启用深度测试并按混合模式设置写掩码。全透明场景和光照缓冲按已有绘制次序提交，以原有的顶点深度执行裁剪。全透明帧中没有命令写深度，因而无需读取上帧或清除过的深度缓冲。

| 每帧调用中位数 | 普通关改造前 → 后 | 暗关改造前 → 后 |
| --- | ---: | ---: |
| 深度清除 | 1 → 0 | 1 → 0 |
| 启用深度测试时的绘制 | 7 → 0 | 9 → 0 |
| 设置深度写掩码 | 2 → 0 | 2 → 0 |

带计数钩子的普通关和暗关各 90 帧，上传字节、绘制调用数、光照缓冲次数全部一致。两关共 14 个回读点逐像素一致，包含长按与松手。另在锁逻辑 CPU 14 的无状态钩子回放中，各交错三对，普通关 CPU p50/p95 为 0.20/0.80 → 0.20/0.90 ms，暗关为 0.20/1.00 → 0.20/1.00 ms。未测量 GPU 执行时间或深度带宽。回放覆盖了纯透明帧，不透明分支继续使用条件深度测试。 [逐帧深度计数](outputs/performance/web-transparent-stages/depth/frames.csv) · [画面校验](outputs/performance/web-transparent-stages/depth/metadata.json) · [整帧计时](outputs/performance/web-transparent-stages/time/frames.csv)

### 移除 WebGL 主画布深度缓冲

WebGL 的关卡、菜单、字形和控件均提交混合四边形。主画布只申请颜色缓冲，渲染器删除深度清除、深度测试和写掩码逻辑。暗关沿用无深度附件的离屏光照缓冲。该组对照仍由顶点 Z 执行旧裁剪规则。原生后端沿用各自的深度设置。

锁定逻辑 CPU 14 的两条 Edge 回放中，主画布实测深度位数由 **24** 降为 **0**，从初始化到结束的深度接口调用由一次 `depthFunc` 降为零。标题点火、普关、暗关及缩放恢复的 22 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。普通构建另有 14 处画面与 180 对提交计数匹配。回放记录了深度附件和提交计数，GPU 时间与显存占用未单独测量。 [深度位数与画面](outputs/performance/web-color-only/profile/metadata.json) · [逐帧提交](outputs/performance/web-color-only/profile/frames.csv) · [普通构建回放](outputs/performance/web-color-only/render/metadata.json)

Windows Vulkan 的关卡和菜单使用透明批次，主场景移除 D16 深度附件、深度清除和深度测试。交换链重建时只为每张图像绑定颜色视图。顶点着色器仍用原 Z 执行裁剪，绘制索引与混合方式沿用原规则。锁逻辑 CPU 14 的 Windows Release 前后冒烟测试使用 `--validate`，七张截图 SHA-256 一致。暗关基准同核交错五对，每轮 600 个燃烧帧。各轮整帧 p50 的中位数从 0.767 降至 0.738 ms（四对更快），p95 从 0.882 降至 0.881 ms。GPU p50 均为 0.023 ms，p95 从 0.025 降至 0.024 ms。整帧计时含呈现，未单测附件开销。 [逐轮耗时](outputs/performance/vulkan-color-only/timings.csv) · [截图校验](outputs/performance/vulkan-color-only/captures.csv)

### 二维顶点上传

Windows Vulkan 的顶点上传从 24 字节降至 20 字节，每个四边形仍提交六个顶点。着色器的 Z 固定为零，旧深度范围检查移到 CPU 打包阶段，越界四边形写为退化三角形。固定背景与编号直接打包二维顶点。锁逻辑 CPU 14 的 Windows Release 冒烟对照启用 Vulkan 验证层，七张截图 SHA-256 一致。暗关交错五对，每轮 600 个燃烧帧，整帧 p50 的五轮中位数从 0.744 降至 0.740 ms（三对更快），p95 从 0.856 升至 0.858 ms，GPU p50 和 p95 分别维持 0.023 和 0.024 ms。整帧计时含呈现，未单独测量 CPU 裁剪和打包耗时。 [逐轮耗时](outputs/performance/vulkan-xy-vertices/timings.csv) · [截图校验](outputs/performance/vulkan-xy-vertices/captures.csv)

Windows Vulkan 每个四边形只上传四个二维角点，使用可复用的 32 位索引按原三角形顺序绘制。每帧顶点写入量由每四边形 120 字节降至 80 字节，另有每四边形 24 字节的索引数据。索引按帧缓冲保留，仅在需求超过已写入数量时补写，重新分配时重建。锁逻辑 CPU 14 的 Windows Release 前后冒烟对照启用 Vulkan 验证层，七张截图 SHA-256 一致。暗关交错五对，每轮 600 个燃烧帧，整帧 p50 的五轮中位数由 0.747 降至 0.742 ms，p95 由 0.864 降至 0.842 ms，GPU p50/p95 均维持 0.023/0.024 ms。整帧计时包含呈现，未单独量化打包耗时。 [逐轮耗时](outputs/performance/vulkan-indexed-xy/timings.csv) · [截图校验](outputs/performance/vulkan-indexed-xy/captures.csv)

Web 四边形几何移除了整数绘制键的副本。队列继续用密集键数组维护绘制顺序，几何更新不再向图元另写一份键。按 Wasm 字段布局，每个 `QuadVertices` 由 92 字节降至 88 字节。锁逻辑 CPU 14 的 Edge 弹字回放中，普通关和暗关共 26 处截图哈希一致，180 对采样帧的顶点上传量、绘制调用和光照目标计数一致。本项验证布局和录制行为，未测量耗时。 [回放与构建哈希](outputs/performance/web-geometry-key/web/metadata.json) · [逐帧提交](outputs/performance/web-geometry-key/web/frames.csv)

Web 队列用固定键来源标记取代 `sortDepthBits`。固定键保持原有的正零更新语义，通用图元在写入时计算整数排序键，再与保留键比较。Web 队列因此不再保存原始深度值，通用排序键和裁剪标记仍由输入深度生成。逻辑 CPU 14 的 Edge 弹字回放在普通关与暗关各交错三对，共 26 处截图哈希和 540 对采样帧的提交计数一致。普通关三轮 CPU 中位数均为 0.2 ms，暗关一轮从 0.3 降至 0.2 ms，其余两轮均为 0.2 ms。插桩构建的计时粒度约 0.1 ms，这组数据不足以量化耗时收益。 [逐帧数据](outputs/performance/web-sort-depth-bits/popups/frames.csv) · [核绑定与构建哈希](outputs/performance/web-sort-depth-bits/popups/metadata.json)

Web 构建要求纹理后端提供录制入口，三维顶点导出和 GLES 绘制回退只在原生构建中保留。Web 保留式几何因此移除每四边形一份的兼容深度，按 Wasm 字段布局由 96 字节减为 92 字节。旧深度到裁剪标记及通用排序键的转换仍在图元写入时执行。逻辑 CPU 14 的 Edge 对照中，普通关和暗关弹字回放共 26 处截图哈希及 180 对采样帧提交计数一致。暗关裁剪光照夹具的五处截图哈希一致，90 对采样帧保留相对空四边形基线每帧少上传 240 字节及少两次索引绘制的结果。WebGL2 与 Windows 原生库 Release 构建通过，未测整帧耗时。 [弹字回放](outputs/performance/web-no-retained-depth/popups/metadata.json) · [裁剪光照回放](outputs/performance/web-no-retained-depth/clipped/metadata.json)

Web 队列只保存四个独立的二维顶点，旧三角形接口按需展开为六个顶点。位置、UV 和角点颜色更新直接写四角，光照编码也按四角访问。按 Wasm 字段布局，每个 `QuadVertices` 由 136 字节减至 96 字节，兼容接口仍使用每四边形一份深度。逻辑 CPU 14 的 Edge 弹字回放覆盖普通关和暗关，26 处截图哈希及 180 对采样帧的提交计数一致。原生 Release 构建及队列对照通过。节省的是保留式队列空间，GPU 上传格式与上传量一致，整帧耗时未测。 [浏览器回放](outputs/performance/web-retained-four/popups/metadata.json) · [逐帧提交](outputs/performance/web-retained-four/popups/frames.csv)

Web 的保留式四边形也改用二维顶点。六个顶点各省去一个 Z，只在四边形上保存一份兼容深度，供三维顶点导出使用。Wasm 中每个 `QuadVertices` 的布局由 156 字节减至 136 字节，GPU 上传格式继续使用 20 字节的二维顶点。锁定逻辑 CPU 14 的 Edge 弹字回放中，普通关和暗关共 26 处截图哈希及 180 对采样帧提交计数一致。裁剪光照夹具的五处截图哈希一致，90 对采样帧保留相对空四边形基线少上传 240 字节及少两次索引绘制的结果。原生 Release 构建和场景队列检查通过。本轮未测量整帧耗时。 [弹字回放](outputs/performance/web-retained-2d/popups/metadata.json) · [裁剪光照回放](outputs/performance/web-retained-2d/clipped/metadata.json)

WebGL 上传两维位置、UV 和颜色，每顶点从 24 字节减至 20 字节。通用打包路径在 CPU 上按四边形检查原 WebGL 裁剪范围 `0 ≤ Z ≤ 1024`。越界四边形写成退化三角形，保持命令偏移、材质批次和混合顺序。着色器的裁剪空间 Z 固定为零，原生顶点布局仍有三维位置。

锁定逻辑 CPU 14 的 Edge 插桩回放中，标题点火、普关、暗关和缩放恢复共 22 处画面逐像素一致，长按和松手的边框颜色匹配。旧着色器实测的九个裁剪点与 CPU 判断一致，覆盖极小负值、零、远平面及下一个可表示的浮点值。两个构建各 180 个采样帧，每对的上传量都下降 **16.67%**，绘制调用和光照缓冲次数相同。固定四角布局基准和浏览器帧记录分开计量。 [顶点格式与裁剪对照](outputs/performance/web-flat-vertices/profile/metadata.json) · [逐帧提交](outputs/performance/web-flat-vertices/profile/frames.csv) · [普通构建回放](outputs/performance/web-flat-vertices/render/metadata.json)

| 每批四边形 | 24 字节顶点打包 | 20 字节顶点打包 | 耗时变化 |
| ---: | ---: | ---: | ---: |
| 1 | 6.992 ns/个 | 7.747 ns/个 | +10.80% |
| 4 | 6.681 ns/个 | 6.472 ns/个 | −3.13% |
| 8 | 6.051 ns/个 | 6.286 ns/个 | +3.88% |
| 16 | 5.860 ns/个 | 6.133 ns/个 | +4.66% |
| 64 | 5.782 ns/个 | 6.084 ns/个 | +5.22% |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，每帧 384 个四边形。每轮核对范围内顶点的坐标、UV 和颜色，另检查无穷值及 NaN 的退化几何。计时覆盖 CPU 打包和裁剪，GPU 上传和执行耗时未单独测量。原版 x86 的队列和关卡绘制对照均通过。 [打包原始数据](outputs/performance/flat-vertices/packing.csv) · [原版队列对照](outputs/performance/flat-vertices/quad-batch.txt) · [原版关卡绘制](outputs/performance/flat-vertices/level-draw.txt)

### 固定端点只保存二维四角

WebGL 的关卡背景和内置暂停按钮直接生成并保存四个 `QuadVertex2D`，录制时连续复制这四个顶点。每个端点的常驻几何由六个 24 字节顶点加排序键和旋转值，共 **152 字节**，减为 **80 字节**，两个端点合计少 144 字节。CPU 存储中也退役了这两个端点的 Z；每个端点的动态上传仍是四个二维顶点。

逻辑 CPU 14 上的 Edge 插桩回放中，普通关和暗关各录制背景 685 次、暂停按钮 593 次，与旧布局一致。两关暂停和继续等 18 处画面逐像素一致，180 对采样帧的顶点上传、绘制调用和光照缓冲计数一致。 [端点计数与像素校验](outputs/performance/web-flat-endpoints/profile/metadata.json) · [插桩回放逐帧数据](outputs/performance/web-flat-endpoints/profile/frames.csv)

普通构建两关各交错三对，14 处画面和 540 对采样帧的提交计数一致。普关各轮 CPU p50/p95 的中位数为 0.20/0.80 → 0.20/0.90 ms。暗关在本机构建结束后独立重测三对，270 对帧的提交计数一致，CPU p50/p95 中位数由 0.20/1.20 升为 0.30/1.50 ms，各轮 p95 有升有降。原生测试对照新旧四角的字节，覆盖负零、非对称坐标和 UV。原版 x86 关卡绘制对照通过。 [普通构建逐帧数据](outputs/performance/web-flat-endpoints/render/frames.csv) · [暗关复测](outputs/performance/web-flat-endpoints/dark-repeat/frames.csv) · [四角字节校验](outputs/performance/web-flat-endpoints/packing-check.csv) · [原版关卡绘制](outputs/performance/web-flat-endpoints/level-draw.txt)

## 把稳定的计算移出逐帧路径

### 固定绘制阶段跳过深度裁剪

**关卡位图文字和弹字共用二维几何**。网页计分和编号的字形缓存只保存四角、UV 和颜色，固定队列按文字角色登记，重叠字形仍保留同组先后关系。弹字缓存保存局部四角、UV 与首角旋转偏移，摆放时统一读取标签的当前颜色。原生通用弹字在提交时补入原版深度。首角在最后一项旋转运算前加中心坐标，保持原版浮点运算顺序。[Emscripten 布局](outputs/performance/web-flat-glyphs/layout.txt)显示计分与编号每字形由 56 减至 52 字节，弹字由 64 减至 56 字节。正式 Wasm 由 1,546,860 增至 1,547,583 字节。

Edge 锁逻辑 CPU 14，[普通关与暗关](outputs/performance/web-flat-glyphs/web/metadata.json)交错三对，每轮 90 帧，取各轮最近秩分位数的中位数。[整帧 CPU](outputs/performance/web-flat-glyphs/web/frames.csv) p50/p95 普通关 0.20/0.50 → 0.20/0.60 ms，暗关 0.30/1.10 → 0.40/1.00 ms。加上[双蜘蛛持续点火](outputs/performance/web-flat-glyphs/spiders/metadata.json)，48 处画面哈希一致，常规 540 对和[双蜘蛛 180 对](outputs/performance/web-flat-glyphs/spiders/frames.csv)的上传量、绘制调用与光照目标计数一致。未观察到一致的整帧提速，未单测手机。

[插桩核对](outputs/performance/web-flat-glyphs/profile/metadata.json)中两关各 733 帧均直接提交，进入通用队列准备 0 帧。每关第 80、100、120 帧取样均提交两个弹字字形。与正式构建的 32 处画面及 [180 对帧计数](outputs/performance/web-flat-glyphs/profile/frames.csv)一致。[原版 x86 位图字体](outputs/performance/web-flat-glyphs/bitmap-font.txt)通过 12,372 个四边形对照，其中 2,380 个从缓存摆放。[关卡绘制](outputs/performance/web-flat-glyphs/level-draw.txt)覆盖数字与文字弹字、旋转、颜色、淡出、移除和重载。

固定二维几何试过按变化属性分别写位置、UV、颜色和深度，避免重复写未变化的 UV 与深度。Windows Release 锁逻辑 CPU 14，每帧更新 384 个固定四边形的位置和颜色，UV 保持不变。顶点校验和完全一致，但中位写入耗时从 10.537 增至 65.642 ns/四边形（+522.97%）。属性比较开销远高于少写的字段，差分路径已撤回。 [原始逐轮数据](outputs/performance/fixed-quad-attribute-writes/before.csv) · [差分试验数据](outputs/performance/fixed-quad-attribute-writes/after.csv)

固定四边形写入现在可在调用处内联。Windows x64 Release 锁逻辑 CPU 14，交错五对进程，每个进程预热后测九轮，每轮 12,000 帧，每帧 384 个固定字形。计时包含摆放字形、设置颜色和写入保留顶点。合并样本的中位数为 18.870 → 12.624 ns/四边形（−33.10%），五对进程的中位数均下降，顶点校验和一致。WebAssembly 插桩构建增加 1,875 字节。普关和暗关回放覆盖弹字扩容及退场，38 处画面逐像素一致，180 对采样帧提交计数一致。浏览器回放用于绘制验证。 [写入计时](outputs/performance/inline-fixed-quad/fixed-writes.csv) · [基准构建哈希](outputs/performance/inline-fixed-quad/fixed-writes-builds.json) · [回放校验](outputs/performance/inline-fixed-quad/profile/metadata.json)

锁逻辑 CPU 14 的 Edge 双蜘蛛暗关回放中，15 处画面逐像素一致，其中 4 处实际提交了弹字。90 对采样帧的上传量、绘制调用和光照缓冲次数一致。原版 x86 关卡绘制对照通过，覆盖数字与文字弹字的字形、旋转、颜色、淡出和移除。此次验证绘制一致性，字形摆放耗时未单独测量。 [暗关回放](outputs/performance/fixed-popup-depth/dark/metadata.json) · [原版绘制对照](outputs/performance/fixed-popup-depth/level-draw.txt)

**按角色提交 HUD**。网页关卡与菜单内嵌关卡在编译期选定固定阶段。暂停按钮、三条进度带、奖牌与阈值标记、最佳纪录标记和倾转提示由角色决定提交位置。奖牌放大时仍沿用同组透明成员的先后顺序。网页 Canvas 导出使用编译期角色表，暂停按钮从布局读取一次顺序键，触控仍使用布局优先级。原生端继续支持自定义深度和替换图集。

[Emscripten 记录布局](outputs/performance/web-hud-record/layout.txt)中每个 HUD 精灵由 76 减至 56 字节（−26.32%），每帧另存一个 32 位 Canvas 暂停键。正式 Wasm 由 1,550,995 减至 1,546,860 字节。[原版 x86 HUD](outputs/performance/web-hud-record/level-hud-frame.txt)通过 8,192 帧，含 384 帧暂停和 5,463 次已获奖牌绘制。[原版关卡对照](outputs/performance/web-hud-record/level-draw.txt)通过。

Edge 锁逻辑 CPU 14，启用 `BTR_REPLAY_HUD=1` 对照正式构建，覆盖暂停、恢复、倾转、长按与松手。[普通关与暗关](outputs/performance/web-hud-record/medals/metadata.json)逐枚触发铜银金奖牌，另验[首关提示](outputs/performance/web-hud-record/tilt/metadata.json)和[奖励关计时条](outputs/performance/web-hud-record/timer/metadata.json)。46 处画面哈希和 360 对逐帧上传量、绘制调用及光照目标计数一致。每场一对各 90 帧，最近秩 CPU p95 依次为[普通关 0.80 → 0.70、暗关 2.40 → 2.90](outputs/performance/web-hud-record/medals/frames.csv)、[首关 0.80 → 0.90](outputs/performance/web-hud-record/tilt/frames.csv)、[奖励关 0.90 → 0.90](outputs/performance/web-hud-record/timer/frames.csv) ms。四场 p50 分别保持 0.20、0.40、0.20、0.50 ms。单轮未见一致提速，未单测手机和网页 Canvas 导出。

**关卡图元直接生成二维几何**。参考 pvz_perf 的 `Board::DrawBackdrop` 和 `DrawUITop`，WebGL2 关卡只构造固定背景，省去通用场景对象及深度 1023 的背景精灵。边框与暗关光源由四角、图集坐标和颜色直接生成顶点。固定场景精灵、暂停按钮、进度条、纪录标记、奖牌、倾转提示和描边标签用 `QuadGeometry2D`。弹字和提示的槽位分配由各自的登记函数决定，申请时省去深度参数。原生通用绘制在二维几何上补入布局深度。奖牌组继续继承透明叠放顺序。正式 Wasm 从 1,547,583 增至 1,547,597 字节。

Edge 锁逻辑 CPU 14，[普通关与暗关](outputs/performance/web-flat-art/web/metadata.json)交错三对，每轮 90 帧，取各轮最近秩分位数的中位数。[整帧 CPU](outputs/performance/web-flat-art/web/frames.csv) p50/p95 普通关保持 0.20/0.60 ms，暗关保持 0.20/0.70 ms。启用描边文字的[双蜘蛛回放](outputs/performance/web-flat-art/spiders/metadata.json)单轮 p50 均为 0.20 ms，[普通关 p95](outputs/performance/web-flat-art/spiders/frames.csv) 从 0.40 升至 0.60 ms，暗关从 0.80 降至 0.60 ms。合计 48 处画面哈希与 720 对采样帧上传量、绘制调用和光照目标计数一致。

[插桩构建](outputs/performance/web-flat-art/profile/metadata.json)两关各 733 帧全部直接提交，通用队列准备 0 次，分别在第 80、100、120 帧取样时画出两个弹字字形。与正式构建的 32 处画面及 [180 对帧计数](outputs/performance/web-flat-art/profile/frames.csv)一致。[原版 x86](outputs/performance/web-flat-art/level-draw.txt)对照覆盖 1,280 个旋转精灵、128 个背景、1,408 个边框图元及暗关光源。[中韩描边文字](outputs/performance/web-flat-art/outline-native.txt)通过三次上下文重建。未单测手机帧耗时。

锁逻辑 CPU 14 的 Edge 对照覆盖首关倾转提示及普通关、暗关的铜银金奖牌动画。倾转提示提交 593 次，覆盖 23 个图集帧和两种尺寸。三场共 33 处画面逐像素一致，270 对采样帧的上传量、绘制调用和光照缓冲次数一致。回放验证绘制一致性，几何构造耗时未单独测量。 [首关倾转](outputs/performance/fixed-hud-depth/tilt-verified/metadata.json) · [普关与暗关奖牌](outputs/performance/fixed-hud-depth/medals/metadata.json)

**网页场景精灵记录**。绳身、绳端、昆虫、电火花和粒子共用 `LevelSceneSprite`，绘制位置由绳身组号和场景阶段决定。每个实例省去浮点深度、暂停控件标记和按贴图尺寸缩放标记。网页 Canvas 导出按整数前景组处理非绳身成员。原生端沿用 `LevelDrawSprite`。[Emscripten 布局测量](outputs/performance/web-scene-record/layout.txt)显示每项由 76 降为 68 字节（−10.53%），每 1,000 个场景精灵的快照少 8,000 字节。正式 Wasm 由 1,550,590 增至 1,552,088 字节。

Edge 锁逻辑 CPU 14，[普通关和暗关交错三对](outputs/performance/web-scene-record/web/frames.csv)，每轮 90 帧，各轮按最近秩取分位数后取中位数。普通关整帧 CPU p50/p95 由 0.20/0.70 变为 0.20/0.90 ms，暗关由 0.20/1.20 变为 0.40/1.00 ms。未观察到一致的整帧提速。[常规回放](outputs/performance/web-scene-record/web/metadata.json)与[双蜘蛛持续点火](outputs/performance/web-scene-record/spiders/metadata.json)共 36 处画面哈希匹配，常规 540 对和[持续点火 180 对](outputs/performance/web-scene-record/spiders/frames.csv)逐帧上传字节、绘制调用和光照目标计数完全一致。[原版 x86 关卡绘制](outputs/performance/web-scene-record/level-draw.txt)通过，覆盖原生 Canvas 交接与 9,546 个可见粒子。未单独验证网页电火花出现或手机帧耗时。

**场景精灵按阶段提交**。WebGL2 内置关卡和菜单内嵌关卡从 `LevelSceneSprite` 直接进入固定阶段提交，类型中移除静态深度常量。以精灵 ID 访问常驻槽，创建句柄时才区分绳身组与场景组。已登记精灵直接写四角，省去每次提交时对后端、深度和绘制组类型的判断。网页 Canvas 的兼容导出沿用原前景整数键，缓存省去浮点深度。透明成员的同组先后仍由队列维护。正式 Wasm 从 1,552,088 减至 1,550,995 字节。

模拟快照在一次绳身和绳端遍历中同时生成可见图元及隐藏 ID，渲染端仍按已登记的先后顺序处理隐藏槽。逻辑 CPU 14 的 Edge 普关和暗关各三对，22 处画面哈希一致，540 对关卡帧的提交计数一致。Wasm 由 1,552,999 降至 1,552,451 字节。合并样本的整帧 CPU p50/p95 在普关均为 0.20/0.70 ms，暗关由 0.20/0.80 升至 0.40/1.10 ms。采样包含整帧工作，未单独计量绳段遍历。 [画面与亲和性](outputs/performance/web-rope-visibility/metadata.json) · [逐帧数据](outputs/performance/web-rope-visibility/frames.csv)

WebGL2 由模拟快照直接提供隐藏精灵的 ID，渲染端省去绘制前遍历可见精灵来检查存活的步骤。隐藏槽仍按已登记次序移除，分离粒子和零透明度图元保留原移除阶段。逻辑 CPU 14 的 Edge 普关和暗关各做三对交错回放，22 处画面哈希与 540 对采样帧的上传量、绘制次数和光照目标计数一致。合并采样的整帧 CPU p50/p95 在普关均为 0.20/0.70 ms，暗关由 0.30/1.00 降至 0.20/0.90 ms。回放未隔离精灵维护耗时，也未单测手机收益。 [画面与亲和性](outputs/performance/web-hidden-sprites/final/metadata.json) · [逐帧计数和耗时](outputs/performance/web-hidden-sprites/final/frames.csv)

逻辑 CPU 14 上的 Edge [常规回放](outputs/performance/web-stage-submit/web/metadata.json)和[双蜘蛛持续点火](outputs/performance/web-stage-submit/spiders/metadata.json)共 36 处画面哈希一致，[540 对常规帧](outputs/performance/web-stage-submit/web/frames.csv)和 [180 对持续点火帧](outputs/performance/web-stage-submit/spiders/frames.csv)的上传字节、绘制调用和光照目标计数一致。常规回放交错三对，每轮 90 帧，取各轮最近秩分位数的中位数。普通关整帧 CPU p50/p95 从 0.20/0.30 变为 0.20/0.60 ms，暗关从 0.40/1.10 降至 0.20/0.90 ms。双蜘蛛单轮普通关为 0.20/1.10 → 0.20/0.80 ms，暗关为 0.40/2.60 → 0.40/1.00 ms。[原版 x86 绘制对照](outputs/performance/web-stage-submit/level-draw.txt)通过。未单独测量提交函数、网页 Canvas 导出或手机耗时。

WebGL 固定场景在构造绳身、绳端、昆虫、火花和粒子的四边形时，直接使用二维几何，省去从模拟快照读取并复制浮点深度。绘制顺序继续由阶段、绳身重叠组和材质组确定，同组叠放沿用原有名次。原生绘制和通用图元仍读取原深度。

Web 关卡模拟移除绳端、昆虫、电火花和暗关光源的深度设置接口与调用。绳端在构造时登记绘制阶段，快照逐项复制时省去绳身与绳端的判断。昆虫和电火花共用同一阶段，Web 实例省去浮点深度字段。Release Wasm 从 1,546,540 降至 1,546,360 字节。锁逻辑 CPU 14，Edge [普通关与暗关](outputs/performance/web-scene-depth/web/metadata.json)和[双蜘蛛持续点火](outputs/performance/web-scene-depth/spiders/metadata.json)共 36 处画面哈希一致，两组各 180 对采样帧的顶点上传量、绘制调用与光照目标计数一致。[普通回放](outputs/performance/web-scene-depth/web/frames.csv) · [双蜘蛛回放](outputs/performance/web-scene-depth/spiders/frames.csv)

原版 x86 [关卡绘制](outputs/performance/web-scene-depth/level-draw.txt)对照通过，[昆虫](outputs/performance/web-scene-depth/bug-constructors.txt)、[绳端](outputs/performance/web-scene-depth/rope-end-sprites.txt)与[火焰](outputs/performance/web-scene-depth/flame-constructor.txt)构造各通过 4,096 例。网页回放未单独确认电火花出现，未测构造耗时。

粒子生成和复用时直接挂接到所属绘制阶段，合并原有的父节点和深度两次虚调用。Web 关卡粒子精灵不再存储深度，快照按粒子阶段提交。菜单预览仍读取发射器深度，Canvas 菜单的密集槽和补位逻辑移入菜单精灵。Canvas 关卡首次导出时按材质建立链表，之后随挂接、回收和销毁维护。导出按材质首次登记顺序遍历各链，同材质粒子按挂接顺序叠放，省去混合材质逐帧重新分组。场景链保留隐藏粒子，供 GLES 处理脱离和复用。

锁逻辑 CPU 14，[原版粒子模拟](outputs/performance/particle-stage-links/particle-simulation.txt)通过 32,768 帧，含 27,994 次精灵复用。[Canvas 与 GLES](outputs/performance/particle-stage-links/level-draw.txt)核对 9,546 个可见粒子，其中 69 帧混用材质与混合模式，首次提交隐藏的材质顺序一致。[粒子交接](outputs/performance/particle-stage-links/particle-scene-handoffs.txt)覆盖 36 次关卡交接和 12 次菜单切换，[设置页](outputs/performance/particle-stage-links/options-background.txt)覆盖 76,562 个粒子四边形，[标题火焰](outputs/performance/particle-stage-links/embedded-flame-settings.txt)覆盖三种粒子密度。

Release Wasm 从 1,546,360 增至 1,546,706 字节。Edge [普通回放](outputs/performance/particle-stage-links/web/metadata.json)和[双蜘蛛回放](outputs/performance/particle-stage-links/spiders/metadata.json)的 36 处画面哈希、360 对采样帧提交计数一致。每种场景单轮 90 帧，整帧 CPU 中位数均为 0.20 ms。[普通回放](outputs/performance/particle-stage-links/web/frames.csv)普关和暗关 p95 分别为 0.70 → 0.70、0.80 → 0.40 ms，[双蜘蛛](outputs/performance/particle-stage-links/spiders/frames.csv)分别为 0.60 → 0.80、0.60 → 0.60 ms。单轮数据未证实整帧提速，Canvas 导出未单独计时。

WebGL 固定场景的绳身、绳端、虫子、火花和粒子沿用固定弹字的四角写入接口，每次更新省去两个重复顶点的写入。索引绘制及 WebGL 光照计算读取同一组四角，绘制名次和槽位布局保持原样。逻辑 CPU 14 的 Edge 插桩对照覆盖标题点火、普关和暗关，38 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致，绳身、场景提交及批次计数也一致。固定场景写入耗时未单独测量。 [回放校验](outputs/performance/scene-four-writes/profile/metadata.json) · [逐帧数据](outputs/performance/scene-four-writes/profile/frames.csv)

WebGL 固定 HUD 中仍走共享名次的奖牌、阈值标记、位图字形和兼容倾转提示也改用四角写入，每次更新省去两个重复顶点。锁逻辑 CPU 14 的 Edge 对照中，普关与暗关均实际触发铜、银、金奖牌动画。原版负字距的计分回放还确认两版均使用共享名次，暗关和普关分别累计准备 667 和 775 个固定计分字形名次。两组共 36 处画面逐像素一致，360 对采样帧的上传量、绘制调用与光照缓冲次数一致。原生构建通过，插桩 Wasm 增加 19 字节。兼容倾转提示与固定编号未单独采样，HUD 写入耗时未单测。 [获奖回放](outputs/performance/hud-four-writes/medals/metadata.json) · [共享计分字形回放](outputs/performance/hud-four-writes/ranked-score/metadata.json)

锁定逻辑 CPU 14 的 Edge 插桩回放覆盖普通关和双蜘蛛暗关。24 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致，固定场景批次重建和复用的计数也一致。本组验证绘制一致性，未单独测量几何构造耗时。 [普通关](outputs/performance/fixed-sprite-depth/normal/metadata.json) · [双蜘蛛暗关](outputs/performance/fixed-sprite-depth/dark/metadata.json)

背景、暂停按钮、绳身、场景精灵、光照、弹字和 HUD 的固定阶段在写入几何时保证 Z 为零。WebGL 在录制这些阶段时直接打包二维顶点。固定光照合成也直接写入四角。菜单图元和未进入固定阶段的自定义关卡图元继续使用旧裁剪规则。

| 每批四边形 | 检查裁剪 | 固定阶段 | 耗时变化 | 成对更快 |
| ---: | ---: | ---: | ---: | ---: |
| 1 | 7.703 ns/个 | 6.916 ns/个 | −10.22% | 45/45 |
| 4 | 6.481 ns/个 | 6.100 ns/个 | −5.88% | 43/45 |
| 8 | 6.274 ns/个 | 5.818 ns/个 | −7.27% | 44/45 |
| 16 | 6.341 ns/个 | 5.636 ns/个 | −11.12% | 44/45 |
| 64 | 6.019 ns/个 | 5.465 ns/个 | −9.20% | 44/45 |

Windows x64 Release 锁逻辑 CPU 14。每次运行预热后交错九对，每轮打包 12,000 帧，每帧 384 个四边形。两条路径均输出 20 字节顶点，逐轮比较输出字节。表中先取各进程中位数，再取五次运行的中位数。每四边形缓存可见性的试验使常见的 1、4、8 个图元批次分别慢 2.36%、4.14%、1.18%，该试验未采用。 [打包数据](outputs/performance/fixed-flat-packing/packing.csv) · [测量条件](outputs/performance/fixed-flat-packing/packing-metadata.json) · [可见性缓存试验](outputs/performance/quad-clip-cache/paired-packing.csv)

Edge 插桩版的 22 处画面逐像素一致，覆盖标题点火、普通关、暗关、长按变红与松手、窗口缩放恢复。9 个裁剪点与原着色器一致。普通构建在逻辑 CPU 14 上交错三对，两关共 540 对采样帧的上传量、绘制调用与光照缓冲计数一致，14 处画面逐像素一致。普关整帧 CPU p50/p95 为 0.20/0.70 → 0.20/0.80 ms，暗关为 0.30/2.30 → 0.40/1.10 ms。整帧计时没有一致的改善。原版 x86 的四边形队列与关卡绘制对照通过。 [像素与裁剪检查](outputs/performance/web-fixed-flat-packing/profile/metadata.json) · [普通构建逐帧数据](outputs/performance/web-fixed-flat-packing/render/frames.csv) · [原版队列对照](outputs/performance/fixed-flat-packing/quad-batch.txt) · [原版关卡对照](outputs/performance/fixed-flat-packing/level-draw.txt)

暗关点火弹字回放另有 13 处画面逐像素一致，其中 4 处实际提交了固定弹字。90 对采样帧的上传量、绘制调用与光照缓冲计数一致。 [暗关弹字回放](outputs/performance/web-fixed-flat-packing/popups/metadata.json)

### 图集 UV 换算

纹理创建或重载时计算图集 UV 比例，关卡提交精灵时直接使用。二次幂底图使用精确倒数，将像素坐标转换的逐顶点除法改成乘法。非二次幂底图仍逐坐标除以已计算的尺寸，保留原舍入。归一化 UV 复用图片尺寸与底图尺寸的比例。尺寸准备保留 2× 贴图先将整数宽高减半的规则。

| 输入 | 原转换 | 复用图集参数 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 贴图像素坐标 | 13.741 ns/四边形 | 13.226 ns/四边形 | −3.7% | 9/9 |
| 贴图归一化坐标 | 14.630 ns/四边形 | 13.017 ns/四边形 | −11.0% | 9/9 |
| 非二次幂纹理像素坐标 | 13.806 ns/四边形 | 13.305 ns/四边形 | −3.6% | 9/9 |

Windows Release 锁逻辑 CPU 14。每组使用真实 1×/2× 贴图或非二次幂纹理，每轮转换 1,536,000 个四边形，预热后交错九轮。对照按精灵计算比例和除法的旧公式与实际接口，并检查负零、次正规数、无穷、NaN 及纹理重载后从 1× 切到 2×。逐轮校验和一致。 [逐轮数据](outputs/performance/atlas-uv/conversion.csv)

原版 x86 对照通过 268 次纹理上传和 17,152 个碰撞或 UV 样本。关卡绘制对照覆盖 1×/2× 绳纹和网端、旋转精灵、边框、暂停、暗关与图形上下文重建。Android arm64 原生库构建通过。

### 保留式四边形的排序键与共享顶点

**WebGL 关卡按对象来源直接录制**。借鉴 pvz_perf 的植物格链遍历，初始绳身按源槽逆序访问，每条源绳的子段按端点顺序输出。运行时切开的子段和新增蛛丝从活跃列表末尾逆向读取，画在初始绳身下方。随后访问绳端、昆虫、火花及粒子材质链。相邻且贴图和混合方式相同的图元合批。光照合成后按生成顺序画弹字，再画边框、进度条、铜银金奖牌、最佳标记、教程、分数、关卡编号及暂停按钮。关卡不再计算绳身深度或维护名次，跨帧复用角度和静止快照。菜单仍通过成员索引按键取序，原生后端仍有排序。

逻辑 CPU 14 的 Edge 插桩回放里，普通关与暗关各 728 次关卡录制，累计进入旧索引的绳身和场景图元分别从 30,504 和 41,959 降至零。WebGL 遇到非空的关卡队列会报错。独立复跑新版本验证了标题点火和关卡实际提交场景图元。297 个本地 SVG 的 43,225 个绳身槽逐项核对，每个有效槽出现一次，另通过八个空布局、短绳及平行绳用例。 [索引计数](outputs/performance/direct-world/profile/metadata.json) · [新版复跑](outputs/performance/direct-world/verify/metadata.json) · [布局覆盖](outputs/performance/direct-world/layouts.csv)

正式 Wasm 从 1,562,801 降到 1,506,053 字节。含插桩共 1,350 对采样帧的上传量、绘制调用和光照目标计数一致。正式版普通关与暗关各一轮 90 帧，CPU p50/p95 普通关 0.2/0.9 → 0.2/0.7 ms，暗关 0.2/0.8 → 0.4/1.0 ms。将 30.svg 放入第二关入口的 517 根密集布局交错三对共 270 帧，中位数均为 0.3 ms，p95 从 1.0 增至 1.3 ms。整帧提速未获证实。 [普通关和暗关](outputs/performance/direct-world/release/frames.csv) · [密集布局](outputs/performance/direct-world/dense/frames.csv) · [双蜘蛛](outputs/performance/direct-world/spiders/frames.csv) · [奖牌](outputs/performance/direct-world/medals/frames.csv) · [长按](outputs/performance/direct-world/speed/frames.csv) · [倾斜和暂停](outputs/performance/direct-world/tilt/frames.csv) · [标题与关卡](outputs/performance/direct-world/profile/frames.csv)

画面比较允许同层透明顺序变化。101 对截图中 58 对存在 RGB 差异。常规回放普通关交叉点最多变化 264 像素，暗关最多 125 像素。双蜘蛛持续点火时百分数字形交叠处最多变化 50 像素。强制三枚奖牌在相邻位置连续放大时金牌压在上方，最大差异 24,230 像素。加速、松手及取消时的边框颜色均通过断言。 [逐图差异](outputs/performance/direct-world/pixels.csv) · [双蜘蛛点火](outputs/performance/direct-world/spiders/dark-after-popup-80.png) · [密集布局](outputs/performance/direct-world/dense/normal-after-held.png) · [奖牌重叠](outputs/performance/direct-world/medals/normal-after-medal-3.png) · [边框颜色](outputs/performance/direct-world/speed/metadata.json)

保留式批次用一个 32 位值记住上次计算排序键的深度位模式。深度未变时复用原键。深度变动时保留原有的截断、透明排序和纹理位规则。六顶点布局仍覆盖两个原顺序的三角形，其中两个共享角各计算一次。新增一个深度字段会带来对齐开销。

| 更新负载 | 原实现 | 优化后 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 深度稳定 | 15.766 ns/四边形 | 13.623 ns/四边形 | −13.6% | 9/9 |
| 每帧八分之一改深度 | 15.890 ns/四边形 | 14.089 ns/四边形 | −11.3% | 9/9 |
| 每帧全部改深度 | 17.526 ns/四边形 | 17.009 ns/四边形 | −2.9% | 9/9 |

Windows Release 锁逻辑 CPU 14。测量实际 `QuadBatch::set`，每轮 384 个四边形各更新 12,000 次，预热后交错九轮。顶点、排序键及顺序的校验和一致。生命周期夹具覆盖正负零、无穷、NaN、删除后复用句柄，以及首次只写位置再设置深度。 [逐轮数据](outputs/performance/quad-updates/final/updates.csv) · [构建哈希和采样参数](outputs/performance/quad-updates/final/metadata.json)

原版 x86 对照覆盖 8,192 次顶点更新、4,096 个 UV 和排序键样本，以及 384 帧的队列和 512 帧的 GLES 提交。关卡绘制对照和 Android arm64 构建通过。

保留外部顶点写入调用的方案在全量改深度时慢 7.4%。内联顶点写入后仍慢 3.7%，最终将排序键计算也移入可内联路径，才让三组负载均有改善。 [外部调用对照](outputs/performance/quad-updates/updates.csv) · [仅内联顶点写入对照](outputs/performance/quad-updates/inline.csv)

关卡帧末仅有一个材质需要回收四边形时，直接遍历已有活跃材质列表，跳过已注册但本帧无图元的材质。多个材质同时回收仍按原来的材质和字体顺序执行，保留密集槽补位后的同键叠放。锁逻辑 CPU 14 的 Edge 插桩回放覆盖标题点火、普关、暗关和弹字，30 处画面逐像素一致，180 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。原版 x86 关卡绘制对照通过，包含数字及文字弹字的淡出和回收。同核补充插桩中，普关和暗关路线各命中一次单材质回收。回收遍历访问各 1 个活跃材质，旧路径在对应帧原本会遍历 10 和 11 个条目，含字体。两条路线均未命中多材质回收。插桩前后另有 30 处画面逐像素一致、180 对采样帧提交计数一致。遍历计数仅覆盖回收阶段，未单测耗时。 [回收计数](outputs/performance/single-material-trim/counts/metadata.json) [浏览器回放](outputs/performance/single-material-trim/profile/metadata.json) · [原版关卡绘制对照](outputs/performance/single-material-trim/level-draw.txt)

单材质回收进一步直接调用命中材质的回收入口。其余活跃材质只重置当帧计数，命中材质清空时按已知位置移出活跃列表，省去再次扫描列表查找空项。锁逻辑 CPU 14 的 Edge 对照中，普关和暗关各命中一次，当时活跃列表各只有一个材质，未覆盖多个活跃材质中只有一个需要回收的情况。30 处画面逐像素一致，180 对采样帧的上传量、绘制调用及光照缓冲次数一致。未单测回收耗时。 [回放计数](outputs/performance/single-trim-target/profile/metadata.json) · [逐帧数据](outputs/performance/single-trim-target/profile/frames.csv) 同核 x86 GLES 夹具同时提交两种图集的 30 个顶点，移除数字弹字后逐项核对文字弹字的 18 个顶点，位置、深度、UV、颜色和顺序均一致。随后移除文字弹字，队列中无弹字顶点残留。 [双图集回收对照](outputs/performance/single-trim-target/level-draw-mixed.txt) WebGL2 插桩对照在普关和暗关各运行一次双图集夹具，依次核对两种弹字同屏、数字退场、文字退场时提交的 5、3、0 个字形。数字退场帧确认在两个材质活跃时只回收其中一个。对照构建分别遍历活跃列表和直接回收命中材质。锁逻辑 CPU 14，36 处画面逐像素一致，180 对采样帧的上传量、绘制调用及光照缓冲次数一致。此次回放验证绘制与回收行为，未单测回收耗时。 [双图集 WebGL2 回放](outputs/performance/single-trim-target/web-dual-atlas/metadata.json) · [逐帧数据](outputs/performance/single-trim-target/web-dual-atlas/frames.csv)

### 沿用绘制顺序并修复局部逆序

烧绳子的 `QuadBatch` 保留四边形和绘制批次。新增、删除或改变排序键时才重新确认顺序，几何坐标、UV 和颜色的更新可复用已有批次。这里测量保留式队列的四边形排序成本。

整数排序扫描上一帧的名次时，每个键读取一次。顺序仍然有效且成员未变时沿用已有批次。32 项以内的逆序使用稳定插入。较大的队列只有在验证交换一对相邻项即可连接有序前缀和后缀时才交换，否则进入原基数排序。相等的键沿用原名次顺序，已排序命中计数仍区分复用与重排。

| 四边形数 | 顺序稳定，前 → 后 | 单对相邻逆序，前 → 后 | 随机打乱，前 → 后 |
| ---: | ---: | ---: | ---: |
| 16 | 2.073 → 1.816 | 34.126 → 2.506 | 47.675 → 6.951 |
| 32 | 1.629 → 1.350 | 20.077 → 2.008 | 26.981 → 10.803 |
| 96 | 1.350 → 1.059 | 10.924 → 1.220 | 13.502 → 13.415 |
| 384 | 1.253 → 1.046 | 7.627 → 1.095 | 8.426 → 8.395 |
| 4,096 | 1.228 → 1.019 | 5.698 → 1.021 | 6.407 → 6.348 |

单位为 ns/键，取 Windows Release 锁逻辑 CPU 14 的九轮中位数。每轮每个负载约处理 120 万个键。稳定负载改变键的低位但保留顺序，逆序负载交替制造和撤销一对相邻交换；随机键保留重复值和混合符号位。前两类全部九对均更快，三种较大的随机负载改善不到 1%，逐轮胜负混合。另用稳定排序核对有符号和无符号键、已持有名次和初始状态的输出及命中计数。 [逐轮数据](outputs/performance/quad-ranks/ranks.csv) · [构建哈希与采样条件](outputs/performance/quad-ranks/metadata.json)

原版 x86 对照通过 4,096 次连续排序的 3,822,560 个名次，以及 384 帧的批次和关卡绘制。Android arm64 构建通过。

#### 只检查改动项的相邻顺序

成员不变且每帧最多四次改动排序键时，队列可用密集下标反查缓存名次，只比较改动项与前后邻居。比较读取这一帧的最终键，允许同键并保留已有顺序。第一次遇到稀疏改动并由旧路径确认顺序仍有效时才建反查表。出现逆序、超出记录容量或增删成员时沿用原路径。背景、边框、主要 HUD 和暗关光源有各自的固定深度。绳段、特效和 HUD 的增删仍可能移动密集槽，所以继续保持原版同深度顺序。

| 384 个四边形的每帧操作 | 改造前 | 改造后 | 耗时变化 |
| --- | ---: | ---: | ---: |
| 1 项深度变化，顺序不变 | 419.758 ns | 18.725 ns | −95.54% |
| 4 项深度变化，顺序不变 | 439.475 ns | 53.258 ns | −87.88% |
| 1 项深度变化，跨过邻项 | 4268.833 ns | 4255.575 ns | −0.31% |
| 删除并补回 1 项 | 1512.267 ns | 1521.642 ns | +0.62% |

Windows Release 锁逻辑 CPU 14，取交错九对的中位数。每轮 12,000 帧，计量改深度或修改成员、准备批次及读取一个排序结果。两类顺序不变的负载九对均更快，成员变动增加约 9 ns/帧。生命周期及四种负载的校验和逐轮匹配。原版 x86 对照通过 384 个队列帧和 1,024 次同深度绳段删除，关卡对照覆盖普通与暗关的 GLES/Canvas 绘制顺序。 [逐轮数据](outputs/performance/quad-prepare/prepare.csv) · [构建校验](outputs/performance/quad-prepare/metadata.json) · [队列对照](outputs/performance/quad-prepare/quad-batch.txt) · [关卡对照](outputs/performance/quad-prepare/level-draw.txt)

#### 在图元更新时维护有序分桶

WebGL 回放在标题、选关、进关、点火、燃烧、长按加速和松手阶段分别计数。下面是诊断构建中 90 帧固定步长燃烧、120 帧长按和 180 帧松手的实测计数。普通构建和诊断构建的十四处画面回读逐像素一致，180 对燃烧采样帧的上传字节、绘制次数和光照缓冲次数匹配。

| 390 帧内的队列准备路径 | 普通关 | 暗关 |
| --- | ---: | ---: |
| 直接复用批次 | 79 | 79 |
| 成员变化，原顺序仍有效 | 56 | 114 |
| 成员变化，需要基数重排 | 255 | 197 |
| 仅深度键变化 | 0 | 0 |

单独取长按和松手后的 300 帧，两关每帧都发生成员变化。两关从标题到松手共 657 次变化后的队列准备，分桶原型与现有排序逐项匹配，含先前名次是否有效的状态。原型在图元增删或换键时维护有序键，准备绘制时按现有桶的偏移写入排名，不调用基数或比较排序。排名的同键顺序在队列长度改变时取密集槽顺序，在可沿用先前名次时取上次的密集槽排列。原版 x86 的同深度绳段对照证明，删除第一段后，队尾是绳段还是别类图元会改变剩余绳段的叠放顺序。固定层需要在共用规则下消费这些桶。

原型在浏览器端按事件维护桶，避免探针的分配影响游戏内存布局。原型仍逐项写排名，用来验证移除全局排序后能否保持绘制次序。正式接入需测量成员维护和提交成本，并覆盖 Canvas 的交接与后备绘制路径。诊断构建同时执行现行路径和原型，因此其整帧时间不纳入性能比较。 [分阶段计数](outputs/performance/quad-order-profile/host-ab/queue-order.csv) · [构建与画面校验](outputs/performance/quad-order-profile/host-ab/metadata.json) · [原版同深度删除对照](outputs/performance/quad-prepare/quad-batch.txt)

C++ 实验路径在图元更新时维护有序键表和密集下标到桶的索引。绘制准备只计算桶偏移，再把密集下标按原规则写入已有顺序。追加前为桶和下标表预留容量，删除和换键复用空槽。该路径用 `BTR_QUAD_BUCKET_ORDER` 启用，默认关闭。

| 每帧队列操作 | 现有队列 | C++ 分桶 | 耗时变化 |
| --- | ---: | ---: | ---: |
| 96 项，每帧替换 4 项 | 1915.850 ns | 899.983 ns | −53.02% |
| 96 ↔ 100 项，替换并交替增删 | 2108.533 ns | 997.683 ns | −52.68% |
| 96 ↔ 100 项，多种深度键 | 2710.817 ns | 2274.425 ns | −16.10% |
| 384 项，1 次换键且顺序不变 | 18.708 ns | 79.458 ns | +324.73% |
| 384 项，4 次换键且顺序不变 | 53.267 ns | 423.100 ns | +694.30% |
| 384 项，1 次换键跨过邻项 | 4239.208 ns | 2302.750 ns | −45.68% |
| 384 项，每帧替换 1 项 | 1524.725 ns | 2367.733 ns | +55.29% |

Windows Release 锁逻辑 CPU 14，每种负载交错九对，每轮 12,000 帧。计量范围包括修改队列、准备批次和读取一个排序结果。逐轮校验和一致。原版 x86 对照通过 384 个队列帧和 1,024 次同深度绳段删除。关卡对照覆盖普通与暗关的绘制、GLES 与 Canvas 的可见图元顺序及上下文重建。Canvas 自身的排序与交接仍走现行队列。 [增删数据](outputs/performance/quad-buckets/churn/churn.csv) · [深度变化数据](outputs/performance/quad-buckets/prepare/prepare.csv) · [队列对照](outputs/performance/quad-buckets/quad-batch.txt) · [关卡对照](outputs/performance/quad-buckets/level-draw.txt)

WebGL 两版都用 `BTR_REPLAY_FIXED_ROPE_ORDER` 固定夹具载入时的源绳顺序，把载入阶段和提交阶段的变化分开。未固定时，初始普通关有 264 个差异像素，集中于一处绳段交叉。原版载入逻辑以临时绳段地址比较切分组，额外分配可改变重叠顺序。两版固定后，各交错三对，每轮 90 帧。540 对帧的上传字节、绘制调用数和光照缓冲次数匹配，14 处回读逐像素一致，含长按加速和松手。普通关 CPU p50/p95 为 0.20/0.60 → 0.20/0.50 ms，暗关为 0.20/1.00 → 0.20/0.40 ms。这里计时覆盖整个回放帧，独立的队列成本见上表。另通过 x86 原版粒子阶段的 1,300 帧、36 次关卡交接及 12 次菜单过渡对照。 [网页逐帧数据](outputs/performance/quad-buckets/web-fixture/frames.csv) · [画面校验](outputs/performance/quad-buckets/web-fixture/metadata.json) · [粒子交接对照](outputs/performance/quad-buckets/particle-scene-handoffs.txt)

原版 x86 降序分配夹具在 297 个布局中观察到 282 个切分次序变化，还有两个虫子的初始附着改变。实验构建关闭夹具排序后与原版分配顺序匹配，2,580 个关卡布局的几何对照全部通过。固定源绳顺序仅用于隔离 Web 渲染对照。 [关卡分配顺序对照](outputs/performance/quad-buckets/level-allocation-order.txt)

##### 合并仍可沿用绘制顺序的换键

相邻检查依据最新深度键判断绘制顺序，实验桶最多暂存八个待同步的密集下标。同一项反复改深度只保留一个下标，回到桶中原键无需搬移。进入完整队列准备、暂存满或删除图元即将移动队尾时，同步对应桶。追加不移动已有下标，可继续保留待同步项。

| 384 项的每帧操作 | 每次立即更新桶 | 延迟更新桶 | 同条件现行队列 |
| --- | ---: | ---: | ---: |
| 1 次换键且顺序不变 | 79.533 ns | 24.300 ns | 18.700 ns |
| 4 次换键且顺序不变 | 432.500 ns | 71.558 ns | 53.275 ns |
| 1 次换键跨过邻项 | 2316.325 ns | 2311.533 ns | 4266.175 ns |
| 每帧替换 1 项 | 2364.842 ns | 2385.758 ns | 1519.475 ns |

锁逻辑 CPU 14，Windows Release 交错九对，每轮 12,000 帧，取中位数。延迟更新与现行队列列为另一组交错对照。96–100 项的三种增删负载对立即更新桶的变化为 −0.21%、+1.27%、−1.63%。额外对照按帧核对全部密集下标名次及上一轮名次有效状态，覆盖反复换键又恢复、删除后队尾补槽、暂存溢出及清空后重建。原版 x86 的 384 帧绘制队列和 1,024 次同深度绳段删除通过。固定绳段载入顺序的 Web 回放中，14 个画面检查点逐像素一致，180 对帧的上传字节、绘制调用及光照缓冲次数匹配。 [少量换键数据](outputs/performance/quad-buckets-lazy/prepare/prepare.csv) · [增删数据](outputs/performance/quad-buckets-lazy/churn/churn.csv) · [现行队列对照](outputs/performance/quad-buckets-lazy/legacy-prepare/prepare.csv) · [x86 队列对照](outputs/performance/quad-buckets-lazy/quad-batch.txt) · [Web 回放](outputs/performance/quad-buckets-lazy/web/metadata.json)

##### 按绘制阶段维护索引

固定阶段按整数键登记绳身、场景、光照、弹字和 HUD。浮点深度转键集中到通用入口。描边文字按分数或关卡编号选择提交阶段，仅在排队绘制时设置原深度。Web 端移除共享排序器的场景槽位图，增删、换键和尾槽补位只维护阶段需要的索引。原生共享队列保留位图。

Edge 锁逻辑 CPU 14。[正式版](outputs/performance/stage-insert/web/metadata.json)和[插桩版](outputs/performance/stage-insert/sustained/metadata.json)各核对 14 处截图，插桩版普通关和暗关各 624 帧全部直接提交。[旧编号夹具](outputs/performance/stage-insert/shared/metadata.json)让两关各 532 帧走共享队列，普通关 252 次、暗关 194 次位图读取改为顺序扫描，14 处截图一致。[描边编号夹具](outputs/performance/stage-insert/outline/metadata.json)覆盖填充和描边，两关 18 处截图一致。四组各 180 对采样帧提交计数相同，正式 Wasm 从 1,526,515 降至 1,526,466 字节。

Windows Release 同核[九轮交错](outputs/performance/stage-insert/paired.csv)校验和一致。replacement_80_8 中位数从 1532.033 降到 1426.825 ns/帧，mixed_tail_512_edits3_stride1 从 3356.958 增至 3479.300 ns/帧，mixed_scene_rebuild 从 1356.850 增至 1358.117 ns/帧。原生数据覆盖登记入口变更，Web 位图移除的耗时收益未单测。

排队的教程图元现在全部登记到固定 HUD 阶段。录制器在最佳成绩标记之后按同键槽位顺序绘制教程区间，超过 24 个固定 HUD 槽位时，直录与共享准备均使用动态缓冲。逻辑 CPU 14 的 Edge 首关夹具将教程提示扩为 26 个重叠图元，同一 Wasm 分别运行共享与专用路径。专用路径覆盖 685/685 帧，前后 9 处截图哈希及 90 对采样帧的提交计数一致。未扩展的首关回放也覆盖两段提示动画。该对照验证路径与画面，未量化耗时。 [扩展教程回放](outputs/performance/tutorial-hud-run/web/metadata.json) · [正常教程回放](outputs/performance/tutorial-hud-run/normal/metadata.json)

同键混合材质的 Edge 专项回放使用同一个插桩 Wasm，在固定场景中交替使用普通与加色混合，并用开关对照共享路径和专用阶段。锁逻辑 CPU 14 后，普通关和暗关各有 624/624 帧走专用阶段，共享对照均为 0/624。重建批次时累计读到 22,289 个普通关混合图元和 13,612 个暗关混合图元，两关均命中批次复用。14 处截图哈希和 180 对采样帧的顶点上传量、绘制调用及光照目标计数一致。专项回放验证画面和路径覆盖，耗时收益仍以原生夹具为准。 [专项回放](outputs/performance/mixed-scene-stage-rebuild/mixed-web/metadata.json) · [逐帧提交](outputs/performance/mixed-scene-stage-rebuild/mixed-web/frames.csv)

已登记的固定队尾可以与绳身、场景和文字一起走专用录制。字幕阶段排除该槽位，WebGL2 最后从句柄直接录制，HUD 和字形沿用包含队尾偏移的旧顺序。逻辑 CPU 14 的 Windows x64 Release 原生夹具含 24 个字幕字形和一个固定队尾，交错九对，每轮 12,000 帧。直录和共享路径均验证队尾在字幕之后，逐轮校验和一致。中位耗时由 740.850 降至 726.400 ns/帧（−1.95%，7/9 对更快）。同核 Edge 使用同一 Wasm 对照原有独立暂停按钮和测试开关启用的固定队尾。普通关和暗关的暂停及奖牌回放共 34 处截图哈希和 360 对采样帧的提交计数一致。网页结果验证顺序和提交量，未单独测量耗时。 [原生逐轮数据](outputs/performance/fixed-queue-tail/paired.csv) · [暂停回放](outputs/performance/fixed-queue-tail/pause/metadata.json) · [奖牌回放](outputs/performance/fixed-queue-tail/web/metadata.json)

固定暂停尾段直接按句柄录制，专用阶段准备时省去末项名次写入，队列交接时才补齐。逻辑 CPU 14 的 Edge 强制尾段回放中，两种构建每关各有 685/685 帧走专用阶段，暂停开合在内的 18 处截图哈希和 180 对采样帧的提交计数一致。同核 Windows x64 Release 的 24 字形字幕夹具核对尾段及交接后的名次，校验和一致。本组未单独量化耗时。 [浏览器回放](outputs/performance/fixed-tail-slot/web/metadata.json) · [原生顺序校验](outputs/performance/fixed-tail-slot/native.txt)

固定字幕和分数的槽位准备以 16 个字形为栈上容量，较长的文字使用动态缓冲。每日挑战日期的字符数因此不再决定绳身、场景和光照能否走固定阶段。逻辑 CPU 14 的 Windows x64 Release 原生夹具包含 24 个字幕字形，交错九对，每轮 12,000 帧。专用路径与共享路径的顺序校验和一致，中位耗时分别为 705.450 和 725.875 ns/帧，专用路径在六对中更快。同核 Edge 的普通关和暗关回放中，10 处截图哈希和 180 对采样帧的提交计数一致。另在同一 Wasm 构建的两次回放中注入长日期并强制字幕排队，普通关和暗关各 685 帧全部走专用阶段，合计 18 处截图哈希及 180 对采样帧提交计数一致。该夹具覆盖浏览器的长字幕录制，实际每日挑战入口尚未回放。 [原生逐轮数据](outputs/performance/long-fixed-caption/paired.csv) · [常规浏览器回放](outputs/performance/long-fixed-caption/web/metadata.json) · [长日期夹具](outputs/performance/long-fixed-caption/long-web/metadata.json)

HUD 层内槽位顺序由专用和共享路径共用一套实现。单成员层直接写出槽位，同键成员继续继承旧顺序。Windows x64 Release 锁逻辑 CPU 14，九对交错对照的顺序校验和一致。HUD 稳定负载中位数由 195.042 增至 195.250 ns/帧（+0.11%），场景增删负载由 357.233 增至 363.675 ns/帧（+1.80%）。合并保留是为了让两条路径遵循同一规则。Edge 的普通关和暗关均触发铜、银、金奖牌，前后共 16 处截图哈希和 180 对采样帧的提交计数一致。 [原生对照](outputs/performance/fixed-hud-order/paired.csv) · [奖牌回放](outputs/performance/fixed-hud-order/web/metadata.json)

固定 HUD 没有可继承名次时，三个及以上同键槽位若已按密集槽位递增，可直接写入绘制顺序，省去扫描组内最小与最大槽位之间的无关项。逻辑 CPU 14 的 Edge 奖牌对照中，普通关和暗关均触发铜、银、金奖牌，16 处截图哈希及 180 对采样帧的提交计数一致。基线在专测模式下未通过加速边框断言，因此采用通用画面对照模式。这组数据未单独统计新增分支命中或耗时。 [奖牌回放](outputs/performance/fixed-hud-dense/medals/metadata.json) · [逐帧数据](outputs/performance/fixed-hud-dense/medals/frames.csv)

只有三个同键槽位且没有有效旧名次时，HUD 和固定文字共用的顺序准备直接比较这三个槽位，省去读取首尾槽位之间的无关图元。旧名次有效时继续继承同键透明图元的叠放顺序。逻辑 CPU 14 的 Edge 对照中，普通关和暗关均触发铜、银、金奖牌，16 处截图哈希和 180 对采样帧的提交计数一致。同核 Windows x64 Release 夹具的四组 HUD 与字幕负载在热身轮的顺序校验和一致。本组未统计该分支的浏览器命中次数或单独测量耗时。 [奖牌回放](outputs/performance/fixed-three-slots/medals/metadata.json) · [原生顺序校验](outputs/performance/fixed-three-slots/native.csv)

固定字幕和分数复用 HUD 的递增槽位处理。没有有效旧名次且字形槽位已递增时，直接从登记槽位写出同键顺序，混合描边与填充时只筛选登记槽位。逻辑 CPU 14 的 Edge 长日期夹具对照两个独立构建，各构建每关有 685 帧走专用阶段，从关卡选择到松手共提交 12,453 个字幕字形。普通关和暗关共 18 处截图哈希及 180 对采样帧的提交计数一致。这组回放未统计递增槽位分支命中次数，也未单独测量耗时。 [长字幕对照](outputs/performance/fixed-text-slot-order/web/metadata.json) · [逐帧提交](outputs/performance/fixed-text-slot-order/web/frames.csv)

固定 HUD 或文字组只有两个同键成员时，若有效旧名次的预期区间未收齐成员，按登记槽位查找旧序列中的首个成员即可确定两者顺序，省去遍历余下名次。Windows x64 Release 锁逻辑 CPU 14 的定向夹具覆盖一个成员移出旧区间并保留原叠放顺序。WebGL2 插桩构建通过，本组未测浏览器命中或独立耗时。 [原生验证](outputs/performance/displaced-hud-pair/native.txt)

固定 HUD 或文字的较大同键组在旧区间无法收齐成员时，仍从上一份名次保留叠放顺序，收齐登记的成员后立即停止。Windows x64 Release 锁定逻辑 CPU 14 的三成员夹具将两个同键图元放在旧区间之外，完整名次与使用同一初始排列的整数排序一致。WebGL2 插桩构建通过。本组未测量浏览器命中率或独立耗时。 [原生验证](outputs/performance/displaced-hud-group/native.txt)

WebGL2 仍在专用阶段不适用时调用通用队列准备，包括同键混合材质。Web 几何写入和深度修改按旧裁剪范围更新可见性标记。顶点复制、通用批次压缩和首个光照批次的合成都读取该标记，省去录制时读取顶点深度并重复比较范围。逻辑 CPU 14 的 Edge 回放中，常规普关和暗关的 10 处截图哈希及 180 对采样帧提交计数一致。超范围光照夹具的 5 处截图哈希一致，90 对采样帧保留了相对空四边形基线少上传 240 字节和少两次索引绘制的结果。这轮未测量耗时，也未单独回放运行中调用 `setDepth` 跨越裁剪边界的用例。 [常规回放](outputs/performance/web-clip-visibility/replay/metadata.json) · [裁剪夹具](outputs/performance/web-clip-visibility/clipped/metadata.json)

WebGL2 的通用批次按原顺序紧凑写入通过旧深度裁剪的四边形。批次没有可见图元时跳过绘制。光照目标的状态与首批合成规则仍保留，凹凸贴图的附加光照也跳过已裁剪图元。锁逻辑 CPU 14 的 Edge 暗关夹具中，相对仍提交空四边形的基线，90 对采样帧各少上传 240 字节、少两次索引绘制，光照目标计数和五处截图哈希一致。其中 80 字节和一次绘制来自合成省略，160 字节和一次绘制来自通用批次压缩。常规普关和暗关的十处截图哈希及 180 对采样帧提交计数一致。未测量整帧耗时，夹具覆盖全裁剪光照批次，部分裁剪和带法线贴图的附加光照尚无专项对照。 [裁剪逐帧数据](outputs/performance/web-clipped-batch/clipped/frames.csv) · [常规回放](outputs/performance/web-clipped-batch/replay/metadata.json)

旧深度范围之外的通用光照合成直接跳过，省掉空四边形。逻辑 CPU 14 的 Edge 插桩暗关夹具将通用光照深度设为 1025，同一 Wasm 构建用开关对照旧的空四边形行为。五处截图哈希一致，90 对采样帧各少上传 80 字节并少一次索引绘制，光照目标计数保持一致。普通关和暗关的常规对照中，10 处截图哈希和 180 对采样帧的提交计数一致。这组数据衡量提交量，未验证整帧耗时。 [裁剪夹具](outputs/performance/web-light-clip-elision/clipped/metadata.json) · [逐帧提交](outputs/performance/web-light-clip-elision/clipped/frames.csv) · [常规回放](outputs/performance/web-light-clip-elision/replay/metadata.json)

直录重建时，如果旧名次已失效且没有固定场景图元，弹字可按升序扫描现有槽位位图，跳过绳段和 HUD 等无关槽位，并保留同键字形的密集槽顺序。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。无固定场景、绳段数交替变化的弹字与字幕夹具从 472.075 降至 400.950 ns/帧（−15.07%，9/9 对更快），热身顶点顺序及逐轮校验和一致。同核 Edge 弹字回放的 26 处截图哈希与 180 对采样帧提交计数一致，两关均未命中这条无固定场景的位图分支。 [原生逐轮数据](outputs/performance/direct-popup-bitmap/paired.csv) · [浏览器回放](outputs/performance/direct-popup-bitmap/web/metadata.json)

同键混合材质直录也试过沿用已有的批次缓存。固定场景槽位顺序有效时，直接复用连续材质批次。逻辑 CPU 14 的 Windows x64 Release 对照使用同一可执行文件，交错九对，每轮 12,000 帧。48 个固定场景图元的纹理键碰撞、每帧替换一个队尾弹字时，队列更新、顺序准备和批次读取从 612.233 增至 1052.750 ns/帧（+71.95%，九对均变慢）。热身材质顺序、批次边界和最终共享顺序的校验和一致。试验已撤回。这组数据来自原生夹具。 [原生逐轮数据](outputs/performance/mixed-scene-direct-cache/paired.csv)

试过让同一绘制键下的普通混合与加色混合图元走专用阶段，按直录槽位重新划分连续材质批次。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。混合材质夹具的批次材质、热身顶点顺序和回到共享路径后的顺序校验和一致。反复替换队尾场景图元的中位开销从 440.692 增至 539.942 ns/帧（+22.52%，九对均变慢）。试验已撤回，恢复后的 Wasm 与基线哈希一致。同核 Edge 的普通关和暗关回放前后截图和提交计数一致，两个夹具均未产生混合材质组，实际混合顺序由原生夹具验证。 [原生逐轮数据](outputs/performance/mixed-scene-direct/paired.csv) · [浏览器回放与构建哈希](outputs/performance/mixed-scene-direct/web/metadata.json)

只替换场景图元时，只要队列长度和绳段槽位保持不变，直录重建就复用旧绳身顺序，场景和弹字从绳身区间之后开始扫描。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。48 个绳段保持不变、反复替换队尾场景图元的夹具从 614.125 降至 431.658 ns/帧（−29.71%，9/9 对更快）。少量场景图元增删的夹具从 130.367 增至 132.250 ns/帧（+1.44%，九对均变慢）。热身顶点顺序及逐轮校验和一致。同核 Edge 普通关和暗关各 624 帧直录，26 处截图哈希和 180 对采样帧的提交计数一致。回放未单独统计绳身区间复用的命中次数。 [原生逐轮数据](outputs/performance/stable-rope-direct/paired.csv) · [构建哈希](outputs/performance/stable-rope-direct/builds.json) · [浏览器回放](outputs/performance/stable-rope-direct/web/metadata.json)

试过将已验证的绳身和场景顺序留在原缓冲，只回写较短的文字区间。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，热身顶点顺序及逐轮校验和一致。带绳段的队尾弹字替换由 393.450 降至 388.617 ns/帧（−1.23%，5/9 对更快），无绳段的同类负载由 238.225 增至 246.283 ns/帧（+3.38%，九对均变慢）。试验已撤回，继续把可复用的绳身和场景顺序复制到备用缓冲。 [原生逐轮数据](outputs/performance/direct-in-place/paired.csv) · [构建哈希](outputs/performance/direct-in-place/builds.json)

绳身区间为空时，仍可复用有效的固定场景槽位顺序，弹字扫描直接从场景区间之后开始。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。无绳段的队尾弹字替换夹具从 261.108 降至 239.275 ns/帧（−8.36%，9/9 对更快）。带绳段的对应夹具从 391.425 增至 391.975 ns/帧（+0.14%，3/9 对更快），纯绳段增删夹具的中位数慢 3.76%（2/9 对更快）。全部逐轮校验和一致。同核 Edge 普通关与暗关各 624 帧直录，26 处截图哈希和 180 对采样帧的提交计数一致。回放用于验证画面与路径覆盖，未单独统计此复用分支的命中率。 [原生逐轮数据](outputs/performance/scene-prefix-no-ropes/paired.csv) · [构建哈希](outputs/performance/scene-prefix-no-ropes/builds.json) · [浏览器回放](outputs/performance/scene-prefix-no-ropes/web/metadata.json)

只替换队尾弹字且队列长度不变时，直录重建可复用绳身和场景的槽位顺序。旧名次有效且两个区间的成员及槽号未变时，直接复制这两个区间，弹字扫描从它们之后开始。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。队尾弹字替换夹具从 597.408 降至 390.825 ns/帧（−34.58%，9/9 对更快），少量场景图元增删从 128.542 增至 129.808 ns/帧（+0.98%，九对均变慢）。热身顶点顺序和逐轮校验和一致。同核 Edge 弹字回放两关仍各有 624/624 帧走专用阶段，26 处截图哈希和 180 对采样帧提交计数一致。浏览器回放未单独统计区间复用命中率，耗时来自原生夹具。 [原生逐轮数据](outputs/performance/direct-artwork-prefix/paired.csv) · [构建哈希](outputs/performance/direct-artwork-prefix/builds.json) · [浏览器回放](outputs/performance/direct-artwork-prefix/web/metadata.json)

直录遇到可沿用的绳身和场景区间，且弹字、HUD 和文字的键顺序仍吻合时，直接从原缓冲读取整帧槽号。下一次队列修改前只清除直录状态，省去复制各区间及交换缓冲。暂停键如存在，独占剩余的末位。Release Wasm 增加 481 字节。

绳身按槽位索引直录且其余阶段已经写到临时缓冲时，后续只增删非绳身图元就暂缓补写绳身顺序。下一次直录的总数改变时，直接使用新索引，丢弃旧顺序。总数恢复时，绳身仍直接使用槽位索引，场景及其后续阶段只继承旧尾段。场景稳定且尾段键序列吻合时，直接沿用临时缓冲；仅尾段键变化时，只复制稳定场景区间并重建尾段。绳段索引将变化或共享队列需要交接时补齐旧序列。

**旧版 WebGL 源槽与透明组对照**。参考 pvz_perf 的植物格索引，交点处理复用源槽字段记录每条源绳的子段起点。按源槽逆向遍历，同一透明组先写完整绳，再写子段，组内保持模拟槽序。短绳剔除时沿用拓扑映射压紧索引。完整初始快照按此表登记，网页构建已移除两路归并。每根绳身额外保存一个 32 位槽号。组号回绕、初始绳身缺失或已发生退场的快照仍按增量路径登记，运行时增删和跨帧同组叠放仍依赖组号。

逻辑 CPU 14 上用正式版 Wasm 库解析本地 297 个 SVG，43,225 个绳身槽（含 9,372 个同组重复项）逐项与稳定排序一致。另测空布局、单根短绳剔除及 2、3、64、65、256、1,024 根平行绳。Edge 插桩普通关和暗关分别按源槽登记 8 和 46 根，含 3 和 6 个重复项。两关、双蜘蛛持续点火和正式版共 54 处画面哈希、540 对帧的上传量和提交计数一致。 [布局校验](outputs/performance/rope-source-index/layouts.csv) · [登记计数](outputs/performance/rope-source-index/profile/metadata.json) · [双蜘蛛](outputs/performance/rope-source-index/spiders/metadata.json) · [正式版](outputs/performance/rope-source-index/release/metadata.json)

正式 Wasm 从 1,559,503 增至 1,561,199 字节。正式版每关一对 90 帧，CPU p50/p95 普通关 0.2/1.0 → 0.2/0.9 ms，暗关 0.4/1.1 → 0.5/1.1 ms。采样未单独计量关卡构造和首帧登记，无法确认整帧提速。 [逐帧耗时](outputs/performance/rope-source-index/release/frames.csv)

**原生端两路归并对照**。关卡构造先保留未切开的绳段，再按源槽输出交点切出的子段。两段内的顺序键分别递减或持平时，首次连续注册绳身从两段末尾读取下一组，同键按原槽号从前往后写入，生成槽位索引和重复组统计。以下数据比较逐根二分插入与线性归并。

Windows x64 Release 的 `source-ropes` 合成基准锁逻辑 CPU 14，第 0 轮检查顺序，随后九对交错测试，每轮每项创建 ⌊262144 / 绳段数⌋ 个新队列。计时包含绳身注册、一个绳端及第一次直录准备，排除场景解析、顶点生成、上传和后续帧。未切开和包含切段两种输入的中位耗时分别降低 3.17% / 4.54%（32 根）、7.87% / 8.83%（80 根）、13.17% / 12.65%（200 根）、21.23% / 17.95%（1,000 根）、37.90% / 35.36%（3,000 根）。80 根含切段用时从 16.48 降至 15.03 μs。各轮完整槽序与稳定排序一致，另以顶点颜色核对直录顺序。Edge 插桩普通关及暗关 14 处画面哈希和 180 对提交计数一致，正式 Wasm 增加 1,102 字节。 [配对数据](outputs/performance/rope-source-runs/paired.csv) · [直录验证](outputs/performance/rope-source-runs/direct-vertices.csv) · [混合队列](outputs/performance/rope-source-runs/mixed-scene-batch-cache.csv) · [浏览器回放](outputs/performance/rope-source-runs/web/metadata.json)

**动态绳段按创建顺序从队首写入**。切绳时两个子段依次创建。新键小于队首时直接前移连续区间的起点，队首空间耗尽时一次搬移让出余量。删除时移动较短的一侧，端点删除只改区间。队尾新键可直接追加。重新显示的旧绳段和内部同键仍需查找插入位置，跨帧继承同键次序。固定从前端回收空间的试验在 3,000 根时仅快 2.45%，保留双端回收。 [单端数据](outputs/performance/rope-front/reuse/paired.csv)

Windows x64 Release 的 `source-ropes` 中 `split_*` 场景保留一个绳端，每帧删两根、按创建顺序补两根并执行直录准备。CPU 14 交错九对，每轮 12,000 帧。32 根从 422.325 增至 432.517 ns（慢 2.41%，九对均慢），80 根快 2.32%，200 根快 7.48%，1,000 根快 27.64%，3,000 根从 2,435.250 降至 1,141.883 ns（快 53.11%）。200 根以上三组各九对均快。此处计量连续编辑，整帧收益取决于实际增删频率。第 0 轮每种规模用 256 帧逐槽颜色与稳定排序差分，九轮校验和一致。五套既有回归共 404 行校验和一致。Edge 普通关和暗关 14 处哈希、180 对提交计数一致，正式 Wasm 增加 1,553 字节。 [逐轮数据](outputs/performance/rope-front/final/paired.csv) · [混合队列](outputs/performance/rope-front/final/mixed-scene-batch-cache.csv) · [透明顺序](outputs/performance/rope-front/final/deferred-ropes.csv) · [浏览器回放](outputs/performance/rope-front/final/web/metadata.json)

绳身顶点复制在循环外选择索引或名次缓冲。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。与稳定场景补齐绳身的版本相比，带绳身队尾弹字替换从 380.958 降至 360.433 ns/帧（−5.39%），等量替换场景图元从 464.425 降至 431.225（−7.15%），稳定绳身与场景快 14.28%，三项均九对全快。无绳身的场景交替增删慢 3.51%。热身完整顺序及逐轮校验和一致。Release Wasm 增加 440 字节。Edge 双图集回放中，普通关和暗关原有的两次稳定场景补写均已移除，各直接复用尾段一次、丢弃过期顺序 203 次，分别只处理尾段 59 和 60 次。候选在实际补写处计数，两关均为零。正式版十处、插桩版四十二处画面哈希一致，两组各 180 对采样帧提交计数一致。 [逐轮数据](outputs/performance/stage-only-stream/paired.csv) · [正式版](outputs/performance/stage-only-stream/web/metadata.json) · [插桩回放](outputs/performance/stage-only-stream/profile/metadata.json)

等量替换场景成员时，Edge 双图集扩缩回放的普通关和暗关分别有 58 和 59 次只继承尾段，补写绳身从 60 和 61 次降到各 2 次，另各有 201 次直接丢弃旧序列，共享准备均为零。正式版十处及插桩版四十二处画面哈希一致，两组各 180 对采样帧提交计数一致。Release Wasm 增加 342 字节。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，固定数量场景替换从 476.792 降至 466.875 ns/帧（−2.08%，8/9 对快），带绳身的队尾弹字替换慢 0.36%，无绳身场景交替增删慢 3.50%。另验两成员与五成员同键组共 64 帧等量替换、暂停键补位及共享交接。 [逐轮数据](outputs/performance/suffix-scene/paired.csv) · [正式版](outputs/performance/suffix-scene/web/metadata.json) · [插桩回放](outputs/performance/suffix-scene/profile/metadata.json)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。带 48 根绳段的场景交替增删从 346.875 降至 283.192 ns/帧（−18.36%），附带 HUD 快 15.91%，再带弹字和字幕快 15.58%，长字幕快 12.56%。无绳身的场景交替增删慢 3.35%，四图元含一对同键的替换慢 4.19%。热身完整顺序与逐轮校验和一致，另验 32 帧增删、总数恢复、绳段替换、暂停键补位与共享交接。Edge 双图集扩缩回放中普通关和暗关各跳过 201 次绳身补写，分别恢复 60、61 次，共享准备均为零。正式版十处、插桩版四十二处截图哈希一致，两组各 180 对采样帧提交计数一致。 [逐轮数据](outputs/performance/lazy-prefix/paired.csv) · [正式版](outputs/performance/lazy-prefix/web/metadata.json) · [插桩回放](outputs/performance/lazy-prefix/profile/metadata.json)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。队尾弹字替换带绳身从 416.442 降至 368.758 ns/帧（−11.45%），无绳身从 242.733 降至 220.142（−9.31%），单根补位的三种负载快 6.28%～10.62%，均九对全快。三组绳段加 60 个场景图元连续补位两根、四根分别慢 2.96%、2.60%。另验 32 帧暂停键与弹字交替替换、整段顶点和交接顺序。Edge 正式版十处、双图集插桩四十处及定向替换四十二处画面哈希一致，各 180 对采样帧提交计数一致。双图集常规回放未命中整帧复用。插桩主动替换单字形后，普通关和暗关各命中一次，均无共享准备。 [逐轮数据](outputs/performance/reuse-all-final/paired.csv) · [正式版](outputs/performance/reuse-all-final/web/metadata.json) · [双图集](outputs/performance/reuse-all-final/profile/metadata.json) · [定向替换](outputs/performance/reuse-all-final/replacement/metadata.json)

固定场景直录重建沿用共享准备路径的空组清理规则。当组数超过 64 且组数的一半超过活跃场景图元数时，移除已空的组，减少后续增删和重建遍历的条目。Windows x64 Release 锁逻辑 CPU 14，两版走相同录制路径，交错九对，每轮 12,000 帧。预先积累 192 个空组的夹具从 782.550 降至 419.592 ns/帧（−46.38%，9/9 对更快）。少量场景图元的增删夹具从 125.525 增至 128.900 ns/帧（+2.69%，九对均变慢）。逐轮顺序校验和一致。这是空组积累负载的原生数据，实际关卡中的长时收益尚未测量。同核 Edge 以移动缓存检查之前的构建作画面对照，普通关和暗关各 624 帧命中直录，26 处截图哈希及 180 对采样帧提交计数一致。 [原生逐轮数据](outputs/performance/direct-scene-group-prune/paired.csv) · [构建哈希](outputs/performance/direct-scene-group-prune/builds.json) · [浏览器回放](outputs/performance/direct-scene-group-prune/web/metadata.json)

端到端回放对照使用逻辑 CPU 14 上的 Edge 和同一套弹字关卡夹具。普通关、暗关各交错三对，每对采样 90 帧。基线构建沿用共享名次，当前构建两关每轮各有 624 个关卡帧走专用阶段。两关合计 26 处截图哈希一致，540 对采样帧的顶点上传量、绘制调用和光照目标计数一致。

浏览器计时覆盖模拟、绘制录制和 CPU 提交，分辨率约 0.1 ms。普通关三轮的中位数前后均为 0.2 ms，P95 分别为 0.8 → 0.5、0.8 → 0.4、0.4 → 0.3 ms。暗关中位数分别为 0.2 → 0.2、0.3 → 0.2、0.2 → 0.2 ms，P95 为 0.7 → 0.7、2.7 → 0.7、1.2 → 0.7 ms。两端均为插桩构建，包含各自路径的计数开销。三轮样本的尾部波动较大，这组数据尚不足以量化发布版整帧加速，也未测量 GPU 完成时间。 [逐帧数据](outputs/performance/staged-web-cpu/frames.csv) · [构建哈希、核绑定与回放记录](outputs/performance/staged-web-cpu/metadata.json)

固定阶段的槽位顺序可以跨帧复用。图元增删或排序键修改前会提交已准备的顺序并结束复用，因此队列未改动时可在统计 HUD 字形、字幕和弹字之前返回。Windows x64 Release 锁逻辑 CPU 14，两个构建走相同录制路径，交错九对，每轮 12,000 帧。稳定的弹字与字幕夹具从 235.025 降至 222.750 ns/帧（−5.22%，8/9 对更快），对应增删负载从 418.200 降至 413.258 ns/帧（−1.18%，5/9 对更快），逐轮校验和一致。同核 Edge 弹字回放仍为普通关和暗关各 624/624 帧直录，26 处截图哈希及 180 对采样帧的提交计数一致。浏览器回放用于验证画面和路径覆盖。 [原生逐轮数据](outputs/performance/direct-stage-cache/paired.csv) · [构建哈希](outputs/performance/direct-stage-cache/builds.json) · [浏览器回放](outputs/performance/direct-stage-cache/web/metadata.json)

专用阶段生成槽位顺序后，录制器直接消费该顺序。检查槽位是否已按密集下标排列的整表扫描延后到队列实际接收这份顺序时执行，已有有效名次时仍跳过扫描。逻辑 CPU 14 的 Edge 弹字回放覆盖普通关和暗关，各构建每关 624/624 帧走专用阶段。26 处截图哈希和 180 对采样帧的提交计数一致。回放验证顺序与路径覆盖，未单独量化交接耗时。 [回放校验](outputs/performance/direct-rank-handoff/web/metadata.json) · [逐帧提交](outputs/performance/direct-rank-handoff/web/frames.csv)

没有有效旧名次时，队列交接在补写索引绳段区间的同时检查各槽位是否与密集顺序一致。发现不同即可跳过后续检查，绳段区间完全一致时只检查剩余阶段。Windows x64 Release 锁逻辑 CPU 14，专用与共享路径的 16 组热身校验和一致。同核 Edge 双图集弹字回放两关各 624 帧走专用阶段，共享准备为零。26 处截图哈希和 180 对采样帧的提交计数一致。未单独统计交接分支命中或测量耗时。 [原生校验和](outputs/performance/rope-handoff-identity/native-checksums.json) · [浏览器回放](outputs/performance/rope-handoff-identity/web/metadata.json)

WebGL2 的固定阶段在当前队列为空时跳过共享准备和名次读取，仍提交独立背景与 HUD。逻辑 CPU 14 的 Edge 在同一关卡队列上插入空帧，再恢复关卡图元。普通关和暗关各验证一帧清空及随后恢复，断言空帧继续提交背景且不提交队列中的绳段和场景，恢复帧重新提交队列图元。同一构建重复运行的 14 处截图哈希和 180 对采样帧的提交计数一致。该夹具验证队列生命周期，未比较改动前后的耗时。 [浏览器回放](outputs/performance/empty-level-queue/web/metadata.json) · [逐帧提交](outputs/performance/empty-level-queue/web/frames.csv)

插桩在 WebGL2 关卡录制入口分别计数共享准备和空队列。逻辑 CPU 14 的普通关及暗关回放每关 326 帧，其中 325 帧走专用场景阶段，1 帧走空队列阶段，共享准备均为零。混合材质正对照用同一构建强制启用共享准备，两关各记录 624 次，切回专用阶段后均为零。两组共 28 处截图哈希和 360 对采样帧的提交计数一致。该计数覆盖测试路线，未证明所有关卡均可移除共享回退，也未量化耗时。 [空队列对照](outputs/performance/level-queue-routing/web/metadata.json) · [强制共享准备对照](outputs/performance/level-queue-routing/forced/metadata.json)

回放可用 `BTR_REPLAY_REQUIRE_DIRECT_LEVEL=1` 将关卡进入共享准备判为失败，并校验专用场景、直接绳段和空队列的帧数合计。逻辑 CPU 14 的 Edge 上，普通关和暗关各有 354 帧奖牌回放与 685 帧长字幕回放，全部进入专用场景阶段，共享准备为零。同一插桩构建重复回放的 34 处截图哈希及 360 对采样帧的提交计数一致。这组验收覆盖两类夹具，未覆盖全部关卡或量化耗时。 [奖牌回放](outputs/performance/direct-level-gate/medals/metadata.json) · [长字幕回放](outputs/performance/direct-level-gate/caption/metadata.json)

使用固定素材和固定背景的内置 WebGL2 关卡要求所有排队图元能由专用阶段接管。登记不一致时报告错误，避免静默进入通用准备。插桩构建保留强制共享、旧字幕及裁剪光照夹具。逻辑 CPU 14 的 Edge 回放中，奖牌、长字幕、首关倾转教程和双图集弹字共 4,011 个关卡帧全部走专用场景阶段，共享准备为零。关闭插桩的 Release 构建也通过普通关与暗关回放，重复运行的 10 处截图哈希及 180 对采样帧提交计数一致。以上为覆盖与一致性校验，未遍历全部关卡，也未测量独立耗时。 [奖牌](outputs/performance/fixed-stage-contract/medals/metadata.json) · [长字幕](outputs/performance/fixed-stage-contract/caption/metadata.json) · [教程](outputs/performance/fixed-stage-contract/tilt/metadata.json) · [弹字](outputs/performance/fixed-stage-contract/popup/metadata.json) · [Release 回放](outputs/performance/fixed-stage-contract/release/metadata.json)

正式 WebGL2 的关卡入口要求固定绘制阶段，并在编译时排除共享队列准备及旧字幕、暂停图元的后缀识别。菜单继续走菜单索引，通用图元提交使用独立入口，插桩构建可强制走共享路径进行对照。逻辑 CPU 14 的 Edge 普关与暗关回放中，含标题和选关在内的 10 处截图哈希一致，180 对采样帧的顶点上传量、绘制调用和光照缓冲计数一致。Release Wasm 增加 6,390 字节。本次未单独量化录制耗时。 [回放校验](outputs/performance/web-level-entry/metadata.json) · [逐帧提交](outputs/performance/web-level-entry/frames.csv)

网页构建仅实例化陀螺仪控制，关卡和菜单均通过固定阶段或菜单索引提交。移除 WebGL 通用提交入口中的排序实现和重复的录制实例，误用入口时报告错误。插桩构建仍可使用共享路径对照。Release Wasm 从 1,531,748 降至 1,523,545 字节，减少 8,203 字节。逻辑 CPU 14 的 Edge 普关与暗关回放中，10 处截图哈希及 180 对采样帧的提交计数一致，正式版和插桩版均构建通过。本次未单独测量录制耗时。 [回放校验](outputs/performance/web-no-generic-order/metadata.json) · [逐帧提交](outputs/performance/web-no-generic-order/frames.csv)

Windows Vulkan 摇杆以固定数组存放九个四边形，按创建顺序打包为一次透明绘制，移除摇杆专用的通用队列和排序准备。摇杆转向只更新旋钮顶点位置。锁逻辑 CPU 14 的 Windows Release 前后冒烟测试通过，覆盖摇杆瞄准、拖动和双击暂停，七张截图 SHA-256 一致。WebGL2 构建通过，本次未单独测量录制耗时。 [截图校验](outputs/performance/vulkan-joystick-order/captures.csv)

固定 HUD 与分数字形可和绳身、场景一同按阶段录制。奖牌叠放与字形填充复用原来的同键顺序规则。逻辑 CPU 14 的常规 Edge 回放中，普通关和暗关各 324 帧从各 92 帧直录增至全部直录，10 处截图哈希及 180 对采样帧的提交计数一致。铜、银、金奖牌夹具各关 354 帧全部直录，两关共 16 处截图哈希一致。

固定弹字和字幕也进入专用阶段。弹字按图集键写入，继承同键槽位顺序。固定字幕沿用原来的描边和填充顺序。逻辑 CPU 14 的 Edge 弹字回放中，普通关和暗关各从 504/624 帧直录增至 624/624，每关前后均录制 120 次弹字批次、240 个字形，合计 26 处截图哈希及 180 对采样帧提交计数一致。通用图元和不符合固定阶段条件的队列仍走共享路径。

Windows x64 Release 同核交错九对，每轮 12,000 帧。双图集弹字和描边字幕夹具的热身顶点顺序及回到共享队列后的名次校验和一致。交替增删场景图元从 437.750 降至 422.033 ns/帧（−3.59%，9/9 对更快），稳定负载从 225.300 增至 235.417 ns/帧（+4.49%，九对均变慢）。保留直录以覆盖这两个固定阶段，网页整帧耗时尚待测量。 [弹字回放](outputs/performance/direct-popup-caption-stages/web/metadata.json) · [原生逐轮数据](outputs/performance/direct-popup-caption-stages/paired.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。夹具含 48 个绳段、两个场景键、三个同键 HUD 图元及两个分数字形，计时含批次读取和四角写入。交替增删场景图元从 379.733 降至 331.300 ns/帧（−12.75%，9/9 对更快），稳定负载从 192.517 增至 192.817 ns/帧（+0.16%，4/9 对更快）。热身的顶点顺序以及切回共享队列后的名次校验和一致。浏览器回放用于验证画面和路径覆盖。 [原生逐轮数据](outputs/performance/direct-hud-stage-order/paired.csv) · [常规回放](outputs/performance/direct-hud-stage-order/web/metadata.json) · [奖牌回放](outputs/performance/direct-hud-stage-order/medals/metadata.json)

纯固定场景帧可用独立槽位序列录制多个绘制键。场景成员未变时复用该序列。重建时按已有场景键计数定位写入区间，同键图元沿用上一份有效名次或密集槽顺序。

WebGL2 混合场景没有可继承的旧顺序时，直接从绳身和阶段索引读取材质、图元及顶点。场景、弹字、HUD、分数和字幕共用阶段索引，暂停按钮仍由队尾句柄提供。绳身不变且仅追加阶段成员时，等到下次提交才判断旧顺序是否有用。长度变化可直接丢弃旧状态。删除、换键或共享交接需要恢复时，按原密集槽上限过滤追加项。

**场景不变时增删队尾绳段**。绳段与固定阶段均由索引直读、且没有固定暂停尾槽时，追加和删除绳段都保留两份索引。长度改变后，同键按密集槽顺序绘制，只撤销阶段内的局部换位，省去复制旧绳段、插回删除位置及复制整个场景的工作。若临时追加的绳段全部撤销，恢复原组内顺序。中途转入共享队列时仍能恢复原排列。

Windows x64 Release 锁逻辑 CPU 14，[两版直接提交交错九对](outputs/performance/resize-index/direct.csv)，每轮 12,000 帧。初始图元中一半为三个固定场景组，另一半为十三组绳段，每帧交替追加或撤销 1、4、16 根绳段，计入增删、追加时的颜色设置、准备和一次图元读取。32、128、512、4,096 项分别快 11.43%～26.16%、16.00%～49.55%、29.60%～77.32%、53.71%～91.42%，十二项九对全快。其余 177 项变化中位数 −0.04%，最大回退为 80 根绳段临时追加两根再交换删除，慢 4.92%。192 项热身和 189 项逐轮校验和一致。新增热身逐槽核对 768 帧及最终共享交接，另验临时追加后仍保留逆序的透明绳段对。

正式 Wasm 增加 689 字节。[原版 x86 关卡](outputs/performance/resize-index/level-draw.txt)和[队列](outputs/performance/resize-index/quad-batch.txt)通过。同核 Edge [普关与暗关](outputs/performance/resize-index/web/metadata.json)共 20 处画面哈希及 [180 对帧提交计数](outputs/performance/resize-index/web/frames.csv)一致。单轮整帧 CPU p50/p95 普通关保持 0.20/0.90 ms，暗关 0.40/1.50 → 0.40/1.00 ms。未测网页命中次数和手机收益。

**绳段与场景交错追加**。两类图元的队尾追加交错发生且原有槽未移动时，仅记住追加前的密集槽数。撤销本帧新增的队尾项也直接维护两份索引。提交时若长度已改变，就从索引直接读取，不必复制旧排列。若全部撤销、删除触及原槽、删除使队尾补位，或转回共享队列，则按原槽数上限恢复旧排列，保留同键透明图元的叠放顺序。

Windows x64 Release 锁逻辑 CPU 14，[两版直接提交交错九对](outputs/performance/mixed-resize-index/direct.csv)，每轮 12,000 帧。交替追加和删除 2、4、16 项，覆盖两种追加起始顺序，计入增删、颜色设置、队列准备和一次图元读取。初始 32、128、512、4,096 项的耗时分别降低 7.26%～9.68%、5.90%～19.37%、12.55%～32.90%、24.49%～42.70%，十二项九对全快。其余 189 项变化中位数慢 0.21%，最大慢 7.37%。新增热身逐槽核对 768 帧及最终共享交接，另覆盖中途交接、撤销追加和删除原成员等六种情况。

追加路径的正式 Wasm 增加 599 字节。[原版 x86 关卡](outputs/performance/mixed-resize-index/level-draw.txt)和[队列](outputs/performance/mixed-resize-index/quad-batch.txt)对照通过。同核 Edge 普通关和暗关各五处[前后画面哈希](outputs/performance/mixed-resize-index/web/metadata.json)一致，[180 对帧](outputs/performance/mixed-resize-index/web/frames.csv)的顶点上传字节数、绘制调用数和光照目标数相同。网页命中次数和手机收益尚未测量。

撤销新增队尾项的 [Windows x64 Release 配对测量](outputs/performance/mixed-trim/direct.csv)锁逻辑 CPU 14。两版均走专属阶段，交错九对，每轮 12,000 帧。增长帧交错追加后撤销一项，下一帧删回初始长度。初始 32、128、512、4,096 项的耗时中位数分别降低 2.78%～9.48%、3.87%～15.51%、12.17%～30.43%、24.89%～42.83%。新增夹具逐槽核对 768 帧和 12 次共享交接，热身与计时校验和均一致。此组数字衡量原生队列，浏览器没有单独回放该分支。

队尾撤销版本的正式 Wasm 增加 270 字节。逻辑 CPU 14 的 [Edge 普通关与暗关回放](outputs/performance/mixed-trim/web/metadata.json)中，10 处画面哈希和 [180 对帧](outputs/performance/mixed-trim/web/frames.csv)的提交计数一致。队尾补位若也只移动本帧新增槽，可沿用同一索引路径。该扩展的[原生差分](outputs/performance/mixed-trim/swap-warmup.csv)交替核对直接删尾和队尾补位，逐槽验证 768 帧和 12 次共享交接。补位版本的正式 Wasm 比仅撤销版本小 25 字节。同核 [Edge 两关对照](outputs/performance/mixed-trim/web-swap/metadata.json)的 10 处画面哈希和 [180 对帧](outputs/performance/mixed-trim/web-swap/frames.csv)的提交计数一致。补位扩展未单独计时，网页回放也未统计分支命中率。

**专属阶段与名次表的退役边界**。正式 WebGL2 固定关卡必须通过专属阶段校验，通用 `prepare` 入口只存在于插桩兼容分支。菜单通过 `prepareIndexedMenu` 从常驻索引枚举有序槽位并生成材质批次，使用增量索引而非全队排序。浏览器上下文不创建深度缓冲，顶点着色器将裁剪空间 Z 固定为零。旧版关卡在跨组结构变化时通过 `gatherIndexedGroups` 恢复同键透明顺序。修正插桩计数映射后，旧版三对奖牌回放中普关和暗关各零次命中，普通关常规队列回放命中两次，暗关零次。共享准备帧数均为零。阶段槽位已有序时跳过种子扫描的试验中，CPU 14 五轮成对测试的 64–512 项混合阶段负载处于噪声范围，4,098 项负载慢 4.65%–14.00%，逐轮校验和一致，方案已撤回。原生共享 `prepare` 保留通用排序。参考 pvz_perf `Board::DrawGameObjects`，植物按行列遍历格链，`seen` 位图用于格链中的植物去重，之后各图元来源按队首位置归并。BTR 菜单的有限深度层以活跃位图跳空层，关卡则从常驻阶段槽位直接枚举，二者都不需要绳段 bitset 来重建透明顺序，同键透明组仍沿用上一帧叠放次序。旧回放元数据中的 `gatheredStageMembers` 下标曾映射错误，已修正计数器名称和映射。 [奖牌路径计数](outputs/performance/web-indexed-gather-audit/final/metadata.json) · [常规队列计数](outputs/performance/web-indexed-gather-audit/order-corrected-final/metadata.json) · [阶段扫描试验数据](outputs/performance/web-stage-gather/summary.csv) · [采样条件](outputs/performance/web-stage-gather/metadata.json)

**绳身和场景各自定位写入区间**。已移除 `gatherIndexedGroups` 及其全部调用。阶段继承只给连续区间里的键登记起点，跳过区间外的槽。四组及以上绳身按顺序号跨度选用紧凑或稀疏索引，同时变动的场景、弹字和 HUD 复用阶段偏移。沿上一帧顺序一次写入各自区间，保留同键叠放。部分路径仍需遍历旧名次。

Windows x64 Release 锁逻辑 CPU 14，混合队列、绳段及场景区间三套基准共 398 项，交错五对，热身及各对校验和一致。512 项替换 10 槽时，分两遍写入慢 24.81%，合并遍历由 3,549.233 降至 3,532.208 ns，快 0.48%。4,098 项同负载快 9.60%。稀疏 4–64 组绳段带 60 个场景图元、替换两槽慢 2.34%–7.46%。首帧 8 个场景图元加 512 根绳段慢 31.81%，4,096 项裁剪两槽慢 9.96%。这些是完整夹具的变化。 [分两遍](outputs/performance/stage-split/summary.csv) · [合并遍历](outputs/performance/stage-split/fused/summary.csv)

同核 Edge 插桩常规路线和正式版奖牌路线合计 36 处画面哈希、360 对采样帧的提交计数一致。插桩普关和暗关共享准备均为零，阶段区间继承与绳身多组重建也均为零，新增分支的验证来自原生差分。正式 Wasm 由 1,550,939 增至 1,552,820 字节。 [插桩回放](outputs/performance/stage-split/profile/metadata.json) · [正式版奖牌](outputs/performance/stage-split/render/metadata.json)

**换尾时复用绳身插入位置**。当整段新增尾槽同键时，先核对最后一次插入的位置、组键和密集槽号，直接从该位置回推新增段起点，只向前检查本组已有成员。中途删除使位置失效时仍按键和槽号查找。锁逻辑 CPU 14，Windows x64 Release 交错七对，`deferred-ropes` 155 项配对校验和及混合队列热身 225 项均一致。512 根、384 组每轮 512 帧，换尾两根从 874.023 降至 800.195 ns/帧（−8.45%），合组与部分换尾分别快 5.39%、8.43%，三项七对全快。80 根、60 组慢 0.62%，共享排序器三组对照慢 5.14%。[四项探测](outputs/performance/rope-peer-bound/summary.csv)和[直接查找新增槽](outputs/performance/rope-peer-bound/arrival/summary.csv)在目标用例分别慢 0.81% 和快 3.07%。[插入位置配对](outputs/performance/rope-peer-bound/hint/summary.csv) · [混合队列](outputs/performance/rope-peer-bound/hint/mixed-after.csv)

正式 Wasm 增加 189 字节。同核 Edge 普关和暗关共 14 处截图哈希、180 对采样帧提交计数一致，未统计网页分支命中率或手机耗时。 [画面对照](outputs/performance/rope-peer-bound/hint/web/metadata.json) · [逐帧数据](outputs/performance/rope-peer-bound/hint/web/frames.csv)

**稀疏绳段按连续槽位登记组起点**。专用阶段已能识别绳身，稀疏索引只写入本次绳段的槽号映射。一次遍历记录组起点并顺序初始化写入位置。旧序只含绳段时，直接按槽号取组，混合旧序仍按键筛选。共享队列继续用哨兵识别其他图元。仅省去清空并跳过纯绳段成员判断的试验中，32 组带场景负载慢 13.97%。 [初版数据](outputs/performance/rope-prefix-index/sparse-summary.csv)

Windows x64 Release 锁逻辑 CPU 14，`deferred-ropes` 共 155 项交错七对，逐对校验和一致。80 根绳段每帧换位两根，附带 60 个场景图元，4、8、16、32、64 个稀疏组的中位耗时分别降低 0.90%、4.06%、5.63%、8.70%、11.02%，后三项七对全快。512 根、384 组宽索引对照慢 3.73%。混合队列热身 225 项校验和一致。正式 Wasm 减少 8 字节，Edge 普关和暗关共 14 处画面哈希和 180 对帧提交计数一致，未测手机耗时或网页分支命中率。 [配对数据](outputs/performance/rope-prefix-index/linear/sparse-summary.csv) · [混合队列](outputs/performance/rope-prefix-index/linear/mixed-after.csv) · [回放](outputs/performance/rope-prefix-index/linear/web/metadata.json) · [帧数据](outputs/performance/rope-prefix-index/linear/web/frames.csv)

针对普通关的两次 gather，试验当索引内每个同键组的成员顺序都匹配旧名次时直接按阶段槽位输出。CPU 14 的九轮成对测试逐帧名次、队列交接和校验和一致，但普通关实际两次 gather 都有同键顺序冲突，快路径命中零次。64–512 项混合阶段负载在噪声范围，4,098 项合成混合负载快 3.36%–5.95%；64–512 项内部换槽负载慢 0.05%–2.28%。由于真实关卡路径不命中且小队列回退，试验已撤回。[逐轮数据](outputs/performance/stage-gather-unique/safe-summary.csv) · [采样条件](outputs/performance/stage-gather-unique/metadata.json) · [真实 gather 场景](outputs/performance/stage-gather-unique/restored-profile/metadata.json)

对真实的四组同键、其中一组次序需要恢复的阶段，再试按键组输出，保持顺序已匹配的组，局部排序冲突组。CPU 14 九轮配对的完整名次和校验和一致，但带单组绳段更新的 64–512 项夹具慢 0.57%–5.03%；其他混合阶段规模处于噪声范围，4,098 项纯场景交替组数负载慢 1.14%–2.72%。候选已撤回。[逐轮数据](outputs/performance/stage-gather-group-merge/summary.csv) · [采样条件及候选代码](outputs/performance/stage-gather-group-merge/metadata.json)

**从阶段索引直接定位四组写入区间**。普通关松手后两次恢复涉及 67、71 项，其中 4、6 个位置的键与目标区间不同。利用阶段索引的首尾组边界及中间分界，四组各自顺序写入，省去逐槽登记组尾和按槽回查写入位置。仍遍历一次旧序以保留同键透明叠放。逻辑 CPU 14 的 Edge 插桩回放中，普通关两次均逐槽核对通过，通用 gather 从 2 次降至 0 次。暗关两次构建均为 0 次。两关各 624 帧，14 处画面哈希及 180 对采样帧提交计数一致。正式 Wasm 增加 450 字节，未隔离耗时。 [原始组键](outputs/performance/stage-retain-displaced/keys/metadata.json) · [逐槽核对与命中计数](outputs/performance/stage-retain-displaced/verified/metadata.json) · [帧数据](outputs/performance/stage-retain-displaced/verified/frames.csv) · [绳段交接](outputs/performance/stage-retain-displaced/deferred-ropes.csv) · [混合队列](outputs/performance/stage-retain-displaced/mixed-scene-batch-cache.csv)

**计分字形与粒子按槽位交换**。原版负字距字形直接移出场景队列时，暗关松手画面哈希发生变化，已撤回。两组之间换槽时，八条移动记录可覆盖四对交换。用 8 个 64 位字标出变组的密集槽，按两组原有索引分别写入留在本组和来自另一组的成员，保留透明叠放。至多四个移动记录时就地更新并记录逆向恢复信息，更多记录直接写入保留缓冲。超过 512 槽、涉及第三组或无法沿用密集顺序时仍可重建。计分超过四个字形时沿用原有尾槽上限，避免先记录再撤销的成本。 [未限制长标签的对照](outputs/performance/stage-cross/hybrid/paired.csv)

逻辑 CPU 14 的 Edge 双图集扩缩回放，普通关松手后的四组重分发从 2 次降到 0 次，跨组直接交换从 2 次增至 4 次。暗关四组重分发均为 0 次。两关各 632 帧直接提交，30 处画面哈希、180 对采样帧的顶点上传量、绘制调用和光照目标计数一致。正式 Wasm 增加 543 字节。 [回放计数](outputs/performance/stage-cross/final/web/metadata.json) · [帧数据](outputs/performance/stage-cross/final/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，每轮 2,500 次，热身后交错九对，计入删除、补位、追加及直录准备。64、128、256 个粒子与 2–4 个字形交换，九项中位耗时降低 5.0%–46.7%，81 对全部更快。64 个粒子和 3 个字形从 1,782.60 降至 1,576.16 ns/次。8、9 个字形的变化为 −0.9% 至 +0.8%。150 对材质与最终槽序校验和相同。专项结果仅覆盖发生交换的时刻，手机整帧耗时未测。 [专项夹具](outputs/performance/stage-cross/final/cross.cpp) · [逐轮数据](outputs/performance/stage-cross/final/paired.csv) · [透明顺序与交接回归](outputs/performance/stage-cross/final/deferred-ropes.csv)

**按常驻场景组的成员数定位区间**。绳身之后只含场景图元时，五组及以上复用 `prepareSceneOffsets`，按组登记起点，沿旧序写入各组以维持透明叠放。四组沿用直接写入路径。局部偏移表容量为 3,072 个 32 位槽，仅写已登记的组。

Windows x64 Release 的 `scene-intervals` 夹具固定 48 根绳身，交替替换 5 或 6 个场景尾槽，计时含增删、准备和顶点复制。锁逻辑 CPU 14，交错九对，每轮 12,000 帧。热身逐槽对照稳定排序及交接，所有配对校验和一致。32、128、240 项的六组负载分别快 3.74%、7.62%、5.13%，十二组分别快 4.73%、6.68%、5.19%，六项均九对全快。四组分别慢 1.46%、0.82%、1.69%。同核 Edge 普关和暗关共 14 处画面哈希和 180 对采样帧提交计数一致，网页未统计该分支命中率。正式 Wasm 较四组版增加 540 字节。 [定向配对](outputs/performance/stage-scene-offset/final/summary.csv) · [四组也使用偏移表的试验](outputs/performance/stage-scene-offset/target/summary.csv) · [回放](outputs/performance/stage-scene-offset/web/metadata.json) · [逐帧数据](outputs/performance/stage-scene-offset/web/frames.csv)

**场景与 HUD 混合区间**。保留绳身前缀时，场景组计数给出场景起点，弹字、奖牌和文字的起点由阶段索引尾部反向写入同一张偏移表。沿上一帧顺序各写一次，保留透明叠放。此处已移除 `retainSceneGroups` 对通用 `gatherIndexedGroups` 的调用。

Windows x64 Release 锁逻辑 CPU 14，`scene-intervals` 增加弹字、奖牌和分数字形混合夹具。21 项负载交错九对，热身逐槽与稳定排序核对并校验交接，所有配对校验和一致。240 项的 5、6、12 组分别快 3.28%、4.51%、4.53%，均九对全快。32、128 项对应六种负载快 0.01%–2.03%，128 项四组对照慢 0.67%。正式 Wasm 增加 574 字节。Edge 同核插桩回放共 14 处画面哈希和 180 对采样帧提交计数一致，普通关和暗关通用 gather 和共享准备均为零。网页未单独统计新分支命中次数。 [配对数据](outputs/performance/hud-interval-offset/summary.csv) · [回放](outputs/performance/hud-interval-offset/web/metadata.json) · [逐帧提交](outputs/performance/hud-interval-offset/web/frames.csv)

Release WebGL2 固定关卡录制将共享名次访问、共享材质查询和共享顶点复制分支裁掉，所有固定关卡绘制从专用阶段索引提交；插桩构建仍保留共享对照夹具。逻辑 CPU 14 的 Edge 普关和暗关各交错三对奖牌回放，22 处画面哈希、540 对帧提交计数一致。Wasm 从 1,552,451 降至 1,549,426 字节。整帧 p50/p95 普关从 0.20/0.70 降至 0.20/0.60 ms，暗关从 0.30/2.40 降至 0.20/1.00 ms；该回放测量整帧，没有隔离录制函数耗时。首轮浏览器页面初始化超时，第二次回放完成。 [回放和构建数据](outputs/performance/web-stage-only/metadata.json) · [逐帧数据](outputs/performance/web-stage-only/frames.csv)

Release 进一步将菜单队列排除后的非空关卡专用阶段准备设为强制契约，准备失败立即报错，移除准备完成后的模式判断。插桩构建仍保留共享准备模拟。逻辑 CPU 14 的 Edge 普关和暗关奖牌回放三对通过，22 处截图哈希和 540 对采样帧提交计数一致。Wasm 再减少 51 字节，整帧 p50/p95 普关为 0.20/0.80 ms、暗关为 0.40/0.90 ms，波动没有显示稳定帧时收益。原生 Release 和插桩 WebGL 构建均通过。 [回放和构建数据](outputs/performance/web-direct-contract/metadata.json) · [逐帧数据](outputs/performance/web-direct-contract/frames.csv)

普通 Emscripten Release 不再声明或编译通用 `QuadBatch::prepare` 排序入口，菜单保留 `prepareIndexedMenu`，关卡保留专用阶段准备；插桩构建保留通用入口用于差分。移除后 Wasm 字节数不变，链接器此前已剔除无调用的入口。逻辑 CPU 14 上与此前构建交错三对，普通关和暗关共 22 处画面哈希、540 对采样帧提交计数一致。原生 Release、插桩 WebGL 及正式 WebGL 均构建通过。 [回放数据](outputs/performance/web-no-shared-api/final/metadata.json) · [逐帧数据](outputs/performance/web-no-shared-api/final/frames.csv)

正式 WebGL 的编译边界也覆盖底层通用排序实现和临时名次向量。原生与插桩构建保留差分所需的排序接口。透明同键组仍需继承上帧顺序，相关函数由专属阶段直接调用。用 `llvm-nm` 核对 `quad_batch.cpp.o`，`LegacyTransparentSorter::render` 和 `IntegerRadixRanks::sort*` 的外部定义在正式构建从 7 个降至 0 个，插桩构建保留 7 个。目标文件从 220,669 缩至 155,224 字节，最终 Wasm 两版均为 1,553,001 字节。此项只缩小编译范围，未计入运行时收益。逻辑 CPU 14 上，正式版前后对照和正式版对插桩版各覆盖普关、暗关 14 处画面哈希与 180 对逐帧提交，均一致。插桩两关通用准备帧均为 0。 [符号及体积](outputs/performance/web-sort-isolation/symbols.json) · [正式版对照](outputs/performance/web-sort-isolation/web/metadata.json) · [专属阶段验证](outputs/performance/web-sort-isolation/profile/metadata.json) · [原生验证](outputs/performance/web-sort-isolation/native.csv)

**唯一键索引合并试验**。尝试在绳段和阶段组均无重复键且索引覆盖完整帧时直接归并两份索引，避免读取旧绘制顺序。Windows x64 Release 锁逻辑 CPU 14，十轮交错，每轮 12,000 帧，校验和一致。部分小中型负载略快，但首次创建负载最高慢 41.43%，4,098 项跨组重建慢 1.11%–6.23%。将范围限制为 512 槽仍使首次创建绳段队列慢 8.41%，部分大型跨组交换也回退。已撤回该实现。 [首版配对数据](outputs/performance/unique-group-merge/paired.csv) · [限长复测](outputs/performance/unique-group-merge/limited-paired.csv) · [中位数](outputs/performance/unique-group-merge/limited-medians.csv)

单成员组的目标位置由常驻索引确定。试验把它提前写入目标位置，随后扫描旧名次时跳过该槽。旧名次仍须扫描，且每个槽多一次判断。锁逻辑 CPU 14 的 Windows x64 Release 交错九对中，213 项耗时变化中位数为 −0.11%，混合场景重建从 1439.125 降至 1429.133 ns/帧（−0.69%）。热身和各轮校验和匹配。未证实有足够收益，保留原遍历实现。 [配对数据](outputs/performance/singleton-gather/native.csv) · [各负载中位数](outputs/performance/singleton-gather/medians.csv)

**绳段与场景跨阶段补位**。若直接提交已保留完整绘制顺序，记录被删槽和尾槽的位置与原键。支持连续删除队尾两项，也支持删除任意中间槽、由队尾补位。等量补回并交换阶段时，按常驻索引定位两组的旧边界。原场景槽进入绳段组末，原绳段槽进入场景组首。仅移动原位置与目标位置之间的成员，跳过整队旧顺序扫描及组尾表重建。其他成员的相对次序自然保留。双槽版本每队列使用五个 32 位字段。队尾双槽版本使正式 Wasm 增加 1,520 字节，支持中间槽再增加 56 字节。

**多槽等量替换**。保留完整顺序时，直接复用阶段的八槽编辑数组。每个被覆盖的位置只记首次出现的原键。按当前索引的组边界和改动数量还原原位置，逐个移动换组成员。多个成员进入同组时沿用原位置决定透明叠放。双向交换两槽仍直接移到组首和组尾。独立状态减至两个 32 位字段。超过八个位置、队列长度变化或记录失效时由现有索引重新准备。第四个位置起，队列小于改动位置数的 32 倍就停止登记。该阈值取自原生负载，尚未按手机测量。[不限制短队列的试验](outputs/performance/multi-swap/trial.csv)中 64 项换 8 槽慢 26.00%，[提交时才判断](outputs/performance/multi-swap/late-check.csv)慢 4.26%，提前判断后快 0.26%。

Windows x64 Release 锁逻辑 CPU 14，[两版均直接提交，交错九对](outputs/performance/multi-swap/direct.csv)。五组绳段与六组场景交替换尾，计入增删、颜色、队列准备及一次图元读取。每轮 12,000 帧，4,098 项每轮 32 帧。256、512、4,098 项替换 3、4、6、8 槽，耗时分别降低 5.44%～47.61%、23.11%～63.78%、49.75%～72.67%，十二项九对全快。64 项换 3 槽快 11.78%，换 4、6 槽慢 2.28%、0.79%。10 槽对照慢 0.40%～2.89%。其余 157 项变化中位数 −0.10%，其中双槽队尾及中间补位变化中位数分别为 +2.48%、+4.47%。无绳段首次创建 128 项的中位数慢 126.21%，基线各轮 26～105 µs，候选 26～118 µs，该负载没有删除操作。

180 项热身及 177 项逐轮校验和一致。热身核对每帧每槽和共享交接，另有 288 槽的 512 轮连续中间删除与重复覆盖，含超出记录容量及中途交接。正式 Wasm 增加 1,330 字节。[原版 x86 关卡](outputs/performance/multi-swap/level-draw.txt)与[队列](outputs/performance/multi-swap/quad-batch.txt)对照通过。

同核 Edge [普通关和暗关](outputs/performance/multi-swap/web/metadata.json)共 20 处画面哈希、[180 对采样帧提交计数](outputs/performance/multi-swap/web/frames.csv)一致。单轮整帧 CPU p50/p95 普通关 0.20/0.90 → 0.10/0.80 ms，暗关 0.20/0.50 → 0.50/1.50 ms。[暗关单独交错三对](outputs/performance/multi-swap/dark/metadata.json)，10 处画面及 [270 对帧计数](outputs/performance/multi-swap/dark/frames.csv)一致，p50/p95 轮中位数 0.40/1.00 → 0.30/1.00 ms。首轮 p95 回退未复现，未测网页命中率和手机收益。

中间槽补位使用五组绳段与一、三、六组场景，每两帧在同一槽双向交换，计入增删、颜色更新、准备和一次图元读取。Windows x64 Release 锁逻辑 CPU 14，[两版均直接提交，交错九对](outputs/performance/interior-swap/direct.csv)。64、128、256、512 项每轮 12,000 帧，中位耗时分别降低 40.78%～42.92%、55.44%～56.91%、67.56%～68.43%、77.41%～78.41%。4,098 项每轮 32 帧，降低 81.21%～81.40%。15 项均九对全快。其余 142 项变化中位数 +0.22%，最大回退为无绳段首次创建 32 项的 6.05%。[初测](outputs/performance/interior-swap/paired.csv)的首次创建夹具按参数切换提交方式，8 项慢 94.17%，统一入口后快 3.12%。160 项热身、157 项计时逐对校验和一致。热身核对每个槽及共享交接，另测暂停按钮占首槽的 64、256、512 项。

[原版 x86 关卡](outputs/performance/interior-swap/level-draw.txt)和[队列](outputs/performance/interior-swap/quad-batch.txt)通过。同核 Edge [两关 20 处画面哈希](outputs/performance/interior-swap/web/metadata.json)及 [180 对采样帧提交计数](outputs/performance/interior-swap/web/frames.csv)一致。单轮整帧 CPU p50 均为 0.20 ms，p95 普通关 0.70 → 0.80 ms，暗关保持 0.70 ms。未测网页命中率和手机收益。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-swap-local/paired.csv)，五组绳段与一组或三组场景互换，含增删、准备和一次图元读取。64、128、130、256 项每轮 12,000 帧，分别快 34.86%～35.17%、52.09%～52.39%、52.60%～52.98%、66.08%～67.97%。4,098 项每轮 32 帧，快 85.18%～86.63%。十项九对全快。其余 132 项耗时变化中位数 +0.17%，最大回退为单组绳段与六组场景 4,098 项的 3.00%。[基线热身](outputs/performance/stage-swap-local/before.csv)与[候选热身](outputs/performance/stage-swap-local/after.csv)共 145 项及 142 项逐轮校验和一致。另有 192 轮中断编辑核对长度变化、非尾槽移除、临时追加及共享交接。[原版 x86 关卡](outputs/performance/stage-swap-local/level-draw.txt)和[队列](outputs/performance/stage-swap-local/quad-batch.txt)通过。

同核 Edge [单轮回放](outputs/performance/stage-swap-local/web/frames.csv)与编译重叠，普通关和暗关 p95 各为 0.30 → 0.90 ms、0.60 → 0.70 ms。编译结束后[独立交错三对](outputs/performance/stage-swap-local/repeat/metadata.json)，各轮 90 帧，整帧 CPU p50 均为 0.20 ms，[p95 轮中位数](outputs/performance/stage-swap-local/repeat/frames.csv)普通关 0.70 → 0.80 ms，暗关 0.80 → 0.60 ms。两组各 20 处画面哈希及合计 720 对采样帧提交计数一致。网页未统计该换槽模式的命中率，未测手机收益。

其他绳段和阶段成员同时换位时，各组的绘制区间由常驻索引确定。组内透明叠放沿用上一帧的槽位先后关系。每个槽指向该组的最后一个输出位置。这个位置临时保存下一次写入的下标，直到该组最后一个成员覆盖它。沿旧顺序遍历一次即可填满各组。局部更新时先检查键范围，排除未登记的槽位及暂停按钮。最多 256 槽使用 1 KiB 栈空间，更大的队列复用每槽 4 字节的工作区。仍需从索引登记组尾并读取旧顺序。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每帧交换绳段和场景的槽位，测量增删、准备和一次图元读取。16～512 项每轮 12,000 帧，4,098 项每轮 32 帧。四组和六组场景在 64～4,098 项时快 3.99%～21.56%，12 项均九对全快。16 项慢 0.34% 和 0.49%。五组绳段与一组或三组场景共同重建快 12.26%～40.36%。对照中临时增删一根绳段的 80 项负载慢 6.94%。[逐轮数据](outputs/performance/stage-cursor/paired.csv)含 145 项热身与 142 项计时，各对校验和一致。[先清空槽表的试验](outputs/performance/stage-cursor/cleared.csv)中 16 项慢 2.29% 和 1.15%。[热身](outputs/performance/stage-cursor/after.csv)另含九组暂停按钮占据首槽的逐槽与交接验证。

正式 Wasm 从 1,546,737 减至 1,545,872 字节。[原版 x86 关卡](outputs/performance/stage-cursor/level-draw.txt)及[队列](outputs/performance/stage-cursor/quad-batch.txt)通过。同核 Edge [普通关和暗关](outputs/performance/stage-cursor/web/metadata.json)共 20 处画面哈希、[180 对帧提交计数](outputs/performance/stage-cursor/web/frames.csv)一致。单轮整帧 CPU p50/p95 普通关 0.20/1.00 → 0.20/0.80 ms，暗关 0.30/1.00 → 0.50/1.00 ms。未测浏览器命中率和手机收益。

旧位图方案中，绳身与场景共用一份旧位置反查表，省去覆盖整个阶段键范围的临时写入位置表。单成员直接写出，双成员比较旧位置，三个及以上成员在旧位置上置位，从低位到高位依次取出。旧序最多 128 项且全队最多 256 槽时，用两个 64 位字和字节反查表，超出范围用分层位图跳过空字。只有两三个绳身组时仍可直接按区间写出。多组绳身和场景共同重建时，完整结果可直接交接给下一帧。

仅阶段成员需要恢复顺序时，跳过首尾独占组。只有一对并列成员时，读到第一个成员就能确定顺序。其余情况复用组内位图，只记录偏离密集槽顺序的位置。稳定的完整队列或独立场景区间仍可复用旧序。

成员位图与按键写入对照，Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-member-bits/paired.csv)，260 项逐轮校验和一致。五组绳身与一组或三组场景每帧互换两个尾槽。64、128、130、256 槽每轮 12,000 帧，4,098 槽每轮 32 帧。十项中位耗时下降 3.66% 至 17.70%，90 对均更快。64 槽单场景组由 734.717 降至 604.667 ns/帧。热身逐帧对照稳定排序及最终共享排列，另覆盖一至三组绳身。普通混合场景重建慢 1.27%，共享队列的两个 80 根绳段分三组加一个 HUD 槽的用例慢 8.33% 和 9.24%，均九对全慢。512 根绳段首次加入 8 个场景成员的中位耗时增加 38.66%，但九对中六对更快，结果波动较大。

正式 Wasm 增加 243 字节。[原版 x86 关卡](outputs/performance/stage-member-bits/level-draw.txt)和[队列对照](outputs/performance/stage-member-bits/quad-batch.txt)通过，包含 512 次跨阶段尾槽补位。Edge 普关、暗关 [10 处画面哈希](outputs/performance/stage-member-bits/web/metadata.json)和 [180 对逐帧提交计数](outputs/performance/stage-member-bits/web/frames.csv)一致。浏览器回放未统计混合换槽命中次数，耗时来自原生合成负载，手机帧耗时待测。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-cursors/paired.csv)，198 项逐轮校验和一致。每轮 12,000 帧，混合场景复用由 500.092 降至 486.925 ns/帧（−2.63%），重建由 1,396.317 降至 1,367.242 ns/帧（−2.08%），均九对全快。稳定弹字与字幕快 1.30%，交替增删快 1.04%。含一对同键的 4、16、64 槽场景补位分别慢 4.29%、7.10%、14.55%。[全部阶段重新登记](outputs/performance/stage-cursors/all-stages.csv)和[合并顶点复制循环](outputs/performance/stage-cursors/retained.csv)两组试验用于定位回退。正式 Wasm 减少 1,698 字节。[原版 x86 绘制对照](outputs/performance/stage-cursors/level-draw.txt)通过，Edge 普关和暗关 [10 处画面哈希](outputs/performance/stage-cursors/web/metadata.json)及 [180 对帧提交计数](outputs/performance/stage-cursors/web/frames.csv)一致。未单测手机耗时。

**同键透明组按索引区间继承顺序**。阶段索引去掉两端的唯一键后，若剩一个键，直接提取旧顺序中该键的成员。两键或三键时用已登记的首尾组边界定位写入区间，和绳段共用顺序遍历。只记录位置有变化的槽供下次编辑恢复。四个及以上键沿用组尾记录写入位置。[只处理单组的试验](outputs/performance/single-stage-run/one-group.csv)中三组对照最多慢 16.60%，最终方案同时覆盖两组和三组。

**直接复用等键队尾**。连续删除阶段尾项时，在每个移除槽原有的临时空间记住旧键和位置。提交时逐槽键相同就直接沿用原有索引及组内换位记录，省去整段旧顺序重建及分组分发。第三项起也能复用。为限制键变化时重放缺口的搬移量，连续记录上限为 32，超过后保存旧顺序。跨组补位仍单独处理。差分覆盖 3、31、32、33 槽，另验换键、变长和共享交接。

**同组补位保留目标槽**。固定阶段的中间槽被同键尾项补位时，目标槽仍在原组，只注销尾槽，随后转移材质、顶点和句柄。直接索引、保留顺序和共享交接统一处理，取消保留顺序下的目标删除、尾项查找和有序重插。混合材质组仍按实际成员重建批次。Edge 插桩普通关、暗关分别记录 793 和 441 次同键非尾项补位，跳过阶段复制的次数分别由 226 增至 243、180 增至 189。计数覆盖所有固定阶段。两关共 14 处画面哈希、180 对逐帧提交一致。正式 Wasm 增加 75 字节。 [回放计数](outputs/performance/equal-stage-swap/web/metadata.json) · [逐帧提交](outputs/performance/equal-stage-swap/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，`scene-intervals` 两端均用 `after`，第 0 轮逐帧和稳定排序核对，九轮交错配对，每轮 12,000 帧。16、48、128 个同组粒子每帧替换 4 或 8 个时，增删、直录准备和一次图元读取耗时降低 13.68%–41.92%，六项均九对全快。48 个粒子替换 4 个从 847.550 降至 585.250 ns/帧。单项替换快 0.46%–2.08%，其余 39 项对照变化 −1.74% 至 +4.04%。全部 480 对校验和一致。专项数据不代表手机整帧耗时。 [直录对照](outputs/performance/equal-stage-swap/direct/paired.csv) · [共享批次对照](outputs/performance/equal-stage-swap/paired.csv) · [混合队列](outputs/performance/equal-stage-swap/mixed-scene-batch-cache.csv)

**同组粒子成批退出**。从粒子池脱离的图元仍按原顺序回收句柄。若直接索引可用且连续至少两个目标与对应密集尾槽属于同一场景组，直接移动图元并一次删去该组消失的连续区间。保留每个尾槽的旧键和缺口，供跨帧透明顺序继承。首项也参加区间删除，单项或跨组时按原规则补位。测试覆盖混合模式、刚补位又被删除的成员、队列长度变化及 31、32、33、65 槽边界。混合 HUD 的共享对照补齐分数、奖牌及弹字参数后，48 项直录与共享校验和一致。 [直录](outputs/performance/particle-run/final/after-intervals.csv) · [共享](outputs/performance/particle-run/final/before-intervals.csv)

Windows x64 Release 锁逻辑 CPU 14，热身后交错九对，每轮 12,000 帧。16、48、128 个粒子中替换 4 或 8 个，整段回收比首项单独删除快 4.1%–10.2%，54 对全快。48 个粒子换 4 个从 549.633 降到 493.558 ns/帧，换 8 个从 977.667 降到 914.025 ns/帧。两粒子回收与逐项删除相比快 13.3%–13.5%。普通关、暗关各 632 帧直接提交，整段回收命中次数分别由 133 增至 184、38 增至 117。含双图集扩缩的 30 处画面哈希和 180 对采样帧提交计数一致。专项测试计入队列编辑、准备及一次读取，未测手机帧率。 [首项处理对照](outputs/performance/particle-whole-run/paired.csv) · [逐项与成批](outputs/performance/particle-whole-run/single-vs-batch.csv) · [回放计数](outputs/performance/particle-whole-run/web/metadata.json) · [逐帧提交](outputs/performance/particle-whole-run/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，`particle-swaps` 逐项与成批删除交错九对，每轮 12,000 帧。16、48、128 个粒子每帧替换 4 或 8 个，队列编辑、直录准备及一次图元读取中位耗时降低 10.17%–16.29%。48 个粒子换 8 个从 1,157.908 降至 971.483 ns。单项对照变化在 0.1% 内。Edge 插桩普通关、暗关分别命中 133、38 次连续区间删除，14 处画面哈希、180 对提交计数一致。正式 Wasm 增加 1,673 字节。计数说明游戏覆盖了这条路径，耗时来自原生专项测试。 [逐轮数据](outputs/performance/particle-run/final/paired.csv) · [回放计数](outputs/performance/particle-run/final/web/metadata.json) · [逐帧提交](outputs/performance/particle-run/final/web/frames.csv)

逻辑 CPU 14，Windows x64 Release，`scene-intervals` 两版均传 `after`，第 0 轮逐帧与稳定排序对照，随后交错九对，每轮 12,000 帧。每帧替换 3、6、16 项，每五帧有一帧少替换一项。48 根绳段加 32、128、240 项场景或混合 HUD 的等键替换耗时分别降低 1.92%–17.06%、8.91%–26.53%、12.91%–23.46%。128 项混合 HUD 替换 3 项由 1,532.950 降至 1,126.200 ns/帧。21 项换键对照变化 −2.44% 至 +1.96%。39 项各轮校验和及六套回归 419 行校验和一致。Edge 普关和暗关 14 处画面哈希、180 对采样帧提交一致，阶段计数相同，实际回放未证实新增复用收益。正式 Wasm 增加 59 字节。 [配对数据](outputs/performance/stage-tail-reuse/final/paired.csv) · [阶段交接](outputs/performance/stage-tail-reuse/deferred-ropes.csv) · [回放](outputs/performance/stage-tail-reuse/final/web/metadata.json)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每帧交换一个绳段和一个场景槽，计入增删、准备和一次图元读取。8～512 个图元每轮 12,000 帧，4,098 个图元每轮 32 帧。单组快 9.09%～25.73%，各规模九对全快。三组 64～4,098 项快 6.63%～24.94%，8 项慢 0.35%。其他 114 项耗时变化中位数为 −0.17%，其中 512 根绳段首次加入 8 个场景成员慢 6.72%。[128 项热身及逐轮校验和](outputs/performance/single-stage-run/paired.csv)一致。另验 [16、130、512 项的两键及四键边界](outputs/performance/single-stage-run/boundaries.csv)，逐槽及共享交接均与稳定排序一致。[原版 x86 绘制](outputs/performance/single-stage-run/level-draw.txt)通过。正式 Wasm 增加 1,037 字节。同核 Edge [普通关和暗关](outputs/performance/single-stage-run/web/metadata.json)共 20 处画面哈希、[180 对采样帧提交计数](outputs/performance/single-stage-run/web/frames.csv)一致。单轮整帧 CPU p95 普通关 0.60 → 0.70 ms，暗关保持 0.70 ms。未测浏览器分支命中率或手机收益。

阶段索引直读时，删除队尾图元只记录原键和索引位置。等量补回且各槽键相同时继续直读。其他等长编辑若绳身不变、场景需重新准备，则只读取上一帧的非绳身区间，跳过暂停按钮。下一次编辑前恢复变动位置的密集槽顺序。共享交接时按删除的逆序插回尾槽。无绳身时清除前缀复用标记，避免读取首项之前的位置。六组共 108 帧覆盖有无绳身、1、3、6 个尾槽的等键及换键替换，整段顶点标签、材质与最终共享排列及有效标记均与参考队列一致。

绳段删除后由阶段尾项补位时，原绳段先于所有阶段成员。若队长恢复且新尾项同键，把补位成员移至该组首位，新尾项留在组末，剩余绳段继续按索引读取。换键或再次跨组删除时按记录的两个位置恢复原顺序。正式 WebGL2 内置关卡要求分阶段提交，通用 prepare 对照入口受 BTR_QUAD_ORDER_PROFILE 控制。阶段内部继承同键顺序与调用通用队列分别计数。

[暗关编辑追踪](outputs/performance/dark-stage-trace/sustained/metadata.json)记录两次补位和一次后续复用。[插桩回放](outputs/performance/dark-stage/sustained/metadata.json)中暗关与普通关各 624 帧直接提交，共享准备均为 0。暗关 ropeStageTransfers 为 2，场景与 HUD 同键继承均从 3 降至 0。两关在[正式版](outputs/performance/dark-stage/web/metadata.json)和插桩版各 14 张截图哈希、180 对帧计数与基线相同。五组原生夹具核对补位及中断交接。逻辑核 14 的[九轮配对](outputs/performance/dark-stage/paired.csv)中 mixed_scene_rebuild 中位数 1356.925 → 1360.583 ns，single_popup 925.517 → 956.200 ns，部分轮次与构建并行，未证实整体提速。Wasm 增加 1440 字节。

两个阶段组互相补位时，按槽号记录最多八个被覆盖位置的原键。等量替换后只访问两个目标组，按来源键先后读取各自的密集槽序列，记录发生变化的位置。后续同键补位可直接沿用修正结果。超过记录容量、涉及更多组或无法确定原顺序时仍通过旧阶段序列交接。分数字形与粒子双向补位夹具覆盖 1、2、3、5 个字形及连续五次同键补位，28 帧的逐槽标签、最终共享排列和有效标记一致。

Edge 普通关与暗关各 624 帧，原先 175 次等长阶段准备现有 59 和 116 次直接复用索引。其中每关各 3 次跨组补位，另有 4 次暗关编辑复用已有逆序。需要扫描上一帧非绳身区间的次数从 10 降到 0。长度变化时跳过旧阶段复制由 400 次增至 440 次。暗关另有 3 次进入其他继承路径。正式和插桩构建各 14 处截图哈希及 180 对采样帧的上传量、绘制和光照计数一致。Release Wasm 增加 3,338 字节。 [原始编辑记录](outputs/performance/stage-gap-trace/sustained/metadata.json) · [插桩计数](outputs/performance/stage-gap/sustained/metadata.json) · [正式构建回放](outputs/performance/stage-gap/web/metadata.json) · [逐帧数据](outputs/performance/stage-gap/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。稳定 HUD 快 4.15%，稳定弹字和字幕快 8.23%，场景等量替换快 3.89%。无同键场景编辑在 64 槽快 18.20%，4 槽慢 12.17%，16 槽慢 6.24%。32 个场景图元反向合并与拆分慢 2.78%。各轮校验和一致。未测手机整帧收益。 [逐轮数据](outputs/performance/stage-gap/paired.csv)

同键换尾补位时，被删槽仍属于原组，阶段索引只需删除队尾槽。等量补回原键后可跳过旧阶段扫描。一个或两个尾槽换键时，阶段索引和绳身共用可逆的组内移动记录。若没有固定暂停尾槽和其他待恢复的换位，且原移动成员均在替换区间内，从来源键、目标键和上次移动记录直接确定先画的成员数及两者的相对顺序。两个尾槽可同时移至不同组首，或逆序汇入同一组。只改动对应区间，单个成员前移用连续搬移。三个场景层中两个尾槽连续三帧的全部 729 种组合共 2,187 帧通过逐槽和共享交接对照。

**完整阶段区间的复用**。当多个尾槽换组波及整个非绳身区间时，绘制和后续等长编辑共用一份成员顺序。材质查询、单图元访问与连续顶点复制均读取该区间。下一次编辑交换两个缓冲的指针，常驻成员索引保持密集槽顺序，省去逐项记录偏移、写回、撤销和下一帧再插回删除位置。与 pvz_perf 的植物格索引一样，成员登记与绘制读取各有明确入口。透明同组仍要继承上帧成员先后，场景单独占据区间且最多三组时按常驻成员数定位，混合文字或更多组时使用成员位图。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-peer-index/paired.csv)，260 项逐轮校验和一致。48 根绳段加 8、32、128 个场景图元，每轮 12,000 帧，含增删、准备和顶点复制。替换三个尾槽分别快 18.34%、25.94%、29.91%，替换六个分别快 12.61%、17.19%、25.17%，六项均九对全快。128 个图元替换三个尾槽从 1,890.750 降至 1,325.208 ns/帧，替换六个从 2,360.425 降至 1,766.200 ns/帧。[独立复测九对](outputs/performance/stage-peer-index/repeat.csv)两项分别快 29.87% 和 25.23%，均九对全快。

共享队列三组绳身加一个 HUD 槽的连续键与稀疏键对照分别慢 7.09% 和 4.32%。无绳段首次登记 8 个图元的中位耗时，首次慢 137.00%（九对全慢），复测快 46.57%（四对更快）。这个夹具每次新建队列，未进入连续编辑分支，耗时变化方向未能复现。复测中带 512 根绳段首次登记 8 个图元慢 26.34%。

[新增差分](tools/quad_updates_bench.cpp)覆盖有无绳身的 10 组共 100 帧，连续替换场景成员和计分字形，逐项对照顶点颜色、材质和图元。交接点覆盖直接交接、删除、等量补位、追加绳段与加入暂停按钮，核对完整排列和有效标记。正式 Wasm 增加 487 字节。[原版 x86 关卡](outputs/performance/stage-peer-index/level-draw.txt)和[队列](outputs/performance/stage-peer-index/quad-batch.txt)通过。Edge 普关、暗关 [10 处画面哈希](outputs/performance/stage-peer-index/web/metadata.json)和 [180 对逐帧提交计数](outputs/performance/stage-peer-index/web/frames.csv)一致。网页分支命中率与手机耗时未测。

**局部换组与提前交接**。尾槽位置记录以两项为限。即将删除第三个旧尾槽时，先把前两项插回原位置，后续增删直接沿用已有绘制顺序。组内透明顺序继续从上一帧继承。等量补回且没有固定暂停尾槽时，局部换组也可复用整个阶段区间。此处移除了批量删除的树状数组、超过 128 项的临时缓冲和局部换位回写。

重复编辑保留区间时，从删除位置的旧键、补位成员的键以及新登记的键中记录最小值。比它小的场景组可按成员数整段复制，跳过逐项检查。剩余场景只有一组时直接复制，两组或三组时按已有区间写入，混合文字及更多组复用成员位图。首次从密集槽转入保留区间时检查全部成员。每个队列增加一个 32 位键。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-early-handoff/paired.csv)，269 项逐轮校验和一致。48 根绳段加 32、128、240 个场景图元，每轮 12,000 帧，含增删、准备及顶点复制。首组静止，末两组交替换位，每五帧少替换一个。替换 3 个尾槽分别快 10.42%、3.53%、9.95%，替换 6 个快 8.63%、6.28%、10.59%，替换 17 个快 10.06%、8.66%、12.17%，81 对中 80 对更快。240 图元替换 17 个尾槽从 4,182.183 降至 3,673.383 ns/帧。

换组涉及全部三个场景组时，8、32、128 图元替换 3 或 6 个尾槽慢 2.72%～4.78%。80 根绳段的双尾槽正序替换慢 7.92%。512 根绳段首次加入 8 个图元的中位耗时增加 39.24%（九对中五对较慢）。[原版 x86 关卡](outputs/performance/stage-early-handoff/level-draw.txt)及[队列](outputs/performance/stage-early-handoff/quad-batch.txt)通过，含 384 帧及 1,024 次同深度绳段删除。

[未跳过前缀的试验](outputs/performance/stage-early-handoff/trial.csv)与[按组跳过前缀](outputs/performance/stage-early-handoff/prefix.csv)各交错三对。128 个场景图元仅替换末尾三个时，前者慢 7.29%，后者快 5.71%。[交接回归](tools/quad_updates_bench.cpp)覆盖有无绳身共 14 组，逐项检查跨组补位、插回中断和交回共享队列时的排列与有效标记。正式 Wasm 减少 1,927 字节。Edge 普关与暗关 [10 处画面哈希](outputs/performance/stage-early-handoff/web/metadata.json)和 [180 对逐帧提交计数](outputs/performance/stage-early-handoff/web/frames.csv)一致。未统计网页命中率和手机耗时。

早期按删除位置还原区间的方案中，受影响区间恰好是整个场景且常驻组最多三个时，直接由成员数确定写入起点，其余区间按组内成员位图恢复透明顺序。两组和三组绳身也可复用这一写法。两组时每次连续处理四个成员，尾段逐个写入。直接录制时以绳段数确认区间完整，共享队列则先排除旧排列两端的非绳身项。若内部还夹着其他阶段，保留逐键检查。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-gap-index/paired.csv)，260 项逐轮校验和一致。共享队列每帧恢复逆序的 80 根绳段及一个 HUD 槽，键步长 1 和 4,096 时，两组分别快 26.40%、26.20%，三组分别快 7.23%、2.46%，四项均九对全快。再加 12 个场景图元与 4 个弹字时，两组稀疏键慢 2.34%，三组连续键慢 0.03%。直接录制混合场景重建快 1.89%。8、32、128 个图元分别替换三槽时耗时变化为 −3.60%、+0.38%、+4.38%，替换六槽时为 −0.18%、−1.25%、+1.83%。128 图元两项均九对全慢。长字幕增删慢 6.76%，无绳段首次登记 128 个图元慢 24.51%（九对中六对较慢）。

[多槽插回与位图](outputs/performance/stage-gap-index/trial.csv)在 128 个场景图元替换三或六个尾槽时慢 21.59% 和 18.45%。[按场景组计数写入](outputs/performance/stage-gap-index/interval.csv)缩小了这两项的差距。[仅优化三组](outputs/performance/stage-gap-index/three.csv)、[两组逐个处理](outputs/performance/stage-gap-index/two.csv)和[两两配对](outputs/performance/stage-gap-index/pairtest.csv)在 80 根绳段分两组的共享对照中均有回退。[每次处理四项](outputs/performance/stage-gap-index/fourtest.csv)的三对专项测试均更快。

额外热身验证 64、129、257、4,098 个图元各 9 帧，覆盖增删 16、17、32 个尾槽、全量替换、保留单个图元、六组收缩至四组，逐槽与稳定排序结果核对并验证最终共享交接。两组绳身另测 3、5、6、7 根的尾段。正式 Wasm 增加 1,636 字节。[原版 x86 关卡](outputs/performance/stage-gap-index/level-draw.txt)与[队列](outputs/performance/stage-gap-index/quad-batch.txt)对照通过，Edge 普关和暗关 [10 处画面哈希](outputs/performance/stage-gap-index/web-four/metadata.json)与 [180 对帧提交计数](outputs/performance/stage-gap-index/web-four/frames.csv)一致。未测手机耗时和批量替换时的树状数组耗时。

早期方案的位集合只记录来源组是否活跃。同一组的两个透明图元交换前后，置位情况完全相同，仍需保留组内顺序。试过用槽号查换位记录，遍历来源时直接写入目标位置，省去临时排列。Windows x64 Release 逻辑 CPU 14 [九对交错测试](outputs/performance/stage-stream/paired.csv)中，210 项校验和逐轮一致。8、32、128 个图元替换 3 个尾槽分别慢 3.89%、8.01%、7.86%，替换 6 个分别慢 3.48%、4.92%、6.29%，六项每对均慢，保留顺序缓冲。换组回归覆盖 729 种两槽变化与末帧替换 2、3、5 槽的组合，共 2,187 条序列、6,561 帧，逐槽对照并检查交回共享队列的顺序与有效标志。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-tail-groups/paired.csv)，210 项逐轮校验和一致。48 根绳段与 8、32、128 个场景图元共存，每轮 12,000 帧，包含增删、准备和场景顶点复制。替换 3 或 6 个尾槽，每五帧有一帧少换一个，交替合并和拆分。新增六项热身共 72,000 帧逐槽核对稳定顺序并验证最终交接。128 个图元分别快 5.63%、3.68%，32 个分别快 1.98%、1.00%，四项均九对全快。8 个分别慢 2.46%、0.76%。两个尾槽的对照慢 1.03%～1.25%，独立场景增删慢 5.38%。[区间插回](outputs/performance/stage-tail-groups/interval.csv)和[独立工作区](outputs/performance/stage-tail-groups/sources.csv)两组试验保留供对照。正式 Wasm 增加 2,419 字节。[原版 x86 绘制对照](outputs/performance/stage-tail-groups/level-draw.txt)通过，Edge 普关与暗关 [10 处画面哈希](outputs/performance/stage-tail-groups/web/metadata.json)和 [180 对采样帧提交计数](outputs/performance/stage-tail-groups/web/frames.csv)一致，未测网页命中率或手机耗时。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-tail-runs/paired.csv)，204 项逐轮校验和一致。48 根绳段与 8、32、128 个场景图元共存，两个尾槽交替合并、拆分。每轮 12,000 帧，含增删、准备和场景顶点复制。中位耗时分别为 350.058 → 345.467、450.675 → 444.725、1,052.708 → 1,062.992 ns/帧，分别快 1.31%、1.32% 和慢 0.98%，成对更快次数为 7、6、4。[通用区间旋转试验](outputs/performance/stage-tail-runs/rotate.csv)三项分别慢 4.52%、3.19%、1.07%。纯绳身 80 根分 48 组替换两根快 8.56%，512 根稀疏混合尾槽替换三根慢 4.66%。正式 Wasm 减少 411 字节。[原版 x86 绘制](outputs/performance/stage-tail-runs/level-draw.txt)通过，Edge 普关和暗关 [10 处截图哈希](outputs/performance/stage-tail-runs/web/metadata.json)与 [180 对采样帧提交计数](outputs/performance/stage-tail-runs/web/frames.csv)一致。未统计网页分支命中率或手机耗时。

非尾槽由队尾补位并补回原组时，两个组交换槽号，各组区间边界保持不变。来源键较小的成员先画，来源键较大的后画。保留无关组的交换记录，只重算涉及补位的两组，省去恢复和扫描上一帧完整排列。独占槽直接就位，双成员组直接比较来源。更大的组在原有工作区中还原各自原成员顺序，应用已有换位记录，再移出离组成员并从组首或组尾补入新成员。仍需遍历已有换位记录。两种布局分别在七个位置交接，68 帧逐槽对照与 14 次交接的完整顺序、有效标记均匹配参考队列。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-group-moves/paired.csv)，204 项逐轮校验和一致。每轮 12,000 帧，计入删除、追加、准备和顶点抽查。新增六项按材质分组，热身共 72,000 帧逐槽核对稳定排序并验证交接。64 槽每组最多 3、4、8 项分别快 31.99%、24.37%、16.38%，16 槽分别快 11.98%、5.59% 和慢 2.52%。五项提速均九对全快。4、16、64 槽只有一对同键时分别慢 4.41%、0.64%、1.86%。带场景和弹字的稀疏双绳组重建慢 4.58%。[小组也还原全部成员的试验](outputs/performance/stage-group-moves/local.csv)及[小组直接定位复测](outputs/performance/stage-group-moves/small.csv)保留供对照。正式 Wasm 增加 1,147 字节。[原版 x86 绘制](outputs/performance/stage-group-moves/level-draw.txt)通过，Edge 普关和暗关的 [10 处画面哈希](outputs/performance/stage-group-moves/web/metadata.json)及 [180 对采样帧提交计数](outputs/performance/stage-group-moves/web/frames.csv)一致，网页分支命中率与手机耗时未测。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/stage-peer-moves/paired.csv)，每轮 12,000 帧的场景补位包含删除、追加、准备并抽查一项。4、16、64 槽含一对同键时分别快 3.22%、7.88%、32.45%，均九对全快，64 槽由 443.958 降至 299.908 ns/帧。全为独占槽时分别快 4.23%、4.99%、1.53%。198 项校验和一致。独立的 80 根绳段稀疏三组重建慢 6.50%，唯一键替换 8 根慢 5.47%。计时后将顶点复制中的暂停项数显式转为无符号长度，重新运行两组热身验证。正式 Wasm 增加 963 字节。[原版 x86 绘制](outputs/performance/stage-peer-moves/level-draw.txt)通过，Edge 普关与暗关的 [10 处画面哈希](outputs/performance/stage-peer-moves/web/metadata.json)及 [180 对采样帧提交计数](outputs/performance/stage-peer-moves/web/frames.csv)一致。手机耗时与网页分支命中率未测。

Edge 普通关与暗关各 624 帧，等长阶段编辑中分别 56/59、109/116 次直接复用索引，合计跳过 165/175 次旧阶段扫描。其余 3 次和 7 次仍扫描并修正组内顺序。队尾换键提到组首的分支未命中。长度变化时跳过旧阶段复制共 400 次，基线为 118 次。正式与插桩构建各 14 处截图哈希、180 对采样帧的上传量、绘制及光照计数一致。Release Wasm 增加 2,073 字节。 [插桩计数](outputs/performance/local-stage-swap/sustained/metadata.json) · [正式构建回放](outputs/performance/local-stage-swap/web/metadata.json) · [逐帧数据](outputs/performance/local-stage-swap/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。固定 48 根绳段，每帧反向合并或拆分两个尾槽，计入顶点复制。8、32、128 个场景图元相对上一版直录快 5.07%、17.20%、34.65%，均九对全快。128 项从 1586.050 降至 1036.450 ns/帧。稳定 HUD 慢 4.22%，稳定弹字和字幕慢 8.71%，场景替换慢 6.53%。热身顺序与逐轮校验和一致，未测手机整帧收益。 [逐轮数据](outputs/performance/local-stage-swap/paired.csv)

锁逻辑 CPU 14 的 Edge 延长回放中，绳身不变且需要重新准备场景的 175 次提交全部直接读取阶段索引。普通关 56 次顺序吻合、3 次局部修正，暗关 109 次吻合、7 次局部修正。正式与插桩构建各 14 处截图哈希及 180 对帧上传量、绘制与光照计数一致。Release Wasm 减少 104 字节。 [插桩计数](outputs/performance/stage-index-ties/sustained/metadata.json) · [正式构建回放](outputs/performance/stage-index-ties/web/metadata.json) · [逐帧数据](outputs/performance/stage-index-ties/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。与改动前比较，稳定 HUD 快 3.98%，弹字和字幕增删快 4.52%，64 槽含同键的场景编辑慢 5.36%，80 槽分流的一项对照慢 8.51%。另用同一可执行文件比较直录与共享准备，固定 48 根绳段、每帧反向合并或拆分两个尾槽，含顶点复制。8、32、128 个场景图元的直录分别慢 8.38%、29.23%、49.77%，均九对全慢。热身逐槽顺序和逐轮校验和一致。尾槽直接移到组边界的试验相对直录在 128 项快 2.02%，32 项慢 0.88%，已撤回。未测手机整帧收益。 [改动前后](outputs/performance/stage-index-ties/paired.csv) · [直录与共享对照](outputs/performance/stage-index-ties/inherited-vs-shared.csv) · [边界移动试验](outputs/performance/stage-tail-direct/paired.csv)

锁逻辑 CPU 14 的 Edge 延长回放中，普通关和暗关各 624 帧全部进入混合场景。绳身不变且等长的 175 次阶段准备中，普通关 56/59 次、暗关 109/116 次通过同键顺序检查并直读索引，合计 94.29%。原槽同键替换捷径未命中。正式和插桩构建各 14 处截图哈希及 180 对采样帧的上传量、绘制和光照计数一致。Release Wasm 增加 858 字节。 [插桩计数](outputs/performance/stage-ties/sustained/metadata.json) · [正式构建回放](outputs/performance/stage-ties/web/metadata.json) · [逐帧数据](outputs/performance/stage-ties/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。等量替换场景图元从 459.917 降至 372.583 ns/帧（快 18.99%），无绳身弹字替换快 18.32%，带绳身弹字替换快 6.93%，混合材质批次重建快 3.82%，均九对全快。独立共享排序器双组重建慢 7.34%～7.37%，512 槽唯一键与乱序组交替的 3、8 根对照慢 3.29%～4.45%。热身及逐轮校验和一致。未测手机整帧收益。 [逐轮数据](outputs/performance/stage-ties/paired.csv)

锁逻辑 CPU 14 的 Edge 插桩回放中，普通关和暗关各 324 帧全部走混合场景，纯绳身和共享准备均零帧。普通关 13 次、暗关 14 次建立阶段直读状态，各跳过 11 次旧顺序复制。计数只记录重新准备，后续复用帧不重复计入。Release 和插桩两次对照各 10 处截图哈希、180 对采样帧的上传量、绘制及光照计数一致。Release Wasm 增加 1,289 字节。 [插桩计数](outputs/performance/index-stage-append/profile/metadata.json) · [正式构建回放](outputs/performance/index-stage-append/web/metadata.json) · [逐帧数据](outputs/performance/index-stage-append/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。稳定绳身与场景混合从 177.933 降至 174.850 ns/帧（快 1.73%，6/9 对），交替增删时快 0.23%（4/9 对）。长字幕增删快 2.12%，纯场景增删慢 2.24%，混合材质场景批次重建慢 8.07%，80 根临时追加八根并换尾慢 9.16%。热身顶点标签与各轮校验和一致。未测手机整帧收益。 [逐轮数据](outputs/performance/index-stage-append/paired.csv) · [提前分支试验](outputs/performance/index-stage-direct/paired.csv)

同键混合材质组随固定阶段直接录制。旧名次有效且场景与绳身区间未变时，沿用已缓存的连续材质批次。场景成员变化或旧顺序失效时，按专用阶段的槽位序列重建连续批次，保留同键透明图元的相对顺序。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。48 个同键混合图元、一个前置场景图元及一个逐帧替换的队尾弹字负载从 519.400 降至 478.867 ns/帧（−7.80%，9/9 对更快）。交替增删混合组成员的负载从 1267.133 降至 1235.492 ns/帧（−2.50%，9/9 对更快），热身顶点顺序、批次边界及最终槽位校验和一致。同核 Edge 普通关和暗关共 26 处截图哈希及 180 对采样帧的提交计数一致。浏览器回放未出现混合材质组，混合组的顺序验证和耗时来自原生夹具。 [复用场景顺序](outputs/performance/mixed-scene-prefix/paired.csv) · [混合组重建](outputs/performance/mixed-scene-stage-rebuild/paired.csv) · [浏览器回放](outputs/performance/mixed-scene-stage-rebuild/web/metadata.json)

旧名次有效且绳段与固定场景前缀仍有效时，专用阶段直接读取旧场景槽位，队列交接时才复制到兼容名次表。Windows x64 Release 锁逻辑 CPU 14，九对交错测量与一对热身的顺序校验和均一致。共享路径与专用路径的中位数在队尾弹字替换夹具为 522.733 与 488.800 ns/帧，在场景成员增删夹具为 1254.058 与 1371.775 ns/帧。这组数据比较完整路径，未隔离本改动的耗时。Edge 同键混合材质回放的 14 处截图哈希及 180 对采样帧提交计数一致，两关均未命中新增的保留场景区间读取分支。 [原生逐轮数据](outputs/performance/scene-index-handoff/native.csv) · [浏览器回放](outputs/performance/scene-index-handoff/web/metadata.json)

绳段换槽后，若旧绳段区间通过重叠组键校验、场景槽位未变，而且紧随其后的旧区间仍覆盖全部场景成员，专用阶段可一并复用场景顺序及混合材质批次。锁定逻辑 CPU 14 的 Windows x64 Release 定向夹具核对普通混合与加色批次、顶点顺序和交接名次，均与共享路径一致。同核 Edge 双图集回放每关各有 624 帧走专用阶段，共享准备为零，26 处截图哈希和 180 对采样帧提交计数一致。浏览器回放没有命中场景区间复用，未单独测量耗时。 [原生校验](outputs/performance/verified-rope-scene/native.txt) · [浏览器回放](outputs/performance/verified-rope-scene/web/metadata.json)

同质场景批次的光照模式和凹凸贴图模式共用专用阶段的槽位，沿用各自的绘制和合成规则。逻辑 CPU 14 的 Edge 插桩回放分别把固定场景切到模式 3 和模式 2。两种设置下普通关都从 144/324 帧直录增至 324/324，暗关都从 0/324 增至 324/324。合计 20 处截图哈希、360 对采样帧的顶点上传量、绘制调用及光照目标计数一致。模式 2 的固定场景图元未绑定法线贴图，回放验证了基础绘制，带法线贴图的附加光照未验证。这组对照衡量覆盖范围与画面一致性。 [光照模式回放](outputs/performance/special-scene-direct/mode-3/metadata.json) · [凹凸贴图模式回放](outputs/performance/special-scene-direct/mode-2/metadata.json)

队列同时含绳段和固定场景时，绳身与场景从各自的槽位区间录制，整帧跳过共享名次准备。重建复用场景和绳组的键索引，旧名次有效时从中继承同键绳段的叠放顺序。同核 Edge 回放中，暗关 324 帧新增 92 帧命中，普通关仍命中 92 帧。两关共 10 处截图哈希及 180 对采样帧的提交计数一致。

Windows x64 Release 锁逻辑 CPU 14，48 个绳段分为 16 个同键组，另有两个固定场景绘制键。两路交错九对，每轮 12,000 帧，包含批次读取和顶点写入。稳定场景从 166.983 降至 161.650 ns/帧（−3.19%，8/9 对更快），交替增删场景图元从 331.675 降至 266.033 ns/帧（−19.79%，9/9 对更快）。热身的绳段顶点顺序及切回共享路径后的名次校验和一致。耗时来自原生夹具。 [原生逐轮数据](outputs/performance/direct-mixed-artwork/paired.csv) · [浏览器回放](outputs/performance/direct-mixed-artwork/web/metadata.json) · [逐帧提交](outputs/performance/direct-mixed-artwork/web/frames.csv)

场景槽位序列复用排序器的备用缓冲。队列修改或进入常规准备前交换缓冲，将场景顺序接回共享路径，省去独立数组和逐槽复制。Windows x64 Release 锁逻辑 CPU 14，与独立数组版交错九对，每轮 12,000 帧。交替增删场景图元从 91.775 降至 82.208 ns/帧（−10.42%，9/9 对更快），稳定场景中位数均为 23.358 ns/帧，逐轮校验和一致。同核 Edge 回放中普通关仍命中 92 帧，普通关和暗关共 10 处截图哈希及 180 对采样帧的提交计数一致。 [原生逐轮数据](outputs/performance/direct-scene-buffer-reuse/paired.csv) · [浏览器回放](outputs/performance/direct-scene-buffer-reuse/web/metadata.json)

逻辑 CPU 14 的 Edge 回放中，普通关 324 个受测关卡帧里的 92 个纯场景帧全部命中，共直接录制 184 个图元。暗关有同键绳段，场景直录命中为 0。前后 10 处截图哈希和 180 对采样帧提交计数一致。Windows x64 Release 在同核交错九对，每轮 12,000 帧，计入批次读取和顶点写入。双键稳定场景从 27.858 降至 23.283 ns/帧（−16.42%），交替增删第三个图元从 159.108 降至 91.442 ns/帧（−42.53%），两组各九对更快。切回带 HUD 的共享队列后名次校验和一致。耗时来自原生夹具。 [浏览器回放](outputs/performance/direct-scene-stage-order/web/metadata.json) · [逐帧提交](outputs/performance/direct-scene-stage-order/web/frames.csv) · [原生逐轮数据](outputs/performance/direct-scene-stage-order/paired.csv)

试验过让纯固定场景帧在只有一个绘制键和一种材质、且无需继承旧名次时，按密集槽直接录制。逻辑 CPU 14 的 Edge 普通关和暗关各回放 324 个关卡帧，两关均未命中，包括普通关仅含固定场景图元的 92 帧。截图哈希及 180 对采样帧的提交计数一致。试验已撤回，相关帧仍需要能覆盖多个绘制键并继承同键顺序的阶段索引。 [路径命中及画面](outputs/performance/dense-scene-direct/web/metadata.json) · [逐帧提交](outputs/performance/dense-scene-direct/web/frames.csv)

WebGL2 在队列只含唯一顺序键的绳段时直接使用绳段槽位索引录制，跳过共享名次准备。记录原队列长度和仍存活的原槽前缀长度。连续删除原有密集尾槽时把删除位置记入预留的暂存区，随后新增的槽可以任意删除和换尾。等量替换后若键仍唯一，直接读取新索引，只需在原名次尚未标为有效时检查删除位置是否曾偏离槽号。原槽前缀内部的逆序仍可从新索引读出。原槽需要补位、修改键或切回共享队列时，过滤新增槽并逆序插回删除槽，恢复供同键图元继承的排列。

纯绳身上一帧已有同键且直接按槽位索引绘制时，等量替换的尾槽若原属一个键、替换后仍同属一个键，就按新旧键决定整组与目标组已有成员的前后关系。尾槽需要先画时只旋转目标组，记录起点、原成员数和尾槽数，供下一次编辑恢复槽号次序。连续替换同一组可保留旋转方向。以 1、2、5 根尾槽覆盖同键连续替换、双向换组、部分替换及跨组删除，11 条序列共 77 帧的顶点标签与最终交接排列及有效标记与共享队列一致。

尾槽进入多个互不重叠的目标组时，每个目标组只接收一段连续尾槽。按原键与目标键确定各段的混合方向，验证所有区间后再逐组旋转。少量替换直接查找目标区间，超过四个且占全队至少十六分之一时顺序遍历索引。三个目标组各含 1、2、5 根尾槽，24 条连续替换序列共 144 帧，覆盖同向、反向、部分删除和重叠目标，逐槽标签及最终共享排列和有效标记一致。

最多 128 根绳段、一次替换超过四个尾槽且所有旧旋转的移入成员都被替换时，若每个新增成员各与一个原成员配对，并且来源组与目标组不同，可从旧组号直接判断遮挡。两个 64 位字记录需要反转的相邻槽，配对数与重复数、替换数全部相等才提交。按置位顺序直接交换槽位，沿用旋转记录处理部分撤销、重新合组及交接。单对恢复也直接交换。新增 64、65、127、128、129 根各五帧逐槽对照，最终交接排列与参考队列一致。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/pair-rotation/paired.csv)，198 项逐轮校验和一致。80 根绳段，每轮 12,000 帧，含增删、准备与顶点复制。替换 8、20、40 根时纯绳身分别快 15.66%、14.08%、13.54%，带 60 个场景图元分别快 15.72%、14.93%、13.82%，六项均九对全快。129 根单组 8 成员对照慢 2.90%。[与混合队尾优化前直接对照](outputs/performance/pair-rotation/pre-mixed.csv)，带场景替换 20 根由 4,648.042 降至 4,159.908 ns/帧（−10.50%），40 根由 8,969.117 降至 8,151.617 ns/帧（−9.11%）。正式 Wasm 增加 1,038 字节。[原版 x86 绘制对照](outputs/performance/pair-rotation/level-draw.txt)通过，Edge 普关与暗关的 [10 处截图哈希](outputs/performance/pair-rotation/web/metadata.json)及 [180 对采样帧提交计数](outputs/performance/pair-rotation/web/frames.csv)一致。未测网页命中率或手机耗时。

同一目标组接收多个来源时，按旧键递增的连续尾槽只需确定有多少成员应排在原组之前。两根反向汇入时记录交换标记，再旋转需要先画的区间。删除部分成员后，若新尾槽进入其他组，重新定位保留区间并缩短旋转长度。五个键枚举两根绳段的来源、合流目标与部分替换目标，625 条序列共 2,500 帧逐槽标签及最终共享排列和有效标记与参考队列一致。

纯绳身按索引提交后等量替换尾槽，若保留组再次接收成员、来源乱序或尾槽不连续，只更新接收成员和上帧调整过的组。按原删除位置和组内换位记录定位成员，用位图统计更靠前的成员数，生成可逆的局部交换。超过 4,096 槽且组内至多 64 个成员时直接比较组内位置。仍依赖上帧局部顺序。63、64、65、127、128、129、512、4,096、4,097 槽各 48 帧，逐槽标签及最终共享排列和有效标记与参考队列一致。

没有待恢复的旋转时，同源尾槽按密集槽倒序删除，删除位置就是各自原位置。保留组只需根据它与来源键的关系平移起点。单根移动按组内交换记录直接关闭或插入一个空位，跳过位图构建。其余至多 128 槽的队列用两个 64 位字按置位顺序直接写组内位置。

相对逐成员重放删除位置的实现，Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 帧，计入分流、合流、移出与重新加入的增删、准备及抽样读取。3、8、16 根分别在 80 槽快 1.35%、0.84%、1.15%，512 槽快 2.75%、2.52%、6.05%，4,096 槽快 3.81%、2.07%、2.47%。80 槽合流 16 根从 2487.109 降至 2458.398 ns/帧，仍高于引入局部交换前测得的 2120.312 ns/帧。独立共享排序器稀疏双组带场景弹字慢 9.51%，512 槽唯一键与乱序组交替的 3、8 根对照慢 3.67%～4.46%。热身逐槽顺序及各轮校验和一致。Release Wasm 增加 634 字节。Edge 普通关和暗关十处截图哈希及 180 对采样帧的上传量、绘制与光照计数一致。未测手机整帧收益。 [逐轮数据](outputs/performance/group-source-final/paired.csv) · [专项复测](outputs/performance/group-source/paired.csv) · [网页回放](outputs/performance/group-source-final/web/metadata.json) · [逐帧数据](outputs/performance/group-source-final/web/frames.csv)

分流、乱序合流、移出一根和重新加入循环。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 帧，含增删、准备及抽样读取。分别替换 3、8、16 根，80 槽快 4.04%、慢 10.50%、慢 17.27%，512 槽快 33.31%、快 9.68%、慢 3.33%，4,096 槽快 69.43%、50.71%、32.25%。稳定 HUD 慢 5.15%，固定弹字伴随场景替换慢 13.95%。热身逐槽顺序与各轮校验和一致。Release Wasm 增加 5,484 字节。Edge 普通关和暗关十处截图哈希、180 对帧的上传量、绘制与光照计数一致。网页命中率与手机整帧收益未测。 [逐轮数据](outputs/performance/group-local-final/paired.csv) · [逐项比较试验](outputs/performance/group-local/paired.csv) · [回放校验](outputs/performance/group-local-final/web/metadata.json) · [逐帧数据](outputs/performance/group-local-final/web/frames.csv)

两根尾槽交替分流与合流，或交替替换两根和一根。组数取槽数的四分之三。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 帧，含增删、准备和一次槽位读取。合流和部分替换在 80 槽分别快 34.05% 和 21.07%，512 槽快 56.79% 和 47.87%，4,096～32,769 槽快 76.79%～84.91%，十二项均九对全快。80 槽同时替换 40 根且复制顶点的对照慢 6.39%，独立共享排序器双组重建慢 14.14%～16.12%。热身完整顺序及逐轮校验和一致。Release Wasm 增加 648 字节。Edge 普通关与暗关十处截图哈希、180 对帧的上传量、绘制及光照计数一致。未测网页命中率及手机整帧收益。 [逐轮数据](outputs/performance/rope-merge-final/paired.csv) · [仅顺向合流试验](outputs/performance/rope-merge/paired.csv) · [回放校验](outputs/performance/rope-merge-final/web/metadata.json) · [逐帧数据](outputs/performance/rope-merge-final/web/frames.csv)

两根尾槽每帧分别进入相隔半个键域的目标组。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 帧，含增删、准备和一次槽位读取。两种组数取槽数减二和槽数的四分之三。80 槽快 31.99% 和 33.93%，512 槽快 57.44% 和 53.52%，4,096～32,769 槽快 81.70%～86.98%，十二项均九对全快。80 槽同目标组慢 1.55% 和 2.19%。含顶点复制的 80 槽替换 40 根对照慢 10.05%，稳定 HUD 对照慢 13.15%。热身完整顺序及逐轮校验和一致。Release Wasm 增加 705 字节。Edge 普通关和暗关十处截图哈希、180 对帧的上传量、绘制及光照计数一致。未测网页命中率及手机整帧收益。 [逐轮数据](outputs/performance/multi-rotation-scan/paired.csv) · [逐组查找试验](outputs/performance/multi-rotation/paired.csv) · [回放校验](outputs/performance/multi-rotation-scan/web/metadata.json) · [逐帧数据](outputs/performance/multi-rotation-scan/web/frames.csv)

每帧替换尾部两根同键绳段，目标键每帧推进 997 并按组数取余。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 帧，计入队列增删、场景准备和一次槽位读取。两种组数分别取槽数减二和槽数的四分之三。80 槽快 44.85% 和 46.39%，512 槽快 55.94% 和 64.73%，4,096～32,769 槽快 76.65%～85.69%，十二项均九对全快。热身逐槽核对稳定顺序，逐轮校验和一致。带 60 个场景图元的十六组单根补位慢 6.95%，独立调用共享排序器的连续双组重建慢 15.14%。Release Wasm 增加 3,102 字节。Edge 普通关、暗关十处截图哈希与 180 对采样帧的上传量、绘制和光照计数一致。网页命中率及手机整帧收益未测。 [逐轮数据](outputs/performance/tail-rotation/paired.csv) · [整队复制试验](outputs/performance/tail-block/paired.csv) · [回放校验](outputs/performance/tail-rotation/web/metadata.json) · [逐帧数据](outputs/performance/tail-rotation/web/frames.csv)

原先各键互异的纯绳身队列等量替换多个尾槽时，在闲置名次缓冲按槽号保存被删绳段的旧键。组内按旧键递增即可沿用当前索引，递减时对称交换组内成员。乱序组按旧键置位，用较小键的置位数确定成员在组内的目标位置。略去共同低位后，跨度小于 64 的组只用一个整数。稀疏组先用高位和块内位图寻址，发生碰撞时使用完整跨度的位图及各字起点。目标位置数组复用已有工作区。把组内排列分解为交换记录，全部登记完成后更新常驻索引，直接按索引复制顶点，省去向临时名次表复制无关绳段。下一次增删前逆向撤销交换，保留记录供后续重叠组继承旧顺序。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/rope-group-swap/paired.csv)，186 个用例逐轮校验和一致。每轮 12,000 帧的队尾替换、准备和顶点复制中，80、512 根绳段每次替换 2、8、20 根形成反序对，六项快 3.83%～8.25%。替换 3、8、32 根形成乱序组，旧键间隔 1 或 4,096，十二项快 3.07%～6.13%。以上十八项均九对全快。80 根分 48 组并带 60 个场景图元时慢 2.90%。[与单对及多组改动前直接对照](outputs/performance/rope-group-swap/pre-pairs.csv)，80 根临时加入 8 根后逆序删除慢 6.00%，顺序删除并换尾慢 11.02%，512 根分别快 0.47% 和 0.68%。临时成员全部在提交前删除，绕过组内交换，回退原因仍待定位。

六槽的全部 720 种排列分别保留 0、1、2、3、5 个槽，覆盖立即交接、再次部分替换后交接，共 7,200 组。顶点标签、完整槽序和有效标记与共享队列一致。[原版 x86 绘制对照](outputs/performance/rope-group-swap/level-draw.txt)通过。Release Wasm 减少 167 字节。Edge 普关及暗关的 [10 处截图哈希](outputs/performance/rope-group-swap/web/metadata.json)和 [180 对帧提交计数](outputs/performance/rope-group-swap/web/frames.csv)一致，网页分支命中率和手机耗时未测。

唯一键与乱序同键组逐帧交替，旧键间距取 1 和 4,096。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含尾槽替换、准备和顶点复制。替换 3、8、32 根时，80 根的六项中位数快 0.55%～7.54%，512 根快 3.14%～7.21%。80 根替换 32 根稀疏键的逐项比较试验慢 17.27%，改用位图后快 1.08%（5/9 对更快）。原本已有同键的 4,096～32,769 槽对照每轮 512 帧，慢 6.22%～7.62%。热身逐槽标签、各轮校验和一致，另验跨字、稀疏高位及高位碰撞。Release Wasm 增加 1,818 字节。Edge 普通关与暗关十处截图哈希、180 对采样帧的上传量、绘制和光照计数一致。网页命中率和手机整帧收益未测。 [逐轮数据](outputs/performance/tail-mixed-mask/paired.csv) · [逐项比较试验](outputs/performance/tail-mixed-index/paired.csv) · [回放校验](outputs/performance/tail-mixed-mask/web/metadata.json) · [逐帧数据](outputs/performance/tail-mixed-mask/web/frames.csv)

唯一键与多对同键逐帧交替，Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含增删、准备和顶点复制。每帧替换 2、8、20 根，覆盖正反两个方向。80 根绳段的六项快 2.92%～8.16%，512 根的六项快 4.57%～6.09%，均九对全快。80 根唯一键稳定对照慢 8.01%，替换 8 根仍唯一慢 6.43%，临时加删 8 根并换尾慢 7.06%。各轮校验和一致。Release Wasm 增加 1,225 字节。Edge 普通关与暗关十处截图哈希、180 对采样帧的上传量、绘制和光照计数一致。未统计网页命中率及手机整帧收益。 [逐轮数据](outputs/performance/tail-groups-index/paired.csv) · [回放校验](outputs/performance/tail-groups-index/web/metadata.json) · [逐帧数据](outputs/performance/tail-groups-index/web/frames.csv)

只替换一个原尾槽并产生同键时，其余绳段仍各有唯一键。新尾槽在索引中紧随同键伙伴。若原尾槽的删除位置大于伙伴当前的位置，直接按索引提交，否则在索引中交换这一对。两种方向均跳过旧排列重建。对 7 根存留绳段的顺序和乱序布局，枚举 8 个删除位置和 7 个同键伙伴，112 组交接的完整排列及有效标记与共享队列一致。

唯一键和单对同键逐帧交替，Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含尾槽替换、准备和顶点复制。80 根正序和反序分别快 11.00% 和 11.74%，512 根分别快 8.63% 和 8.64%，四项均九对全快。80 根临时追加再撤销八根并换尾的对照慢 6.08%。热身逐槽标签与各轮校验和一致。Release Wasm 增加 341 字节。Edge 普通关、暗关十处截图哈希及 180 对采样帧的上传量、绘制和光照计数一致。未统计网页单对交接的命中率。 [逐轮数据](outputs/performance/tail-pair/paired.csv) · [回放校验](outputs/performance/tail-pair/web/metadata.json) · [逐帧数据](outputs/performance/tail-pair/web/frames.csv)

每帧先删尾槽再补入 1、2、8 根不同键绳段，计入增删、提交准备和顶点复制。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。80 根分别快 15.54%、15.02%、11.16%，512 根分别快 10.55%、11.37%、12.77%，六项均九对全快。80 根中临时追加再撤销 8 根时，逆序删除慢 4.74%，换尾慢 4.63%。独立调用共享排序器的 80 根双组重建对照慢 7.69%～7.93%。热身逐帧检查绘制键严格递增，逐轮校验和一致，另验等量替换后恢复同键、临时槽补位和共享交接。Release Wasm 增加 78 字节。Edge 普通关与暗关十处截图哈希及 180 对采样帧的上传量、绘制和光照计数一致。未测网页替换命中率及手机整帧收益。 [逐轮数据](outputs/performance/rope-prefix-index/paired.csv) · [回放校验](outputs/performance/rope-prefix-index/web/metadata.json) · [逐帧数据](outputs/performance/rope-prefix-index/web/frames.csv)

纯绳身队列保留上一帧槽位时，超出上一帧长度的连续新增槽只记录数量。新增槽之间换尾直接更新密集数组，撤销时跳过索引插入、二分查找和删除。读取绘制顺序、修改已登记成员或交接队列前，将存活的新增槽按当前槽号登记。追加时预留索引容量，提交时无需扩容。测试覆盖追加 80 根后按顺序撤销 16 根、提交前读取剩余顶点、重复键撤销及带新增槽交接。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，计入临时增删和顶点复制。相对[单对交换前的版本](outputs/performance/rope-pending/pre-pairs.csv)，80 根临时新增 8 根再逆序删除由 1,388.958 降至 832.742 ns/帧（−40.05%），顺序删除并换尾由 1,669.033 降至 870.808 ns/帧（−47.83%）。512 根分别快 34.41% 和 37.78%。相对[多组交换版](outputs/performance/rope-pending/paired.csv)，80 根与 512 根追加再撤销 1、2、8 根共十项快 8.38%～53.40%，两组基线下十项均九对全快。186 项逐轮校验和一致。80 根等量替换 8 根且保持唯一键慢 1.18%，形成 8 对正序同键慢 2.59%，带 12 个场景图元和 4 个弹字的稀疏双组重建慢 7.51%。正式 Wasm 增加 482 字节。[原版 x86 绘制](outputs/performance/rope-pending/level-draw.txt)通过。Edge 普关与暗关 [10 处画面哈希](outputs/performance/rope-pending/web/metadata.json)和 [180 对采样帧提交计数](outputs/performance/rope-pending/web/frames.csv)一致，网页命中率和手机耗时未测。

同帧追加再撤销 1、2、8 根临时同键绳段，含逆序删除和新增槽间补位。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含增删和顶点复制。80 根的五项快 3.26%～17.39%，512 根的五项快 8.01%～12.92%，均九对全快。80 根跨帧交替增删两根的中间位置对照慢 3.31%，十六组带场景单根补位慢 6.38%，共享队列三组重建慢 8.65%。热身逐顶点标签与逐轮校验和一致，另验部分撤销后修改原槽、恢复同键及共享交接。Release Wasm 增加 75 字节。Edge 普通关、暗关十处截图哈希和 180 对帧的上传量、绘制与光照计数一致。浏览器未统计同帧撤销命中率。 [完整对照](outputs/performance/transient-full/paired.csv) · [专项对照](outputs/performance/transient/paired.csv) · [回放校验](outputs/performance/transient-full/web/metadata.json) · [逐帧数据](outputs/performance/transient-full/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，交替追加和删除 2、8、16 根，覆盖索引末尾与中间，含顶点复制。相对单次延迟版，80 根的六项快 7.33%～16.54%，512 根的六项快 8.63%～13.37%，均九对全快。80 根稳定负载慢 0.25%，40 组纯绳身等量替换 40 根的对照慢 3.87%。热身及逐轮校验和一致。另验 2、8、16、64 根连续增删后反向编辑、同键重现、清空重建与共享交接。Release Wasm 增加 75 字节。Edge 普通关和暗关十处画面哈希及 180 对采样帧的上传、绘制与光照计数一致，未统计浏览器连续增删命中率。 [逐轮数据](outputs/performance/unique-many/paired.csv) · [浏览器回放](outputs/performance/unique-many/web/metadata.json) · [逐帧数据](outputs/performance/unique-many/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含交替增删、录制准备和顶点复制。80 根绳段的末尾和中间索引位置分别从 409.725、417.550 降至 319.892、322.808 ns/帧（−21.93%、−22.69%），512 根分别快 17.49%、17.38%，四项均九对全快。80 根稳定负载慢 0.59%，独立共享队列稀疏两组对照慢 7.67%。另验索引首、中、尾位置，连续编辑、同键重现、清空重建及共享交接。Release Wasm 增加 773 字节。Edge 普通关、暗关十处截图哈希及 180 对采样帧提交计数一致，未统计该路径在浏览器的命中次数。 [逐轮数据](outputs/performance/unique-tail-final/paired.csv) · [浏览器回放](outputs/performance/unique-tail-final/web/metadata.json) · [逐帧数据](outputs/performance/unique-tail-final/web/frames.csv)

关卡同时包含场景或 HUD 时，唯一键绳段也直接从槽位索引录制。专用阶段只保留绳段在兼容名次表中的区间位置，队列交接时才填充该区间。同键绳段仍沿用旧叠放顺序。逻辑 CPU 14 的 Edge 双图集弹字回放中，两种构建各有 624/624 普通关帧和 624/624 暗关帧走专用阶段，每关各覆盖 403 帧唯一键绳段。26 处截图哈希和 180 对采样帧的提交计数一致。这组回放用于验证路径覆盖与画面，未单独量化耗时。 [回放校验](outputs/performance/rope-index-handoff/web/metadata.json) · [逐帧提交](outputs/performance/rope-index-handoff/web/frames.csv)

没有可继承的旧名次时，同键绳段按现有索引内的密集槽位顺序直接录制，兼容名次在队列交接时补写。旧名次有效时，同键透明绳段仍继承原有叠放顺序。逻辑 CPU 14 的 Edge 双图集弹字回放记录到普通关 1 次、暗关 2 次同键索引直录。26 处截图哈希和 180 对采样帧的提交计数一致。本组覆盖三次新增分支，未单独量化耗时。 [回放校验](outputs/performance/tied-rope-index/coverage/metadata.json) · [逐帧提交](outputs/performance/tied-rope-index/coverage/frames.csv)

队列仍有有效旧名次且绳段成员与密集槽位都未变时，专用阶段可直接读取旧名次中的同键绳段区间，队列交接时再复制该区间。Windows x64 Release 原生夹具锁逻辑 CPU 14，交错九对，每轮 12,000 帧，另比对一轮热身。共享与专用路径的逐轮校验和一致，覆盖顶点顺序、批次及最终交接后的名次。两条完整路径耗时有升有降，未隔离本改动的耗时。Edge 双图集回放的 26 处截图哈希和 180 对采样帧提交计数一致，两关均未命中同键区间复用分支。 [原生逐轮数据](outputs/performance/retained-tied-rope/native.csv) · [浏览器回放](outputs/performance/retained-tied-rope/web/metadata.json)

槽位变动使绳段前缀标记失效后，专用阶段可逐项对照旧区间与当前索引的重叠组键。匹配时直接读取旧区间，保留同键绳段的透明叠放顺序，省去从全队列重建绳段名次。逻辑 CPU 14 的 Windows x64 Release 换尾夹具核对同键顶点和交接名次，与共享路径一致。同核 Edge 双图集回放两关各有 624 帧走专用阶段，共享准备为零，26 处截图哈希和 180 对采样帧提交计数一致。浏览器未命中新分支，未测量独立耗时。 [原生夹具](tools/quad_updates_bench.cpp) · [浏览器回放](outputs/performance/verified-tied-rope/web/metadata.json) · [逐帧数据](outputs/performance/verified-tied-rope/web/frames.csv)

独立绳段重建只含两个同键成员且旧名次仍有效时，从旧序列找到第一个成员就能确定两者顺序，省去构造组偏移表及遍历余下名次。Windows x64 Release 锁逻辑 CPU 14 的定向夹具删除 HUD 图元，让队尾绳段补入空槽，再添加 HUD 图元恢复队列长度。两个绳段保持旧名次确定的顶点顺序。WebGL2 插桩构建通过。本组未测量耗时或浏览器命中率。 [原生验证](outputs/performance/tied-rope-pair/native.txt)

Windows x64 Release 锁逻辑 CPU 14，以同一可执行文件交错九对，每轮 12,000 帧，含四角写入。80 个绳段的稳定帧从 267.333 降至 250.050 ns/帧（−6.46%，9/9 对更快）。交替增删第 81 个绳段从 459.825 降至 408.683 ns/帧（−11.12%，7/9 对更快）。逐轮校验和一致。 [原生逐轮数据](outputs/performance/deferred-rope-order/paired.csv)

同核 Edge 普通关和暗关各统计 324 个关卡帧，纯绳身入口均命中 0 次。暗关所有帧同时有同键绳段和场景图元。普通关有 232 帧含同键绳段与 HUD 等排队项，其余 92 帧队列有场景图元而无绳段。两关的截图哈希及 180 对采样帧的提交计数一致。原生夹具中的收益尚未覆盖这两段关卡回放。要覆盖这些帧，需要让同键绳组和固定场景各自提供录制顺序。 [队列构成、画面与核绑定](outputs/performance/deferred-rope-order/coverage-composition/metadata.json) · [逐帧提交](outputs/performance/deferred-rope-order/coverage-composition/frames.csv)

对照 pvz_perf v4.0.13（`57794d88`）时，植物格索引和僵尸行索引用于定向查询；渲染顺序则由 `MakeRenderOrder` 把行号、渲染层和层内偏移编码进 `mRenderOrder`，`Board::DrawGameObjects` 汇总 `RenderItem` 后仍按 `mZPos` 全局排序。因此，pvz_perf 的行/格索引没有直接替代绘制排序。

烧绳子的 WebGL 关卡按背景、绳身、绳端、虫子与火花、粒子、暗关合成、弹字和 HUD 的固定顺序录制。绳身用构造时缓存的整数重叠键和索引分组；同键透明叠放沿用密集槽或上次名次。绳端、虫子与火花及粒子使用固定阶段下的材质索引。录制时相邻同材质图元可以合并。GPU 顶点索引定义四边形的几何连接，叠放由阶段和录制顺序决定。这些是烧绳子自身的阶段及绳身索引，当前没有按 PvZ 的植物格或僵尸行索引遍历对象来生成绘制顺序。

固定 HUD 在旧区间找不全同键成员时，会沿旧名次扫描整个队列。试验在找到最后一个成员时提前结束扫描。Windows x64 Release 锁逻辑 CPU 14，十三组负载各交错九对，每轮 12,000 帧。HUD 槽位分散的目标夹具从 1326.058 增至 1393.850 ns/帧（+5.11%，1/9 对更快），单成员绳组增删的夹具慢 1.47%，其余中位数变化介于 −1.10% 和 +0.05%。热身完整名次及逐轮校验和一致。试验已撤回。 [逐轮数据](outputs/performance/fixed-hud-bounded-seed/fused-popups.csv) · [采样条件](outputs/performance/fixed-hud-bounded-seed/metadata.json)

图元全部属于专用阶段且需要重建名次时，各阶段直接写到备用名次缓冲。旧缓冲提供同键图元的相对顺序，重建完成后交换两个缓冲，省去一次整帧名次复制。专用阶段与通用图元共存时继续用独立缓冲保存固定区间。

WebGL 已将固定层分开录制，但阶段起点仍由固定项在 `packedRanks` 中的区间推导，固定顶点读取也通过该名次缓冲取密集槽。纯固定帧因此跳过 GPU 通用批次，却仍构造共享名次数组；要继续移除这部分 CPU 工作，需要让各阶段索引直接提供录制槽位，并保留 Canvas 交接所需的兼容顺序。

当前 WebGL2 插桩构建在逻辑 CPU 14 上用同一包各回放两次。每轮普通关通过场景位图重建共享名次 253 次，按上一份名次扫描 3 次。暗关对应为 195 次和 3 次，另有 2 次与绳段共用旧名次扫描。普通关独立的场景批次缓存命中 477 次、重建 3 次，暗关命中 620 次、重建 4 次。两关均未出现混合材质组，两轮计数一致。直接录制优先针对场景图元写入共享名次和录制时的间接取槽，场景材质批次生成已有稳定的缓存命中。这组数据衡量路径频率，整帧耗时尚待对照测量。 [回放计数与核绑定](outputs/performance/current-scene-order-profile/metadata.json) · [逐帧提交](outputs/performance/current-scene-order-profile/frames.csv)

只有一个固定场景键且旧名次失效时，试过按槽号遍历位图并过滤该键，跳过按键设置写入位置。Windows x64 Release 锁逻辑 CPU 14，21 组各交错九对，每轮 12,000 帧。两版运行相同的基准路径，热身完整名次及逐轮校验和一致。单场景组的队列编辑、名次准备和缓存批次读取中位数从 619.075 增至 620.650 ns/帧（+0.25%，4/9 对更快），无弹字的混合负载从 508.933 增至 518.983 ns/帧（+1.97%，0/9 对更快）。该路径仍需写入共享名次，试验已撤回。 [缓存批次逐轮数据](outputs/performance/single-scene-bitmap/scene-batches.csv) · [混合负载逐轮数据](outputs/performance/single-scene-bitmap/fused-popups.csv) · [构建哈希](outputs/performance/single-scene-bitmap/builds.json)

专用阶段只有一个固定场景图元且没有弹字时，可从现有槽位位图定位该图元，省去场景组偏移表。锁定逻辑 CPU 14 的 Edge 改动前后对照中，暗关命中 3 次，普通关未命中。两关共 10 处截图哈希和 180 对采样帧的顶点上传量、绘制调用及光照目标计数一致。本组未单独测量耗时。 [浏览器回放](outputs/performance/single-scene-quad/web/metadata.json) · [逐帧数据](outputs/performance/single-scene-quad/web/frames.csv)

试验在每个固定场景材质组保留成员槽位。旧名次失效时将组内槽位按密集下标排列，直接复制到场景名次区间。旧名次有效时继续从旧序列继承透明叠放。Windows x64 Release 锁逻辑 CPU 14，每组交错九对，每轮 12,000 帧。预先准备好组成员的微基准中，两组交替改变项目数的名次准备快约 7.6% 和 9.4%，固定项目数的变化为 +0.07%。

计入图元增删、队尾补位和名次准备后，四组中位数全部上升。固定项目数的场景替换从 673.542 增至 759.500 ns/帧，同时替换部分绳段时从 766.625 增至 854.392 ns/帧。项目数交替变化的两组慢 2.09% 和 3.39%。96 帧差分夹具和各轮校验和一致。试验已撤回，生产路径继续使用已有场景位图。 [名次准备](outputs/performance/retained-scene-group-slots/scene-slot-index.csv) · [含增删的队列数据](outputs/performance/retained-scene-group-slots/queue-churn.csv)

全固定阶段的旧名次已被验证出逆序时，重建后的名次必然不同，可以跳过新旧缓冲的逐项比较。其余情况仍按原规则判定是否复用。Windows x64 Release 锁逻辑 CPU 14，十组负载各交错九对，每轮 12,000 帧。单字形弹字与场景图元同时替换时，队列编辑及名次准备中位数为 942.808 → 924.275 ns/帧（−1.97%）。仅更新弹字时为 282.317 → 277.783 ns/帧（−1.61%）。固定项数且场景与弹字均有改动时为 897.583 → 888.700 ns/帧（−0.99%）。三组各九对均更快，其余中位数变化在 ±0.48% 内。热身完整名次及逐轮校验和一致。 [逐轮数据](outputs/performance/stage-known-inversion/fused-popups.csv) · [采样条件](outputs/performance/stage-known-inversion/metadata.json)

Windows x64 Release 锁逻辑 CPU 14，六组负载各交错九对，每轮 12,000 帧。队列编辑与名次准备的中位数下降 0.55%–3.14%，六组各九对均更快。场景与弹字交替改动项数时为 835.267 → 810.967 ns/帧（−2.91%）。热身逐帧完整名次及各轮校验和一致。WebAssembly 构建及原版 x86 关卡绘制对照通过。计时范围为 CPU 队列编辑与名次准备。 [逐轮数据](outputs/performance/stage-rank-scratch/fused-popups.csv) · [采样条件](outputs/performance/stage-rank-scratch/metadata.json) · [原版关卡绘制](outputs/performance/stage-rank-scratch/level-draw.txt)

排序器直接按各阶段的成员数确定名次区间。全固定阶段无需准备第三份名次缓冲。混合队列重建较短的固定区间时使用栈上空间，较长的区间才按需分配并复用独立缓冲。

Windows x64 Release 锁逻辑 CPU 14，六组负载各交错九对，每轮 12,000 帧。队列编辑与名次准备的中位数下降 0.30%–1.81%，各组有五至九对更快。仅替换弹字字形的负载为 301.683 → 296.567 ns/帧（−1.70%，8/9 对更快）。逐帧完整名次及逐轮校验和一致。固定 HUD、光源、绳身及弹字夹具另与改造前构建核对，WebAssembly 构建通过。 [逐轮数据](outputs/performance/stage-rank-storage/fused-popups.csv) · [采样条件](outputs/performance/stage-rank-storage/metadata.json)

C++ 实验路径在净成员数不变且上次名次有效时，记录改变排序键的密集槽。最终只变一至两项时，就地更新已有的顺序索引，沿用其他项的次序。写入相同新键的改动项按旧键及旧名次放置，保持原版透明叠放。九轮中位数如下。

| 每帧操作 | 整体重新分配名次 | 就地更新索引 |
| --- | ---: | ---: |
| 384 项，1 次换键跨过邻项 | 2317.042 ns | 1254.983 ns |
| 384 项，每帧替换 1 项 | 2380.083 ns | 1298.100 ns |
| 384 项，1 次换键且顺序不变 | 22.683 ns | 22.608 ns |
| 384 项，4 次换键且顺序不变 | 71.567 ns | 72.567 ns |
| 96 项，每帧替换 4 项 | 908.575 ns | 951.442 ns |
| 96 ↔ 100 项，替换并交替增删 | 1008.417 ns | 1043.058 ns |
| 96 ↔ 100 项，多种深度键 | 2244.300 ns | 2267.825 ns |

Windows Release 锁逻辑 CPU 14，每轮 12,000 帧。逐轮校验和一致，另逐项验证双改动并入同键组、成员变动和密集槽补位。原版 x86 的 384 帧绘制队列和 1,024 次同深度删除通过。固定载入顺序的普关和暗关共 14 个网页检查点逐像素一致。频繁增删仍会回到整体分配并产生记录开销，因此这一路径随实验桶保持默认关闭。 [准备微基准](outputs/performance/quad-indices/prepare/prepare.csv) · [增删微基准](outputs/performance/quad-indices/churn/churn.csv) · [原版队列对照](outputs/performance/quad-indices/quad-batch.txt) · [网页回放](outputs/performance/quad-indices/web/metadata.json)

整体分配时，如果排序键一端仅有一个图元且该槽已在正确位置，则直接写入这端的索引，中段才进行桶分配。两端可分别成立。端点同键或原位置改变时走原分配规则。针对背景深度 1023 和关卡编号深度 21 的夹具覆盖了两端均可直接取用、低端并列和高端发生更替。原版 x86 对照与固定载入顺序的 Web 两关回放通过，后者的 14 个画面检查点和 180 对提交计数匹配。锁逻辑 CPU 14 的九轮对照中，96 ↔ 100 项交替增删的中位数为 1044.933 → 1028.792 ns/帧，其余负载变化为 −1.05% 到 +2.64%。这是端点索引的实验，尚未分出独立的背景及关卡编号提交入口。 [端点准备数据](outputs/performance/quad-stage-ends/prepare/prepare.csv) · [端点增删数据](outputs/performance/quad-stage-ends/churn/churn.csv) · [端点队列对照](outputs/performance/quad-stage-ends/quad-batch.txt) · [端点网页回放](outputs/performance/quad-stage-ends/web/metadata.json)

WebGL 的关卡入口接收背景、关卡编号和暂停按钮的真实句柄。普通关与暗关回放中，高端为深度 1023 的背景，低端由深度 21 的关卡编号和深度 1 的暂停按钮依次组成。确认这些句柄占据各自的端点后，WebGL 从句柄直接写顶点，依次录制背景、中段、编号和暂停按钮。编号与其他 HUD 共用一段材质时允许拆开写入顶点，连续相同状态的命令再自然合并。中段或端点不匹配的命令使用现有批次入口。现阶段保留全量队列做顺序验证及 Canvas 交接，语义阶段尚未替代对象的深度字段。

锁逻辑 CPU 14 的诊断回放从选关后到松手检查点，普通关和暗关都记录了背景、编号和暂停按钮专用入口各 532 次。无插桩 Web 构建另行对拍。每组对照在普通关和暗关各回读七处，均逐像素一致，180 对燃烧采样帧的上传字节、绘制调用和光照缓冲次数相同。原版 x86 的队列顺序和关卡绘制对照通过。 [固定阶段计数与画面校验](outputs/performance/web-level-fixed-stages/profile/metadata.json) · [无插桩画面校验](outputs/performance/web-level-fixed-stages/render/metadata.json) · [逐帧提交](outputs/performance/web-level-fixed-stages/render/frames.csv) · [原版关卡对照](outputs/performance/web-level-fixed-stages/level-draw.txt)

##### 从中段排序剥离背景和暂停按钮

WebGL 关卡队列将背景和暂停按钮的密集槽交给整数排序器。队列少于 2,048 项时，检查各候选是否为严格唯一的对应端点。通过检查的槽直接就位，其余槽保留原有相对输入次序。后续相邻检查、插入与基数分散只遍历中段；基数直方图扣除端点的计数。检查失败的端点留在排序区间。原有的全量名次和同键顺序仍可交给 Canvas，游戏中的数值深度仍用于确认端点。

固定端点资格在诊断回放中实际命中，选关后到松手检查点为普关 312 次、暗关 313 次，两端的命中数相同。普通及诊断构建的各 14 个画面检查点逐像素一致，各 180 对采样帧的上传量、绘制次数和光照缓冲次数匹配。原生差分对照逐项核对排序结果、调用数、命中数和上一轮名次有效状态，涵盖端点移位、端点并列、单端候选和队列大小变化。本组对照中的关卡编号参与中段排序。 [端点资格计数与截图哈希](outputs/performance/web-level-ranked-ends/profile/metadata.json) · [普通构建截图哈希](outputs/performance/web-level-ranked-ends/render/metadata.json)

| 98–102 项的每帧操作 | 排序完整队列 | 剥离固定端点 | 耗时变化 |
| --- | ---: | ---: | ---: |
| 98 项，每帧替换 4 项 | 2307.992 ns | 2014.017 ns | −12.74% |
| 98 ↔ 102 项，替换并交替增删 | 2500.233 ns | 2192.592 ns | −12.30% |
| 98 ↔ 102 项，多种深度键 | 2800.217 ns | 2896.600 ns | +3.44% |

Windows Release 同一可执行文件，锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包括增删、端点检查、生成绘制批次和读取一个排名，全部轮次校验和一致。原版 x86 的 384 帧队列、1,024 次同深度绳段删除和关卡绘制对照都通过。 [逐轮数据](outputs/performance/quad-rank-ends/benchmark/rank-ends.csv) · [构建与采样条件](outputs/performance/quad-rank-ends/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-rank-ends/quad-batch.txt) · [原版关卡对照](outputs/performance/quad-rank-ends/level-draw.txt)

固定阶段与通用图元共存时，基数排序直接从已划出的中段名次构建四份字节直方图。两个端点上的图元退出计数，省去先统计全量再逐项扣除的操作。中段的稳定散布及相等键的混合顺序沿用原规则。

| 166–170 项固定场景夹具 | 改造前，ns/帧 | 改造后，ns/帧 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 固定项数 | 272.508 | 264.525 | −2.93% | 8/9 |
| 交替项数 | 3427.008 | 2117.775 | −38.20% | 9/9 |
| 交替项数及多种键 | 3393.917 | 2433.950 | −28.28% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。测试覆盖键编辑和完整名次准备。热身的完整名次及逐轮校验和一致，原版 x86 队列与关卡绘制对照通过。整帧浏览器耗时未测。 [逐轮数据](outputs/performance/quad-fixed-scene-histogram/fixed-scene.csv) · [采样条件](outputs/performance/quad-fixed-scene-histogram/metadata.json) · [队列对照](outputs/performance/quad-fixed-scene-histogram/quad-batch.txt) · [关卡绘制对照](outputs/performance/quad-fixed-scene-histogram/level-draw.txt)

稳定插入的 32 项阈值按固定首尾剥离后的实际中段长度判断。中段有逆序且至多 32 项时，直接在中段修复，跳过基数直方图与散布。相等键保留输入名次的相对顺序。

| 通用中段项数 | 改造前，ns/帧 | 改造后，ns/帧 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 8 | 517.033 | 172.625 | −66.61% | 9/9 |
| 28 ↔ 32 | 1415.150 | 1324.800 | −6.38% | 9/9 |
| 36 | 738.442 | 731.408 | −0.95% | 6/9 |

Windows x64 Release 锁逻辑 CPU 14，前后均启用固定阶段，交错九对，每轮 12,000 帧。热身逐帧完整名次及逐轮校验和一致，WebAssembly 构建通过。计时包含键更新和名次准备，36 项负载用于检查阈值外的路径。 [逐轮数据](outputs/performance/short-interior/short-interior.csv) · [采样条件](outputs/performance/short-interior/metadata.json)

共享队列重建固定阶段后，若仅余一个通用图元且其键低于固定阶段，直接将其槽位接到阶段序列之前。锁定逻辑 CPU 14 的原生差分逐帧核对 32 次槽位轮换，完整顺序、旧名次有效状态和缓存命中计数一致。同核 Edge 旧字幕回放对照两份构建，10 处截图哈希和 180 对帧的提交计数一致。网页回放未单独统计此分支命中次数，本组未隔离耗时。 [原生差分](outputs/performance/single-interior/native.txt) · [网页回放](outputs/performance/single-interior/verified/metadata.json)

旧名次的固定后缀已经验证有序时，只需检查通用前缀和两段交界。全序仍有效就直接复用，跳过通用排序调用。Windows x64 Release 锁逻辑 CPU 14 的 32 帧差分交替覆盖槽位轮换和顺序不变，完整顺序、旧名次有效状态和缓存命中计数一致。同核 Edge 旧字幕前后对照中，普通关和暗关各有 232 帧进入共享准备，10 处截图哈希和 180 对采样帧提交计数一致。浏览器未单独统计新增分支命中，本组未隔离耗时。 [网页回放](outputs/performance/staged-prefix-reuse/web/metadata.json) · [逐帧数据](outputs/performance/staged-prefix-reuse/web/frames.csv)

##### 从中段排序剥离关卡编号

WebGL 将关卡编号的字形槽与背景、暂停按钮一起交给排序器。编号整组必须占据低深度端的连续区间，且外部图元不能与编号并列。遇到同键字形，如果队列大小未变，沿用上一轮名次所确定的字形次序。队列大小变化时，验证字形符合密集槽输入次序。背景和暂停按钮均处在端点时，编号资格与端点边界在同一次扫描中检查。资格成立时整组直接就位，中段仍按原有规则排序。顺序暂时无法确认的字形留在中段。完整名次仍供 Canvas 交接使用。

从选关后到松手检查点，编号实际从普关的 312 次、暗关的 313 次排序中剥离，范围内三个专用阶段各录制 532 次。两组对照分别有 14 个逐像素一致的检查点和 180 对相同的顶点上传量、绘制调用及光照缓冲计数。原生差分校验覆盖同键字形、字形次序颠倒、外部并列、候选重复和槽位变化，并逐项比较完整名次、命中、调用及有效状态。 [阶段及端点计数](outputs/performance/web-level-ranked-caption/profile/metadata.json) · [普通构建截图哈希](outputs/performance/web-level-ranked-caption/render/metadata.json) · [逐帧提交](outputs/performance/web-level-ranked-caption/render/frames.csv)

| 两个同键字形的每帧操作 | 剥离背景和暂停按钮 | 同时剥离编号 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 100 项，每帧替换 4 项 | 2397.125 ns | 2182.950 ns | −8.93% | 9/9 |
| 100 ↔ 104 项，替换并交替增删 | 2561.975 ns | 2353.367 ns | −8.14% | 9/9 |
| 100 ↔ 104 项，多种深度键 | 2885.433 ns | 3000.350 ns | +3.98% | 0/9 |

Windows Release 同一可执行文件，锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含增删、资格检查、生成批次和读取一个排名，所有轮次校验和一致。原版 x86 对照通过 384 帧队列、1,024 次同深度绳段删除及关卡绘制检查。 [逐轮数据](outputs/performance/quad-rank-caption/benchmark/rank-caption.csv) · [构建与采样条件](outputs/performance/quad-rank-caption/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-rank-caption/quad-batch.txt) · [原版关卡对照](outputs/performance/quad-rank-caption/level-draw.txt)

##### WebGL 背景直接录制

WebGL 在关卡载入和资源恢复时根据纹理尺寸生成背景顶点。每帧直接把背景命令录在场景最前，背景没有密集槽、排序键或用于绘制顺序的深度。暂停按钮和编号仍从关卡队列的低深度端剥离，两者共用一次资格扫描。需要生成 Canvas 交接快照时，补回旧格式的背景零号槽及对应名次。GLES 和 Vulkan 的关卡背景沿用原有队列入口。

Windows Vulkan 的固定关卡背景在其余关卡图元之前提交，退出通用队列，也无需准备背景的排序键。顶点保留原来的 1023 深度，继续遵循 Vulkan 的裁剪和深度测试。锁逻辑 CPU 14 的 Windows Release 前后冒烟对照中，普通关、暗关、缩放后关卡等七张截图 SHA-256 一致。WebGL2 构建通过，背景录制耗时未单独测量。 [截图校验](outputs/performance/vulkan-fixed-background/captures.csv)

Windows 摇杆模式在进入关卡绘制前就隐藏 HUD 暂停图标，暂停操作由摇杆双击触发。试验过将暂停图标移到 Vulkan 队尾，逻辑 CPU 14 的七张冒烟截图虽然一致，但该模式未提交这个图元，截图无法验证新分支。已撤回试验，Vulkan 固定端点目前覆盖关卡背景。 [截图校验](outputs/performance/vulkan-fixed-pause/captures.csv)

Windows Vulkan 将可直接录制的关卡编号放在场景队列之后。位图编号沿用现有的字形重叠检查，描边文字按描边、填充的顺序提交，并保留原顶点深度。锁逻辑 CPU 14 的 Windows Release 前后冒烟对照中，七张截图 SHA-256 一致。临时插桩记录到 124 帧直接提交编号填充，未命中描边提交。Windows 与 WebGL2 构建通过，本次未单独测量录制耗时。 [截图校验](outputs/performance/vulkan-fixed-caption/captures.csv) · [命中记录](outputs/performance/vulkan-fixed-caption/probe.txt)

Windows Vulkan 关卡复用菜单的槽位索引。图元增删和改键时维护索引，提交阶段通过索引生成批次，退出通用基数排序。旧深度键、同键名次、顶点深度和光照批次仍用于保持原版叠放。锁逻辑 CPU 14 的 Windows Release 暗关测试交错五对，每轮 600 个燃烧帧。各轮整帧 p50 的中位数从 0.768 降至 0.751 ms（−2.21%，四对更快、一对持平），p95 从 0.877 升至 0.883 ms。GPU p50 的中位数均为 0.023 ms。前后冒烟测试的七张截图 SHA-256 一致。整帧数据包含渲染和呈现，未单独测量批次准备。 [逐轮耗时](outputs/performance/vulkan-scene-slot-index/timings.csv) · [截图校验](outputs/performance/vulkan-scene-slot-index/captures.csv)

Windows Vulkan 菜单也启用槽位索引，首次提交时登记已有图元，后续随图元增删和改键维护索引。提交阶段按索引生成绘制批次，保留原有材质、深度和同键叠放顺序。锁逻辑 CPU 14 的 Windows Release 前后冒烟对照中，标题、选关、暂停等七张截图 SHA-256 一致。本次未单独测量菜单批次准备耗时。 [截图校验](outputs/performance/vulkan-menu-slot-index/captures.csv)

| 每帧队列操作 | 背景作为排序端点 | 背景移出队列 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 固定项数，每帧替换 4 项 | 2122.200 ns | 2055.508 ns | −3.14% | 9/9 |
| 交替增删 4 项 | 2326.867 ns | 2299.292 ns | −1.19% | 7/9 |
| 交替增删，多种深度键 | 3033.450 ns | 2995.325 ns | −1.26% | 8/9 |

Windows Release 同一可执行文件，锁逻辑 CPU 14，交错九对，每轮 12,000 帧。只计关卡队列处理。旧队列 100–104 项，新队列 99–103 项。校正背景槽偏移后，逐轮校验和一致。原版 x86 的 384 帧队列、1,024 次同深度绳段删除及关卡绘制对照通过。 [逐轮数据](outputs/performance/quad-direct-background/benchmark/direct-background.csv) · [构建与采样条件](outputs/performance/quad-direct-background/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-direct-background/quad-batch.txt) · [原版关卡对照](outputs/performance/quad-direct-background/level-draw.txt)

固定源绳装载顺序时，普通关和暗关的 14 处画面逐像素一致，180 对采样帧的上传量、绘制调用及光照缓冲次数匹配。两关各直接录制背景 532 次，背景排序参与次数均为零。使用默认载入顺序时，暗关的七处画面一致，两关的 180 对提交计数也一致。普关入场画面有 264 个像素差异，位于一处绳段交叉。原版用对象地址决定交叉切分次序，固定顺序的夹具结果仅用于验证渲染提交。 [固定装载顺序的画面与阶段计数](outputs/performance/web-level-direct-background/fixture/metadata.json) · [默认构建提交](outputs/performance/web-level-direct-background/render/frames.csv) · [普关像素差异](outputs/performance/web-level-direct-background/normal-crossing.txt)

##### WebGL 暂停按钮直接录制

内置暂停按钮按 HUD 角色在场景末尾录制，绕过数字深度极值检查和通用材质批次。下表对照保留密集槽的实现，排序器直接填入队尾名次。此实现让删除补位、同键顺序和 Canvas 交接使用原有槽位规则。

| 99–103 项的每帧名次准备 | 检查暂停深度 | 直接填入队尾名次 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 固定项数，每帧改 4 个键 | 271.192 ns | 249.808 ns | −7.89% | 9/9 |
| 交替改变项数 | 890.483 ns | 869.892 ns | −2.31% | 9/9 |
| 交替改变项数，多种深度键 | 1251.825 ns | 1223.083 ns | −2.30% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时覆盖键更新和名次准备。逐轮校验和及热身完整名次一致。独立的 2,048 图元用例覆盖按钮显隐和删除补位，验证了完整名次、旧名次有效状态及按钮未进入通用批次。原版 x86 的 384 帧队列、1,024 次同深度绳段删除及关卡绘制对照通过。 [逐轮数据](outputs/performance/quad-fixed-pause/benchmark/fixed-pause.csv) · [采样条件](outputs/performance/quad-fixed-pause/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-fixed-pause/quad-batch.txt) · [原版关卡对照](outputs/performance/quad-fixed-pause/level-draw.txt)

普通构建与此前的背景直录版对照，普通关和暗关的 14 处画面逐像素一致。固定装载顺序的回放增加暂停菜单和继续后的截图，18 处画面逐像素一致。两组各有 180 对相同的上传量、绘制调用和光照缓冲计数。夹具中两关各直接录制暂停按钮 593 次，按钮进入数字极值检查的次数为零。 [普通构建回放](outputs/performance/web-level-direct-pause/render/metadata.json) · [暂停与继续的画面及阶段计数](outputs/performance/web-level-direct-pause/fixture/metadata.json)

WebGL2 的内置暂停按钮由关卡持有独立几何，录制时排在关卡编号之后。这个按钮从 `QuadBatch` 移出，显隐无需增删队列槽位，也无需生成深度键或队尾名次。Canvas 交接在导出时附加按钮。自定义暂停素材及原生后端沿用通用队列。此处参照 pvz_perf 在 UI 阶段直接绘制菜单按钮的做法。

逻辑 CPU 14 上的 Edge 插桩回放中，两关均录制暂停按钮 593 次。进入名次准备的次数在普关由 312 降至 0，在暗关由 313 降至 0。暂停与继续等 18 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲计数一致。原版 x86 关卡绘制对照通过。 [阶段及名次计数](outputs/performance/web-pause-owned/profile/metadata.json) · [原版关卡绘制](outputs/performance/web-pause-owned/level-draw.txt)

同核的普通构建回放各交错三对，14 处画面逐像素一致，540 对采样帧的提交计数一致。各轮 p50/p95 取中位数，普关为 0.20/0.90 → 0.20/0.90 ms，暗关为 0.40/1.40 → 0.50/1.30 ms。整帧计时没有一致的改善。 [普通构建逐帧数据](outputs/performance/web-pause-owned/render/frames.csv)

##### WebGL 关卡编号直接录制

下表对照保留密集槽的编号实现。WebGL 按背景、关卡中段、编号、暂停按钮的顺序录制。编号的描边先于填充，位图同组字形沿用上一轮名次，名次失效时沿用密集槽次序。编号只占固定阶段的名次区间，跳过数字深度边界检查及主场景材质批次。完整名次继续用于 Canvas 交接。

| 两个同键字形的每帧名次准备 | 检查编号深度边界 | 按固定阶段填入字形槽 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 99 项，固定项数 | 250.875 ns | 152.525 ns | −39.20% | 9/9 |
| 99 ↔ 103 项，交替项数 | 877.442 ns | 769.350 ns | −12.32% | 9/9 |
| 99 ↔ 103 项，多种键 | 1221.367 ns | 1104.900 ns | −9.54% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含键更新和完整名次准备，所有轮次校验和及热身完整名次一致。原生差分用例覆盖同键位图字形、描边和填充、整组替换、按钮显隐与密集槽补位，并逐帧核对完整名次和主场景批次成员。原版 x86 的 384 帧队列、1,024 次同深度绳段删除及关卡绘制对照通过。 [逐轮数据](outputs/performance/quad-fixed-caption/benchmark/fixed-caption.csv) · [采样条件](outputs/performance/quad-fixed-caption/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-fixed-caption/quad-batch.txt) · [原版关卡对照](outputs/performance/quad-fixed-caption/level-draw.txt)

默认普通构建与暂停按钮直录版对照，普通关和暗关的 14 处画面逐像素一致。固定装载顺序后，含暂停和继续画面的 18 处检查点逐像素一致。两组各有 180 对相同的上传量、绘制调用和光照缓冲计数。夹具中两关各直接录制编号 593 次，背景、编号和暂停按钮的数字极值检查次数均为零。 [普通构建回放](outputs/performance/web-level-direct-caption/render/metadata.json) · [固定装载顺序的画面及阶段计数](outputs/performance/web-level-direct-caption/fixture/metadata.json)

内置关卡的描边编号和字形矩形互不重叠的位图编号由关卡持有二维四角，完全移出共享队列。描边先录制，填充按字形顺序提交。同一图集的整组填充一次申请上传空间。位图只在版式更新时检查矩形重叠，重叠字形继续使用共享名次保留原混合顺序。自定义素材及超过 16 个位图字形的编号沿用通用入口。Canvas 交接在导出时补入编号名次。pvz_perf 的 `Board::DrawUITop` 也在 UI 阶段直接调用 `DrawLevel`。

Edge 锁逻辑 CPU 14。中文与英文环境各进行普关和暗关的位图编号回放，两关各提交 593 个编号字形。进入名次准备的字形数在普关由 312 降至 0，暗关由 313 降至 0。用随游戏提供的描边字体描述做额外回放，两关各提交 1,186 个描边和填充图元，进入名次准备的图元数由 624 和 626 降至 0。三组共 54 处画面逐像素一致，540 对采样帧的顶点上传、绘制调用和光照缓冲计数一致。原版 x86 的关卡绘制、描边排版和上下文恢复对照通过。 [中文位图](outputs/performance/web-direct-caption-label/zh-CN/metadata.json) · [英文位图](outputs/performance/web-direct-caption-label/en-US/metadata.json) · [描边字体夹具](outputs/performance/web-direct-caption-label/outline/metadata.json) · [原版描边对照](outputs/performance/web-direct-caption-label/outline-layout.txt) · [原版关卡绘制](outputs/performance/web-direct-caption-label/level-draw.txt)

普通构建两关各交错三对，14 处画面和另外 540 对帧的提交计数一致。整帧 CPU p50/p95 的各轮中位数在普关为 0.20/1.00 → 0.20/1.20 ms，在暗关为 0.20/1.10 → 0.30/2.20 ms。整帧计时有回退。 [普通构建逐帧数据](outputs/performance/web-direct-caption-label/render/frames.csv)

##### WebGL 进度百分比和计时直接录制

内置关卡的百分比和计时文字从关卡中段移入固定绘制阶段，录在关卡编号之前。描边先于填充，位图同键字形使用上一轮名次或密集槽顺序。字形沿用原有槽位生命周期，供删除补位和 Canvas 交接使用。边框、进度条和暗关合成仍在场景中段，由原队列确定相对绘制顺序。

| 两个进度字形的每帧名次准备 | 进度字形参与中段排序 | 按固定阶段填入字形槽 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 101 项，固定项数 | 168.600 ns | 170.300 ns | +1.01% | 4/9 |
| 101 ↔ 105 项，交替项数 | 1795.625 ns | 842.025 ns | −53.11% | 9/9 |
| 101 ↔ 105 项，多种键 | 1747.192 ns | 1206.183 ns | −30.96% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含键更新和完整名次准备。逐轮校验和及热身完整名次一致。原生差分用例覆盖位图同键、描边和填充、两组字形交错替换、按钮显隐及密集槽补位。原版 x86 的 HUD 对照通过 8,192 次显示更新用例及 16,384 次初始显示用例，涵盖计时、百分比与两类字体。队列和关卡绘制对照也通过。 [逐轮数据](outputs/performance/quad-fixed-score/benchmark/fixed-score.csv) · [采样条件](outputs/performance/quad-fixed-score/benchmark/metadata.json) · [HUD 文字对照](outputs/performance/quad-fixed-score/hud-text.txt) · [初始计时与百分比对照](outputs/performance/quad-fixed-score/initial-hud-text.txt) · [原版队列对照](outputs/performance/quad-fixed-score/quad-batch.txt) · [原版关卡对照](outputs/performance/quad-fixed-score/level-draw.txt)

普通构建与编号直录版对照的 14 处画面逐像素一致。固定装载顺序后，普关和暗关共 20 处画面逐像素一致，包括倾转、暂停、继续和长按。每组的 180 对上传量、绘制调用和光照缓冲计数匹配。两关分别直录 1,433 和 1,323 个进度字形。 [普通构建回放](outputs/performance/web-level-direct-score/render/metadata.json) · [倾转画面与阶段计数](outputs/performance/web-level-direct-score/fixture/metadata.json)

描边字体，以及沿文字轴可以确认互不重叠的位图字形，直接以二维四角录制在关卡编号之前。描边先提交，填充随后提交。原版位图字体使用负字距，重叠字形继续沿用原来的名次与混合顺序，同材质的连续字形一次分配上传空间。Canvas 交接时补入直接录制的计分字形名次。

| Edge 插桩回放 | 计分录制次数，前 → 后 | 进入名次准备的字形，前 → 后 |
| --- | ---: | ---: |
| 普通关原版位图百分比 | 1,433 → 641 | 775 → 775 |
| 暗关原版位图百分比 | 1,323 → 641 | 667 → 667 |
| 普通关描边百分比 | 1,282 → 1,282 | 624 → 0 |
| 暗关描边百分比 | 1,282 → 1,282 | 626 → 0 |
| 暗关奖励计时，原版位图字体 | 2,609 → 657 | 1,061 → 1,061 |
| 暗关奖励计时，正字距夹具 | 2,609 → 657 | 1,061 → 0 |

回放锁逻辑 CPU 14，覆盖倾转、暂停和继续，共 60 处画面逐像素一致，540 对采样帧的提交计数一致。计时夹具先完成主关，再进入 120 秒奖励关，并确认奖励关音乐已启动。录制次数为 CPU 写入顶点的批次数，画面显示的总字形数和 GPU 绘制调用一致。原版 x86 的初始进度与计时对照通过 16,384 个用例，中文与韩文描边 HUD 的原生构造和三次上下文重建对照也通过。 [位图百分比](outputs/performance/web-direct-score-label/bitmap/metadata.json) · [描边百分比](outputs/performance/web-direct-score-label/outline/metadata.json) · [原版位图计时](outputs/performance/web-direct-score-label/timer-stock/metadata.json) · [正字距计时](outputs/performance/web-direct-score-label/timer/metadata.json) · [原版初始计时与百分比](outputs/performance/web-direct-score-label/initial-hud-text.txt) · [原生描边 HUD](outputs/performance/web-direct-score-label/outline-native.txt)

同核普通构建交错三对，另有 14 处画面及 540 对帧的提交计数一致。各轮整帧 CPU p50/p95 的中位数在普关为 0.20/0.60 → 0.20/0.70 ms，在暗关为 0.20/1.50 → 0.20/1.20 ms。原版 x86 关卡绘制对照通过。 [普通构建逐帧数据](outputs/performance/web-direct-score-label/render/frames.csv) · [原版关卡绘制](outputs/performance/web-direct-score-label/level-draw.txt)

##### Android Canvas 按角色索引读取 HUD

首次绘制时建立进度条、奖牌与阈值标记、纪录标记、倾转提示和暂停键的角色表。暂停键按布局指定的位置插入，同层的不同图集按注册顺序排列。每帧通过角色查当前帧的槽号，跳过隐藏项，省去按深度插入排序和逐帧材质查找。角色表不保存帧内指针。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 30 万次 drawAndroidCanvasHud，交替显示与隐藏暂停键。五种初始布局共十组可见槽位序列及逐轮校验和一致。首关中位数从 73.585 降至 70.401 ns（−4.33%），计时布局从 40.899 降至 38.340 ns（−6.26%），替换银牌标记图集从 102.009 降至 70.421 ns（−30.97%）。普通布局从 58.489 增至 59.631 ns（+1.95%），嵌入布局从 33.945 增至 35.078 ns（+3.34%）。计时排除首次建表，未测 Android 真机整帧。原版 x86 关卡绘制与 HUD 帧对照通过。 [测试代码](outputs/performance/canvas-hud-slots/hud.cpp) · [逐轮数据](outputs/performance/canvas-hud-slots/paired.csv) · [顺序](outputs/performance/canvas-hud-slots/order.txt) · [关卡绘制](outputs/performance/canvas-hud-slots/level-draw.txt) · [HUD 帧](outputs/performance/canvas-hud-slots/level-hud-frame.txt)

##### WebGL 边框、进度条和奖牌直接录制

内置 WebGL 关卡按边框、金银铜进度条、奖牌及阈值标记、纪录标记、倾转提示、百分比和编号的顺序录制。最初的固定阶段实现保留密集槽供补位和 Canvas 交接使用。已有完整且有序的固定层名次时整段复用，成员改变时将固定层一次移到队尾。奖牌和阈值标记共用一层，沿用原来的同键顺序。

WebGL2 直录把奖牌、阈值标记、额外提示、队列中的分数与编号字形接到场景和弹字索引的尾段。新增、删除及换尾时维护槽号，描边与填充分组。新序列直接输出索引，旧序列可用时验证尾段或用组内名次反查。直录移除了 HUD 和两种文字的独立整理、临时槽号数组及各自的旧名次扫描。共享队列对照仍有独立整理。同键透明图元仍依赖旧序列。Release Wasm 从 1,502,858 降至 1,500,001 字节。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。带 HUD 的稳定场景从 216.317 降至 207.408 ns/帧（−4.12%），交替增删场景从 404.817 降至 356.492（−11.94%），带弹字和字幕的增删负载从 453.025 降至 386.175（−14.76%），长字幕从 742.908 降至 490.533（−33.97%），四项均九对全快。32,769 槽、32,767 组纯绳段对照每轮 512 次，慢 15.21%（4/9 对快）。另验 96 帧场景、奖牌、分数描边及 25 字形字幕交替补位，逐项与共享队列一致。Edge 普通关与暗关各触发铜银金三枚奖牌，每关 HUD 索引新序列 28 次、继承序列 4 次，共享准备为零。正式版十处及奖牌插桩版十六处截图哈希一致，两组各 180 对采样帧提交计数一致。 [逐轮数据](outputs/performance/hud-slots/paired.csv) · [正式版回放](outputs/performance/hud-slots/web/metadata.json) · [奖牌插桩](outputs/performance/hud-slots/medals/metadata.json)

原生差分用例逐帧比较奖牌标记增删、同键补位后的全量名次及通用批次成员。原版 x86 对照通过 384 帧队列、1,024 次同深度绳段删除及关卡绘制，另覆盖 1,408 帧实时 HUD、3,584 帧倾转提示动画和 1,024 次计时蓝条构建。 [队列对照](outputs/performance/quad-fixed-hud/quad-batch.txt) · [关卡对照](outputs/performance/quad-fixed-hud/level-draw.txt) · [HUD 对照](outputs/performance/quad-fixed-hud/hud-frame.txt) · [倾转提示对照](outputs/performance/quad-fixed-hud/tilt-tutorial.txt)

试验过将奖牌及阈值标记从 HUD 槽位移到独立直录批次。暗关入场时共享队列少登记三项，但获奖动画截图未能逐像素一致。首个关卡帧一致，点火帧差 330 像素，三次奖牌动画分别差 347、360 和 22,909 像素，差异集中在顶部标记与放大的重叠奖牌。直录原型已撤回，普通构建回放确认普关、暗关获奖画面与当前固定阶段版本一致。 [队列操作和画面哈希](outputs/performance/web-medal-direct/profile/metadata.json) · [逐帧数据](outputs/performance/web-medal-direct/profile/frames.csv) · [录制计数](outputs/performance/web-medal-direct/profile/queue-order.csv) · [动画像素对照](outputs/performance/web-medal-direct/debug/medal-3-comparison.png) · [撤回后回放](outputs/performance/web-medal-direct/rolledback-render/metadata.json)

试验过把金、银、铜进度条的四角顶点一次写入同一 HUD 阶段。普关和暗关各 450 个采样帧的画面、上传量、draw-call 数及光照目标计数逐帧一致，p50 均为 0.20 ms。draw-call 数未下降，因为相邻同材质阶段已被 `appendDraw` 合并。暗关 p95 持平于 0.90 ms，普关从 0.80 增至 0.90 ms，未见稳定收益，试验已撤回。 [逐帧数据](outputs/performance/webgl-direct-bars/normal/frames.csv) · [画面哈希和核绑定](outputs/performance/webgl-direct-bars/normal/metadata.json)

普通构建与百分比直录版对照，14 处画面逐像素一致。固定装载顺序的普通关和暗关共 20 处画面逐像素一致。两组各 180 对帧的上传量、绘制调用和光照缓冲计数匹配。夹具中每关录制 7,051 个边框图元和 3,846 个进度条及标记图元。诊断回放读取实际上传的边框顶点，按住、松手和取消长按时的颜色与基线逐项一致。 [普通构建画面](outputs/performance/web-level-direct-hud/render/metadata.json) · [固定装载画面、阶段和边框颜色](outputs/performance/web-level-direct-hud/fixture/metadata.json) · [逐帧提交](outputs/performance/web-level-direct-hud/fixture/frames.csv)

| 22 个固定 HUD 图元的每帧名次准备 | 参与中段排序 | 使用固定阶段 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 106 项，固定项数 | 172.675 ns | 137.800 ns | −20.20% | 9/9 |
| 106 ↔ 110 项，交替项数 | 2068.900 ns | 993.408 ns | −51.98% | 9/9 |
| 106 ↔ 110 项，多种键 | 2020.183 ns | 1329.125 ns | −34.21% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含键更新和完整名次准备，逐轮校验和及热身的完整名次一致。 [逐轮数据](outputs/performance/quad-fixed-hud/benchmark/fixed-hud.csv) · [采样条件](outputs/performance/quad-fixed-hud/benchmark/metadata.json)

内置关卡的 11 块边框在编译期检查互不重叠，运行时保存二维四角并整批录制。三条进度条、奖励关蓝色计时条和最佳纪录标记各有固定绘制位置，直接写入二维顶点。边框、进度条和纪录标记无需共享队列槽位、深度键或名次。奖牌组沿用原队列的绘制顺序。Canvas 交接在导出时补入直接录制的图元。

| Edge 插桩回放 | HUD 图元进入名次准备，前 → 后 | 区间 |
| --- | ---: | --- |
| 普通关，有最佳纪录 | 5,616 → 936 | 从开始至松手检查点 |
| 暗关，有最佳纪录 | 5,634 → 939 | 从开始至松手检查点 |
| 暗关蓝色计时条 | 1,584 → 0 | 进入奖励关后至松手检查点 |

逻辑 CPU 14 的三场回放共 30 处画面逐像素一致，270 对帧的上传量、绘制调用和光照缓冲计数一致。读取普通关和暗关实际提交的顶点，长按、松手、再次长按和取消后的边框颜色均匹配。原版 x86 的关卡绘制及 8,192 帧 HUD 对照通过。 [最佳纪录、边框颜色与名次计数](outputs/performance/web-direct-hud-sprites/profile/metadata.json) · [奖励关计时条](outputs/performance/web-direct-hud-sprites/timer/metadata.json) · [原版 HUD](outputs/performance/web-direct-hud-sprites/level-hud-frame.txt) · [原版关卡绘制](outputs/performance/web-direct-hud-sprites/level-draw.txt)

同核普通构建交错三对，另有 14 处画面逐像素一致，540 对帧的提交计数一致。各轮整帧 CPU p50/p95 的中位数在普关为 0.20/0.50 → 0.20/0.70 ms，在暗关为 0.30/1.30 → 0.30/1.50 ms。两关 p50 持平，p95 均升高 0.20 ms。 [普通构建逐帧数据](outputs/performance/web-direct-hud-sprites/render/frames.csv)

模拟快照用一个下标标识内置倾转提示。WebGL2 在最佳纪录标记之后、百分比之前直接录制提示的四个二维顶点。提示退出共享队列，原动画继续提供图集 UV 和尺寸。自定义图元沿用原有绘制入口，Canvas 交接时补入提示的名次。

锁逻辑 CPU 14 的首关回放中，直接录制提示 593 次，覆盖 23 个不同的图集帧，尺寸为 128×99 或 100×135。该回放进入名次准备的 HUD 图元总数由 4 降到 3。9 处画面逐像素一致，90 对帧上传量、绘制调用及光照缓冲计数一致。原版 x86 对照匹配 3,584 帧倾转提示动画，也覆盖暂停、完成关卡和关闭其他教程提示。 [首关回放与动画计数](outputs/performance/web-direct-tilt-tip/profile/metadata.json) · [原版倾转提示](outputs/performance/web-direct-tilt-tip/tilt-tutorial.txt) · [原版关卡绘制](outputs/performance/web-direct-tilt-tip/level-draw.txt)

仍留在固定 HUD 队列中的兼容倾转提示，在录制时直接按已知句柄取材质和四角，省去按名次扫描材质。锁逻辑 CPU 14 的首关夹具强制使用兼容路径，对照按名次和按句柄录制的两份插桩构建。9 处画面逐像素一致，90 对采样帧的顶点上传量、绘制调用与光照缓冲次数一致。插桩 Wasm 增加 320 字节，录制耗时未单测。 [首关回放](outputs/performance/ranked-tilt-slot/profile/metadata.json) · [逐帧数据](outputs/performance/ranked-tilt-slot/profile/frames.csv)

同核普通构建的首关回放交错三对，另有 7 处画面逐像素一致，270 对帧的上传量、绘制调用和光照缓冲计数一致。各轮整帧 CPU p50/p95 的中位数为 0.20/0.70 → 0.20/0.30 ms。 [普通构建逐帧数据](outputs/performance/web-direct-tilt-tip/render/frames.csv)

奖牌阶段只收集六个奖牌和阈值标记槽。同帧的图元共用一张图集，按已有名次一次写入连续的二维顶点。画面有三枚图元时，CPU 的逐图元录制由三次减为一次。GPU 仍执行原先合批后的调用。放大的奖牌会遮住旁边的图元，组内继续沿用密集槽或上一份名次决定混合顺序。

固定 HUD 名次准备时，把当前有效的奖牌与阈值标记句柄列入 HUD 槽段，批次构建便可跳过这些图元，同时保留同层原名次和透明叠放顺序。逻辑 CPU 14 的 Edge 普关与暗关回放中，`batch_keys` 在进入关卡前分别减少 16 项，在关卡入场阶段减少 9 项；`rank_keys` 未变，说明这只缩小批次遍历范围，仍由原名次决定顺序。两关实际取得铜银金奖牌，奖牌与动画画面逐像素一致，提交计数相同。此项未单独测量 CPU 耗时。 [排序计数](outputs/performance/medal-stage-index/order/queue-order.csv) · [奖牌画面与提交](outputs/performance/medal-stage-index/render/metadata.json) · [逐帧数据](outputs/performance/medal-stage-index/render/frames.csv)

Edge 回放锁定逻辑 CPU 14，普通关和暗关各交错三对。夹具将三枚奖牌的阈值设为 1%、2%、3%，点燃绳子后依次取得三枚奖牌，并在各枚奖牌的放大动画期间取样。两关合计 16 处画面逐像素一致，540 对帧的上传量、绘制调用和光照缓冲计数相同。各轮整帧 CPU p50/p95 的中位数，普关为 0.20/1.00 → 0.20/0.90 ms，暗关为 0.20/0.90 → 0.30/1.00 ms。这组样本未测出整帧提速。原版 x86 的 1,408 帧 HUD 对照和关卡绘制通过。 [逐帧提交与计时](outputs/performance/web-medal-run/isolated/frames.csv) · [奖牌和画面校验](outputs/performance/web-medal-run/isolated/metadata.json) · [原版 HUD](outputs/performance/web-medal-run/hud-frame.txt) · [原版关卡绘制](outputs/performance/web-medal-run/level-draw.txt)

同图集的内置奖牌替换阈值标记时，直接继承原标记的队列槽。原流程会先向队尾追加奖牌，再删除标记并将队尾补到标记原来的位置。直接继承产生相同的密集位置和层键，奖牌只需更新四角、UV 和颜色。Canvas 交接从新的奖牌角色读取该槽。

锁定逻辑 CPU 14 的 Edge 插桩回放中，普关和暗关三次获奖各覆盖 30 帧。每关的队列插入从 39 次降至 36 次，删除从 9 次降至 6 次。有成员变动但最终名次可复用的扫描从 2 次降至 0 次，直接命中缓存从 12 次增至 14 次。对照使用奖牌整批录制前的插桩构建，整批录制发生在名次准备之后。两关共 20 处画面逐像素一致。原版 x86 对照通过 8,192 帧 HUD 和关卡绘制。 [队列计数](outputs/performance/web-retained-medal/profile/queue-order.csv) · [插桩回放](outputs/performance/web-retained-medal/profile/metadata.json) · [原版 HUD](outputs/performance/web-retained-medal/hud-frame.txt) · [原版关卡绘制](outputs/performance/web-retained-medal/level-draw.txt)

普通构建以奖牌整批录制版为基线，普关和暗关各交错三对。另有 16 处画面逐像素一致，获奖后采样的 540 对帧的上传量、绘制调用和光照缓冲计数相同。获奖当帧以插桩的队列计数评估。 [普通构建画面](outputs/performance/web-retained-medal/render/metadata.json) · [获奖后逐帧数据](outputs/performance/web-retained-medal/render/frames.csv)

当前源码恢复了固定阶段的奖牌槽位接管。锁逻辑 CPU 14 的 Edge 插桩对照中，普关和暗关各依次取得铜、银、金奖牌。两关的获奖阶段各少 3 次插入、3 次删除和 2 次成员变动扫描，直接命中缓存各增加 2 次。合计 20 处截图哈希一致，180 对采样帧的顶点上传量、绘制调用和光照缓冲计数一致。此对照量化队列操作，未单独测量奖牌处理耗时。 [队列计数](outputs/performance/web-medal-slot-reuse/queue-order.csv) · [获奖与截图校验](outputs/performance/web-medal-slot-reuse/metadata.json) · [逐帧提交](outputs/performance/web-medal-slot-reuse/frames.csv)

试验过在旧名次失效时只排序 HUD 同层候选槽，省去扫描两端槽位之间的图元。锁逻辑 CPU 14，每轮 12,000 帧，前后构建均启用固定阶段。HUD 专用版的三组 HUD 负载快 3.51%–9.35%，但单成员绳段替换在两次各九对的测试中分别慢 12.15% 和 12.19%，已撤回。另有共用于界面文字的试验使变长编号负载慢 8.05%。完整名次和逐轮校验和一致。Edge 回放实际取得铜银金三枚奖牌，普关和暗关共 16 处画面逐像素一致，180 对采样帧的提交计数一致。 [HUD 专用版](outputs/performance/fixed-group-slots/hud-only.csv) · [复测](outputs/performance/fixed-group-slots/hud-only-repeat.csv) · [共用路径试验](outputs/performance/fixed-group-slots/matched.csv) · [获奖回放](outputs/performance/fixed-group-slots/profile/metadata.json)

固定 HUD 或字形组恰好有两个同键候选槽且旧名次无效时，比较两个槽号后直接写入，省去扫描两槽之间的图元。有效旧名次仍决定同层叠放顺序。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，两份构建均启用固定阶段。固定项数 HUD 负载从 176.675 降至 159.533 ns/帧（−9.70%，9/9 对更快）。单成员绳段替换变化为 −0.12%，HUD 换位混合负载慢 1.36%。完整名次与逐轮校验和一致。Edge 普关和暗关各取得铜银金奖牌，16 处画面逐像素一致，180 对采样帧的提交计数一致。浏览器回放用于绘制回归，耗时变化来自原生基准。 [逐轮数据](outputs/performance/fixed-slot-pair/paired.csv) · [采样条件](outputs/performance/fixed-slot-pair/metadata.json) · [获奖回放](outputs/performance/fixed-slot-pair/profile/metadata.json)

旧名次失效时，三成员同键组试过直接比较三个槽号，跳过槽间扫描。Windows x64 Release 锁逻辑 CPU 14，两版均启用固定阶段，各负载交错九对，每轮 12,000 帧，热身完整名次及逐轮校验和一致。分散 HUD 夹具从 1383.275 降至 1327.975 ns/帧（−4.00%，8/9 对更快），HUD 换位伴随弹字的夹具从 1600.300 增至 1783.858 ns/帧（+11.47%，九对均变慢）。固定 HUD 的交替项数和多种键负载分别慢 5.38% 和 6.30%。试验已撤回。 [固定 HUD 数据](outputs/performance/fixed-slot-triple/fixed-hud.csv) · [混合负载数据](outputs/performance/fixed-slot-triple/fused-popups.csv) · [采样条件](outputs/performance/fixed-slot-triple/metadata.json)

固定 HUD 与字形组试过在旧名次回扫中收齐成员后立即退出，单成员组也尝试直接取槽。Windows x64 Release 锁逻辑 CPU 14，两份构建均启用固定 HUD，交错九对，每轮 12,000 帧。固定项数从 153.692 增至 165.950 ns/帧（+7.97%，九对均变慢），交替项数从 856.358 降至 845.467 ns/帧（−1.27%），多种键从 1140.175 增至 1144.017 ns/帧（+0.34%）。逐帧及逐轮名次校验一致。试验代码已撤回。 [同配置逐轮数据](outputs/performance/fixed-group-scan/same-stage.csv) · [采样条件](outputs/performance/fixed-group-scan/same-stage-metadata.json)

固定 HUD 和字形的旧名次回扫试过跳过已验证的绳身与场景前缀。Windows x64 Release 锁逻辑 CPU 14，21 组各交错九对，每轮 12,000 帧。分散 HUD 槽位的负载从 1334.750 增至 1375.900 ns/帧（+3.08%，1/9 对更快），单成员绳组增删从 860.033 增至 973.908 ns/帧（+13.24%，九对均变慢）。热身完整名次和逐轮校验和一致。试验已撤回，恢复后 21 组校验和均与基线一致。 [队列数据](outputs/performance/hud-scene-seed/fused-popups.csv) · [场景批次数据](outputs/performance/hud-scene-seed/scene-batches.csv) · [采样条件](outputs/performance/hud-scene-seed/metadata.json)

旧名次失效时，固定组也试过从调用方提供的槽位取出同键成员，再按槽号确定原叠放顺序。逻辑 CPU 14 上交错九对，每轮 12,000 帧。对分散槽位使用通用排序，分散 HUD 夹具从 1454.825 降至 1426.000 ns/帧（−1.98%，8/9 对更快）。专门比较三个候选槽的实现，在对应的三槽夹具由 1315.342 降至 1306.383 ns/帧（−0.68%，5/9 对更快）。两种实现在 HUD 和计分字形换位负载分别慢 13.02% 和 12.29%，各九对均回退。逐帧完整名次与逐轮校验和一致。两种实现均已撤回，保留原密集槽扫描。 [通用取槽试验](outputs/performance/fixed-group-slots/paired.csv) · [三候选槽试验](outputs/performance/fixed-group-slots/triples.csv)

##### WebGL 弹字直接录制

固定弹字每条先认领图集内的一段连续槽位，仅在现有槽位不足时逐个创建。写字形几何时按槽位直接取句柄，省去复用字形的逐个材质跟踪和容量检查。槽位创建及透明叠放顺序沿用原规则。锁逻辑 CPU 14 的 WebGL2 插桩对照覆盖普关和暗关的弹字与双图集退场，36 处画面逐像素一致，180 对采样帧上传量、绘制调用与光照缓冲次数一致，两版材质回收计数一致。此次未单测字形提交耗时。 [回放校验](outputs/performance/popup-slot-run/profile/metadata.json) · [逐帧数据](outputs/performance/popup-slot-run/profile/frames.csv)

同核增长夹具让数字图集从两个字形增至五个。首条数字弹字复用两个槽并创建一个槽，第二条创建两个槽，文字图集同时保持三个字形。对照逐字形获取和按条预取两种构建，核对了 5、8、3、0 个字形的四个阶段。普关与暗关共 38 处画面逐像素一致，180 对采样帧的上传量、绘制调用及光照缓冲次数一致，两版材质回收计数一致。此组验证覆盖槽位扩容和回收，未单测提交耗时。 [增长回放](outputs/performance/popup-slot-run/growth/metadata.json) · [逐帧数据](outputs/performance/popup-slot-run/growth/frames.csv)

WebGL 固定弹字只写入索引绘制所需的四角，省去两个重复顶点的写入。保留槽位布局与共享名次仍用于原有的透明叠放。Windows x64 Release 锁逻辑 CPU 14，交错五对进程，每个进程预热后测九轮，每轮 12,000 帧，每帧 384 个固定字形。摆放、着色和写入的合并样本中位数为 15.097 → 10.521 ns/四边形（−30.31%），五对进程中位数均下降，四角字节校验和一致。插桩 Wasm 减少 100 字节。普关与暗关回放覆盖双图集扩容和退场，38 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。 [原生计时](outputs/performance/popup-four-writes/fixed-writes.csv) · [回放校验](outputs/performance/popup-four-writes/profile/metadata.json)

内置关卡的弹字作为场景和暗关合成之后、边框之前的固定阶段录制。数字与文字图集按原排序键的纹理 ID 低十位排列。相同键继续使用上一轮名次或密集槽顺序，涵盖图集 ID 回绕后的并列。图元仍保留密集槽供资源管理、删除补位和 Canvas 交接，弹字顶点无须深度值。完整队尾可直接复用，需要重建时一次遍历将字形分发到两个图集的区间。

实燃夹具把蜘蛛布置在点火点附近，普关和暗关各实际录制 240 个弹字字形。夹具的 26 处画面逐像素一致，其中 8 处确认有弹字在画面中。180 对采样帧的上传量、绘制调用和光照缓冲次数匹配。 [弹字画面与阶段计数](outputs/performance/web-level-direct-popups/fixture/metadata.json) · [逐帧提交](outputs/performance/web-level-direct-popups/fixture/frames.csv)

默认构建的暗关 7 处画面逐像素一致，两关的 180 对提交计数匹配。普关入场有 264 个差异像素，位于已知的绳段交叉处。候选构建的普关七处画面与固定装载顺序基准一致，入场的前后原始画面也与此前保存的交叉顺序对照互换匹配。该差异来自使用对象地址的绳段装载顺序。 [默认构建画面记录](outputs/performance/web-level-direct-popups/render/metadata.json) · [交叉像素对照](outputs/performance/web-level-direct-popups/normal-crossing.txt)

| 两张图集、28 个弹字字形的每帧名次准备 | 弹字参与中段排序 | 使用弹字阶段 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 134 项，固定项数 | 174.367 ns | 168.658 ns | −3.27% | 9/9 |
| 134 ↔ 138 项，交替项数 | 2338.600 ns | 1543.883 ns | −33.98% | 9/9 |
| 134 ↔ 138 项，多种键 | 2332.783 ns | 1898.092 ns | −18.63% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含键更新和完整名次准备。逐轮校验和及热身的完整名次一致。独立差分用例覆盖超过 60 个字形、两种图集次序、纹理 ID 回绕并列及成员换槽。原版 x86 队列和关卡绘制对照通过，4,096 次弹字初始化、40,282 次位置更新和 12,000 次有序回收匹配。 [逐轮数据](outputs/performance/quad-fixed-popup/benchmark/fixed-popup.csv) · [采样条件](outputs/performance/quad-fixed-popup/benchmark/metadata.json) · [原版弹字初始化](outputs/performance/quad-fixed-popup/popup-construction.txt) · [原版弹字更新](outputs/performance/quad-fixed-popup/popup-tick.txt) · [原版队列](outputs/performance/quad-fixed-popup/quad-batch.txt) · [原版关卡绘制](outputs/performance/quad-fixed-popup/level-draw.txt)

弹字与绳端、虫子或粒子同时需要重建名次时，在场景阶段原有的遍历中写入弹字区间。若绳身也需要重建，三个阶段共用一次遍历。各阶段继续写入各自的名次区间，保持暗关合成与弹字的先后关系。弹字单独需要重建时沿用独立遍历。两条路径使用同一份图集定位逻辑，纹理 ID 回绕到同一键时仍按原种子顺序写入。

检查旧名次时，如果直到弹字区间结束都没有逆序，并且区间两端的键均落在弹字阶段，就整段复制旧弹字名次。这样在 HUD 换位导致固定区间重建时，可以跳过弹字的独立扫描，同键字形继续保持原有相对次序。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。193 项夹具保留 28 个弹字字形，每帧交换 HUD 与计分字形的槽位，键更新及名次准备中位数为 2714.283 → 2317.692 ns/帧（−14.61%，9/9 对更快）。单成员绳段替换对照慢 1.07%，九对均变慢。逐帧完整名次及逐轮校验和一致，另对照固定 HUD、计分和弹字夹具，WebAssembly 构建通过。该基准计量 CPU 名次准备。 [逐轮数据](outputs/performance/ordered-popup-band-targeted/fused-popups.csv) · [采样条件](outputs/performance/ordered-popup-band-targeted/metadata.json)

同核 Edge 插桩使用注入弹字的普关与暗关夹具，每条路线四个检查点各记录到四个弹字字形。整段复用两条路线均为零次，当前回放只覆盖了弹字出现时的画面与提交一致性。30 处画面逐像素一致，180 对帧的顶点上传量、绘制调用与光照缓冲次数一致。 [回放计数](outputs/performance/ordered-popup-band-targeted/browser/metadata.json) · [逐帧数据](outputs/performance/ordered-popup-band-targeted/browser/frames.csv)

试验过在场景区间需要重建时，独立校验旧弹字区间的键边界与内部顺序，通过后整段复用。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。仅更新弹字的负载从 279.558 增至 287.125 ns/帧（+2.71%），稀疏组绳段替换从 1,518.308 增至 1,548.625 ns/帧（+2.00%），两组九对均变慢。场景数量交替变化的负载快 0.43%。热身完整名次和逐轮校验和一致。试验已撤回。 [逐轮数据](outputs/performance/independent-popup-band/fused-popups.csv) · [采样条件](outputs/performance/independent-popup-band/metadata.json)

专用阶段也试过在场景前缀仍有效时校验并整段复制旧弹字区间。逻辑 CPU 14 的 Edge 双图集回放中，普通关和暗关各 624/624 帧走专用阶段，整段复用均为零次。26 处截图哈希和 180 对采样帧的提交计数一致。该回放未验证整段复用分支的画面与耗时，试验已撤回。 [回放计数](outputs/performance/popup-stage-band/web/metadata.json) · [逐帧数据](outputs/performance/popup-stage-band/web/frames.csv)

| 80 个绳段、60 个场景图元、14 个弹字字形 | 弹字单独遍历 | 共用场景遍历 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 无弹字，交替增删场景图元 | 658.708 ns/帧 | 639.425 ns/帧 | −2.93% | 9/9 |
| 总数固定，每帧替换四个场景图元及一个字形 | 1431.942 ns/帧 | 1121.050 ns/帧 | −21.71% | 9/9 |
| 交替增删场景图元并替换字形 | 1068.883 ns/帧 | 825.908 ns/帧 | −22.73% | 9/9 |
| 总数固定，每帧另替换一段绳身 | 1733.433 ns/帧 | 1438.400 ns/帧 | −17.02% | 9/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。两组弹字图集使用反向纹理顺序，逐轮校验和及热身的完整名次一致。额外差分覆盖图集键回绕碰撞。Edge 暗关点火回放命中 92 次共用遍历，包含弹字在内的 15 处画面逐像素一致，90 对帧的提交计数一致。 [原始数据](outputs/performance/fused-popups/paired.csv) · [采样条件](outputs/performance/fused-popups/metadata.json) · [弹字合并计数与画面](outputs/performance/web-fused-popups/popups/metadata.json)

同核普通构建交错三对，14 处画面逐像素一致，另有 540 对帧的提交计数一致。各轮整帧 CPU p50/p95 的中位数在普关均为 0.20/0.70 ms，暗关为 0.20/1.70 → 0.30/1.20 ms。原版 x86 队列和关卡绘制对照通过。 [普通构建逐帧数据](outputs/performance/web-fused-popups/render/frames.csv) · [原版队列](outputs/performance/fused-popups/quad-batch.txt) · [原版关卡](outputs/performance/fused-popups/level-draw.txt)

共用遍历还试过让场景组和弹字图集使用一张偏移表，弹字键区间中的空项用哨兵跳过。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。完整名次的热身校验和及逐轮校验和一致。固定项数的混合负载为 883.700 → 991.517 ns/帧（+12.20%），单字形混合负载为 923.608 → 1018.167 ns/帧（+10.24%），两组九对均变慢。交替改变场景项数的负载快 2.74%。试验已撤回。 [逐轮数据](outputs/performance/combined-stage-offsets/fused-popups.csv) · [采样条件](outputs/performance/combined-stage-offsets/metadata.json)

全场图元都属于专用阶段，且绳身和场景的旧名次区间均已验证可复用时，光斑与独立弹字遍历从场景区间的末尾开始。遍历继续按原名次写出同键图元。固定阶段共用一次遍历的条件沿用原规则。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。固定的 80 个绳段和 60 个场景图元中，每帧替换 14 个弹字字形中的一个，队列编辑及名次准备中位数为 324.142 → 305.625 ns/帧（−5.71%，9/9 对更快）。另四种场景和绳身变动负载的中位数变化在 ±0.61% 内。热身逐帧完整名次及各轮校验和一致，原版 x86 关卡绘制对照通过。 [逐轮数据](outputs/performance/late-stage-seed/fused-popups.csv) · [采样条件](outputs/performance/late-stage-seed/metadata.json) · [原版关卡绘制](outputs/performance/late-stage-seed/level-draw.txt)

尝试从上一帧的弹字名次区间单独恢复弹字，区间缺项时继续使用原先的全队列遍历。该试验通过完整名次对照，Windows Release 锁逻辑 CPU 14 的九对测试中，固定数量弹字场景从 1,121.175 增至 1,155.375 ns/帧，另有绳段增删时从 1,432.050 增至 1,466.383 ns/帧。该分支已撤掉。 [逐轮计时与校验和](outputs/performance/local-popup-ranks/paired.csv) · [基线和构建哈希](outputs/performance/local-popup-ranks/metadata.json)

弹字独立重建也试过在收齐字形后提前停止扫描。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。仅替换弹字的队列编辑与名次准备中位数为 300.017 → 299.992 ns/帧（3/9 对更快）。交替改变场景图元数的两组对照分别慢 2.58%（无弹字）和 2.36%（有弹字），各九对均变慢。热身完整名次及各轮校验和一致。试验代码已撤回。 [逐轮数据](outputs/performance/popup-bounded-scan/fused-popups.csv) · [采样条件](outputs/performance/popup-bounded-scan/metadata.json)

绳段、场景和弹字联合遍历试过在所需槽位全部写入后停止。Windows x64 Release 锁逻辑 CPU 14，两个构建使用相同基准模式，交错九对，每轮 12,000 帧。热身完整名次及逐轮校验和一致。弹字与 HUD 编辑负载的中位数从 1678.358 增至 1814.767 ns/帧（+8.13%），分散 HUD 槽位负载从 1266.708 增至 1343.458 ns/帧（+6.06%），两组九对均变慢。单成员绳组增删快 3.88%，九对均更快。Edge 双图集回放的 26 处截图哈希和 180 对采样帧的提交计数一致。试验已撤回，重建 Wasm 与基线哈希一致。 [原生逐轮数据](outputs/performance/stage-scatter-stop/same-mode.csv) · [浏览器回放](outputs/performance/stage-scatter-stop/web/metadata.json)

弹字独立重建在循环外选择旧名次或密集槽作为输入，两路都按输入顺序写入原图集区间，保留同键叠放。Windows x64 Release 锁逻辑 CPU 14，21 组负载各交错九对，每轮 12,000 帧，再交换起始顺序复测。含单成员绳组增删和弹字的夹具在两轮分别快 12.26% 和 12.12%，共 18 对均更快。仅更新弹字的名次准备在两轮分别快 0.85% 和 0.79%，分散 HUD 槽位夹具复测慢 1.98%。热身完整名次和逐轮校验和一致。Edge 同核插桩回放使用数字与文字双图集夹具，普关和暗关的每版各录制 5 批、16 个弹字字形。18 处截图哈希和 180 对采样帧的顶点上传量、绘制调用及光照缓冲次数一致。网页回放未测量独立重建分支的命中率或耗时。 [首轮数据](outputs/performance/popup-seed-dispatch/fused-popups.csv) · [复测数据](outputs/performance/popup-seed-dispatch/repeat/fused-popups.csv) · [场景批次数据](outputs/performance/popup-seed-dispatch/repeat/scene-batches.csv) · [采样条件](outputs/performance/popup-seed-dispatch/metadata.json) · [双图集回放](outputs/performance/popup-seed-dispatch/profile-trim/metadata.json)

单字形弹字曾试验由字体记录传入密集槽号，直接写入该字形名次。该路径会绕过弹字扫描，场景组仍需恢复自身顺序。Windows x64 Release 锁逻辑 CPU 14，九对交错，每次 12,000 帧。每帧替换一个字形及四个场景图元的负载从 943.367 增至 971.133 ns/帧（+2.94%，九对均变慢）。完整名次与逐轮校验和一致。试验代码已撤回，保留单字形夹具。 [逐轮数据](outputs/performance/single-popup-slot/fused-popups.csv) · [采样条件](outputs/performance/single-popup-slot/metadata.json)

WebGL 录制弹字时按图集一次分配连续顶点。单图集直接使用整个弹字区间。两张图集的键不同时，用各自的字形数定位分界。键回绕并列时按现有名次录制连续材质段，保留交错顺序。

弹字占用场景槽位索引的尾段，增删和换尾时维护。直录按索引取槽，省去首字形句柄、双图集分发和单独扫描队列。场景区间已保留且弹字键序列吻合时，复用旧弹字区间。其他同键字形与场景共用旧名次反查。Release Wasm 从 1,504,023 降至 1,502,858 字节。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。弹字和字幕伴随场景增删从 468.308 降至 447.450 ns/帧（−4.45%），固定数量场景替换快 5.20%，两项交换起始顺序复测分别快 4.17% 和 4.82%。有绳身和无绳身的队尾弹字替换分别慢 0.89% 和 1.11%。另测 32,769 槽、32,767 组纯绳身，每轮 512 次，慢 21.42%，复测慢 20.72%。热身完整顺序及各轮校验和一致，另验 32 帧图集键回绕。Edge 双图集扩缩回放中，普通关和暗关各 130 批、262 字形，分别有 99 和 91 次新序列、27 和 35 次继承序列，旧弹字区间复用及共享准备均为零。正式版十处、插桩版四十处画面哈希一致，两组各 180 对采样帧提交计数一致。 [逐轮数据](outputs/performance/popup-slots-final/paired.csv) · [交换顺序复测](outputs/performance/popup-slots-repeat/paired.csv) · [正式版](outputs/performance/popup-slots-final/web/metadata.json) · [双图集插桩](outputs/performance/popup-slots-final/profile/metadata.json)

关卡提交的弹字描述同时携带图集引用。单图集及排序键不同的双图集直接用该引用录制，省去回查每段首槽的材质。图集引用缺省时仍从名次读取，键回绕并列时仍按实际材质拆分。锁逻辑 CPU 14 的普关与暗关回放覆盖单图集弹字和双图集扩容、退场，38 处画面逐像素一致，180 对采样帧的上传量、绘制调用与光照缓冲次数一致，材质回收计数也一致。原生弹字名次夹具通过，其中包括纹理键回绕。录制耗时未单独测量。 [回放校验](outputs/performance/popup-atlas-direct/final/metadata.json) · [逐帧数据](outputs/performance/popup-atlas-direct/final/frames.csv)

**弹字图集绑定与 HUD 计数**。数字和文字图集在字体加载或资源恢复时按纹理 ID 低十位确定位置。帧末回收槽位后更新两个字形数，重复绘制同一快照时直接取活跃区间。图集键碰撞时保留组内材质交错。正式 WebGL2 在固定槽登记、移除或退出固定阶段时维护 HUD、倾转提示、分数、编号与弹字数量。密集尾槽补位和同槽奖牌交接沿用已有计数。直接提交用计数划定区间，省去收集 HUD 句柄、超出 24 项的临时列表和扫描文字句柄。插桩构建按句柄及图集交叉检查。位图适合枚举活跃位置，同键透明组按旧名次置位才能保留叠放关系。这里只取区间长度。图集绑定优化使正式 Wasm 由 1,547,597 减至 1,546,383 字节，登记计数进一步减至 1,545,700 字节。

登记计数对照采用 Edge 逻辑 CPU 14。[常规三对](outputs/performance/web-stage-counts/regular/frames.csv)每轮 90 帧，整帧 CPU p50 均为 0.20 ms，p95 轮中位数普通关 0.70 → 0.70 ms，暗关 0.90 → 1.60 ms。暗关逐轮为 2.50、0.90、0.80 → 1.60、2.30、0.90 ms。[铜银金动画](outputs/performance/web-stage-counts/awards/metadata.json)单轮 p95 普通关 0.80 → 0.40 ms，暗关 0.80 → 0.90 ms。未观察到稳定的整帧收益。[双图集](outputs/performance/web-stage-counts/atlases/metadata.json)两关各 741 帧和 [26 个倾转提示](outputs/performance/web-stage-counts/tilt/metadata.json)的 685 帧全部直接提交。四组共 99 处画面哈希、990 对采样帧的上传量及绘制、光照计数均一致。[原生槽位替换](outputs/performance/web-stage-counts/edits.txt)核对空句柄、描边、长编号和弹字换槽，[原版 x86 关卡绘制](outputs/performance/web-stage-counts/level-draw.txt)通过。

Edge 锁逻辑 CPU 14，[普通关与暗关](outputs/performance/web-popup-index/regular/metadata.json)交错三对，各轮 90 帧，取最近秩分位数的轮中位数。[整帧 CPU](outputs/performance/web-popup-index/regular/frames.csv) p50/p95 普通关 0.20/0.80 → 0.20/0.70 ms，暗关 0.20/0.40 → 0.30/1.10 ms。[奖牌回放](outputs/performance/web-popup-index/awards/metadata.json)两关均依次触发铜银金动画，[单轮 p95](outputs/performance/web-popup-index/awards/frames.csv)普通关 0.80 → 1.00 ms，暗关 1.00 → 3.50 ms。两组正式构建合计 42 处画面哈希、720 对帧的上传量与绘制、光照计数一致。未见稳定提速，未单独测量函数和手机耗时。

[双图集插桩](outputs/performance/web-popup-index/atlases/metadata.json)覆盖扩容、单图集退场、清空和重新登记。每关 741 帧均直接提交，录制 131 批、263 个字形，48 处画面及 [180 对帧计数](outputs/performance/web-popup-index/atlases/frames.csv)一致。26 个倾转提示的[共享与直接路径](outputs/performance/web-popup-index/tilt/metadata.json)单轮 p95 为 0.80 → 4.20 ms。[两版均直接提交](outputs/performance/web-popup-index/tilt-direct/metadata.json)交错三对，每轮各 685 帧共享准备次数为零，9 处画面与 [270 对帧计数](outputs/performance/web-popup-index/tilt-direct/frames.csv)一致，p50 保持 0.20 ms，p95 为 0.50 → 0.60 ms。[原版 x86 绘制](outputs/performance/web-popup-index/level-draw.txt)通过，含撤销一张图集后保留另一张图集的 18 个顶点和资源重载。

早期方案在关卡提交时按弹字键排列两个图集描述。WebGL 用首个描述的字形数划分连续录制区间，同键时仍按共享名次扫描实际材质。原生通用名次入口继续接受任意图集输入顺序。锁逻辑 CPU 14 的普关与暗关回放覆盖双图集扩容和退场，38 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。插桩 Wasm 增加 91 字节，录制耗时未单测。 [回放校验](outputs/performance/popup-ordered-atlases/profile/metadata.json) · [逐帧数据](outputs/performance/popup-ordered-atlases/profile/frames.csv)

专用阶段只有一个弹字字形时，关卡把字形句柄随图集描述传入，准备阶段直接定位槽位，省去在场景或旧名次中搜集弹字。锁逻辑 CPU 14 的 Windows x64 Release 使用同一可执行文件交错九对，每轮 12,000 帧，两条路径只切换单字形句柄。队尾弹字替换的中位数为 482.742 → 479.000 ns/帧，场景成员增删为 1375.525 → 1377.983 ns/帧，两组变化均小于 1%。热身核对单字形位置和顶点，逐轮交接名次校验和一致。同核 Edge 用同一 Wasm 在普通关和暗关验证弹字数依次为 5、8、3、1、0，并重放确认 20 处截图及 180 对采样帧提交计数一致。浏览器结果验证生命周期与重放一致性。 [原生逐轮数据](outputs/performance/single-popup-handle/native.csv) · [浏览器回放](outputs/performance/single-popup-handle/web/metadata.json)

两个弹字图集各只有一个字形且图集键不同时，专用阶段按键顺序从两个句柄直接定位槽位。同键图集仍按原版顺序收集。逻辑 CPU 14 的 Edge 使用两个独立构建对照，普通关和暗关均覆盖两个单字形同屏及随后缩到一个、清空的过程。22 处截图哈希和 180 对采样帧的提交计数一致。此回放未单独量化耗时。 [浏览器回放](outputs/performance/two-singleton-popups/web/metadata.json) · [逐帧提交](outputs/performance/two-singleton-popups/web/frames.csv)

两个图集键不同时，专用阶段也支持一个单字形图集与一个多字形图集同屏。单字形按句柄直接写入所属区间，遍历旧名次时只收集另一图集的字形，保留它们的原有叠放顺序。逻辑 CPU 14 的 Edge 对照使用两个独立构建，普通关和暗关均覆盖单字形与两字形同屏，随后依次缩减到两个、一个和零个字形。24 处截图哈希和 180 对采样帧的顶点上传量、绘制调用及光照目标计数一致。本组未单独量化耗时。 [浏览器回放](outputs/performance/mixed-popup-handles/web/metadata.json) · [逐帧提交](outputs/performance/mixed-popup-handles/web/frames.csv)

没有可继承的旧名次时，专用阶段可从图集首字形句柄定位密集槽位。若从该槽位开始的连续区间全部匹配图集键，直接生成递增槽位序列，省去从场景与弹字共享位图筛选该图集。槽位不连续、图集键碰撞或仍需继承同键顺序时沿用原有遍历。逻辑 CPU 14 的 Edge 对照覆盖弹字扩容、收缩和清空。多字形直录在普通关命中 5 次共 16 个字形，在暗关命中 7 次共 20 个字形。40 处截图哈希和 180 对采样帧的顶点上传量、绘制调用及光照目标计数一致。该回放验证覆盖与画面，未单独量化耗时。 [浏览器回放](outputs/performance/popup-dense-run/web/metadata.json) · [逐帧提交](outputs/performance/popup-dense-run/web/frames.csv)

场景和弹字共用槽位位图。队尾弹字补位时更新位图，场景前缀只在固定场景成员增删或换槽时失效。锁定逻辑 CPU 14 的 Edge 双图集回放覆盖弹字扩容、缩减和清空。普通关和暗关各新增一次旧场景区间复用，共享准备均为零。改动前后 40 处截图哈希和 180 对采样帧的顶点上传量、绘制调用及光照目标计数一致。本组未单独量化耗时。 [浏览器回放](outputs/performance/popup-relocate-scene/web/metadata.json) · [逐帧数据](outputs/performance/popup-relocate-scene/web/frames.csv)

弹字图集描述在构造时保存纹理 ID 的低 10 位。关卡排序、名次准备及 WebGL 录制共用该键，图集描述的通用输入仍可反序，同键仍沿用稳定叠放顺序。Windows x64 Release 在逻辑 CPU 14 上通过原生弹字名次夹具，覆盖图集反序和键碰撞。锁同一逻辑核的 Edge 回放覆盖普关、暗关和双图集扩容退场，38 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。插桩 Wasm 减少 60 字节，未单测 CPU 耗时。 [原生名次校验](outputs/performance/popup-cached-keys/native-check.csv) · [回放校验](outputs/performance/popup-cached-keys/profile/metadata.json) · [逐帧数据](outputs/performance/popup-cached-keys/profile/frames.csv)

WebGL 录制复用 QuadBatch 准备时得出的固定计分、编号和弹字计数，直接从队尾算出阶段边界，省去再次遍历句柄和图集描述。计数与缓存名次同时保留。逻辑 CPU 14 上的普关和暗关对照覆盖双图集扩容、退场及仍使用共享名次的计分字形。58 处画面逐像素一致，360 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。原生构建通过，插桩 Wasm 减少 502 字节。补充的固定编号夹具在插桩构建中强制编号进入共享队列。前后两版在普关均累计准备 312 个编号字形名次，暗关均为 313 个。锁逻辑 CPU 14，另有 18 处画面逐像素一致，180 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。录制耗时未单测。 [固定编号回放](outputs/performance/prepared-text-counts/ranked-caption/metadata.json) · [逐帧数据](outputs/performance/prepared-text-counts/ranked-caption/frames.csv) [弹字回放](outputs/performance/prepared-text-counts/popups/metadata.json) · [计分回放](outputs/performance/prepared-text-counts/score/metadata.json)

固定计分和编号的字形数直接取自句柄到密集槽的映射结果，省去单独遍历空句柄。Windows x64 Release 锁逻辑 CPU 14，同源码构建仅切换计数方式，交错九对，每轮 12,000 帧。HUD 换位并保留弹字的负载由 2,353.100 降至 2,281.375 ns/帧（−3.05%，9/9 对更快），场景数量交替变化由 775.292 降至 756.358 ns/帧（−2.44%，7/9 对更快）。其他负载中位数变化为 −1.02% 至 +0.37%。完整名次和逐轮校验和一致，原生固定文本差分通过。普关和暗关的 WebGL2 固定编号回放共 18 处画面逐像素一致，180 对帧的上传量、绘制调用及光照缓冲次数相同。插桩 Wasm 增加 78 字节。耗时来自原生队列与名次准备基准。 [逐轮数据](outputs/performance/fixed-text-slot-count/matched/fused-popups.csv) · [采样条件](outputs/performance/fixed-text-slot-count/matched/metadata.json) · [固定编号回放](outputs/performance/fixed-text-slot-count/web/metadata.json)

关卡将共享队列中位图计分和编号所用的 HUD 图集直接传给 WebGL。两个阶段各按原名次录制整段，只使用一次材质绑定信息，无需逐字形比较材质。未传图集的调用仍按实际材质分段。锁逻辑 CPU 14 的普关和暗关对照覆盖原版负字距计分及插桩强制入队的位图编号。两版均命中各自的共享名次阶段，38 处画面逐像素一致，360 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。插桩 Wasm 增加 109 字节，录制耗时未单测。 [编号回放](outputs/performance/ranked-hud-atlas/caption/metadata.json) · [计分回放](outputs/performance/ranked-hud-atlas/score/metadata.json)

Edge 插桩锁逻辑 CPU 14，普关和暗关各录制 240 个数字弹字字形。每关 CPU 录制调用从 240 次减到 120 次，26 处画面逐像素一致，其中 8 处明确覆盖画面中的弹字。180 对采样帧的上传量、绘制调用和光照缓冲计数相同。两图集及键回绕由原生名次差分覆盖，浏览器回放覆盖单图集录制。 [图集录制与画面](outputs/performance/web-popup-runs/profile/metadata.json) · [逐帧提交](outputs/performance/web-popup-runs/profile/frames.csv)

同核普通构建交错三对，另有 26 处画面逐像素一致，540 对采样帧的提交计数相同。整帧计时采在长按触发弹字之前，弹字录制的工作量以插桩计数为准。 [普通构建画面](outputs/performance/web-popup-runs/render/metadata.json) · [逐帧提交](outputs/performance/web-popup-runs/render/frames.csv)

##### WebGL 暗关光照直接录制

最初的固定阶段实现沿用光斑原有的密集槽及同键次序。WebGL 按固定阶段把同图集的光斑写入光照缓冲，在场景图元之后、弹字与 HUD 之前录制一次乘色合成。没有可见光斑时跳过光照阶段。

普通构建与弹字直录版对照，普关和暗关的 14 处画面逐像素一致。固定装载顺序的对照也通过 14 处画面，两组各 180 对帧的上传量、绘制调用和光照缓冲计数匹配。暗关直接录制 712 个光斑和 403 次合成，普关两者均为零。原版 x86 队列和关卡绘制对照通过，其中暗关覆盖 69 帧亮灯和 955 帧熄灯。 [普通构建回放](outputs/performance/web-level-direct-light/render/metadata.json) · [光斑与合成计数](outputs/performance/web-level-direct-light/fixture/metadata.json) · [原版队列](outputs/performance/quad-fixed-light/quad-batch.txt) · [原版关卡](outputs/performance/quad-fixed-light/level-draw.txt)

暗关实燃弹字夹具的 13 处画面逐像素一致，其中 4 处确认光照和弹字同屏。90 对采样帧的上传量、绘制调用和光照缓冲计数匹配。原生差分用例逐帧对照光斑创建、槽位互换和整组移除，核对完整名次、批次边界、混合模式和顶点深度。 [暗关弹字与光照对照](outputs/performance/web-level-direct-light/popups/metadata.json)

| 16 个光斑的每帧名次准备 | 光斑参与中段排序 | 使用光照阶段 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 122 项，固定项数 | 176.942 ns | 171.825 ns | −2.89% | 9/9 |
| 122 ↔ 126 项，交替项数 | 2157.717 ns | 1355.433 ns | −37.18% | 9/9 |
| 122 ↔ 126 项，多种键 | 2177.942 ns | 1731.750 ns | −20.49% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含键更新和完整名次准备。各轮校验和及热身的完整名次一致。 [逐轮数据](outputs/performance/quad-fixed-light/benchmark/fixed-light.csv) · [采样条件](outputs/performance/quad-fixed-light/benchmark/metadata.json)

内置暗关的光斑现在直接按火苗顺序生成连续的二维顶点。每个光斑的常驻几何由 152 字节减为 80 字节，光斑也退出共享队列的槽位管理、深度键和名次准备。离屏加光和 HUD 前的乘色合成继续沿用原来的混合规则。Canvas 交接在导出时补入光斑名次，自定义关卡和原生后端仍使用通用队列。

Edge 锁逻辑 CPU 14。暗关进入名次准备的光斑计数从 530 降至 0，仍录制 712 个光斑和 403 次合成。普关和暗关 14 处画面逐像素一致，180 对采样帧的提交计数一致。多光斑和弹字回放另有 13 处主画布与 9 处离屏光照缓冲的像素对照，90 对采样帧的提交计数一致。原版 x86 对照覆盖 69 帧亮灯和 955 帧熄灯。 [阶段及名次计数](outputs/performance/web-direct-light-run/profile/metadata.json) · [主画布与离屏光照](outputs/performance/web-direct-light-run/popups/metadata.json) · [原版关卡绘制](outputs/performance/web-direct-light-run/level-draw.txt)

普通构建交错三对，另有 14 处画面和 540 对帧的提交计数一致。各轮整帧 CPU p50/p95 的中位数在普关均为 0.20/0.70 ms，暗关由 0.20/1.10 变为 0.30/1.20 ms。暗关中位数略有回退，各轮 p95 有升有降。 [普通构建逐帧数据](outputs/performance/web-direct-light-run/render/frames.csv)

##### WebGL 场景阶段与纹理索引

绳端、虫子与火花以及粒子的普通透明和加色批次直接录制二维顶点，省去通用入口的光照与法线材质判断。特殊材质继续走通用录制，批次和组内叠放沿用已有顺序。锁逻辑 CPU 14 的普通构建各三轮，10 处画面逐像素一致，540 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。同核插桩另有 18 处画面和 180 对采样帧一致。两条标题点火路线各经新入口录制 544 个加色四边形。至松手检查点，暗关路线累计录制 555 个普通透明与 16,624 个加色四边形，普关路线累计录制 360 个普通透明与 25,888 个加色四边形，累计值含标题段。此次验证绘制一致性，录制耗时未单测。 [普通构建回放](outputs/performance/web-fixed-scene-record/render/metadata.json) · [插桩提交计数](outputs/performance/web-fixed-scene-record/profile/metadata.json)

绳端、虫子与电火花、粒子按模拟端给出的阶段录制于绳身之后、暗关光照合成之前。阶段与纹理 ID 的低 10 位直接定位组。下表对照的阶段索引实现用位图枚举活跃组。组内沿用当前密集槽或上一份有效名次的并列顺序，延续纹理 ID 回绕时的原行为。绘制顶点的深度写为零，原密集槽与完整名次继续服务于 Canvas 交接。

当前源码的 Edge 队列计数回放覆盖标题、选关、进入关卡、奖牌动画及暂停往返。16 个采样阶段中的 radix、insertion 和 adjacent 全队排序计数均为零，索引更新发生 26 次成员重排、4 次深度层重排和 91 次键编辑。强制专用阶段的奖牌回放中，普关和暗关各提交 758 个关卡帧，其中 626 帧直接提交场景索引，另 132 帧为空队列，共享准备为零。两关截图哈希及提交帧计数一致。 [队列路径计数](outputs/performance/web-direct-audit/queue/queue-order.csv) · [强制专用阶段回放](outputs/performance/web-direct-audit/medals/metadata.json) · [逐帧提交](outputs/performance/web-direct-audit/medals/frames.csv)

普通构建和固定绳段装载顺序的构建各有 14 处普关、暗关画面逐像素一致，各 180 对帧的顶点上传量、绘制调用和光照缓冲次数匹配。包含两只蜘蛛的暗关实燃弹字夹具另有 13 处画面及 90 对帧的提交计数匹配。原生关卡绘制对照通过。 [普通构建回放](outputs/performance/web-level-fixed-scene/render/metadata.json) · [固定装载顺序回放](outputs/performance/web-level-fixed-scene/fixture/metadata.json) · [暗关蜘蛛与弹字回放](outputs/performance/web-level-fixed-scene/popups/metadata.json) · [原版关卡对照](outputs/performance/quad-fixed-scene/level-draw.txt)

| 60 个固定场景图元的每帧名次准备 | 数值深度排序 | 阶段与纹理索引 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 166 项，固定项数 | 213.683 ns | 208.967 ns | −2.21% | 9/9 |
| 166 ↔ 170 项，交替项数 | 2710.975 ns | 2240.208 ns | −17.37% | 9/9 |
| 166 ↔ 170 项，多种键 | 2695.575 ns | 2553.025 ns | −5.29% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时覆盖键编辑和完整名次准备。各轮校验和及热身的完整名次一致。额外的 96 帧队列对照覆盖场景槽删除和重用、整组移除、材质和混合模式、批次边界及固定图元顶点深度。 [逐轮数据](outputs/performance/quad-fixed-scene/benchmark/fixed-scene.csv) · [采样条件](outputs/performance/quad-fixed-scene/benchmark/metadata.json)

场景图元增删时维护按阶段和材质键排列的组计数。重新准备名次时，用保留的计数分配组的写入起点，再按密集槽或上一份名次顺序写入组内图元。上一份名次的场景段仍完整有序时可直接复制。组计数省去遍历全场景统计组成员的工作。

场景槽位图用每个密集槽一位记录固定场景成员及弹字字形。增删及队尾补位只修改对应位。没有有效旧名次时，场景与弹字可按位号递增枚举成员，再各自写入对应组的名次区间。同键图元沿用密集槽顺序，有有效旧名次的帧继续继承原透明叠放顺序。

| 80 个绳段、60 个场景图元，每帧操作 | 密集槽扫描 | 槽位图 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 替换四个场景图元 | 660.867 ns | 664.992 ns | +0.62% | 3/9 |
| 替换四个场景图元，每八帧另替换一段绳身 | 750.208 ns | 758.242 ns | +1.07% | 3/9 |
| 交替增删四个场景图元 | 589.900 ns | 494.900 ns | −16.10% | 9/9 |
| 交替增删四个场景图元，每八帧另替换一段绳身 | 635.833 ns | 540.800 ns | −14.95% | 9/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。计时包含增删、索引维护及完整名次准备，热身逐帧完整名次与逐轮校验和一致。相同对照下，有序槽表在固定项数的两组慢 49%–52%，已由位图取代。 [位图逐轮数据](outputs/performance/direct-scene-slot-index/bitmap-churn.csv) · [有序槽表逐轮数据](outputs/performance/direct-scene-slot-index/churn.csv)

同核 Edge 插桩对照中，位图取代普关 253 次和暗关 195 次密集槽扫描。14 处画面逐像素一致，180 对采样帧的顶点上传量、绘制次数和光照缓冲次数匹配。原版 x86 关卡绘制对照通过。浏览器回放用于核对命中和绘制结果，整帧耗时收益尚未测量。 [浏览器计数与画面](outputs/performance/direct-scene-slot-index/web-bitmap-profile/metadata.json) · [原版关卡对照](outputs/performance/direct-scene-slot-index/bitmap-level-draw.txt)

将弹字加入位图后，两路都保留场景位图，对照仅切换弹字成员的维护及取用。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。场景和弹字总数交替变化时，队列编辑及名次准备的中位数为 799.992 → 616.275 ns/帧（−22.96%，9/9 对更快）。仅更新弹字为 221.092 → 228.050 ns/帧（+3.15%），总数固定且同时更新场景和弹字为 803.933 → 814.017 ns/帧（+1.25%）。十一组热身逐帧完整名次及逐轮校验和一致。 [逐轮数据](outputs/performance/popup-slot-bitmap/churn.csv)

同核 Edge 暗关实燃夹具命中 90 次场景与弹字共用位图。两路各录制 120 次弹字批次和 240 个字形。13 处画面逐像素一致，90 对帧的顶点上传量、绘制调用及光照缓冲次数匹配。 [回放计数与画面](outputs/performance/popup-slot-bitmap/web-profile/metadata.json)

固定场景为空且旧名次失效时，弹字也直接从位图取槽，略过绳段和其他阶段。不同图集各写入自己的区间，纹理键碰撞时按密集槽次序叠放。逻辑 CPU 14 上，80 个绳段交替增删一段并每帧替换一个弹字字形，队列编辑和名次准备从 493.733 降至 340.375 ns/帧（−31.06%，九对均更快）。其余十一组的中位变化介于 −0.04% 和 +0.91%。各轮校验和一致，独立原生差分也覆盖双图集和纹理键回绕。Edge 暗关回放画面和提交一致，但该路线仍有固定场景图元，新分支命中为零，因此本项提速只由原生基准测得。 [逐轮数据](outputs/performance/popup-only-bitmap/churn.csv) · [浏览器对照](outputs/performance/popup-only-bitmap/web/metadata.json)

场景组重建在进入槽位循环前选定密集槽或上一份名次作为输入，两条循环继续按各自的输入顺序写入组偏移。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。场景项数交替变化且伴随弹字时，队列编辑与名次准备从 829.858 降至 758.017 ns/帧（−8.66%）。固定项数的混合负载快 2.64%，单成员场景组夹具快 5.24%，三组九对均更快。HUD 换位夹具慢 1.80%，九对均变慢。热身完整名次与逐轮校验和一致。同核 Edge 插桩在普关和暗关各记录 240 次密集槽重建和 16 次旧名次重建。30 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。提速来自原生基准。 [逐轮数据](outputs/performance/scene-seed-dispatch/fused-popups.csv) · [采样条件](outputs/performance/scene-seed-dispatch/metadata.json) · [回放校验](outputs/performance/scene-seed-dispatch/profile/metadata.json)

| 80 个绳段、60 个场景图元，三层与三种纹理 | 准备时统计组成员 | 保留组计数 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 每帧替换四个场景图元，总数固定 | 1212.900 ns/帧 | 941.567 ns/帧 | −22.37% | 9/9 |
| 总数固定，每八帧另替换一段绳身 | 1313.067 ns/帧 | 1048.992 ns/帧 | −20.11% | 9/9 |
| 交替增删四个场景图元 | 970.533 ns/帧 | 620.342 ns/帧 | −36.08% | 9/9 |
| 交替增删场景图元，每八帧另替换一段绳身 | 1013.567 ns/帧 | 678.133 ns/帧 | −33.09% | 9/9 |

Windows x64 Release 锁逻辑 CPU 14，两路交错九对，每轮 12,000 帧。计时覆盖队列增删、密集槽补位和名次准备，逐轮校验和及热身的全名次校验和一致。Edge 插桩回放有 571 次按保留计数及密集槽写入，另有四次按保留计数及上一份名次写入。标题点火、普关和暗关共 18 处画面逐像素一致，180 对帧的提交计数一致。 [原始数据](outputs/performance/retained-scene/paired.csv) · [采样条件](outputs/performance/retained-scene/metadata.json) · [逐图元索引试验](outputs/performance/retained-scene/scene-slot-index.csv) · [插桩回放](outputs/performance/web-retained-scene/profile/metadata.json)

同核普通构建各交错三对，14 处画面逐像素一致，另有 540 对帧的顶点上传、绘制调用和光照缓冲计数一致。各轮整帧 CPU p50/p95 的中位数在普关为 0.20/0.90 → 0.20/0.80 ms，在暗关为 0.20/1.20 → 0.20/0.90 ms。原版 x86 的队列和关卡绘制对照通过。 [普通构建逐帧数据](outputs/performance/web-retained-scene/render/frames.csv) · [原版队列](outputs/performance/retained-scene/quad-batch.txt) · [原版关卡](outputs/performance/retained-scene/level-draw.txt)

绳身、绳端与场景图元同时需要从上一份名次重建时，沿用两个阶段已有的组索引，一次遍历将图元写入各自的名次区间。相同键的图元继续按旧名次的顺序写入，阶段之间的绘制次序由各自的区间决定。只有一个阶段需要重建时，仍只处理该阶段。

| 80 个绳段与 60 个场景图元 | 分别遍历旧名次 | 共用一次遍历 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 总数固定，每帧替换四个场景图元 | 939.783 ns/帧 | 940.883 ns/帧 | +0.12% | 4/9 |
| 总数固定，每八帧另替换一段绳身 | 1049.708 ns/帧 | 1002.333 ns/帧 | −4.51% | 9/9 |
| 总数固定，每帧另替换一段绳身 | 1676.775 ns/帧 | 1265.667 ns/帧 | −24.52% | 9/9 |
| 交替增删四个场景图元 | 627.208 ns/帧 | 628.408 ns/帧 | +0.19% | 4/9 |
| 交替增删场景图元，每八帧另替换一段绳身 | 684.417 ns/帧 | 685.683 ns/帧 | +0.18% | 3/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，计时覆盖队列增删和完整名次准备。热身逐帧完整名次及九轮采样校验和一致。Edge 插桩回放在暗关命中一次共用遍历。标题点火、普关和暗关共 18 处画面逐像素一致，180 对帧的提交计数一致。 [逐轮数据](outputs/performance/fused-stages/paired.csv) · [采样条件](outputs/performance/fused-stages/metadata.json) · [插桩回放](outputs/performance/web-fused-stages/profile/metadata.json)

同核普通构建各交错三对，14 处画面逐像素一致，另有 540 对帧的提交计数一致。各轮整帧 CPU p50/p95 的中位数在普关均为 0.20/0.90 ms，暗关为 0.20/1.00 → 0.20/1.40 ms。原版 x86 队列和关卡绘制对照通过。 [普通构建逐帧数据](outputs/performance/web-fused-stages/render/frames.csv) · [原版队列](outputs/performance/fused-stages/quad-batch.txt) · [原版关卡](outputs/performance/fused-stages/level-draw.txt)

WebGL 直接使用固定场景组的成员数确定批次区间，参考 pvz_perf 通过 `BoardDrawSlots` 访问粒子池。单材质组只读取首个图元的材质。同组出现不同纹理或混合模式时，只检查该组内部的材质边界，并保留原名次。相邻同材质区间继续合并。

固定场景批次缓存按场景成员和材质边界失效。队列只改动弹字等非场景图元时，混合材质组也可复用已有批次。场景成员增删或键回绕形成的混合组发生队尾槽位迁移时重建缓存。缓存保存场景内偏移，录制时加上本帧阶段起点，前序图元增删时可直接复用缓存。

原生键回绕夹具建立 48 个场景成员，其中两个不同材质共享场景排序键，另有一个弹字每帧替换。独立差分先缓存 A,A,B 三个同键成员的两个材质区间，再删除其前方弹字，使队尾的 B 槽补入队首，要求批次区间相应变为 B,A,A。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。队列编辑、名次准备和批次读取的中位耗时由 1025.667 降至 604.242 ns/帧（−41.09%，9/9 对更快）。逐轮名次、批次成员及校验和一致。WebAssembly 普关和暗关回放中，14 处截图哈希和 180 对帧提交一致，实游戏场景组未出现材质混合，未命中这条混合组复用条件。Android arm64 构建、原版 x86 队列及关卡绘制对照通过。 [逐轮数据](outputs/performance/mixed-scene-batch-cache/paired.csv) · [采样条件及迁移断言](outputs/performance/mixed-scene-batch-cache/metadata.json) · [网页回放](outputs/performance/mixed-scene-batch-cache/web/metadata.json) · [原版队列对照](outputs/performance/mixed-scene-batch-cache/quad-batch.txt) · [原版关卡对照](outputs/performance/mixed-scene-batch-cache/level-draw.txt)

试过在有效批次缓存末尾直接追加首次出现的最高键单材质场景组。旧键回绕组两种材质的成员排序不变，原有混合组迁移失效也保留。CPU 14 新末组激活和退场夹具中，队列编辑、名次准备及批次读取中位数为 875.875 → 876.967 ns/帧（+0.12%，5/9 对更快），校验和一致。没有稳定提速，追加路径已撤回。保留新末组布局夹具以覆盖完整重建。 [逐轮数据](outputs/performance/new-tail-scene-group/paired.csv) · [采样条件](outputs/performance/new-tail-scene-group/metadata.json)

六个同材质场景组中，试过对非末组成员增删直接改写该组批次数和后续偏移。逻辑 CPU 14 交错九对，每轮 12,000 帧。队列编辑、名次准备及完整批次读取中位数为 251.792 → 252.317 ns/帧（+0.21%，4/9 对更快），批次边界和校验和一致。增量维护没有收益，已撤回，保留六组非尾成员替换的正确性夹具。 [逐轮数据](outputs/performance/small-scene-group-churn/paired.csv) · [采样条件](outputs/performance/small-scene-group-churn/metadata.json)

按实关插桩中约两组活跃材质的规模复测非尾组增量更新。两组、每组四个成员的夹具替换前组成员，CPU 14 九轮配对的队列编辑、名次准备和批次读取中位数为 185.333 → 187.133 ns/帧（+0.97%，3/9 对更快），校验和一致。仍未获得提速，增量维护已撤回，保留两组粒子替换夹具。 [逐轮数据](outputs/performance/two-scene-group-churn/paired.csv) · [采样条件](outputs/performance/two-scene-group-churn/metadata.json)

场景固定阶段统一使用已维护的材质组索引，移除了无组索引时扫描全队列并重算材质组计数的入口。同组图元仍按旧名次或密集槽位输出。Windows x64 Release 锁逻辑 CPU 14，场景、槽位位图、延迟绳身、场景与弹字合并及混合材质批次共 90 项校验和一致，WebGL2 构建通过。本次验证输出，未单独测量耗时。 [输出校验](outputs/performance/scene-index-contract/checksums.csv)

参考 pvz_perf 的 Board::DrawGameObjects 通过植物格索引读取成员的做法，绳端、虫子与火花、粒子、弹字和固定 HUD 在创建时登记阶段、材质和槽号，删除和尾槽补位同步维护索引，每项 8 字节。WebGL2 首次直录直接读索引，省去扫描全队列收集成员。仅使用共享队列的调用方创建这些固定图元也会维护索引。组内透明叠放仍依赖旧名次反查、连续区间和位图。移除场景分桶及场景与弹字合并分发时，Release Wasm 从 1,505,227 降至 1,504,023 字节。

首次提交的 [Windows x64 Release 对照](outputs/performance/stage-membership/paired.csv)锁逻辑 CPU 14，交错九对，216 项逐轮校验和一致。每轮 512 个新队列，计时包含创建场景图元、设置颜色和首次准备，绳段预先加入，计时外逐槽核对三个阶段的成员顺序。已有 512 段绳身时，8、32、128 个图元分别从 7.45、10.34、26.55 微秒降至 6.20、9.28、24.42 微秒，快 16.72%、10.30%、8.04%，三项均九对全快。无绳身时前两项快 3.02%、2.46%，128 个图元慢 3.10%。连续换尾九项介于快 1.49% 和慢 1.35% 之间。去掉首次扫描后 Release Wasm 从 1,547,024 降至 1,546,540 字节。[原版 x86 绘制对照](outputs/performance/stage-membership/level-draw.txt)通过，Edge 普关和暗关 [10 处画面哈希](outputs/performance/stage-membership/web/metadata.json)与 [180 对采样帧提交计数](outputs/performance/stage-membership/web/frames.csv)一致。未测手机耗时。

场景、弹字和 HUD 的索引在需要恢复顺序时，从两端直接输出单成员组。只剩一对同键时，沿旧名次找到其中一个成员就能确定两者的顺序。以上两种情况均跳过该阶段的反向名次表构建。多组并列时只处理首尾并列组之间的区间。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，逐帧替换一个场景图元。4、16、64 个图元各自独占一组时分别快 7.62%、11.37%、27.20%，其中仅有一对同键时分别快 7.03%、10.13%、19.73%，六项均九对全快。热身逐帧对照稳定排序，逐轮校验和一致。32,769 槽、32,767 组纯绳身对照每轮 512 次，慢 15.55%（3/9 对快）。Release Wasm 增加 248 字节。Edge 普通关和暗关十处截图哈希及 180 对帧的上传量、绘制和光照计数一致，未统计浏览器分支命中次数。 [逐轮数据](outputs/performance/single-stage-final/paired.csv) · [回放校验](outputs/performance/single-stage-final/web/metadata.json) · [逐帧数据](outputs/performance/single-stage-final/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。场景增删从 158.450 降至 152.883 ns/帧（−3.51%），混合材质重建从 1378.592 降至 1290.792 ns/帧（−6.37%），两者均九对全快。固定数量场景替换慢 3.72%，共享队列单弹字负载慢 3.51%，直接建表试验中该负载慢 41.73%。另验 96 帧材质键回绕、混合模式、补位和队列交接。Edge 普通关和暗关各 324 帧专用录制，共享准备均为零，场景直接读槽分别命中 12 和 14 次，场景旧名次反查均为零。正式版与插桩版各十处截图哈希及 180 对采样帧提交计数与基线一致。 [按需建表](outputs/performance/scene-slots-lazy/paired.csv) · [直接建表试验](outputs/performance/scene-slots/paired.csv) · [正式版回放](outputs/performance/scene-slots-lazy/web/metadata.json) · [插桩数据](outputs/performance/scene-slots-lazy/profile/metadata.json)

试过在场景只有一个材质组时跳过偏移表，沿扫描顺序连续写入槽位。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，逐轮校验和一致。两个含少量绳身和 12 个场景图元的夹具分别快 3.21% 和 3.51%，均为九对全快。固定数量的场景合并负载从 719.933 增至 769.550 ns/帧（+6.89%），含绳身的固定数量负载慢 5.53%，两项均为九对全慢。此版本在输出每个场景图元时判断组数，试验已撤回。 [逐轮数据](outputs/performance/scene-single-group-direct/paired.csv)

无绳身参与的场景扫描在循环外判定是否只有一个材质组。单组按旧名次或密集槽位连续写入，跳过偏移表初始化，多组沿用原有写法。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，逐轮校验和一致。混合材质批次仅更新弹字的负载从 636.750 降至 607.308 ns/帧（−4.62%，九对全快），无弹字场景负载快 1.07%，固定数量合并场景负载慢 0.60%。另外两项对照中的绳段数量交替和稳定 HUD 分别慢 2.41% 和 2.14%。本次测量为原生基准。 [逐轮数据](outputs/performance/scene-direct-scan/paired.csv)

试过将单材质组直写扩展到绳身与场景同时重建的扫描，并在循环外选择写入方式。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，逐轮校验和一致。80 根绳段、12 个场景图元和 4 个弹字的负载中，单绳身组从 241.925 增至 357.158 ns/次（+47.63%），稀疏两组从 271.433 增至 399.275 ns/次（+47.10%），两项均九对全慢。场景合并的绳身更替负载慢 9.44%。试验已撤回。 [逐轮数据](outputs/performance/scene-fused-direct/paired.csv)

试过随场景图元增删和槽位迁移维护材质组的槽号异或值。当所有活跃场景材质组都只有一个成员时，可按组直接输出槽位。Windows x64 Release 锁逻辑 CPU 14，每轮 12,000 帧，九轮交错配对，热身及逐轮校验和一致。单场景增删从 183.583 降至 148.475 ns/帧（−19.12%，9/9 对更快），但含 HUD 的稳定负载慢 13.30%，场景成员替换慢 23.96%，两组均为九对全慢。已撤回此试验。 [逐轮数据](outputs/performance/scene-singleton-slot-index/paired.csv)

非尾同材质组成员变化试过直接调整对应批次数量和后续起点，避免重建整个组列表。144 个场景组、每组 3 个成员的夹具每帧替换非尾组的一个成员，逻辑 CPU 14 交错九对，队列编辑、名次准备及批次读取中位数为 3062.100 → 3059.292 ns/帧（−0.09%，7/9 对更快）。校验和一致，收益不稳定，增量维护已撤回；保留混合材质键回绕缓存与队尾迁移失效规则。恢复版本的 384 帧 x86 队列对照、1,024 次绳段删除、完整关卡绘制对照及 Android arm64 构建通过。 [逐轮数据](outputs/performance/scene-group-incremental-batches/homogeneous-nontail.csv) · [采样条件](outputs/performance/scene-group-incremental-batches/homogeneous-metadata.json)

Windows x64 Release 锁逻辑 CPU 14，两份构建均使用固定场景批次，各交错九对，每轮 12,000 帧。仅更新弹字时，队列编辑、名次准备与批次读取的中位耗时为 436.317 → 353.742 ns/帧（−18.93%）。通用前缀图元交替增删时为 717.600 → 644.333 ns/帧（−10.21%）。两组九对均更快。稳定场景及两种粒子增删负载的中位数变化在 ±0.36% 内。完整名次和批次校验一致，原生差分同时覆盖纹理键碰撞和混合模式。 [逐轮数据](outputs/performance/scene-batch-cache/paired.csv) · [采样条件](outputs/performance/scene-batch-cache/metadata.json)

同核 Edge 双蜘蛛暗关回放中，场景批次重建从 310 次降至 307 次，复用从 286 次增至 289 次。15 处画面逐像素一致，90 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。回放用于验证缓存命中及绘制结果。 [浏览器计数与画面](outputs/performance/scene-batch-cache/browser/metadata.json)

缓存场景内偏移与缓存绝对名次的对照均启用场景批次复用。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。通用前缀交替增删为 519.233 → 516.917 ns/帧（−0.45%），稳定场景为 71.192 → 70.750 ns/帧（−0.62%），两组九对均更快。其余六组中位变化为 −0.31% 至 +0.46%。完整名次、批次和逐轮校验和一致。Edge 普关及暗关 14 处画面逐像素一致，180 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。 [逐轮数据](outputs/performance/scene-relative-batches/paired.csv) · [浏览器对照](outputs/performance/scene-relative-batches/web/metadata.json)

普通固定场景批次和共享名次的固定字形直接按名次起点与数量打包二维顶点，省去构造仅供打包使用的临时批次。特殊材质继续走通用录制入口。锁逻辑 CPU 14 的 Edge 插桩构建各交错三对，普关与暗关共 14 处画面逐像素一致，540 对采样帧的顶点上传量、绘制调用和光照缓冲次数一致。各轮整帧 CPU p50/p95 的中位数，普关为 0.40/1.20 → 0.40/1.50 ms，暗关为 0.75/1.50 → 0.80/2.10 ms。插桩样本未测出整帧提速，Release WebAssembly 构建通过。原生固定二维打包对照逐字节一致。 [逐帧数据](outputs/performance/scene-rank-recording/web/frames.csv) · [回放校验](outputs/performance/scene-rank-recording/web/metadata.json) · [原生打包校验](outputs/performance/scene-rank-recording/fixed-flat.csv)

同核 Release 构建各交错五对，14 处画面逐像素一致，900 对采样帧的提交计数匹配。各轮整帧 CPU p50/p95 的中位数，普关为 0.20/0.80 → 0.20/1.40 ms，暗关为 0.35/2.40 → 0.30/1.10 ms。两关 p95 变化方向不同，暗关逐轮也有升有降。该样本没有单独计量录制耗时。Release Wasm 增加 240 字节。 [Release 逐帧数据](outputs/performance/scene-rank-recording/release/frames.csv) · [采样与画面校验](outputs/performance/scene-rank-recording/release/metadata.json)

纯材质组曾试验直接从分组索引构造批次材质，省去从首个名次读取图元。Windows x64 Release 锁逻辑 CPU 14，两轮各交错九对，每对使用相同的固定场景批次夹具，每次 12,000 帧。按相反起始顺序复测后，仅更新弹字的中位耗时分别为 353.508 → 365.850 和 353.192 → 365.975 ns/帧，合计 18 对均变慢。两种粒子增删负载的中位收益均低于 1%。完整名次和批次校验一致，试验代码已撤回。 [首轮数据](outputs/performance/scene-group-material/paired.csv) · [交换起始顺序](outputs/performance/scene-group-material/reverse-order.csv) · [构建哈希及采样条件](outputs/performance/scene-group-material/metadata.json)

单成员组直接取槽的试验在增删和换尾时维护组内槽号的异或值。场景各组至多一个成员且独立重建时，按组索引直接取得槽位。锁逻辑 CPU 14 的 Windows x64 Release 基准交错九对，每轮 12,000 帧。60–64 个单成员组和 80 个绳段的夹具从 722.575 降至 603.025 ns/帧（−16.54%，九对均更快）。三个包含弹字及图元增删的混合负载慢 1.32%–2.41%，九对均变慢。完整名次及逐轮校验和一致。试验代码已撤掉，基准保留供后续验证。 [逐轮数据](outputs/performance/singleton-scene-slots/fused-popups.csv) · [采样条件](outputs/performance/singleton-scene-slots/metadata.json)

| 80 个绳段与约 60 个场景图元 | 逐图元定位批次 | 按组定位并复用批次 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 成员不变 | 214.450 ns/帧 | 72.392 ns/帧 | −66.24% | 9/9 |
| 每帧替换四个粒子 | 1,149.317 ns/帧 | 1,067.508 ns/帧 | −7.12% | 9/9 |
| 每帧交替增删四个粒子 | 870.250 ns/帧 | 774.508 ns/帧 | −11.00% | 9/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。两路共用队列和名次准备，计时包括增删、名次准备及消费批次，覆盖批次边界和全名次的校验和一致。独立差分覆盖纹理键回绕、同键混合模式、清空场景和重复取用批次。 [逐轮计时](outputs/performance/fixed-scene-batches/paired.csv) · [采样条件](outputs/performance/fixed-scene-batches/metadata.json)

同核 Edge 插桩覆盖标题点火、普关和暗关。两条路线合计提交 43,427 个固定场景图元，定位批次时读取 1,237 个组首材质，另有 330 次直接复用批次。18 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲计数一致。 [批次和画面校验](outputs/performance/web-scene-batches/profile/metadata.json) · [逐帧提交](outputs/performance/web-scene-batches/profile/frames.csv)

同核普通构建在普关和暗关各交错三对，另有 14 处画面逐像素一致，540 对采样帧的提交计数相同。 [普通构建画面](outputs/performance/web-scene-batches/render/metadata.json) · [逐帧提交](outputs/performance/web-scene-batches/render/frames.csv)

同材质场景组从保留索引直接提供完整纹理 ID、纹理引用和混合模式。重建批次时可跳过该组首图元的共享名次查询。纹理键回绕或混合模式不同的组继续按旧名次拆分。两份 Windows x64 Release 构建使用同一套保留批次基准，锁逻辑 CPU 14，交错九对，每轮 12,000 帧。五组中位耗时变化为 −0.38% 至 −0.02%，每组四至五对更快，未测出稳定提速。热身完整名次、批次和逐轮校验和一致，原生差分覆盖纹理键回绕与混合模式。Edge 插桩记录 1,236 次同材质组处理，普关、暗关和标题点火共 18 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。 [逐轮数据](outputs/performance/retained-scene-material/paired.csv) · [采样条件](outputs/performance/retained-scene-material/metadata.json) · [回放校验](outputs/performance/retained-scene-material/profile/metadata.json)

此前的场景内偏移实现也省去了前缀长度变化时的缓存重写。Windows x64 Release 锁逻辑 CPU 14，两次各交错九对，每轮 12,000 帧。场景前缀移动负载快 2.10% 和 2.08%，粒子数量交替变化慢 3.19% 和 3.18%。完整名次和批次校验和一致。Edge 插桩回放的 18 处画面逐像素一致，180 对采样帧提交计数一致。该次实现因粒子数量波动负载回退而撤回。 [逐轮数据](outputs/performance/relative-scene-batches/paired.csv) · [复测](outputs/performance/relative-scene-batches/repeat.csv) · [回放校验](outputs/performance/relative-scene-batches/profile/metadata.json)

场景末组增删时，如果组仍有成员、材质一致且批次缓存有效，只更新末批次数量。其他组的批次起点无需重算。组清空、材质混合或其他组变化时重新构建。Windows x64 Release 锁逻辑 CPU 14，两份构建使用同一套保留批次路径，交错九对，每轮 12,000 帧。粒子数量交替变化从 769.250 降至 762.525 ns/帧（−0.87%，8/9 对更快），场景前缀移动从 657.117 降至 643.283 ns/帧（−2.11%，9/9 对更快），其余三组中位数变化在 −0.16% 至 +0.23% 之间。热身完整名次和批次差分通过，各轮校验和一致。同核 Edge 插桩的暗关路线重建次数从 361 降至 5，普关路线从 360 降至 3，均含标题段。18 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。 [逐轮数据](outputs/performance/scene-tail-count/paired.csv) · [采样条件](outputs/performance/scene-tail-count/metadata.json) · [回放计数](outputs/performance/scene-tail-count/profile/metadata.json)

场景组索引平时保留空组供粒子重新使用。绘制准备发现索引超过 64 组且数组长度整除 2 后仍大于当前场景图元数时，批量移除空组。阈值以图元数为上界判断，无需额外维护活跃组计数。锁逻辑 CPU 14 的 Windows x64 Release 基准交错九对，每轮 12,000 帧。预先创建并移除 192 个不同纹理组的负载从 1,082.025 降至 758.100 ns/帧（−29.94%，9/9 对更快），其余负载的中位数变化为 −1.84% 至 +0.25%。热身完整名次、批次和逐轮校验和一致。另试过在最后一项离开时立即移除组，固定数量粒子替换慢 7.32%，该试验已撤回。Edge 回放的 18 处画面逐像素一致，180 对采样帧提交计数一致。浏览器回放用于验证常规绘制，空组积累的耗时收益来自原生夹具。 [批量清理数据](outputs/performance/scene-group-prune/paired.csv) · [采样条件](outputs/performance/scene-group-prune/metadata.json) · [逐次删除数据](outputs/performance/active-scene-groups/paired.csv) · [回放校验](outputs/performance/scene-group-prune/profile/metadata.json)

**场景组按占用位图定位**。参考 pvz_perf 的 `Board::DrawGameObjects` 通过格链访问成员。绳端、虫子与火花、粒子各有 1,024 个纹理键。首次登记时分配 48 个 64 位占用字和 48 个 16 位前缀计数，共 480 字节，队列另持有一个指针。按字前缀加字内低位的 `popcount` 取得紧凑组号，新增、删除和交换尾槽均移除分组二分查找。新增场景成员和删除密集数组尾项时，从较近的一端累加组大小得到槽位边界。保留空组也占位，批量清理时同步重建位图。非尾项删除和跨组换槽仍有槽位查找，透明同键成员仍继承上帧顺序。

**组边界查找的取舍**。试过按位图与成员计数推导整个组区间，用组尾定位换槽源，只在组内按槽号查找，并跳过两个单成员组互换时的顺序恢复。逻辑 CPU 14 上 Windows x64 Release 两端均用 `after`，第 0 轮差分、九轮交错计时，2,323 对结果校验和一致。64 项无同键换槽中位数从 322.675 降至 295.350 ns，但同规模含一对同键时从 328.917 增至 343.408 ns，九项连续场景编辑慢 0.33%–6.82%。该方案仍需维护有序槽位，未消除排序依赖，已撤回。 [组边界试验](outputs/performance/scene-slot-range/paired.csv) · [单成员组互换试验](outputs/performance/scene-slot-range/final/paired.csv)

将位图扩至弹字、HUD 和文字，按组维护全部起点时，48 项负载中 45 项中位数上升。合并重复查组后九项粒子编辑仍慢 5.1%–12.0%。只记录保留区间的原尾键以复用旧顺序时，18 项同组替换变化约在 ±1.1% 内。两种方案均撤回。各组均在逻辑 CPU 14 上使用 Windows x64 Release 交错九对。 [组起点](outputs/performance/stage-boundary/paired.csv) · [合并查组](outputs/performance/stage-boundary/reuse/paired.csv) · [尾键复用](outputs/performance/stage-retain/paired.csv)

Windows x64 Release 锁逻辑 CPU 14，两个可执行文件均传 `after` 选择相同批次算法。第 0 轮做差分，随后交错九对，每轮 12,000 帧。31 项逐轮校验和一致。单组场景从 881.167 降至 854.042 ns/帧，变长粒子从 867.042 降至 860.158 ns/帧。只替换组查询时，九组场景连续编辑慢 2.71%–8.68%。复用分组位置并合并连续尾项编辑后，九组场景直录耗时变化为 −1.07% 至 +3.91%，十二组混合 HUD 直录慢 0.14%–3.05%。保留直接定位以移除绘制键查找，连续编辑仍有回退。 [配对数据](outputs/performance/scene-group-bitmap/final/paired.csv) · [仅分组位图](outputs/performance/scene-group-bitmap/direct/paired.csv)

`verifyFixedSceneQueue` 遍历 3,072 个键，打散插入、清理至 25 组、重新填满并核对批次和直录材质。混合场景、绳段、弹字及固定场景回归通过。Edge 插桩版普关和暗关 14 处画面哈希及 180 对采样帧提交计数一致，重建 7 次、复用 1,097 次，通用准备帧均为零。正式 Wasm 从 1,553,794 增至 1,553,902 字节。 [场景回归](outputs/performance/scene-group-bitmap/final/mixed-scene-batch-cache.csv) · [回放校验](outputs/performance/scene-group-bitmap/final/web/metadata.json) · [逐帧提交](outputs/performance/scene-group-bitmap/final/web/frames.csv)

试验过在场景索引只有一个组时沿输入槽位顺序写出名次，省去组偏移查表。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。单组粒子数量交替变化并伴随弹字的夹具从 799.808 增至 882.425 ns/帧（+10.33%），固定数量的多组场景与弹字混合负载从 883.850 增至 988.642 ns/帧（+11.86%），两组九对均变慢。热身完整名次和逐轮校验和一致。试验代码已撤回，保留单组夹具。 [逐轮数据](outputs/performance/single-scene-run/paired.csv) · [采样条件](outputs/performance/single-scene-run/metadata.json)

##### WebGL 绳身重叠索引

索引绳身在创建时已固定为普通透明材质，WebGL 直接按绳身阶段一次写入二维顶点，省去通用录制入口的混合模式、光照通道和法线材质判断。绳身仍读取已有重叠顺序。锁逻辑 CPU 14 的普通构建前后各三轮，10 处画面逐像素一致，540 对采样帧的上传量、绘制调用和光照缓冲次数一致。插桩回放另有 18 处画面和 180 对采样帧一致。新入口截至松手检查点在普关累计录制 4,256 个绳身四边形，在暗关录制 24,780 个，标题检查点未计到索引绳身。此次验证提交和画面，未单测录制耗时。 [普通构建](outputs/performance/web-rope-record-stage/render/metadata.json) · [绳身提交计数](outputs/performance/web-rope-record-stage/profile/metadata.json)

每个绳身重叠组都只有一段绳时，WebGL 直接从保留的组序索引读取材质和二维顶点。同组绳段仍通过共享名次保留透明叠放。共享名次继续在准备阶段生成，供其他阶段与 Canvas 交接使用。锁逻辑 CPU 14 的 Edge 弹字夹具中，两条路线各有 1,132 个四边形从索引直录，另有 258 个经过共享名次。30 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。未单测录制耗时。 [回放计数](outputs/performance/unique-rope-record/profile/metadata.json) · [逐帧数据](outputs/performance/unique-rope-record/profile/frames.csv)

绳身阶段统一从保留索引取得 `GfxRope` 图集，包括有重叠组的帧。有重叠时，共享名次只提供顶点的叠放顺序。锁逻辑 CPU 14 的 Edge 插桩回放中，普关与暗关各录制 258 个走共享名次的绳身四边形，另各录制 1,132 个从索引直录的四边形。30 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。本次回放验证画面与提交，未单独测量图集查询的耗时。 [回放与构建哈希](outputs/performance/rope-index-material/profile/metadata.json) · [逐帧数据](outputs/performance/rope-index-material/profile/frames.csv)

混合绳身队列试过逐组直接读取单成员槽位，同时从共享名次读取重叠成员。Windows x64 Release 锁逻辑 CPU 14，预热后交错九对，每轮 12,000 帧，每帧打包 384 个绳段。重叠成员占全部、四分之一及十六分之一时，中位耗时分别为 5.491 → 6.370、5.408 → 6.464、5.411 → 6.538 ns/绳段。各轮输出顶点逐字节一致，试验已撤回。 [逐轮数据](outputs/performance/grouped-rope-packing/paired.csv) · [构建哈希](outputs/performance/grouped-rope-packing/benchmark-sha256.txt)

试验过为单成员绳身组缓存一份连续槽号表，组成员变化或尾槽补位时使缓存失效。稳定队列的 Windows x64 Release 基准锁定逻辑 CPU 14，交错五对进程，每个进程预热后测九轮，每轮 12,000 帧，每帧打包 384 个绳段。合并样本的中位数为 5.443 → 5.542 ns/绳段（+1.82%），五对进程中位数均上升。每轮的四角顶点与共享名次路径逐字节一致。计时主要覆盖稳定索引的读取，未单独测量缓存重建。试验已撤回，恢复后的原生固定四角打包验证通过。 [逐轮数据](outputs/performance/rope-slot-vector/paired.csv) · [构建哈希](outputs/performance/rope-slot-vector/builds.json) · [恢复后校验](outputs/performance/rope-slot-vector/restored-check.csv)

纯绳身队列在旧名次失效时试过合并两遍处理，在按组序写槽号的同时判断是否与密集槽顺序一致。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。80 与 81 个绳段交替的负载从 182.083 增至 193.408 ns/帧（+6.22%，九对均变慢），其余场景负载中位数增加 0.06%–0.79%。热身完整名次与逐轮校验和一致。试验已撤回，保留纯绳身夹具。 [逐轮数据](outputs/performance/rope-only-order/paired.csv) · [采样条件](outputs/performance/rope-only-order/metadata.json)

全固定阶段的帧原本就没有通用批次可遍历。试验过在生成完整名次后提前返回空批次，跳过通用批次准备的外围逻辑。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。80 与 81 个绳段交替的负载从 179.033 增至 183.367 ns/帧（+2.42%），固定项数的场景与弹字混合负载慢 2.08%。热身完整名次和逐轮校验和一致，试验已撤回。 [纯绳身与场景批次](outputs/performance/fixed-only-batches/scene-batches.csv) · [场景与弹字](outputs/performance/fixed-only-batches/fused-popups.csv) · [采样条件](outputs/performance/fixed-only-batches/metadata.json)

绳身统一使用一张图集。构造绳身时记下原量化键的重叠组，WebGL 提交时以组号直接定位同组绳身的名次区间。加载切割继承源段组，游玩切割沿用新段创建顺序。组内从原密集槽或有效的上一帧名次稳定写入，以保留同组删除、换尾和重用时的遮挡。绳身顶点的深度写为零。图元全部属于专用阶段时，直接生成完整名次供绘制和 Canvas 交接。

试验以 21 位顺序键的占用 bitset 加顺序号到槽位的分组链表枚举绳身，和现有有序索引比较输出顺序。逻辑 CPU 14 的 Windows x64 Release 交错九轮，每轮 12,000 帧，覆盖 32、80、200、1,000 和 3,000 根绳段及重复顺序键。各组输出槽位和校验和完全一致，bitset 路径遍历慢 41% 至 51%，并额外占用位图及槽位映射。该原型只测顺序输出，不含增删维护，未用于正式代码。现有索引已经按绘制顺序排列，扫描占用位并回查槽位增加了工作量。 [逐轮数据](outputs/performance/rope-bitset/summary.csv) · [测试代码](outputs/performance/rope-bitset/verify.cpp) · [构建与采样条件](outputs/performance/rope-bitset/metadata.json) · [738 个布局与 45,375 根绳段的几何覆盖](outputs/performance/rope-bitset/level-geometry.txt)

安卓恢复时，Canvas 可按上一帧提交的精灵 ID 顺序导出可见绳段。ID 索引只初始化新增长的部分，并在读取槽号时清除该项。交接遇到重复或无效 ID 时，清除本次登记的可见槽，再按 Canvas 原有顺序导出。索引容量仍随历史 ID 上限增长，重复交接的清理工作量随当前可见绳段数增长。Windows Release 构建和原版 x86 关卡绘制对照通过，新增夹具覆盖正反次序、重复 ID 回退和回退后恢复有效交接。安卓设备上的交接耗时未测。 [原版关卡绘制对照](outputs/performance/canvas-rope-handoff-index/level-draw.txt)

GLES 向 Canvas 导出同帧绳段顺序时，用可见绳身与绳端中最小的排序键定位扫描起点，收齐对应精灵 ID 后停止。沿用已提交名次，同键顺序照旧。逻辑 CPU 14 上通过原版 x86 关卡绘制对照。新增夹具用完整场景快照核对导出的顺序，覆盖同键绳身、绳端、隐藏绳身以及旧快照拒绝。临时密集槽映射仍按全队列分配，安卓真机耗时未测。 [关卡绘制对照](outputs/performance/canvas-rope-rank-range/level-draw.txt)

Android 交接能生成完整场景快照时，复用快照的密集槽映射，在复制已有名次时一并导出可见绳段 ID，省去独立槽位表的分配和清零以及第二次名次遍历。完整快照缺失时，仍可单独导出同帧绳段顺序。逻辑 CPU 14 上的原版 x86 关卡绘制对照通过，夹具逐项核对完整快照、合并导出和独立导出的绳段顺序，覆盖同键绳身、绳端、隐藏绳身和过期快照。Android arm64 JNI 构建通过，真机交接耗时未测。 [关卡绘制对照](outputs/performance/canvas-rope-fused-handoff/level-draw.txt)

Canvas 后备路径在绳段顺序缓存失效时，先检查当前槽位的绳段键是否已有序。有序时直接沿用槽位顺序，同键绳段保持相对次序。存在逆序时沿用原排序。恢复交接时先为输出索引预留容量，再登记可见精灵 ID，避免分配失败留下未清理的索引项。原版 x86 关卡绘制对照通过，包含绳段反序交接、重复 ID 回退和回退后恢复。安卓真机命中率及耗时未测。 [关卡绘制对照](outputs/performance/canvas-rope-ordered-slots/level-draw.txt)

Canvas 有效交接按已验证的精灵 ID 顺序导出绳段。深度和材质的组合键只在需要后备顺序时构造，后备缓存保留上次后备导出的键，用于比较当前顺序。逻辑 CPU 14 上的原版 x86 关卡绘制对照通过，覆盖正反序交接、重复 ID 回退、回退后恢复，以及 GLES 快照里的同键绳身、绳端和隐藏绳段。WebGL2 构建通过。本组未单独测量 Canvas 导出或安卓真机耗时。 [原版关卡绘制对照](outputs/performance/canvas-rope-handoff-keys/level-draw.txt)

旧版 Canvas 在缺少有效 GLES 交接时曾用深度和材质组合键重建绳段顺序。该实现已被绳身成员索引取代。保留逻辑 CPU 14 的[原版 x86 交接对照](outputs/performance/canvas-rope-dense-seed/level-draw.txt)供复核。

Canvas 后备路径的可见绳段数量不变、排序键有变化时，按当前键和槽号检查已缓存的排列。仍然有序就继续复用，省去重建索引和排序。同键仍按当前槽号递增排列。有效 GLES 交接优先使用提交顺序，交接前清除已失效的后备缓存。锁逻辑 CPU 14 的原版 x86 关卡绘制对照通过。该对照验证输出一致性，缓存命中率和安卓真机耗时未测。 [关卡绘制对照](outputs/performance/canvas-rope-rank-reuse/level-draw.txt)

Canvas 绳段导出已移除每帧组合键、名次检查和基数重排。首次需要本地顺序时建立绳身索引，之后只在绳身加入或回收时更新。同键绳身沿用活跃槽位顺序，网端和烧焦端按材质首次登记顺序形成两个固定阶段，有效的同帧 GLES 交接仍优先采用已提交顺序。索引继续使用绳身已有的深度派生序号。锁逻辑 CPU 14 的原版 x86 关卡绘制对照通过，覆盖实时切绳后增量索引与新建索引输出一致、透明烧焦端先登记材质、同键绳身及过期交接拒绝。WebGL2 构建通过，安卓真机耗时未测。 [关卡绘制对照](outputs/performance/canvas-rope-membership-index/level-draw.txt)

**Canvas 本地绳身索引的构建成本**。首次导出按绳身组号有差异的高位划分活跃槽链，用 64 位掩码枚举非空链。链内沿用活跃顺序，两侧绳身区间倒序存储，切绳时新组通常直接追加，同组只移动末尾并列项。遇到区间内部的新增组，下一次本地导出重建索引。此处删除了逐根二分插入，建索引仍包含按组号的基数分组。给每个稀疏前缀分配完整页的原型在 1,000 根稀疏输入下慢 874%，改用每个递归层共用 64 条链。 [整页原型](outputs/performance/canvas-body-bits/full-pages.csv)

Windows x86 MSVC /O2，逻辑 CPU 14，热身后交错九对，每轮每组创建 ⌊60000 / 绳段数⌋ 个关卡，排除构造和销毁。首次调用 `LevelPlay::snapshot` 包含索引构建和快照写入，随后连续四次导出取均值。含交点切段输入的首次导出中位数如下。

| 绳身数 | 二分插入 μs | 位图分组 μs | 首次变化 | 重复导出变化 |
| ---: | ---: | ---: | ---: | ---: |
| 32 | 1.881 | 1.807 | −3.9% | +1.2% |
| 80 | 4.858 | 4.938 | +1.7% | +1.5% |
| 200 | 15.097 | 11.617 | −23.1% | +2.0% |
| 1,000 | 152.880 | 58.403 | −61.8% | +3.3% |
| 3,000 | 706.380 | 217.065 | −69.3% | +2.4% |

未切段、含切段、稀疏编号分别对应 kind 0、1、2。稀疏 80 根首次慢 32.6%，1,000 根快 42.1%。15 组首次快照校验和一致，重复导出慢 1.1% 至 3.3%。原版 x86 绘制对照覆盖实时切绳、倒序与残缺交接。测试范围为 Canvas 本地导出，WebGL2 正式版仅验证构建。 [逐轮数据](outputs/performance/canvas-body-bits/paired.csv) · [绘制对照](outputs/performance/canvas-body-bits/level-draw.txt)

Canvas 在维护绳身索引时按绳端顺序号划分前后两段。导出直接遍历前段绳身、两个绳端材质组和后段绳身，移除逐根检查绳端插入位置的逻辑。同键时绳身仍先于绳端。锁逻辑 CPU 14 的原版 x86 绘制对照通过，覆盖实时切绳后增量索引与新建索引一致、绳端材质登记顺序及 GLES 交接。后段绳身未单设夹具，Android 真机耗时未测。WebGL2 构建通过。 [关卡绘制对照](outputs/performance/canvas-rope-end-bands/level-draw.txt)

没有 GLES 交接顺序时，Canvas 按绳身索引和绳端材质组直接写入快照，省去汇总绳段列表和再次遍历。收到交接顺序时仍验证精灵 ID，成功则按交接顺序写入，校验失败则按本地索引顺序输出。锁逻辑 CPU 14 的原版 x86 绘制对照通过，覆盖实时切绳、正反序交接、重复 ID 回退和回退后恢复。WebGL2 构建通过，本次未单独测量 Android 快照导出耗时。 [关卡绘制对照](outputs/performance/canvas-direct-rope-snapshot/level-draw.txt)

**按精灵 ID 直写交接快照**。Canvas 收到完整顺序时，用精灵 ID 定位每条记录的目标位置，一次遍历活跃绳身和绳端直接写入，取消交接时按深度派生序号建立本地顺序、按材质收集绳端和两个中间数组。每个 ID 的位置占 4 字节，写入时清零。重复、缺失或过期 ID 会使本次写入作废，按本地顺序重新输出。曾启用本地索引的关卡仍随增删维护它。

逻辑 CPU 14，Windows x64 Release，平行绳身反序交接，热身后交错九对，120 对快照校验和一致。32、80、200、1,000 根绳身首次交接导出中位耗时分别降低 81.55%、77.40%、79.96%、88.85%，连续交接分别降低 20.07%、21.75%、30.34%、28.57%。80 根首次 10.54 → 2.38 μs，连续 2.10 → 1.64 μs。计时仅含快照导出，排除建关、上游顺序生成及校验。数据中模式 0 为首次交接，1 为连续交接，2 为本地顺序。Android 真机和网页帧率未测。 [逐轮数据](outputs/performance/canvas-id-direct/paired.csv) · [原版 x86 对照与绳端反序、缺项恢复验证](outputs/performance/canvas-id-direct/level-draw.txt)

Canvas 场景交接对已提供整数顺序号的绳身直接复用该顺序号，仅补旧队列所需的材质位。绳身的缓存失效由顺序号和材质决定，旧深度仍供未提供顺序号的图元使用。逻辑 CPU 14 的原版 x86 关卡绘制对照通过，新增夹具将绳身旧深度清零并在下一帧修改，输出顺序仍与旧深度路径一致，覆盖同键绳身、绳端和隐藏绳段。WebGL2 构建通过，Android 真机耗时未测。 [关卡绘制对照](outputs/performance/canvas-indexed-rope-key/level-draw.txt)

GLES 场景交接时，Canvas 只重建槽位和排序键，直接导入 GLES 已提交的名次，省去一次会被导入结果覆盖的全场排序。逻辑 CPU 14 的原版 x86 绘制对照及新增交接夹具通过，验证了导入、无变化更新和同帧槽位替换时的绳段顺序。WebGL2 构建通过。此项移除的是交接时的一次排序，后续槽位发生变化时仍可能重排，Android 真机恢复耗时未测。 [关卡绘制对照](outputs/performance/canvas-import-ranks/level-draw.txt)

Canvas 场景更新复用菜单的槽位索引，图元新增、删除或改键时登记变动，从已有索引输出名次，移除该入口的全场基数排序。GLES 交接后以导入的密集槽位重新绑定索引，同键图元继续沿用原有名次规则。锁逻辑 CPU 14 的原版 x86 绘制对照通过，覆盖导入后无变化更新和同帧槽位替换。WebGL2 构建通过。本次验证了顺序一致性，未单独测量索引维护或 Android 帧耗时。 [关卡绘制对照](outputs/performance/canvas-scene-slot-index/level-draw.txt)

原生关卡队列登记带整数顺序号的绳身时，直接用顺序号和纹理 ID 合成原透明排序键，省去重复的浮点深度量化。原深度继续写入 GLES 顶点，数值排序和同键叠放规则仍沿用原版。逻辑 CPU 14 的原版 x86 关卡绘制对照通过，覆盖绳身批次、切分火焰、光照和 Canvas 交接。WebGL2 构建通过。本次验证输出一致性，未单独测量登记耗时。 [关卡绘制对照](outputs/performance/gles-rope-order-key/level-draw.txt)

原生关卡几何生成时为源绳段计算一次整数绘制顺序号，预切分后的子段直接继承源段的顺序号和旧深度。关卡初始化创建绳身时直接读取该顺序号，省去每个预切分子段的浮点量化。几何构造仍推进旧深度计数，保持后续切绳的叠放顺序。锁逻辑 CPU 14 的原版 x86 对照覆盖 738 个布局和 45,375 根绳身，几何零差异，初始帧绳身顺序与原版一致。关卡绘制对照和 WebGL2 构建均通过，本次未单独测量顺序号生成的耗时。 [关卡几何对照](outputs/performance/rope-seed-order/level-geometry.txt) · [关卡绘制对照](outputs/performance/rope-seed-order/level-draw.txt)

WebGL2 绳身从关卡构造到运行时切绳统一使用创建序号，移除源段、关卡计数和绳身布局中的浮点深度。预切分子段占用创建序号并继承源段组号，运行时切绳接着关卡计数取新组。原版从 1010 开始每次累加 0.001f，在常用范围内实际步长为 1/1024。整数算法以 1/128 个键单位为刻度，每次推进 125 刻度，保留乘以 1000 的单精度舍入、同键边界、跨区间步长变化和最终饱和。组内仍需保留透明叠放顺序。

Windows x64 Release 严格浮点，锁逻辑 CPU 14，连续 24,131,684 次与原浮点键逐项一致，含 560,965 次相邻同键和饱和后 100 次。交错九对，每轮 30,000 批，每批 256 至 287 次生成，旧算法与整数算法的中位数分别为 689.957 和 449.623 ns/批（−34.83%），九对均快，校验和相同。Edge 同核普通关与暗关十处截图哈希及 180 对帧的上传字节、绘制和光照计数一致。原生 x86 另测 738 个布局、45,375 根绳身和关卡绘制通过。微基准只测顺序号生成，未测手机整帧收益。 [测试代码](outputs/performance/rope-ordinal/verify.cpp) · [逐轮数据](outputs/performance/rope-ordinal/verify.txt) · [浏览器回放](outputs/performance/rope-ordinal/web/metadata.json) · [逐帧数据](outputs/performance/rope-ordinal/web/frames.csv) · [原生几何](outputs/performance/rope-ordinal/level-geometry.txt) · [原生绘制](outputs/performance/rope-ordinal/level-draw.txt)

固定源绳顺序的普关、暗关共 14 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数匹配。从选关到松手检查点，普关、暗关进入绳身索引的累计项数分别为 2,496 和 14,615，两关的数值排序中段均为零。双蜘蛛暗关夹具另有 13 处画面和 90 对提交计数匹配。 [阶段计数与画面](outputs/performance/web-level-indexed-rope/fixture/metadata.json) · [双蜘蛛暗关](outputs/performance/web-level-indexed-rope/popups/metadata.json)

使用源绳地址排列切分组的两次普通构建中，暗关七处画面一致，两关共 180 对提交计数匹配。普关入场和点火时的 264 个差异像素位于已知绳段交叉处，后续三处画面也有差异。基准的普关七处画面全部匹配正序装载夹具，候选的七处则全部匹配逆序装载夹具。 [普通构建回放](outputs/performance/web-level-indexed-rope/render/metadata.json) · [正序与逆序逐像素对照](outputs/performance/web-level-indexed-rope/normal-source-order.json) · [逆序装载回放](outputs/performance/web-level-indexed-rope/reversed/metadata.json)

| 80 个绳身的每帧名次准备 | 数值深度排序 | 重叠组索引 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 166 项，固定项数 | 212.567 ns | 201.183 ns | −5.36% | 9/9 |
| 166 ↔ 170 项，交替项数 | 2288.758 ns | 1742.892 ns | −23.85% | 9/9 |
| 166 ↔ 170 项，多组 | 2540.000 ns | 2047.125 ns | −19.40% | 9/9 |

Windows Release 锁逻辑 CPU 14，每种负载交错九对，每轮 12,000 帧。计时覆盖键编辑和完整名次准备。两路共用各固定场景与 HUD 阶段，逐轮校验和及热身的完整名次匹配。队列差分另外覆盖共享重叠组、移除和换尾。原版 x86 对照覆盖 1,024 次共享深度绳段删除。 [逐轮数据](outputs/performance/quad-indexed-rope/benchmark/fixed-rope.csv) · [采样条件](outputs/performance/quad-indexed-rope/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-indexed-rope/quad-batch.txt) · [原版关卡绘制](outputs/performance/quad-indexed-rope/level-draw.txt)

绳段创建、删除和密集槽补位时维护按重叠组及槽位排列的索引，每个绳段一对 32 位整数。上一轮名次失效时直接复制索引。需要继承同组重叠顺序时，从索引取每组写入起点，再扫描上一轮名次一次。这样省去从整场景查找绳段键范围和统计组大小的两遍扫描。做法参考 pvz_perf 由板面行与格索引提供 DataArray 槽位。

**已退役的 WebGL 动态绳组索引对照**。把 21 位组号按 7、8、6 位寻址。高两段按需建页，树状数组维护成员数。末段由 64 位占用图和重复项计数求前缀，单页时跳过根计数。添加、移除、补位和恢复透明顺序直接查询组边界，密集尾槽直接取组内最后一项。网页构建已删除跨整条绳身区间的二分定位。同组内部仍按密集槽号查找中间成员，跨帧沿用透明叠放顺序，连续槽表仍有搬移成本。索引页随队列释放，曾经重复注册的组所在块会保留额外计数表。

Node Wasm 锁逻辑 CPU 14，关闭 Liftoff 和分层升档。取本地 297 个 SVG 的初始绳组与源槽，每帧移除相隔半个队列的两根绳身，补入两个新组号或原组号，保留一个绳端并准备直录。每轮每布局先用 64 帧对照稳定排序的逐槽颜色，再计时 31 次各 64 帧。交错九对，各布局先取中位数再等权平均。校验和全部一致。模拟的是编辑负载，未计关卡构造、顶点上传和 GPU。

| 初始绳身数 | 布局数 | 新建组 ns/帧 | 变化 | 原组重新登记 ns/帧 | 变化 |
| ---: | ---: | ---: | ---: | ---: | ---: |
| 8–79 | 82 | 522.18 → 541.64 | +3.7% | 666.75 → 655.99 | −1.6% |
| 80–199 | 148 | 780.45 → 729.00 | −6.6% | 927.36 → 831.63 | −10.3% |
| 200–707 | 67 | 917.19 → 760.36 | −17.1% | 1,055.68 → 870.72 | −17.5% |
| 全部 | 297 | 739.99 → 684.35 | −7.5% | 884.36 → 791.95 | −10.4% |

新建组和原组重新登记分别有 175、265 个布局更快。合成测试每轮 12,000 帧，模式 0–3 分别为连续创建、每三根同组重登、跨 21 位稀疏编号和三个大组。稀疏 80 根慢 20.7%，稀疏 3,000 根快 0.4%。[布局配对](outputs/performance/rope-page/layouts.csv) · [合成配对](outputs/performance/rope-page/paired.csv) · [全计数表原型](outputs/performance/rope-page/fenwick.csv) · [位图原型](outputs/performance/rope-page/bitmap.csv)

Edge 正式版普通关与暗关、插桩双蜘蛛持续点火共 36 处画面哈希和 360 对采样帧的提交计数一致。正式版普通关和暗关 CPU p50 分别维持 0.2、0.4 ms，p95 分别为 0.8 → 0.9、1.4 → 1.1 ms。正式 Wasm 增加 1,602 字节。单轮未观察到一致整帧收益。 [正式版](outputs/performance/rope-page/release/metadata.json) · [逐帧时间](outputs/performance/rope-page/release/frames.csv) · [双蜘蛛](outputs/performance/rope-page/spiders/metadata.json) · [原生切绳回归](outputs/performance/rope-page/native.csv) · [原生并列回归](outputs/performance/rope-page/native-ties.csv)

队尾绳段补入密集槽空位时，只在对应重叠组内更新槽号。槽号需要前移时，仅移动同组受影响的索引项，组成员数与并列计数无需重新维护。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。单成员组绳段替换从 893.058 降至 853.133 ns/帧（−4.47%），伴随固定数量场景变更的绳段替换快 3.60%，稀疏组绳段替换快 2.91%，三组九对均更快。场景数量交替变化的负载慢 3.50%，九对均变慢。热身完整名次与逐轮校验和一致。原版 x86 对照通过 384 帧队列及 1,024 次同深度绳段删除。Edge 普关与暗关回放的 30 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲次数一致。耗时变化来自原生基准。 [逐轮数据](outputs/performance/rope-tail-relocate/fused-popups.csv) · [采样条件](outputs/performance/rope-tail-relocate/metadata.json) · [原版差分](outputs/performance/rope-tail-relocate/quad-batch.txt) · [回放校验](outputs/performance/rope-tail-relocate/profile/metadata.json)

绳段单次删除后追加且总数不变时，记录删除槽号和旧组号。若队尾绳段补位，先从最终索引扣除新尾项对边界的影响，将被补位的槽号移入原队尾组，再将尾槽移入新组。向后移动时放到新组头，向前移动时放到新组尾，同组保留原位。只移动受影响区间，省去绳段重新分桶，场景成员稳定时可继续使用原场景区间。连续删除会取消此次局部维护。

连续替换绳段时，独立保留固定场景的绘制顺序。场景增删或槽位移动会使缓存失效，因此有效的旧场景区间始终连续且长度固定，只需检查预计首尾是否都属于场景。绳段仍需恢复同键顺序，弹字换入原绳段槽时从完整旧序列提取。跨区间复制分别读取新绳段和旧场景缓冲。

绳身索引在组内成员数跨过 1 与 2 的边界时，更新重叠组数和组键异或值。仅剩一个重叠组时，异或值就是该组的键，重复成员数加一就是组长。队首、队尾直接取起点，中间用组键二分定位。等量换尾时只访问该组，跨阶段交接时也省去从头查找首对同键的扫描。多组并列仍沿用组内旧序处理。新增绳段的密集槽大于现有成员，按键上界登记，延迟追加也按密集槽递增登记。

Windows x64 Release 锁逻辑 CPU 14，[九对交错](outputs/performance/rope-tie-key/paired.csv)，225 项逐轮校验和一致。带一个固定场景图元，每轮 2,048 帧，计时含绳段增删、准备及顶点抽查。新增夹具把反序组交替移到其余绳段的四分之一和四分之三处，热身逐成员验证叠放，结束时核对共享队列顺序。中部九项均九对全快。下表为耗时下降比例。

| 绳段数 | 2 个重叠成员 | 3 个重叠成员 | 8 个重叠成员 |
|---|---:|---:|---:|
| 128 | 6.89% | 7.55% | 10.40% |
| 512 | 7.20% | 5.42% | 4.58% |
| 4,096 | 2.59% | 1.41% | 1.92% |

首尾交替的 12 项快 1.21%～10.25%。80 根绳段分三组重建时，连续键和稀疏键分别慢 6.76%、6.91%，稳定 HUD 慢 5.25%，稳定场景慢 5.07%，稳定弹字和字幕慢 4.76%。[只改交接的对照](outputs/performance/rope-tie-key/handoff.csv)保留供定位。正式 Wasm 从 1,548,632 增至 1,549,089 字节。[原版 x86 队列](outputs/performance/rope-tie-key/quad-batch.txt)通过 384 帧及 1,024 次同深度绳段删除，[关卡绘制](outputs/performance/rope-tie-key/level-draw.txt)通过。Edge 普关与暗关 [10 处截图哈希](outputs/performance/rope-tie-key/web/metadata.json)及 [180 对帧提交计数](outputs/performance/rope-tie-key/web/frames.csv)一致，未测浏览器分支命中率或手机耗时。

绳段索引中只有一对同键、其余各组均为单成员时，通用的单对处理从旧序列读取先出现的成员。纯绳身从唯一键变成一对同键且只替换队尾一项时，直接比较被移除槽的旧位置和同组成员的位置。两处反序都在绳段索引中交换一对成员并登记交换，录制时直接读索引，省掉整段槽号复制。下次成员编辑前恢复组内槽序，交接时保留交换后的绘制顺序。

Windows x64 Release 锁逻辑 CPU 14，[同一测试代码交错九对](outputs/performance/rope-pair-swap/same-harness.csv)，每轮 12,000 帧，含队尾替换、准备与复制顶点。反序单对 80 根由 465.417 降至 415.508 ns/帧（−10.72%），512 根由 3232.267 降至 3009.825 ns/帧（−6.88%），均九对全快。正序分别快 0.55% 和 0.01%。80 根临时增加 8 根再按逆序或正序移除分别慢 7.20% 和 7.68%，该负载只提交唯一键，未进入单对处理，回退原因待查。[全组采样](outputs/performance/rope-pair-swap/paired.csv)和[复测](outputs/performance/rope-pair-swap/repeat.csv)的两版热身覆盖不同，以同一测试代码的数据为准。新增 720 种六槽初始排列，保留五槽后替换一槽，逐项验证顶点、交接顺序和有效标记。[原版 x86 绘制对照](outputs/performance/rope-pair-swap/level-draw.txt)通过。Edge 普关与暗关 [10 处画面](outputs/performance/rope-pair-swap/web/metadata.json)及 [180 对采样帧](outputs/performance/rope-pair-swap/web/frames.csv)的提交计数一致，未统计浏览器单对命中率。正式 Wasm 增加 128 字节。

绳段与场景共存时，利用重复计数和同键区间端点判断是否只有一个多成员组。组在队尾时直接定位，旧序列尾部若完整包含该组，也可从该区间直接读取。其余情况沿旧序列提取该组，收齐即停。三个及以上成员按旧序确定组内目标位置，复用队尾替换的交换记录，在场景校验通过后更新常驻绳段索引。其余独占槽位无需写入临时排列。

WebGL2 直录在多个重叠组需要继承旧序时，用绳段数减去重复成员数确定组数。恰有两组或三组时，从常驻索引取得边界，每个区间独立推进写入位置，省去键偏移表和稀疏槽映射。直接录制与共享队列共用同一段区间写入逻辑。四组及以上沿组内成员索引取旧位置，透明叠放仍依赖旧序。

Windows x64 Release 锁逻辑 CPU 14，[九对交错](outputs/performance/rope-direct-runs/paired.csv)，236 项逐轮校验和一致。80 根绳段每帧移除两个非尾槽，用尾槽补位并追加两个成员，每轮 12,000 帧，包含增删、直录准备和顶点复制。热身逐帧对照稳定排序。下表八项均九对全快，键间距为 1 和 4,096。

| 绳身组数 | 场景图元 | 连续键耗时下降 | 稀疏键耗时下降 |
|---|---:|---:|---:|
| 2 | 0 | 14.22% | 15.18% |
| 2 | 60 | 11.42% | 14.56% |
| 3 | 0 | 11.23% | 13.17% |
| 3 | 60 | 10.80% | 12.19% |

三组带 60 个场景图元，每帧补位四根快 2.53%，十二根慢 2.10%，两项均九对同方向。四组对照介于快 1.27% 和慢 0.43% 之间。此前三组重建的 6.76% 和 6.91% 回退来自共享队列的 sortFixedText 基准，本轮同入口连续键慢 0.91%、稀疏键慢 0.03%。正式 Wasm 从 1,549,089 增至 1,549,890 字节。[原版 x86 队列](outputs/performance/rope-direct-runs/quad-batch.txt)与[关卡绘制](outputs/performance/rope-direct-runs/level-draw.txt)通过，Edge 普关与暗关 [10 处画面哈希](outputs/performance/rope-direct-runs/web/metadata.json)及 [180 对采样帧提交计数](outputs/performance/rope-direct-runs/web/frames.csv)一致，未测浏览器分支命中率及手机耗时。

WebGL2 直录的绳身多组重建把最终顺序直接写到交接缓冲的绳身区间，绘制和下次编辑共用结果，省去备份和恢复常驻密集槽。四组及以上时，单成员取原槽，双成员比较旧位置，更多成员按旧位置置位并枚举。旧序范围至多 128 且密集槽总数至多 256 时用字节反查位置和两个 64 位字。其他范围复用已有位置数组和分层位图。每次宽队列重建仍要分配位图。直录绳身已移除按键偏移表及稀疏键映射，原生共享队列仍有偏移表。固定场景占据完整后缀时只读旧绳身前缀。

Windows x64 Release 锁逻辑 CPU 14，[九对交错](outputs/performance/rope-member-bits/paired.csv)共 250 项逐轮校验和一致。80 根绳段，每帧移除两个非尾槽、补位并追加两根，每轮 12,000 帧，计入增删、准备与顶点复制。下表为相对按键偏移表及索引备份版本的耗时变化，负值为下降。稀疏键间距 4,096，14 项均九对全快。

| 绳身组数 | 连续键 | 连续键加 60 个场景图元 | 稀疏键 | 稀疏键加 60 个场景图元 |
|---|---:|---:|---:|---:|
| 2 | −15.52% | −13.51% | −15.90% | −13.53% |
| 3 | −15.01% | −14.24% | −14.64% | −13.94% |
| 4 | +0.80% | +1.30% | −2.68% | −3.87% |
| 8 | −1.17% | +0.57% | −5.71% | −6.17% |
| 16 | +0.75% | +0.58% | −6.22% | −8.05% |
| 32 | −0.59% | −1.48% | −9.11% | −10.49% |
| 64 | −8.62% | −8.20% | −18.68% | −19.03% |

连续键 16 组每帧补位四根，纯绳身慢 7.38%，加 60 个场景图元慢 7.53%。稳定 HUD 慢 6.99%，稳定场景慢 5.92%，共享队列稀疏两组慢 7.22%。[通用位图](outputs/performance/rope-member-bits/initial.csv)、[双字位图](outputs/performance/rope-member-bits/compact.csv)、[共用交接缓冲](outputs/performance/rope-member-bits/shared-prefix.csv)及[双成员直接比较](outputs/performance/rope-member-bits/pair.csv)试验保留供对照。

逐槽热身覆盖 63、64、65、127、128、129、4,096、4,097、8,193 根各 32 帧及最终交接，另测 80 根与 176、177、256 个先登记的场景图元共存。正式 Wasm 从 1,549,890 增至 1,550,151 字节。[原版 x86 队列](outputs/performance/rope-member-bits/quad-batch.txt)及[关卡绘制](outputs/performance/rope-member-bits/level-draw.txt)通过，Edge 普关与暗关 [10 处截图哈希](outputs/performance/rope-member-bits/web/metadata.json)和 [180 对采样帧提交计数](outputs/performance/rope-member-bits/web/frames.csv)一致。未测浏览器分支命中率和手机耗时。

场景与绳段均按索引直录、没有固定暂停尾槽且无需恢复密集绳段槽时，等量替换队尾绳段可以保留场景索引。每个移除槽记录旧组及位置，沿用绳段组的旋转和交换记录处理透明叠放，省去对上帧完整排列的扫描。位图宽度取绳段数。若编辑跨到场景或需交接，则先按删槽位置还原绳段，再接上场景槽序。新增六类交接各连续 96 帧核对绘制顺序，覆盖部分补回、超量追加、场景增删、补位及删至场景边界，最终完整槽序和有效标记均与共享队列一致。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/mixed-tail-index/paired.csv)，198 项逐轮校验和一致。80 根绳段及 60 个场景图元，每轮 12,000 帧，计入增删、准备和顶点复制。每帧替换队尾两根，1、4、8、26、32、48、76、78、79 组分别快 14.84%、39.02%、33.68%、36.18%、34.81%、33.95%、30.56%、32.14%、19.59%，九项均九对全快。一次替换 8 根快 4.19%，20、40 根分别慢 6.52% 和 6.60%。[按队列总长度选位图的试验](outputs/performance/mixed-tail-index/full-width.csv)在后两项分别慢 5.81%、6.63%。正式 Wasm 增加 371 字节。[原版 x86 绘制对照](outputs/performance/mixed-tail-index/level-draw.txt)通过，Edge 普关及暗关的 [10 处画面哈希](outputs/performance/mixed-tail-index/web/metadata.json)和 [180 对帧提交计数](outputs/performance/mixed-tail-index/web/frames.csv)一致。未测手机整帧收益及该分支在网页的命中率。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/multi-tie-index/paired.csv)，198 项逐轮校验和一致。80 根绳段分 16 组，每帧非队尾补位 4 根，纯绳身快 7.05%，加 60 个场景图元快 7.47%，均九对全快。带 60 个场景图元每帧替换队尾两根时，4、8、26、32、48、76、78 组分别慢 2.02%、6.15%、1.29%、7.86%、13.47%、16.19%、13.01%。每轮 12,000 帧，计时含增删、准备和顶点复制。[逐组登记交换的试验](outputs/performance/multi-tie-index/swaps.csv)在三组带场景补位两根时慢 71.93%，改用直接写槽后慢 4.82%。正式 Wasm 增加 931 字节。[原版 x86 绘制对照](outputs/performance/multi-tie-index/level-draw.txt)通过，Edge 普关与暗关的 [10 处截图哈希](outputs/performance/multi-tie-index/web/metadata.json)及 [180 对帧提交计数](outputs/performance/multi-tie-index/web/frames.csv)一致，未统计浏览器多组重建命中率。

Windows x64 Release 锁逻辑 CPU 14，[交错九对](outputs/performance/single-tie-index/paired.csv)。带一个场景图元，反序重叠组在队首与队尾间交替，每轮 2,048 帧，计时包含增删、准备和一次顶点抽查。3、8、32 个重叠成员在 128 根绳段时分别快 29.13%、14.62%、2.72%，129 根时快 8.81%、0.82% 和慢 2.88%，512 根时快 24.94%、13.12%、2.08%，4,096 根时快 35.86%、22.44%、7.62%。[线性查找试验](outputs/performance/single-tie-index/linear.csv)在 129～4,096 根时慢 2.35%～6.18%。198 项校验和一致，80 根临时增删 1、2、8 根的五项对照慢 4.96%～13.67%，这些用例在提交前撤销新增成员，未经过单组处理。正式 Wasm 增加 493 字节。[原版 x86 关卡绘制](outputs/performance/single-tie-index/level-draw.txt)通过，Edge 普关与暗关的 [10 处画面哈希](outputs/performance/single-tie-index/web/metadata.json)及 [180 对采样帧提交计数](outputs/performance/single-tie-index/web/frames.csv)一致，浏览器单组命中率与手机耗时未测。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 次，计时含替换尾部两根绳段、直录准备和抽查一个图元。唯一三成员组在 4,096、4,097、8,193、32,769 槽时分别快 23.54%、25.59%、26.32%、27.19%，均九对全快。32,769 槽从 107.853 降至 78.528 μs/次。对应多组同键对照慢 3.31%～3.86%。热身逐槽顺序和逐轮校验和一致，另验逆序、组在首尾移动、场景同时换槽和共享队列交接。Release Wasm 增加 432 字节。Edge 普通关与暗关十处画面哈希及 180 对采样帧的提交计数一致，未统计长队列分支命中率。 [逐轮数据](outputs/performance/tie-run-indexed/paired.csv) · [回放校验](outputs/performance/tie-run-indexed/web/metadata.json) · [逐帧数据](outputs/performance/tie-run-indexed/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，80 根绳段分成 79 组，每帧替换队尾两根，计时含增删、准备和绳身顶点复制。纯绳身从 893.742 降至 744.475 ns/帧（−16.70%），加 60 个场景图元从 1011.717 降至 783.450 ns/帧（−22.56%），均九对全快。十六组单次非队尾补位慢 3.90%（2/9 对快）。热身逐帧对照稳定排序，逐轮校验和一致。另验反向同键对与场景、弹字同时替换，跨阶段顶点及交接顺序与共享队列一致。Edge 普通关和暗关十处画面哈希、180 对采样帧的上传量、绘制和光照计数一致，未统计浏览器单对命中率。 [逐轮数据](outputs/performance/pair-index-direct/paired.csv) · [回放校验](outputs/performance/pair-index-direct/web/metadata.json) · [逐帧数据](outputs/performance/pair-index-direct/web/frames.csv)

早期位图方案中，WebGL2 关卡直录按绳段索引遍历所有组，移除绳身偏移表分桶及绳身与场景合并分发。需要恢复同键顺序时复用槽号到旧名次的反向索引存储，跳过已保留的固定场景区间。双成员只在逆序时交换。三成员及以上先检查旧名次的最大值和最小值，连续区间直接复制，分散区间按位图读取。反向索引存储随队列峰值增长，每槽 4 字节。仍需旧名次来保留同组透明叠放。Release Wasm 从 1,510,755 减至 1,504,779 字节。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，80 根绳段，含增删、准备和顶点复制。另有 60 个固定场景图元且每帧替换队尾两根时，4、8、26、32 组分别快 2.61%、5.29%、3.63%、6.24%。纯绳身 4、8、26 组分别慢 11.02%、7.13%、5.81%。非队尾连续补位的 2、4、12 根测试慢 3.80% 至 25.63%，其中纯绳身十六组补位四根回退最大。保留统一索引以移除专用阶段的绳身分桶。热身逐帧顺序与各轮校验和一致，Edge 普通关和暗关十处画面哈希及 180 对采样帧提交计数一致，未测手机整帧收益。 [逐轮数据](outputs/performance/dense-index-final/paired.csv) · [回放校验](outputs/performance/dense-index-final/web/metadata.json) · [逐帧数据](outputs/performance/dense-index-final/web/frames.csv)

分散的同键组按旧名次置位，依次遍历非空字和字内置位，直接从旧序列读取组内成员。64 个 64 位字覆盖最多 4,096 个队列槽，每组只初始化碰到的字。全量位图试验中，80 根绳段分为 26 组的纯绳身负载慢 20.60%，连续区间复用可降低这部分成本。

队尾绳段发生补位、组数少于绳段数的一半且可能使用的旧名次限定在前 128 位时，用两个 64 位字直接记录每组成员。组内只读一遍索引，按置位顺序输出。仅当已保留场景占满队列后缀时，才从名次范围中排除该后缀。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，80 根绳段，含队列增删、准备和顶点复制。与统一索引版比较，每帧连续补位 2、4、12 根的九项测试均九对全快，分别快 2.42%～8.69%、9.07%～10.47%、4.35%～6.81%。纯绳身十六组补位四根从 2270.758 降至 2033.008 ns/帧。队尾替换二十根、六十组加六十个场景图元的对照慢 5.11%。热身逐帧顺序与逐轮校验和一致。另验 63、64、65、127、128、129 槽共 192 帧的稳定顺序。Edge 普通关和暗关十处画面哈希、180 对采样帧的上传量和绘制、光照计数一致，未测手机整帧收益。 [逐轮数据](outputs/performance/word-stage/paired.csv) · [回放校验](outputs/performance/word-stage/web/metadata.json) · [逐帧数据](outputs/performance/word-stage/web/frames.csv)

超过 4,096 个队列槽时，按需分配多层位图，父层每一位代表下层一个非空字。按旧名次遍历时清空已访问的字，同次准备中的各组复用这块存储。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 512 次，每次替换两根队尾绳段，使其与已有绳段同组。分别测试组数为槽数减二和槽数四分之三取整的两种分布。4,097 槽快 31.51% 和 38.82%，8,193 槽快 31.20% 和 36.92%，32,769 槽快 31.27% 和 37.53%，六项均九对全快。4,096 槽对照快 0.20% 和慢 1.53%。计时包含增删、准备和一次图元抽查，热身逐槽核对稳定顺序，另验跨页与连续两组复用。Edge 普通关和暗关十处画面哈希及 180 对采样帧的提交计数一致。长队列耗时来自原生合成负载，未统计浏览器命中率。 [逐轮数据](outputs/performance/wide/paired.csv) · [回放校验](outputs/performance/wide/web/metadata.json) · [逐帧数据](outputs/performance/wide/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含增删、准备与顶点复制。80 根绳段分为 48 组，每帧替换队尾两根，纯绳身从 947.775 降至 880.083 ns/帧（−7.14%），加 60 个固定场景图元从 1063.258 降至 926.508 ns/帧（−12.86%），均九对全快。78 组的两项双成员对照分别慢 3.97% 和 5.40%。热身逐帧顺序和各轮校验和一致，另验五成员跨第 63、64 号及末尾名次，队列长度覆盖 128、4,096、4,097。Edge 普通关、暗关十处画面哈希与 180 对采样帧的上传量、绘制和光照计数一致，未统计位图分支命中率。 [混合组数据](outputs/performance/bitmap-rope-mixed/paired.csv) · [全量试验](outputs/performance/bitmap-rope-all/paired.csv) · [回放校验](outputs/performance/bitmap-rope-mixed/web/metadata.json) · [逐帧数据](outputs/performance/bitmap-rope-mixed/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，80 根绳段，每帧分别替换队尾 2、8、20、40 根，形成对应数量的同键对。计时含增删、准备及绳身顶点复制。纯绳身分别快 5.41%、2.22%、0.91%、0.68%，另含 60 个固定场景图元时分别快 9.56%、5.32%、2.03%、1.43%。单对纯绳身对照慢 1.78%。热身逐帧完整顺序和各轮校验和一致，另验双成员与三成员组交替、稀疏键及共享队列交接。Edge 普通关、暗关十处画面哈希及 180 对采样帧的上传量、绘制和光照计数一致，未统计回放中多对分支的命中率。 [逐轮数据](outputs/performance/pairs/paired.csv) · [回放校验](outputs/performance/pairs/web/metadata.json) · [逐帧数据](outputs/performance/pairs/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，80 根绳段和 60 个固定场景图元，计时含增删、准备和绳段顶点复制。每帧连续替换两根，三组从 1229.633 降至 1053.317 ns（−14.34%），十六组从 1364.225 降至 1300.375 ns（−4.68%）。替换四根分别快 4.55% 和 3.52%，以上四项九对均快。替换十二根时三组慢 1.31%，十六组快 0.72%。无固定场景的十六组替换两根慢 3.79%。热身逐帧对照稳定排序，逐轮校验和一致。另验绳段与弹字互换及场景区间偏移，跨区间顶点与共享队列一致。Edge 普通关与暗关共十处画面哈希和 180 对采样帧的绘制、上传和光照计数一致，未统计浏览器分支命中。 [逐轮数据](outputs/performance/multi-rope-final/paired.csv) · [浏览器回放](outputs/performance/multi-rope-final/web/metadata.json) · [逐帧数据](outputs/performance/multi-rope-final/web/frames.csv)

非队尾删除后由绳段补位，Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含增删和 80 根绳段的顶点复制。三组从 665.275 降至 660.483 ns/帧（−0.72%，6/9 对快），十六组从 815.442 降至 662.067（−18.81%），十六组加 60 个场景图元从 1061.392 降至 700.308（−34.02%），后两项九对全快。十六组原槽替换慢 2.12%，弹字伴随绳段数量变化慢 4.92%。热身逐帧对照稳定排序，逐轮校验和一致，另验连续两次删除和队列交接。Edge 普通关与暗关十处画面哈希及 180 对采样帧的上传量、绘制和光照计数一致。回放未统计补位分支命中率。 [逐轮数据](outputs/performance/moved-rope-final/paired.csv) · [浏览器回放](outputs/performance/moved-rope-final/web/metadata.json) · [逐帧数据](outputs/performance/moved-rope-final/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，含增删、直录准备和 80 根绳身的顶点复制。三组从 607.192 降至 559.917 ns/帧（−7.79%），十六组从 787.350 降至 589.100（−25.18%），十六组加 60 个固定场景图元从 1009.333 降至 612.517（−39.31%），均九对全快。纯场景稳定负载持平，绳身与场景稳定负载慢 3.79%，弹字伴随绳段数量变化慢 6.93%。记录四个字段的方案使纯场景稳定负载慢 76.31%，已撤回。热身逐帧对照稳定排序，逐轮校验和一致，另验同组替换、跨空组、数量变化和交接。Edge 普通关和暗关十处画面哈希及 180 对采样帧的上传量、绘制和光照计数一致。浏览器回放未统计队尾替换命中率。 [逐轮数据](outputs/performance/tail-rope-key/paired.csv) · [四字段试验](outputs/performance/tail-rope/paired.csv) · [浏览器回放](outputs/performance/tail-rope-key/web/metadata.json) · [逐帧数据](outputs/performance/tail-rope-key/web/frames.csv)

补位槽号在组内向前移动时，现在边比较边移动受影响的索引项，省去第二次二分查找。与组内二分后整段移动的实现相比，Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。固定数量场景伴随绳段替换快 1.65%，稀疏组绳段替换快 1.57%，场景图元数量交替变化从 769.675 降至 740.317 ns/帧（−3.81%），三组均为九对更快。单成员绳段替换中位数变化为 +0.04%，HUD 换位负载慢 1.97%，九对均变慢。热身完整名次与逐轮校验和一致。Edge 普关和暗关的 30 处画面逐像素一致，180 对采样帧的上传量、绘制调用与光照缓冲次数一致。提速来自原生队列与名次准备基准。 [逐轮数据](outputs/performance/rope-group-shift/fused-popups.csv) · [采样条件](outputs/performance/rope-group-shift/metadata.json) · [回放校验](outputs/performance/rope-group-shift/profile/metadata.json)

新增绳段的密集槽号大于所有现有槽号，因此试验过只按重叠组键查找组尾。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。伴随场景变更的绳段替换快 0.42%，稀疏组绳段替换快 0.38%，两组各七对更快。单成员组绳段替换慢 0.88%，稀疏组回退夹具慢 0.67%，后者九对均变慢。完整名次和逐轮校验和一致。试验已撤回。 [逐轮数据](outputs/performance/rope-group-insert/fused-popups.csv) · [采样条件](outputs/performance/rope-group-insert/metadata.json)

队尾绳段槽号在其组内最大。补位时试过先按组键定位组尾，再核对槽号。Windows x64 Release 锁逻辑 CPU 14，两次各交错九对，每轮 12,000 帧。稀疏组绳段替换分别快 0.54% 和 0.56%，固定数量的场景与弹字混合负载分别慢 1.31% 和 1.18%。热身完整名次与逐轮校验和一致。由于收益小且混合负载回退可复现，试验已撤回。 [首轮数据](outputs/performance/rope-tail-key/fused-popups.csv) · [复测](outputs/performance/rope-tail-key/repeat/fused-popups.csv) · [采样条件](outputs/performance/rope-tail-key/metadata.json)

试验过在密集槽中记录绳身索引成员身份，普通图元删除、改键或补位时直接跳过绳身索引查询。Windows x64 Release 锁逻辑 CPU 14，两次各交错九对，每轮 12,000 帧。稀疏组绳段替换分别快 0.79% 和 0.81%，仅更新弹字分别快 0.88% 和 1.06%，HUD 换位负载分别慢 0.97% 和 1.19%。热身完整名次和各轮校验和一致。额外维护成员标记的试验已撤回。 [首轮数据](outputs/performance/rope-membership/fused-popups.csv) · [复测](outputs/performance/rope-membership/repeat/fused-popups.csv) · [采样条件](outputs/performance/rope-membership/metadata.json)

各绳身重叠组都只有一个成员时，待重建的绳身按保留索引的组序直接写入槽号，无需扫描旧名次来恢复组内顺序。有同组成员的绳身继续沿用稳定写入路径。

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。80 根绳段分别占用不同的重叠组，每帧替换一根并更新弹字，队列编辑及名次准备中位数为 1107.892 → 981.808 ns/帧（−11.38%，9/9 对更快）。其余七组中位数变化在 ±0.50% 内。逐帧完整名次、逐轮校验和一致，WebAssembly 构建通过。原版 x86 队列对照覆盖 384 帧及 1,024 次同深度绳段删除。该夹具计量 CPU 绘制准备。 [逐轮数据](outputs/performance/unique-rope-slots/fused-popups.csv) · [采样条件](outputs/performance/unique-rope-slots/metadata.json) · [原版队列对照](outputs/performance/unique-rope-slots/quad-batch.txt)

绳身索引在插入、删除和密集槽补位时维护重叠组的重复成员数。旧绳身区间无法复用时，直接用计数判断能否按组读取槽位，省去逐槽检查相邻组键。有重复成员的组继续按旧名次保留透明叠放顺序。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。单成员组的绳段替换负载为 957.500 → 902.408 ns/帧（−5.75%，9/9 对更快），其余十组中位数变化为 −1.54% 至 +0.91%。热身完整名次及逐轮校验和一致。WebAssembly 构建通过，原版 x86 对照通过 384 帧队列及 1,024 次同深度绳段删除，其中 512 次尾部补位来自其他阶段。计时覆盖队列编辑及名次准备。 [逐轮数据](outputs/performance/retained-rope-uniqueness/fused-popups.csv) · [采样条件](outputs/performance/retained-rope-uniqueness/metadata.json) · [原版队列对照](outputs/performance/retained-rope-uniqueness/quad-batch.txt)

试验过用单成员重叠组的槽位索引对照旧绳身前缀。前缀匹配时，从下一绘制阶段继续检查顺序。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。完整名次热身校验和及逐轮校验和一致。单成员组的绳段替换从 914.983 增至 918.117 ns/帧（+0.34%），无弹字的场景增删快 1.97%，其余负载的中位数变化在 −1.15% 至 +0.23% 之间。试验已撤回。 [逐轮数据](outputs/performance/rope-slot-prefix/fused-popups.csv) · [采样条件](outputs/performance/rope-slot-prefix/metadata.json)

锁逻辑 CPU 14 的 Edge 插桩回放中，双蜘蛛暗关弹字夹具把一次旧名次全扫描替换为直接取槽，另有 15 次复用原绳身区间。普通关和暗关的常规回放均为零次直取。三场共 33 处画面逐像素一致，270 对采样帧的顶点上传量、绘制调用及光照缓冲次数一致。该回放用于验证路径与画面，整帧提速尚未建立。 [普关及暗关计数](outputs/performance/unique-rope-slots/browser/metadata.json) · [双蜘蛛暗关计数](outputs/performance/unique-rope-slots/browser-popups/metadata.json)

绳身键跨度超过队列项数的四倍时，使用密集槽号定位重叠组的写入偏移，临时表项数由队列项数和绳段数决定。密集键仍使用连续偏移表，两种路径在遍历前分派。两者均按上一轮名次顺序写入，保留组内叠放。四倍阈值是本次实现的选择，计时覆盖两端的夹具。

密集键偏移表试过只在重叠组的首槽写一次。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。固定数量且每帧替换绳段的负载从 1,381.675 增至 1,426.467 ns/帧（+3.24%，八对变慢）。稀疏绳段替换变化 +0.03%，完整名次和逐轮校验和一致。密集键每槽逆序写入的实现已恢复。 [逐轮数据](outputs/performance/rope-group-offsets/fused-popups.csv) · [采样条件](outputs/performance/rope-group-offsets/metadata.json)

试验过把绳身重叠组写入循环再按输入顺序拆成两套，分别读取上一轮名次和密集槽。Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。每帧替换稀疏绳段的负载变化 −0.07%，固定数量的绳身、场景与弹字混合负载变化 +1.34%，HUD 后方弹字更新快 3.06%。热身完整名次和逐轮校验和一致。绳身负载收益未稳定出现，试验已撤回。 [逐轮数据](outputs/performance/rope-scatter-seed/fused-popups.csv) · [采样条件](outputs/performance/rope-scatter-seed/metadata.json)

缺少保留绳身索引时，稀疏后备路径把实际存在的绳段位置写入已有输出缓冲，按组键及输入名次排列，省去按键跨度分配和扫描偏移表。同键保持原输入次序。Windows x64 Release 锁逻辑 CPU 14，交错九对，每次 12,000 帧。165–169 项的合成夹具包含 79–83 根绳段，组键跨度可达约 200 万。键更新和名次准备的中位耗时从 2.454 ms 降至 4.939 μs，九对均更快。其余夹具中，场景项数交替且含弹字的负载慢 2.99%，其余中位数变化在 ±1.57% 内。热身完整名次及逐轮校验和一致，WebAssembly 构建通过。常规 WebGL 绳身由创建路径提供保留索引，这组测量专门覆盖缺失索引的后备路径。 [逐轮数据](outputs/performance/sparse-rope-fallback/fused-popups.csv) · [采样条件](outputs/performance/sparse-rope-fallback/metadata.json)

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。80 个绳段、60 个场景图元和 14 个弹字字形的稀疏夹具每帧替换绳段，队列编辑与名次准备中位数从 1861.592 降到 1596.567 ns/帧（−14.24%，9/9 对更快）。同样操作的密集夹具慢 1.18%，场景成员数交替且含弹字的夹具慢 2.21%。全量名次校验通过，WebAssembly 构建成功。最初逐项分派的版本在密集绳段增删时慢 6.14%。浏览器整帧耗时未测。 [循环外分派逐轮数据](outputs/performance/sparse-rope-offsets-hoisted/fused-popups.csv) · [采样条件](outputs/performance/sparse-rope-offsets-hoisted/metadata.json) · [逐项分派数据](outputs/performance/sparse-rope-offsets/fused-popups.csv)

| 80 个绳段与 60 个场景图元 | 每次准备重建绳身索引 | 保留绳身索引 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 每帧替换四个场景图元，总数固定 | 499.775 ns/帧 | 512.617 ns/帧 | +2.57% | 2/9 |
| 每帧交替增删四个场景图元 | 1686.983 ns/帧 | 887.267 ns/帧 | −47.41% | 9/9 |
| 交替增删场景图元，每八帧替换一段绳身 | 1714.158 ns/帧 | 945.883 ns/帧 | −44.82% | 9/9 |

Windows x64 Release 锁逻辑 CPU 14，两个可执行文件交错九对，每轮 12,000 帧。计时覆盖实际队列的增删、槽位补位与名次准备。热身逐帧检查完整名次，各轮校验和一致。原版 x86 队列与关卡绘制通过，包含 512 次同深度绳段用非绳段槽位补位。Edge 插桩回放的标题点火、普关和暗关共 18 处画面逐像素一致，180 对采样帧的提交计数一致。 [原始数据](outputs/performance/retained-rope-index/paired.csv) · [采样条件](outputs/performance/retained-rope-index/metadata.json) · [原版队列](outputs/performance/retained-rope-index/quad-batch.txt) · [原版关卡](outputs/performance/retained-rope-index/level-draw.txt) · [插桩回放](outputs/performance/web-retained-rope-index/profile/metadata.json)

普通构建交错三对，14 处画面及 540 对帧的提交计数一致。各轮 CPU p50/p95 中位数在普关为 0.20/0.80 → 0.20/0.90 ms，暗关首组为 0.20/0.90 → 0.30/2.20 ms。交换两个构建的运行顺序后，暗关另 270 对帧的提交计数一致，CPU 中位数为 0.20/1.50 → 0.20/1.60 ms。整帧回放没有测到提速，暗关回退幅度也未能重复。 [普通构建逐帧数据](outputs/performance/web-retained-rope-index/render/frames.csv) · [暗关交换顺序复测](outputs/performance/web-retained-rope-index/dark-reverse/frames.csv)

检查上一轮固定阶段的顺序时保留首个逆序位置。如果逆序只出现在绳身之后，且前缀正好覆盖全部绳段，就直接复制这段旧名次。同深度绳段由此保留上一轮的相对顺序。绳段移出旧区间或在区间内出现逆序时，继续从完整的上一轮名次写入重叠组。上一轮名次失效时直接读取保留索引。

固定阶段统一从绳段槽位索引取得成员数和组顺序。移除了无索引入口的全队列扫描、深度键直方图和稀疏键比较排序。旧基准改为显式构造索引。锁逻辑 CPU 14 对照改动前后的原生 Release 构建，固定绳段、延迟名次、场景合并和弹字合并夹具的 78 项校验和一致，WebGL2 构建通过。该对照验证顺序，未单测耗时。多组同键绳身从旧名次恢复时仍需按组分发。 [输出校验](outputs/performance/rope-index-contract/checksums.csv)

已有旧名次且所有绳身同键时，沿旧名次直接提取绳段，收齐即停止，省去桶偏移准备和分发。三成员夹具覆盖 HUD 槽位换位后的叠放顺序。Windows x64 Release 锁逻辑 CPU 14，基准和候选走相同入口，交错九对，每轮 12,000 次重建。三成员夹具从 84.850 降至 68.033 ns/次（−19.82%），80 成员从 397.850 降至 162.150 ns/次（−59.24%），均为九对全快。热身逐项顺序及逐轮校验和一致，其他 16 项负载的中位数变化在 −1.85% 到 +1.10% 之间。夹具计时包含恢复旧名次，WebGL2 构建通过，浏览器整帧耗时未测。此前的对照让两份构建走不同入口，不能用于衡量此分支的开销。 [同入口配对数据](outputs/performance/rope-single-tie-isolated/paired.csv) · [早期对照](outputs/performance/rope-single-tie-group/paired.csv)

绳身与场景合并扫描时，单绳身键组也直接沿旧名次写入绳身区间，省去桶表。场景和弹字仍从同一份旧名次输出。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，每轮 12,000 次重建。三根绳身与 12 个场景图元从 121.742 降至 104.325 ns/次（−14.31%），80 根绳身与 12 个场景图元、4 个弹字从 395.200 降至 251.858 ns/次（−36.27%），两项均九对全快。相同规模的三绳身键组对照变化 −0.01%。逐项稳定顺序及逐轮校验和一致，WebGL2 构建通过。此处测量原生重建，浏览器整帧耗时未测。 [逐轮数据](outputs/performance/rope-fused-single/paired.csv)

独立绳身阶段恰有两个键组时，从绳段槽位索引取得两段的边界，再沿旧名次写入，保留各组内的叠放顺序并省去桶表。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，每轮 12,000 次。两组共四根从 80.067 降至 69.700 ns/次（−12.95%），两组共八十根从 296.017 降至 197.250 ns/次（−33.37%），均为九对全快。三组共八十根从 295.258 增至 309.317 ns/次（+4.76%，九对全慢）。夹具逐项对照稳定排序，逐轮校验和一致。WebGL2 构建通过。该次对照的三组及以上使用桶，浏览器整帧耗时未测。 [逐轮数据](outputs/performance/rope-two-groups/paired.csv)

绳身与场景合并重建时，两个绳身键组也可按索引边界直接写入各自区间。场景和弹字共用原有扫描，组内叠放沿用旧名次。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，每轮 12,000 次重建。密集两组共 4 根绳段与 12 个场景图元从 125.975 降至 113.092 ns/次（−10.23%），稀疏两组共 80 根绳段与 12 个场景图元、4 个弹字从 457.033 降至 295.633 ns/次（−35.31%），均九对全快。相同图元数量的密集三组对照慢 2.19%，九对全慢。逐项稳定顺序与配对校验和一致，WebGL2 构建通过，浏览器整帧耗时未测。 [逐轮数据](outputs/performance/rope-fused-two/paired.csv)

两组判定只查找一次低键段末尾。下一项若是最高键，即可确认全段恰有两组。逻辑 CPU 14 的原生 Release 同入口交错九对，每轮 12,000 次重建，逐项稳定顺序及逐轮校验和一致。80 根稀疏两组从 206.842 降至 197.750 ns/次（−4.40%），80 根的密集和稀疏三组分别快 2.20% 和 1.83%，三项均为九对全快。80 根密集两组从 196.558 增至 198.108 ns/次（+0.79%，九对全慢）。WebGL2 构建通过，浏览器整帧耗时未测。 [逐轮数据](outputs/performance/rope-two-group-boundary/paired.csv)

共享队列需要继承同键顺序时，独立绳身三组直接按索引边界写入三个连续区间。查到第四个键就停止探测。共享队列的四组及以上、绳身与场景合并重建时的三组及以上仍按偏移表分桶。WebGL2 关卡的通用队列对照入口仅在 BTR_QUAD_ORDER_PROFILE 下编译。

Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，每轮 12,000 次，热身逐项对照稳定排序，所有轮次校验和一致。80 根密集三组的重建中位数从 303.575 降至 246.542 ns（−18.79%），稀疏三组从 361.542 降至 248.608 ns（−31.24%），均为九对全快。密集四组、十六组及稀疏四组分别慢 1.34%、1.01%、1.13%。一组三根慢 7.00%，合并场景与弹字的三组慢 0.04%。复用首组边界初始化偏移表的试验使十六组慢 4.58%，已撤回。WebGL2 构建通过，未测手机整帧耗时。 [逐轮数据](outputs/performance/rope-three-groups-probe/paired.csv) · [完整边界搜索](outputs/performance/rope-three-groups/paired.csv) · [首组边界试验](outputs/performance/rope-three-groups-boundary/paired.csv)

试过让稠密绳段组也通过槽号索引查找输出偏移，统一稠密与稀疏路径。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，顺序夹具及逐轮校验和一致。80 根稠密三组慢 11.02%，稀疏三组快 5.57%，绳身与场景合并的成员更替负载慢 3.86%。仅保留稀疏路径的逐槽构造后，稀疏三组从 355.492 增至 379.383 ns/次（+6.72%）。两种试验均已撤回。 [统一索引](outputs/performance/rope-slot-route/paired.csv) · [仅改稀疏](outputs/performance/rope-slot-route/sparse-only.csv)

试过在稠密绳段组的边界只写一次输出偏移，省去同组成员的重复写入。Windows x64 Release 锁逻辑 CPU 14，同入口交错九对，每轮 12,000 次，顺序夹具和逐轮校验和一致。80 根稠密三组从 303.417 增至 311.758 ns/次（+2.75%），绳身与场景合并的成员更替从 1377.933 增至 1417.250 ns/次（+2.85%），两项均九对全慢。试验已撤回。 [逐轮数据](outputs/performance/rope-boundary-offsets/paired.csv)

| 80 个绳段与 60 个场景图元 | 重建旧名次中的绳身区间 | 复用有序前缀 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 三种粒子纹理，每帧替换四个场景图元，总数固定 | 1570.192 ns/帧 | 1143.325 ns/帧 | −27.19% | 9/9 |
| 总数固定，每八帧另替换一段绳身 | 1605.208 ns/帧 | 1254.117 ns/帧 | −21.87% | 9/9 |
| 交替增删四个场景图元 | 924.117 ns/帧 | 959.558 ns/帧 | +3.84% | 0/9 |
| 交替增删场景图元，每八帧另替换一段绳身 | 964.267 ns/帧 | 1004.025 ns/帧 | +4.12% | 0/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，计时覆盖队列变更和名次准备。热身的逐帧完整名次校验和与九轮交错采样的校验和均一致。把区间校验和重建合在同一函数的试验，使变长场景慢了 42%–47%。复用现有的顺序检查并在调用处直接输出无旧名次的绳段索引后，变长场景回退缩到约 4%。 [逐轮数据](outputs/performance/rope-rank-band/paired.csv) · [采样条件](outputs/performance/rope-rank-band/metadata.json) · [试验数据](outputs/performance/rope-rank-band/combined-scan.csv)

Edge 插桩回放累计直接复用三次绳身前缀，另有一次沿用全量扫描。这个回放中命中次数少。标题点火、普通关和暗关共 18 处画面逐像素一致，180 对采样帧的提交计数一致。原版 x86 的队列和关卡绘制对照通过。 [复用次数与画面](outputs/performance/web-rope-rank-band/profile/metadata.json) · [原版队列](outputs/performance/rope-rank-band/quad-batch.txt) · [原版关卡](outputs/performance/rope-rank-band/level-draw.txt)

同核普通构建各交错三对，14 处画面与 540 对帧的提交计数一致。各轮整帧 CPU p50/p95 的中位数在普关为 0.20/0.80 → 0.20/0.60 ms，在暗关为 0.20/1.00 → 0.20/2.10 ms。两关 p50 持平，暗关 p95 有回退。 [普通构建逐帧数据](outputs/performance/web-rope-rank-band/render/frames.csv)

当整帧图元都属于专用阶段，而且旧名次的队首已验证覆盖全部绳身时，场景、光斑和弹字阶段从绳身区间结束处开始遍历。后续阶段读取的仍是旧名次中的相对顺序。绳身区间失效或队列含常规图元时，仍从完整的输入顺序取样。

| 80 个绳段与约 60 个场景图元 | 遍历完整旧名次 | 跳过已验证的绳身区间 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 总数固定，每帧替换四个场景图元 | 941.092 ns/帧 | 795.725 ns/帧 | −15.45% | 9/9 |
| 总数固定，每八帧另替换一段绳身 | 1,007.683 ns/帧 | 878.275 ns/帧 | −12.84% | 9/9 |
| 总数固定，每帧另替换一段绳身 | 1,317.858 ns/帧 | 1,317.617 ns/帧 | −0.02% | 6/9 |
| 总数固定，含两个图集的 14 个弹字字形 | 1,216.142 ns/帧 | 972.742 ns/帧 | −20.01% | 9/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，逐轮有效名次校验和及热身逐帧全名次校验和一致。交替增删场景图元的两种无弹字负载慢 0.51%–0.55%，每帧替换绳段且有弹字的负载慢 1.24%。 [场景逐轮数据](outputs/performance/scene-rank-prefix/fused-stages.csv) · [含弹字的逐轮数据](outputs/performance/scene-rank-prefix/fused-popups.csv) · [采样条件](outputs/performance/scene-rank-prefix/metadata.json)

同核 Edge 插桩回放中，暗关两次后续阶段重建共跳过 93 个绳身名次，普通关一次跳过 8 个。标题点火、普关和暗关共 18 处画面逐像素一致，180 对采样帧的上传量、绘制调用和光照缓冲计数一致。 [跳过区间与画面](outputs/performance/web-scene-rank-prefix/profile/metadata.json) · [逐帧提交](outputs/performance/web-scene-rank-prefix/profile/frames.csv)

验证旧固定区间时，首键同时用于边界检查和首次比较，随后每个名次只读取一次键。扫描在首处逆序停止，已验证的区间仍可直接复用。Windows x64 Release 锁逻辑 CPU 14，两轮各交错九对，每次 12,000 帧。仅更新弹字的中位耗时为 297.200 → 281.942 和 297.117 → 281.842 ns/帧（−5.13%、−5.14%，18 对均更快）。固定场景项数且伴随弹字的负载分别快 1.13% 和 1.28%，场景项数交替的负载分别慢 2.53% 和 0.54%。热身完整名次及逐轮校验和一致。计时包含键或队列更新与名次准备。 [首轮数据](outputs/performance/stage-validation/fused-popups.csv) · [复测数据](outputs/performance/stage-validation-repeat/fused-popups.csv) · [采样条件](outputs/performance/stage-validation-repeat/metadata.json)

绳身需要重建且所有绳身重叠组都是单成员时，直接从绳身索引取槽。同时单独验证旧场景区间的键边界与内部顺序，验证通过便复用整段，保持组内透明叠放。绳身需要恢复同组顺序时，场景仍可和它共用一次扫描。对所有重建情况都加独立检查的试验使两组同键绳段频繁增删的负载慢 2.61% 和 3.20%，因此采用上述条件。 [不限单成员条件的试验](outputs/performance/independent-scene-band/fused-popups.csv)

Windows x64 Release 锁逻辑 CPU 14，两轮各交错九对，每对各 12,000 帧。单成员绳段替换并更新弹字时，队列编辑及名次准备中位数分别为 979.942 → 966.450 ns/帧（−1.38%，8/9）和 983.275 → 965.858 ns/帧（−1.77%，9/9）。场景项数交替且有弹字的负载两轮分别变化 +1.68% 和 −1.97%。完整名次及逐轮校验和一致，WebAssembly 构建通过。本组未测浏览器命中率及整帧耗时。 [首轮数据](outputs/performance/direct-rope-scene-band/fused-popups.csv) · [复测数据](outputs/performance/direct-rope-scene-band-repeat/fused-popups.csv) · [采样条件](outputs/performance/direct-rope-scene-band-repeat/metadata.json)

同核普通构建在普通关和暗关各交错三对，另有 10 处画面逐像素一致，540 对采样帧的提交计数相同。 [普通构建画面](outputs/performance/web-scene-rank-prefix/render/metadata.json) · [逐帧提交](outputs/performance/web-scene-rank-prefix/render/frames.csv)

全队列都属于固定阶段且旧名次仍有效时，绳身成员和密集槽位未改变即可跳过绳身前缀检查。若成员或槽位有变化，先验证旧前缀是否仍完整且有序。两种情况下，只要确认绳身前缀比待重建后缀长，就在原缓冲里回写后缀，省去复制整段绳身名次。旧前缀验证失败或队列长度变化时重新准备绳身名次。

前缀稳定性标记在绳身成员变化、固定场景成员改键或队尾槽位迁移时失效。队尾迁移入口自身清除此标记，避免其他删除路径漏掉失效通知。逻辑 CPU 14 上通过原版 x86 的 384 帧队列、1,024 次同键绳段删除及完整关卡绘制对照。固定场景和弹字夹具热身名次校验和一致。Android arm64 JNI 构建通过。本项是正确性不变量审计，没有声称新增提速。 [原版队列对照](outputs/performance/quad-buckets/quad-batch.txt) · [当前关卡对照](outputs/performance/popup-seed-dispatch/level-draw-current.txt)

| 80 个绳段与 60 个场景图元 | 每帧改动 | 重建完整名次 | 绳身前缀复用 | 耗时变化 | 成对更快 |
| --- | --- | ---: | ---: | ---: | ---: |
| 固定队列，单个弹字 | 弹字 | 899.017 ns/帧 | 825.917 ns/帧 | −8.13% | 9/9 |
| 固定队列，仅弹字 | 弹字 | 275.992 ns/帧 | 216.033 ns/帧 | −21.72% | 9/9 |
| 固定总数的场景及弹字 | 替换图元 | 857.442 ns/帧 | 785.025 ns/帧 | −8.45% | 9/9 |
| 固定总数且绳段换位 | 绳段与场景图元 | 1426.142 ns/帧 | 1390.442 ns/帧 | −2.50% | 9/9 |
| 场景及弹字总数交替 | 替换图元 | 757.750 ns/帧 | 782.533 ns/帧 | +3.27% | 0/9 |

Windows x64 Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧，覆盖队列编辑和名次准备。热身完整名次及逐轮校验和一致。复测中，固定队列单弹字快 8.41%，仅弹字快 21.77%，场景与弹字总数交替慢 3.63%。Edge 普通关和暗关画面哈希及 180 对采样帧的提交计数一致。插桩回放累计跳过 414 项绳身前缀检查，但没有命中保留旧名次分支，因此浏览器回放只验证顺序与画面，没有测出该分支的收益。另用奖牌夹具使普通关和暗关逐次获得铜、银、金奖牌，两种构建在每关 8 个截图检查点哈希相同，覆盖放大奖牌动画。变长队列负载有回退，优化仅在成员及长度稳定时生效。 [逐轮数据](outputs/performance/unchanged-rope-prefix/fused-popups.csv) · [复测逐轮数据](outputs/performance/unchanged-rope-prefix-retest/fused-popups.csv) · [采样条件](outputs/performance/unchanged-rope-prefix/metadata.json) · [浏览器画面与分支计数](outputs/performance/unchanged-rope-prefix/profile/metadata.json) · [逐帧提交](outputs/performance/unchanged-rope-prefix/profile/frames.csv) · [奖牌动画画面对拍](outputs/performance/medal-group-index/profile/metadata.json)

把原位回写扩展到当帧验证通过的绳身前缀后，Windows x64 Release 锁逻辑 CPU 14，十三组各交错九对，每轮 12,000 帧。单成员绳组增删的队列编辑与名次准备中位数从 874.100 降至 863.467 ns/帧（−1.22%，9/9 对更快），其余组变化在 −1.37% 至 +0.37%。热身完整名次及逐轮校验和一致。原版 x86 的 384 帧队列、1,024 次同深度绳段删除和关卡绘制对照通过。Edge 同核回放普通关和暗关共 10 处画面逐像素一致，180 对采样帧提交计数一致。浏览器回放未插桩统计该分支的命中次数。 [逐轮数据](outputs/performance/verified-rope-prefix/fused-popups.csv) · [采样条件](outputs/performance/verified-rope-prefix/metadata.json) · [原版队列对照](outputs/performance/verified-rope-prefix/quad-batch.txt) · [原版关卡对照](outputs/performance/verified-rope-prefix/level-draw.txt) · [网页回放](outputs/performance/verified-rope-prefix/web/metadata.json)

绳身索引稳定时，试过用最后一个索引项的键作为后续阶段检查的起点，省去经旧名次读取绳身首尾键。Windows x64 Release 锁逻辑 CPU 14，十三组各交错九对，每轮 12,000 帧。全部热身完整名次和逐轮校验和一致。单成员绳组增删的中位数从 864.025 增至 872.742 ns/帧（+1.01%，2/9 对更快），弹字伴随绳身数量变化的夹具从 337.825 增至 342.200 ns/帧（+1.30%，1/9 对更快）。其余中位数变化介于 −0.51% 和 +0.69%。试验已撤回，已验证绳身前缀的原位复用继续生效。 [逐轮数据](outputs/performance/rope-prefix-boundary/fused-popups.csv) · [采样条件](outputs/performance/rope-prefix-boundary/metadata.json)

绳身前缀已确认稳定，且固定场景没有增删、改键或密集槽补位时，旧名次检查可越过绳身与场景两个区间，从后续阶段继续。仍由旧名次保存场景内的透明叠放顺序。仅在全固定队列且旧名次有效时启用。

Windows x64 Release 锁逻辑 CPU 14，两套基准共 21 组，各交错九对，每轮 12,000 帧。仅更新弹字时，队列编辑与名次准备由 227.858 降至 182.658 ns/帧（−19.84%）。附带场景批次读取时由 282.883 降至 243.633 ns/帧（−13.87%）。两组均为九对更快。其余负载的中位数变化在 −1.07% 至 +1.40% 之间。热身完整名次和逐轮校验和一致。同核 Edge 普通关和暗关共 10 处截图哈希一致，180 对采样帧的顶点上传量、绘制调用与光照缓冲计数一致。网页回放未统计新分支命中率，耗时变化来自原生基准。 [名次准备](outputs/performance/stable-scene-prefix/fused-popups.csv) · [含场景批次读取](outputs/performance/stable-scene-prefix/scene-batches.csv) · [采样条件](outputs/performance/stable-scene-prefix/metadata.json) · [网页回放](outputs/performance/stable-scene-prefix/web/metadata.json)

原位回写复用同一个已验证的区间边界。全固定队列中，已验证的绳身与场景前缀比待重建的后缀长时，两个区间都留在旧名次缓冲，只复制后缀。场景成员与槽位稳定时可沿用已有区间，发生变动时则以当帧验证结果为准。

Windows x64 Release 锁逻辑 CPU 14，两套基准共 21 组，各交错九对，每轮 12,000 帧。仅更新弹字时，队列编辑与名次准备中位数由 183.317 降至 179.442 ns/帧（−2.11%，8/9 对更快）。计入场景批次读取时由 242.692 降至 239.675 ns/帧（−1.24%，9/9 对更快）。热身完整名次和逐轮校验和一致。同核 Edge 普通关和暗关的 10 处截图哈希及 180 对采样帧的顶点上传量、绘制调用与光照缓冲计数一致。网页回放未统计原位回写命中次数。 [名次准备](outputs/performance/retained-scene-prefix-write/fused-popups.csv) · [含场景批次读取](outputs/performance/retained-scene-prefix-write/scene-batches.csv) · [采样条件](outputs/performance/retained-scene-prefix-write/metadata.json) · [网页回放](outputs/performance/retained-scene-prefix-write/web/metadata.json)

试验把原位保留的前缀扩展到已经验证的弹字区间，要求其之前的阶段均已验证且没有独立光斑区间。Windows x64 Release 锁逻辑 CPU 14，21 组各交错九对，每轮 12,000 帧。HUD 换位且弹字可复用的夹具为 1591.650 → 1588.467 ns/帧（−0.20%，6/9 对更快），弹字伴随绳段数量变化的夹具慢 0.97%。热身完整名次和逐轮校验和一致。收益有限，已撤回试验。 [名次准备](outputs/performance/retained-popup-prefix/fused-popups.csv) · [场景批次](outputs/performance/retained-popup-prefix/scene-batches.csv) · [采样条件](outputs/performance/retained-popup-prefix/metadata.json)

##### WebGL 菜单星空和淡入淡出的端点录制

世界地图和选关画面的两张同深度星空共用队首阶段。全屏淡入淡出遮罩可用队尾阶段。排序准备核对相邻常规模块的深度范围，确认在端点的图元直接写入名次。两张星空的同键顺序沿用密集槽或上一份有效名次。其他图元越过端点或与端点同键时使用常规路径。当端点和相邻图元共用材质时，WebGL 录制后仍可合并状态和绘制调用。

普关和暗关各有 12 处画面逐像素一致，其中各有 5 处菜单过渡抓帧。842 对菜单帧与 180 对关卡采样帧的顶点上传量、绘制调用和光照缓冲次数匹配。每组录制了 494 个星空图元和 133 个遮罩图元，其中 20 个星空名次和 5 个遮罩名次在队列更新时直接放到端点。原版 x86 对照验证了 2,048 次淡入淡出启动、16,384 次透明度更新与 4,096 组菜单事件。 [插桩回放](outputs/performance/web-menu-ends/profile/metadata.json) · [逐帧菜单提交](outputs/performance/web-menu-ends/profile/menu-frames.csv) · [普通构建回放](outputs/performance/web-menu-ends/render/metadata.json) · [原版遮罩](outputs/performance/quad-menu-ends/menu-fade.txt) · [原版菜单](outputs/performance/quad-menu-ends/menu-runtime.txt)

| 两张背景与一个遮罩的队列更新 | 常规队列 | 端点阶段 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 99 项，每帧替换 4 项 | 2414.083 ns | 2057.125 ns | −14.79% | 9/9 |
| 99 ↔ 103 项，替换并交替增删 | 2450.483 ns | 2259.642 ns | −7.79% | 9/9 |
| 99 ↔ 103 项，多种深度键 | 2787.442 ns | 2906.542 ns | +4.27% | 0/9 |

Windows Release 锁逻辑 CPU 14，九轮交错配对，每轮 12,000 帧。计时覆盖成员变动、名次和批次准备。高键数夹具的端点检查成本超过剥离三个名次带来的节省。差分用例另外覆盖 384 帧的同键背景、遮罩退回常规排序、前后帧名次继承及小队列和基数排序队列。 [逐轮数据](outputs/performance/quad-menu-ends/benchmark/menu-ends.csv) · [采样条件](outputs/performance/quad-menu-ends/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-menu-ends/quad-batch.txt)

##### WebGL 菜单保留绘制层索引

Web 菜单精灵持有一个 32 位值，低 31 位保存透明绘制键，最高位记录裁剪。布局深度变化时更新，包括隐藏期间的变化。重新显示或切换混合模式后，用已有整数键重新登记槽位，四角几何省去深度复制。菜单火焰每个发射器独占粒子池，创建精灵时读取布局深度，复用时只重新挂接。菜单顺序仍依赖布局给出的深度和同键成员的历史顺序。Release Wasm 从 1,546,706 增至 1,547,132 字节。

逻辑 CPU 14，Edge [直接进入关卡](outputs/performance/menu-sprite-key/web/metadata.json)与[经设置页返回](outputs/performance/menu-sprite-key/options/metadata.json)共 28 处画面哈希一致，[1,442 对菜单帧](outputs/performance/menu-sprite-key/options/menu-frames.csv)和两条路线共 360 对关卡帧的上传量、绘制次数、光照目标计数一致。[原版粒子模拟](outputs/performance/menu-sprite-key/particle-simulation.txt)覆盖 27,994 次精灵复用，[设置页](outputs/performance/menu-sprite-key/options-background.txt)核对 76,562 个粒子四边形，[粒子交接](outputs/performance/menu-sprite-key/particle-scene-handoffs.txt)、[标题火焰](outputs/performance/menu-sprite-key/embedded-flame-settings.txt)和[关卡绘制](outputs/performance/menu-sprite-key/level-draw.txt)通过。

[设置页交错三对](outputs/performance/menu-sprite-key/timing/menu-times.csv)与[交换构建顺序的三对](outputs/performance/menu-sprite-key/reverse/menu-times.csv)按 Wasm 哈希合并，菜单 4,326 对、普通关 540 对采样帧提交计数一致。设置页第 237～356 帧每轮连续调用 120 次，取六轮各统计量的中位数。CPU p50 为 0.10 → 0.10 ms，p95 为 0.20 → 0.50 ms，均值为 0.244 → 0.319 ms，未测出提速。菜单转场出现两次长停顿，新版第 93 帧 7,984.9 ms，旧版第 479 帧 29,161 ms，原因未确认。[直接进入普通关](outputs/performance/menu-sprite-key/web/frames.csv)单轮 p95 为 0.60 → 1.90 ms，经设置页的[正向](outputs/performance/menu-sprite-key/timing/frames.csv)和[反向](outputs/performance/menu-sprite-key/reverse/frames.csv)复测中均未重复该幅度。

Web 菜单位图文字按整段计算一次图集键与裁剪状态。已登记的同段字形共享顺序，检查首个槽即可确定是否要更新整段，稳定时直接写四角。新增字形逐个登记，保留透明叠放所需的密集槽。描边文字在首次提交和布局深度改变时计算填充与描边的两个键，纹理重建时随句柄清空。布局仍提供深度，描边相对填充的偏移为 0.1。正式 Wasm 从 1,547,132 增至 1,548,632 字节。

逻辑 CPU 14，[中文插桩](outputs/performance/menu-text-order/profile/metadata.json)记录 70 次文字平面提交，[英文插桩](outputs/performance/menu-text-order/glyph-check/metadata.json)覆盖 35 段、340 个位图字形，其中 152 个只写几何。额外八次提交逐槽检查 37 个字形，覆盖增补、跨控件改层、复用、负深度与零深度同键异裁剪、1024 和 1025 的边界。两种语言各 16 处画面、721 对菜单帧和 90 对关卡帧一致。[原版位图字体](outputs/performance/menu-text-order/bitmap-font.txt)核对 12,372 个字形四边形，[描边字库](outputs/performance/menu-text-order/outline-font-store.txt)、[设置页](outputs/performance/menu-text-order/options-background.txt)及[关卡绘制](outputs/performance/menu-text-order/level-draw.txt)通过。

Edge [正式构建](outputs/performance/menu-text-order/options/metadata.json)普关和暗关 18 处画面哈希、[1,442 对菜单帧](outputs/performance/menu-text-order/options/menu-frames.csv)及 [180 对关卡帧](outputs/performance/menu-text-order/options/frames.csv)提交计数一致。中文普关另交错三对，[2,163 对菜单帧](outputs/performance/menu-text-order/timing/menu-frames.csv)和 [270 对关卡帧](outputs/performance/menu-text-order/timing/frames.csv)提交计数一致。[设置页第 237～356 帧](outputs/performance/menu-text-order/timing/menu-times.csv)各轮 CPU p50、p95 的中位数均为 0.10、0.20 ms，轮均值的中位数从 0.217 升至 0.226 ms。普通关 p95 从 0.60 升至 0.70 ms。整帧未测出提速，英文位图提交未单独计时。

菜单精灵在创建时登记绘制键，深度发生变化时更新键与裁剪状态。其余动画提交只写四角。逻辑 CPU 14 的 Edge [插桩回放](outputs/performance/menu-sprite-order/menu/metadata.json)中，普通关菜单创建 82 次、深度变更 47 次、仅更新几何 5,204 次，暗关分别为 79、44、4,937 次。两条路线合计 10,141 次复用原键和裁剪状态。插桩与[正式构建](outputs/performance/menu-sprite-order/web/metadata.json)合计 34 处画面哈希、842 对菜单帧和 360 对关卡帧提交计数一致。[原版 x86 绘制对照](outputs/performance/menu-sprite-order/level-draw.txt)通过。正式 Wasm 增加 543 字节，未单测菜单耗时。

正式 WebGL2 菜单要求存在成员索引。最多 64 槽时，每个槽用一个 64 位掩码记录排在自身之前的成员。更大的菜单沿用同一组索引，按组读取槽位及旧位置，保留同组透明图元的相对顺序。关卡独立使用固定阶段，切绳等变更可能要求恢复重叠组内的旧顺序。强制关卡走共享队列用于插桩对照，正式关卡入口已在编译期移除该调用。

菜单和 Canvas 的绘制槽序由成员索引持有，使用一份连续的 32 位槽号数组。Canvas 移除独立的通用排序器，菜单接管关卡队列时先导入已有槽序与有效标记，随后释放通用排序器的两份缓冲。菜单的批次命中、相邻位置校验、顶点及材质读取均查询索引。原生夹具覆盖 1、64、65、256、257 槽，检查已准备队列在接管后立即读取时的顺序、批次、顶点及句柄。关卡阶段仍有独立的顺序恢复逻辑。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/single-order/paired.csv)每轮 12,000 帧。18、58、61、64、65 槽菜单换键与补位分别快 5.14%、4.60%、2.24%、2.15%、4.43%，各 9/9 对更快。192 槽每帧改一个键慢 4.06%，改四个键快 0.87%，待登记尾槽补位快 3.22%。[x86 关卡对照](outputs/performance/single-order/level-draw.txt)验证 Canvas 导入与替换。[菜单专项](outputs/performance/single-order/menu/metadata.json)和[正式版](outputs/performance/single-order/web/metadata.json)共 34 处截图哈希、842 对菜单帧和 360 对关卡采样帧提交计数一致。正式 Wasm 增加 511 字节。数组按容量增长，未测量进程峰值内存。

菜单和 Canvas 将绘制槽序原地写回，取消两个排列缓冲之间的交换、整段复制和新旧排列比较。等长更新中，成员及起点均未变化的缓存组留在原位，起点变化时按组内偏移重定位。比较写回前后的位置判断批次能否复用。65 至 128 槽的队列在长度改变时直接枚举两个成员位图字。交接时仍导入外部排列，内部索引保留透明同键组的相对顺序。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/inplace-menu/paired.csv)每轮 12,000 帧。58、61、64 槽逆序恢复后连续换键快 4.68%、5.28%、3.48%，65 槽慢 10.90%。菜单等量增删快 1.40%，变长增删慢 8.39%，192 槽每帧改四键慢 2.53%，改 24 键快 0.67%。新增 768 帧对照覆盖 64 至 4097 槽的组平移、缩容和恢复，容量内缓冲地址稳定，完整排列、有效标记和命中次数均匹配。

[x86 关卡对照](outputs/performance/inplace-menu/level-draw.txt)覆盖 Canvas 交接和替换。[菜单专项](outputs/performance/inplace-menu/menu/metadata.json)及[正式版](outputs/performance/inplace-menu/web/metadata.json)共 34 处截图哈希、842 对菜单帧和 360 对关卡采样帧一致。正式 Wasm 增加 492 字节，浏览器回放未覆盖超过 64 槽的菜单。

超过 64 槽的菜单和 Canvas 在重建同键组时直接读取当前成员。四成员组按每项的前驱数量确定组内位置。更大的组将成员槽号写入本组的位置映射，再枚举有效位。65 至 256 槽使用 128 或 256 字节的局部数组，超过 256 槽时按需复用每槽 4 字节的缓冲。透明叠放沿用槽位索引中的先后关系，外部交接时读取传入排列。

Windows Release 锁逻辑 CPU 14，[九轮配对](outputs/performance/group-slots/paired.csv)每轮 12,000 帧。192 槽每帧改 24 键从 2719.517 降至 2392.358 ns（−12.03%），改四键快 2.06%，均为 9/9 对更快。少量同键组使用连续比较校验缓存，65 槽逆序恢复慢 0.94%，[逐槽校验试验](outputs/performance/group-slots/position-check.csv)慢 14.77%。跨页新增层慢 1.84%。正式 Wasm 增加 4,021 字节。

66、129、256、257、4097 槽各覆盖四成员的全部 24 种排列、加入第五项和再次移除，360 次检查的完整槽序、有效标记与命中次数均匹配。[x86 关卡对照](outputs/performance/group-slots/level-draw.txt)验证绳段交接和替换。[菜单专项](outputs/performance/group-slots/menu/metadata.json)和[正式版](outputs/performance/group-slots/web/metadata.json)共 34 处截图、842 对菜单帧及 360 对关卡采样帧一致。浏览器菜单成员数至多 61，大队列由原生夹具覆盖。

菜单和 Canvas 在写出绘制组时同步记录每个密集槽的位置。65 至 256 槽使用常驻的 256 字节数组，更大队列使用 32 位位置。每组先读完成员的旧位置，再写入新位置，原地复用的连续区间跳过重复写入。队长变化时按槽号重建，外部交接使位置缓存失效。菜单少量换键时直接查该位置，最多 64 槽则统计前驱数量，省去单独的反查表。同键成员仍需保留先后关系。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/slot-position/paired.csv)每轮 12,000 帧。58、61、64、65 槽的菜单换键与补位分别快 19.30%、18.77%、18.34%、19.38%，均为 9/9 对更快。65 槽逆序恢复后连续换键快 10.35%，192 槽每帧改四键快 2.93%，改 24 键快 0.06%。等量增删快 5.51%，变长增删慢 2.17%，同页新增层慢 3.08%。

新增 776 次对照覆盖 18 至 4,097 槽，在相邻位置检查通过后跨组修改，逐次核对槽序和有效标记。[x86 关卡对照](outputs/performance/slot-position/level-draw.txt)验证 Canvas 交接、替换及暗关光照。[菜单专项](outputs/performance/slot-position/menu/metadata.json)和[正式版](outputs/performance/slot-position/web/metadata.json)共 34 处截图哈希、[842 对菜单帧](outputs/performance/slot-position/menu/menu-frames.csv)及 360 对关卡采样帧提交计数一致，正式 Wasm 增加 1,676 字节。

Android Canvas 的教程、关卡覆盖菜单与选关菜单移除三处稳定排序。参考 pvz_perf 按格索引取成员的做法，布局登记时保留同层资源顺序，0～511 层用八个 64 位字枚举活跃层，同层按槽号链接，其他有符号层值沿用场景索引。已按绘制次序登记的布局直接使用顺序槽。教程保留所有提示的索引，按可见掩码映射到当前图片和标签。关卡会话缓存最近一份覆盖菜单的布局、几何与槽序，按钮响应沿用资源登记顺序。选关页在构建时读取槽序，绘制和每日谜题文案共用同一映射。布局优先级仍参与索引构建。

关卡覆盖菜单按登记顺序就能绘制时，直接追加可见图元，并在写入时登记按钮按下反馈，省去顺序槽表和逐项可见性表。最多两个来源时把几何保存在页面对象内，最多 32 个来源时将优先级暂存在栈上。更大的页面按布局容量分配。标签容量按实际拥有文字的按钮和独立标签预留。触摸和文字索引始终按登记顺序产生。

Windows x86 Release 锁逻辑 CPU 14，原始稳定排序、完整索引、按序直写三版轮换六种运行顺序，每次热身一轮后采四轮，每轮 8,192 次布局组合。计时含输出校验和，不含资源解析、JNI 和绘制。三版七项校验和逐轮匹配。下表给出各版中位数，单位为 ns，依次为原始、完整索引、按序直写。[逐次建表](outputs/performance/canvas-direct-layout/cold.csv)含构造和销毁，[复用索引](outputs/performance/canvas-direct-layout/reuse.csv)只计组合和校验。教程沿用独立实现，列作对照。

| Canvas 布局 | 逐次建表 | 复用索引 |
|---|---:|---:|
| 叠加教程 | 3,919 → 3,297 → 3,388 | 3,936 → 2,358 → 2,387 |
| 暂停 | 1,447 → 1,477 → 1,161 | 1,454 → 912 → 799 |
| 结算 | 6,886 → 6,056 → 6,014 | 6,939 → 3,757 → 3,699 |
| 精简结算 | 4,579 → 4,066 → 4,018 | 4,564 → 2,290 → 2,292 |
| 奖励提示 | 1,400 → 1,430 → 1,288 | 1,410 → 963 → 976 |
| 奖励结果 | 1,293 → 1,305 → 903 | 1,279 → 910 → 816 |
| 结束页 | 772 → 1,108 → 742 | 759 → 715 → 624 |

结束页逐次建表比完整索引快 33.01%，24 对全快，比原始实现快 3.87%，21 对更快。复用时奖励提示比完整索引慢 1.40%，精简结算慢 0.08%。可对照[完整索引首次构建](outputs/performance/canvas-layout-order/cold.csv)、[原复用数据](outputs/performance/canvas-layout-order/paired.csv)、[单独分配几何](outputs/performance/canvas-direct-layout/vector-cold.csv)、[通用索引建表](outputs/performance/canvas-layout-order/tree-cold.csv)和[未预留标签容量](outputs/performance/canvas-layout-order/unreserved.csv)。

[布局与教程对照](outputs/performance/canvas-direct-layout/tutorials.txt)逐槽核对 1,024 种可见掩码及 14 组顺序和逆序布局的按下图片与标签，另测跨位图字、负值、同层与有符号边界，覆盖 25 次手势、9 个教程及渲染器重建。Android arm64-v8a Release 和 WebGL2 构建通过，Wasm 与菜单文字优化版哈希一致。Android 真机和 JNI 选关页未实测。

Canvas 的槽位索引持有绘制排列。GLES 交接入口同时使前驱位图及连续组区间失效。小队列在交接后的首次等长更新导入有效旧序，之后从前驱集合直接取槽，省去每次构造旧位置反查表。新增 336 帧差分覆盖 18、64、65、128、192、256、257 槽，多次替换等长外部排列并交替启用有效标记，逐帧核对完整槽序、有效性和缓存命中。[x86 关卡对照](outputs/performance/canvas-peers/level-draw.txt)确认同键绳段在导入、静止和补位后保持预期次序，暗关光照覆盖 69 帧点亮和 955 帧退场。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/canvas-peers/paired.csv)每轮 12,000 帧。逆序恢复后连续编辑的 58、61、64 槽负载分别快 1.54%、2.03%、1.27%，18 槽慢 3.09%，65 槽慢 0.21%。[菜单专项](outputs/performance/canvas-peers/menu/metadata.json)和[正式版](outputs/performance/canvas-peers/web/metadata.json)合计 34 处截图、842 对菜单帧及 360 对关卡采样帧一致。浏览器回放验证共享索引的菜单路径，Canvas 交接由原生夹具验证。正式 Wasm 减少 795 字节。

最多 64 槽的菜单与 Canvas 为每个密集槽保留一个 64 位前驱集合。绘制同键组时，前驱集合与成员位图的交集大小就是组内位置。提交时同步更新前驱集合，避免扫描旧排列建立反查表。队长变化时按密集槽初始化，等长换键和补位继承槽间先后关系。接管已有队列时可导入一次旧排列。每个索引增加 512 字节位图。Canvas 支持外部恢复任意排列，[逐次导入试验](outputs/performance/menu-peers/canvas-import.csv)的 58 至 64 槽负载慢约 55%。

[逻辑 CPU 14 九轮配对](outputs/performance/menu-peers/paired.csv)每轮 12,000 帧。新增 18、58、61、64、65 槽换键、删除补位和重置夹具，热身共 60,000 帧逐槽核对顺序与有效标记。58、61、64 槽中位耗时分别降低 10.90%、11.72%、10.94%，各 9/9 对更快。18 槽慢 5.22%，65 槽慢 0.10%，16 个活跃成员的稀疏负载慢 5.75%–6.62%。

[菜单专项](outputs/performance/menu-peers/final/menu/metadata.json)普通关和暗关路线各 15 次按组索引提交，有旧序的 3 次均直接读前驱集合。24 处截图、[842 对菜单帧](outputs/performance/menu-peers/final/menu/menu-frames.csv)及 180 对关卡采样帧一致，[正式版](outputs/performance/menu-peers/final/web/metadata.json)另核对 10 处截图和 180 对采样帧。正式 Wasm 增加 1,055 字节。

启用菜单索引时一次性交接延迟生成的关卡排列。普通菜单成员增删、换键和批次准备跳过绳段与关卡阶段维护。混合队列中的已登记图元仍按所属阶段移除，专项对照覆盖延迟提交后启用菜单、粒子换键和绳段删除。超过 64 槽的三成员组从位图或链接读取两项，用组内异或值取得第三项，按输入位置确定首尾，省去该组的临时位图。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/menu-local/paired.csv)每轮 12,000 帧。192 槽每帧修改 24 键从 3038.283 降至 2541.342 ns/帧（−16.36%），四键编辑降低 6.80%，等量和变长增删分别降低 8.98%、10.63%，以上各 9/9 对更快。[与移除整队分发前直接对照](outputs/performance/menu-local/pre-wide.csv)，等量增删快 5.27%，四键编辑快 13.22%，变长增删、待登记队尾补位及批量换键仍慢 5.73%、12.85%、6.37%。

[菜单专项](outputs/performance/menu-local/menu/metadata.json)普通关和暗关路线各 15 次按组索引提交，各 3 次读取旧排列。24 处截图、[842 对菜单帧](outputs/performance/menu-local/menu/menu-frames.csv)及 180 对关卡采样帧一致，[正式版](outputs/performance/menu-local/web/metadata.json)另核对 10 处截图和 180 对采样帧。浏览器菜单成员数至多 61，三成员组优化由原生基准覆盖。正式 Wasm 增加 1,491 字节。

65 至 256 槽的菜单与 Canvas 在至少 8 个组有同键成员时记录组首位置。成员增删、换键或队尾补位会使涉及的组失效。等长更新按起点判断是否需要移动，队长变化后按密集槽重建。Canvas 恢复外部排列时清除区间复用标记。新增 260 帧对照覆盖 64 至 257 槽、同键组数跨阈值、切页和补位，逐帧槽序和有效标记均与通用队列一致。

Windows Release 锁逻辑 CPU 14，每轮 12,000 帧。[相对逐组重算的九轮配对](outputs/performance/menu-runs/paired.csv)中，192 槽每帧改四键从 1988.517 降到 1281.225 ns/帧（−35.57%），待登记队尾补位降低 24.06%，等量及变长增删分别降低 22.07%、10.71%，以上各 9/9 对更快。18 至 64 槽同键夹具慢 1.39%–2.89%。[与移除整队分发前直接对照](outputs/performance/menu-runs/pre-wide.csv)，四键编辑快 5.47%，等量及变长增删仍慢 3.98%、18.63%，待登记队尾补位慢 19.21%，批量换键慢 27.66%。

[菜单回放](outputs/performance/menu-runs/menu/metadata.json)两条路线各 15 次准备均按组取槽，队长至多 61，区间复用由原生夹具覆盖。24 处截图、[842 对菜单帧](outputs/performance/menu-runs/menu/menu-frames.csv)及 180 对关卡采样帧一致。[正式版](outputs/performance/menu-runs/web/metadata.json)另核对 10 处截图和 180 对采样帧，Wasm 增加 2,821 字节。

菜单与 Canvas 已删除大队列的组偏移分配和整队分发循环。前 64 槽以位图维护，后续槽位共用双向链接，每槽两个 32 位索引，增删和补位同步修改。65 至 256 槽用两个或四个局部位图字，更多槽位复用绳段的分层位图。通过槽位位置保留同键透明顺序。127、128、129、255、256、257、4095、4096、4097、8193 槽的 320 次检查覆盖逆序恢复、切页重置、换键及增删，完整槽序、有效标记和命中次数均与通用队列一致。

Windows Release 锁逻辑 CPU 14，[九轮配对](outputs/performance/menu-wide/paired.csv)每轮 12,000 帧。65 槽同键负载从 283.367 降到 266.400 ns/帧（−5.99%）。等量和变长菜单增删分别慢 33.57%、32.63%，192 槽每帧改四个键慢 45.59%，伴随待登记队尾补位时慢 54.86%。[全用分层位图的试验](outputs/performance/menu-wide/links.csv)在后两项分别慢 115.67%、122.91%。[Edge 菜单专项](outputs/performance/menu-wide/menu/metadata.json)覆盖 24 处截图、[842 对菜单帧](outputs/performance/menu-wide/menu/menu-frames.csv)和 180 对关卡采样帧，[正式版](outputs/performance/menu-wide/web/metadata.json)另核对 10 处截图和 180 对采样帧，均一致。两条浏览器路线的菜单成员数至多 61，大队列由原生夹具验证。正式 Wasm 增加 2,902 字节。

原 Canvas 与菜单对照实现在最多 64 槽时按活跃组链直接写出槽序。存在有效旧排列时，先建立一张最多 64 字节的槽位到旧位置映射。单成员组直接取槽，双成员组只比较两个旧位置，更多成员则枚举组内旧位置位图。由此省去全队分配组区间和按旧排列逐项分发。[普通关追踪](outputs/performance/menu-tied-order/trace/metadata.json)中的六成员组顺序为 9、12、8、11、10、13，按槽号递增会改变透明叠放。

[Edge 专项回放](outputs/performance/menu-tied-order/menu/metadata.json)中，两条路线各 15 次菜单准备全部按索引取槽，普通关覆盖 436 个槽，暗关 421 个。每条路线仍有 3 次需要旧位置映射。24 处截图、[842 对菜单帧](outputs/performance/menu-tied-order/menu/menu-frames.csv)和 180 对关卡采样帧均一致。[正式版](outputs/performance/menu-tied-order/web/metadata.json)另核对 10 处截图及 180 对采样帧，Wasm 增加 517 字节。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/menu-tied-order/paired.csv)每轮 12,000 帧，从逆序排列开始逐帧换键，热身逐槽对照通用排序并核对有效标记。18、58、61、64 槽中位耗时分别降低 2.08%、16.12%、16.14%、16.88%。65 槽对照降低 1.02%，160 个单成员组增加 2.32%。[全部同键组均构造位图的试验](outputs/performance/menu-tied-order/masks.csv)在 18 至 64 槽时慢 8.15%–13.36%，双成员组直接比较并提前读取下一组索引后得到上述结果。浏览器整帧耗时未单测。

菜单与 Canvas 以每组一个 64 位字维护前 64 个密集槽的成员关系。新增、删除和队尾补位同步更新，队长从 65 缩回 64 时立即可用。队长至多 64 且没有有效旧排列时，沿活跃组链从低位到高位直接读取同键槽号，省去组偏移计算和整队分发。单成员组仍可按任意队长直接取槽。跨界增删、待更新键、同组补位及重置共 508 次对照，完整槽序和有效标记一致。

[菜单专项回放](outputs/performance/menu-members/menu/metadata.json)中，两条路线各 15 次顺序准备里，直接读索引从 2 次升至 12 次，普通关覆盖 296 个槽，暗关覆盖 287 个槽。剩余各 3 次有有效旧排列，分别涉及 140、134 个槽。节点和组数组预留峰值从 12,544 增至 14,080 字节，正式 Wasm 增加 537 字节。24 处截图、[842 对菜单帧](outputs/performance/menu-members/menu/menu-frames.csv)和 180 对关卡采样帧一致，[正式版](outputs/performance/menu-members/web/metadata.json)另核对 10 处截图、180 对采样帧。

Windows Release 锁逻辑 CPU 14，[九轮交错](outputs/performance/menu-members/paired.csv)每轮 12,000 帧。16 个活跃图元、256 至 8192 个历史组的中位耗时降低 6.39%–7.98%，常规菜单增删降低 2.46%–2.97%，批量修改 24 个深度键增加 1.70%。这些负载覆盖整版代码变化，部分队列超过 64 个槽，无法据此单独归因于成员位图。

菜单与 Canvas 在组激活时通过前缀树找到前驱，连接相邻活跃组。最后一个成员离开后暂留一个空组，同键补回可以直接沿用其位置。提交时沿活跃组链读取绘制顺序。每组维护成员槽号的异或值，所有组均只有一个成员时直接写出各组槽号，只用旧排列判断批次缓存是否有效。同键组按输入顺序读取成员。新增 769 次逐槽对照覆盖换尾、分组、合并及重新激活，完整顺序与有效标记一致。

[逻辑 CPU 14 原生九轮配对](outputs/performance/menu-active-list/paired.csv)每轮 12,000 帧。相对逐分支遍历，保留 256、2048、8192 个历史组且仅 16 个活跃成员时，中位耗时分别降低 15.25%、33.00%、34.52%。多键增删降低 8.03%，等量和变长增删分别增加 3.14%、5.14%。160 个单成员组增加 0.17%，交替出现同键组增加 10.89%，每帧改四个深度键增加 12.23%。各轮校验和一致。

[Edge 菜单回放](outputs/performance/menu-active-list/menu/metadata.json)中，普通关和暗关路线各准备菜单顺序 15 次，其中 2 次直接读取合计 8 个槽，13 次含同键组。节点和组数组预留容量峰值从 11,008 增至 12,544 字节，正式 Wasm 增加 1,593 字节。菜单专项 24 处截图、[842 对菜单帧](outputs/performance/menu-active-list/menu/menu-frames.csv)、180 对关卡采样帧及[正式版](outputs/performance/menu-active-list/web/metadata.json)另 10 处截图和 180 对采样帧均一致。未单测浏览器整帧耗时。

菜单和 Canvas 共用压缩前缀树。32 位键从高到低按 6、6、6、6、2、6 位寻址，只在键分叉的位置建节点。节点的活跃位图直接给出子项顺序。新键按最高差异位拆分分支，省去哈希表、页内二分插入和后续层号搬移。层内仍按有效的上一帧槽位顺序或初始密集槽顺序提交，菜单布局深度仍参与构造整数键。逐位拆分夹具覆盖 32 个键位、失活子树及重置，260 次完整排列和有效标记与通用队列一致。

[Edge 菜单回放](outputs/performance/menu-radix-index/menu/metadata.json)中，普通关和暗关路线合计登记 223 个键，消除 172 次位图字搬移和 1,867 次层号更新。节点峰值分别为 29 和 28，节点与组数组的预留容量峰值各 11,008 字节。24 处截图哈希、[842 对菜单帧](outputs/performance/menu-radix-index/menu/menu-frames.csv)及 180 对关卡采样帧提交计数一致。[正式版回放](outputs/performance/menu-radix-index/web/metadata.json)另核对 10 处截图和 180 对采样帧。Wasm 从 1,528,577 降到 1,523,964 字节。

Windows Release 锁逻辑 CPU 14，每轮 12,000 帧，[九轮交错](outputs/performance/menu-radix-index/paired.csv)的热身和采样校验和一致。相同页面集中新增层的中位数从 2966.792 降至 1965.492 ns/帧（−33.75%），分布到两页时降低 4.72%，160 个单图元层降低 6.78%。常规菜单增删慢 6.52%–13.58%，仅 16 个活跃成员且保留 256、2048、8192 个历史层时分别慢 27.65%、58.53%、44.03%。该组基线在提交时沿多条分支读取成员。浏览器回放验证画面和提交量，未测出整帧收益。[完整树](outputs/performance/menu-radix-index/full-tree.csv)与[压缩树](outputs/performance/menu-radix-index/compressed.csv)的单图元层开销差异决定了采用压缩分支。

菜单遮罩先保留密集槽，延后登记绘制层。遮罩在本次输入顺序末尾时，先登记其他待更新图元，再从活跃组链尾读取末层键。末层键小于或等于遮罩键时直接写入末槽，同键控件按稳定顺序先画。遮罩移到中间或出现更靠前显示的控件时重新按层定位。切页、换尾和控件深度变化共 192 次检查，覆盖纹理编号低十位相同的情形，完整排列、有效标记及末槽句柄均与通用队列一致。

逻辑 CPU 14 的 [Edge 菜单回放](outputs/performance/menu-tail-index/menu/metadata.json)中，两条路线各有 3 次遮罩跳过层登记，暗关路线新增层数从 113 降至 111，普通关从 114 降至 112。每条路线仍有 133 帧单独提交遮罩。24 处截图哈希、[842 对菜单帧](outputs/performance/menu-tail-index/menu/menu-frames.csv)与 180 对关卡采样帧的提交计数一致。[正式版](outputs/performance/menu-tail-index/web/metadata.json)另核对 10 处截图与 180 对采样帧，Wasm 增加 900 字节。Windows Release 同核[九轮交错](outputs/performance/menu-tail-index/paired.csv)每轮 12,000 帧，遮罩更新中位数 54.442 → 55.083 ns/帧（+1.18%），其他三组菜单增删慢 0.03%–1.14%。这项改动减少绘制层登记，未测得耗时收益。

淡入淡出遮罩从首次显示到完全透明期间只更新顶点颜色。首次登记使用编译期前景键与纹理低十位，写入固定矩形和图集坐标，跳过浮点深度换算及裁剪。沿用场景节点的更新次序和槽位生存期，以保留同层控件的透明混合和删除补位。遮罩在队尾时独立提交，其他位置仍由菜单索引确定。

Windows Release 锁逻辑 CPU 14，64 个常驻图元，每 32 帧一次淡入淡出，交替加入同深度前景控件。每轮 12,000 帧，九对中位数从 64.192 降至 54.142 ns/帧（−15.66%，9/9 对更快）。热身逐帧完整名次及采样校验和一致。计时含队列编辑、颜色写入和批次准备，未计场景节点更新与 GPU 执行。[遮罩逐轮数据](outputs/performance/menu-fade-slot/fade.csv)

同核 Edge 普通关和暗关路线各提交 133 帧遮罩。[菜单专项回放](outputs/performance/menu-fade-slot/verified/menu/metadata.json)的 24 处截图哈希、[842 对菜单帧](outputs/performance/menu-fade-slot/verified/menu/menu-frames.csv)及 180 对关卡采样帧提交计数一致。[正式版回放](outputs/performance/menu-fade-slot/verified/web/metadata.json)另核对 10 处截图和 180 对关卡采样帧。正式 Wasm 增加 1,211 字节。

菜单录制按背景、索引提供的中间批次及淡入淡出遮罩提交后直接返回。关卡专用的排队暂停按钮和字幕批次边界检查移到菜单返回之后。逻辑 CPU 14 的 Edge 专项回放确认菜单索引正常遍历，未进入旧的数字深度端点路径。普通关和暗关路线共 24 处截图哈希一致，842 对菜单帧、180 对关卡采样帧的顶点上传量、绘制调用及光照目标计数一致。该对照验证录制顺序和提交量，未单独量化耗时。 [菜单回放](outputs/performance/menu-caption-bypass/menu/metadata.json) · [逐帧菜单提交](outputs/performance/menu-caption-bypass/menu/menu-frames.csv)

WebGL2 现在以菜单队列已启用的索引识别菜单录制入口，背景与淡入淡出图元暂时缺席时也沿用菜单路径。锁定逻辑 CPU 14 的 Edge 对照中，24 处截图哈希、842 对菜单帧与 180 对关卡采样帧的顶点上传量、绘制调用及光照目标计数一致。缺少全部菜单端点的情况未单独构造夹具，未量化耗时。 [菜单回放](outputs/performance/menu-index-routing/web/metadata.json) · [逐帧菜单提交](outputs/performance/menu-index-routing/web/menu-frames.csv)

菜单队列和淡出端点未变时，背景端点的变化只触发批次重建，沿用现有图元顺序。正式 Wasm 增加 38 字节。逻辑 CPU 14 的 Edge 对照覆盖设置页及普通关、暗关路线，18 处截图哈希、1,442 对菜单帧和 180 对关卡帧提交计数一致。网页未统计分支命中率。 [画面与亲和性](outputs/performance/menu-head-reuse/web/metadata.json) · [菜单帧计数](outputs/performance/menu-head-reuse/web/menu-frames.csv) · [关卡帧计数](outputs/performance/menu-head-reuse/web/frames.csv)

Windows x64 Release 锁逻辑 CPU 14，只在单背景和双背景之间切换，固定图元和淡出端点。交错九对，每轮 12,000 帧。18、58、65、128 项的中位耗时分别由 136.100、299.367、199.400、330.300 降至 69.625、137.283、150.183、281.017 ns/帧。两版热身逐帧核对完整名次、端点及中间批次，四项各轮校验和一致。 [逐轮数据](outputs/performance/menu-head-reuse/native.csv)

同一对菜单背景仅交换传入顺序时，端点缓存沿用已准备的批次。实际绘制先后仍取自已有图元顺序。锁逻辑 CPU 14 的 Windows Release 菜单差分核对了交换前后的背景计数、材质及批次区间。正式 Wasm 增加 37 字节。同核 Edge 回放的 18 处截图哈希、1,442 对菜单帧和 180 对关卡帧的提交计数一致。网页未统计分支命中率，未单独计时。 [画面与亲和性](outputs/performance/menu-background-pair/web/metadata.json) · [菜单帧计数](outputs/performance/menu-background-pair/web/menu-frames.csv) · [关卡帧计数](outputs/performance/menu-background-pair/web/frames.csv)

队列未变且图元均已登记时，改变淡出端点也沿用现有名次。批次阶段仅在候选图元实际处于队尾时单独提交，保留与前景控件的叠放关系。逻辑 CPU 14 的 Windows Release 菜单差分通过，覆盖队尾与非队尾候选以及同深度前景控件。正式 Wasm 增加 23 字节。同核 Edge 回放覆盖设置页、普通关和暗关，18 处画面哈希、1,442 对菜单帧和 180 对关卡帧的顶点上传量、绘制调用和光照目标计数一致。网页未统计分支命中率，本次也未隔离分支耗时。 [画面与亲和性](outputs/performance/menu-fade-reuse/web/metadata.json) · [菜单帧计数](outputs/performance/menu-fade-reuse/web/menu-frames.csv) · [关卡帧计数](outputs/performance/menu-fade-reuse/web/frames.csv)

菜单端点变化但绘制顺序可复用时，先校验实际队首背景数量与队尾淡出句柄。两者均未变化时保留原批次，省去重新扫描中间图元。锁逻辑 CPU 14 的 Windows Release 菜单背景与淡出热身差分通过。同核 Edge 回放覆盖设置页、普通关和暗关，18 处画面哈希、1,442 对菜单帧和 180 对关卡帧的提交计数一致。正式 Wasm 增加 77 字节。网页未统计分支命中率，本次未单独计时。 [画面与亲和性](outputs/performance/menu-batch-reuse/retry/metadata.json) · [菜单帧计数](outputs/performance/menu-batch-reuse/retry/menu-frames.csv) · [关卡帧计数](outputs/performance/menu-batch-reuse/retry/frames.csv)

共享批次准备在识别出菜单索引后直接遍历该索引。关卡字幕槽位缓冲和暂停槽位转换只在关卡准备分支执行。逻辑 CPU 14 的 Edge 菜单回放对比两个独立构建，24 处截图哈希以及 842 对菜单帧和 180 对关卡采样帧的顶点上传量、绘制调用和光照目标计数一致。此次验证覆盖提交顺序与计数，未单独测量准备耗时。 [回放校验](outputs/performance/menu-prepare/web/metadata.json) · [逐帧菜单提交](outputs/performance/menu-prepare/web/menu-frames.csv)

WebGL2 菜单使用专用批次准备入口，直接向菜单索引取得槽位顺序，复用端点校验和批次缓存。索引未启用的兼容调用仍可进入通用准备。从关卡绘制入口移除菜单端点参数。逻辑 CPU 14 的 Edge 对照中，24 处截图哈希一致，842 对菜单帧和 180 对关卡采样帧的顶点上传量、绘制调用和光照目标计数一致。该对照未单独量化准备耗时。 [回放校验](outputs/performance/menu-explicit-index/web/metadata.json) · [逐帧菜单提交](outputs/performance/menu-explicit-index/web/menu-frames.csv)

菜单专用入口现在要求队列已建立菜单索引，缺少索引时报错。移除通用准备回退后，Release Wasm 从 1,524,868 减至 1,505,389 字节。逻辑 CPU 14 的 Edge 普关和暗关回放中，包含标题与选关的 10 处截图哈希一致，180 对关卡采样帧的顶点上传量、绘制调用和光照目标计数一致。WebGL2 构建通过，本次未单测录制耗时。 [回放校验](outputs/performance/web-menu-index-required/metadata.json) · [逐帧提交](outputs/performance/web-menu-index-required/frames.csv)

删除只剩基准调用的双背景数字键排序，以及通用批次入口的第二背景参数。菜单背景和淡出端点的基准改用菜单索引专用入口，差分夹具继续与通用排序核对完整槽位顺序及批次边界。锁逻辑 CPU 14 的八种原生菜单基准模式通过热身校验和采样运行。WebGL2 构建通过，Edge 普关与暗关回放的 10 处截图及 180 对采样帧提交计数与移除菜单回退前的构建一致。网页对照覆盖两项改动的累计效果，本次未单独测量耗时。 [菜单索引样本](outputs/performance/menu-remove-numeric-ends/menu-index.csv) · [网页回放](outputs/performance/menu-remove-numeric-ends/web/metadata.json)

WebGL2 菜单遮罩直接按已验证的队尾句柄读取材质和顶点。关卡有通用批次时才检查旧暂停和字幕是否位于队尾，专用阶段直接按各自区间提交。逻辑 CPU 14 的 Edge 对照中，24 处截图哈希一致，842 对菜单帧和 180 对关卡采样帧的顶点上传量、绘制调用和光照目标计数一致。通用字幕回退和准备耗时未单独测量。 [回放校验](outputs/performance/legacy-suffix-routing/web/metadata.json) · [逐帧菜单提交](outputs/performance/legacy-suffix-routing/web/menu-frames.csv)

共享批次中的旧字幕或暂停图元通过后缀校验后，直接按已确认的批次区间打包四角顶点，省去逐图元从句柄再次定位。打包沿用通用顶点复制的裁剪规则。同一个插桩 Wasm 在逻辑 CPU 14 上运行普通关和暗关，强制共享时每关 324 帧进入共享准备，专用路径均为零，180 对采样帧的提交计数一致。该回放验证两条入口的提交一致性，未单独触发旧字幕后缀，也未单独测量耗时。 [回放校验](outputs/performance/shared-suffix-copy/web/metadata.json) · [逐帧提交](outputs/performance/shared-suffix-copy/web/frames.csv)

旧式位图字幕专项夹具仅把字幕恢复到原深度键，其他图元继续按专用阶段登记。逻辑 CPU 14 的 Edge 普通关和暗关各记录 232 帧共享准备，并在字幕后缀阶段各提交 232 个字形。同一插桩构建重复回放的 10 处截图哈希和 180 对采样帧提交计数一致。该夹具补足旧后缀的分支覆盖，未对比两种顶点复制实现或测量耗时。 [专项回放](outputs/performance/legacy-caption-suffix/verified/metadata.json) · [逐帧提交](outputs/performance/legacy-caption-suffix/verified/frames.csv)

固定端点已登记时，即使插桩强制使用共享准备，WebGL2 也直接按阶段处理字幕和暂停位置，省去旧队尾探测。普通关和暗关在逻辑 CPU 14 上对照两个独立构建。旧式字幕夹具在各构建每关仍提交 232 个队尾字形。混合材质夹具每关覆盖 624 帧强制共享准备及对应的专用阶段。两组共 24 处截图哈希和 360 对采样帧的提交计数一致。未单独测量耗时。 [旧字幕对照](outputs/performance/fixed-endpoint-probe/legacy/metadata.json) · [混合材质对照](outputs/performance/fixed-endpoint-probe/forced/metadata.json)

菜单图元登记时，将原布局的深度和纹理键映射到整数层号。相同键沿用既有层号。新键按整数位段直接寻址，活跃位图跳过空分支。更新绘制队列时直接遍历活跃层分配名次区间，再按原密集槽或有效的上一份名次写入同层图元。菜单队列绕过基数排序和端点深度范围检查，星空及遮罩仍由独立阶段录制。菜单切换清空登记内容，复用索引容量。布局深度仍用于新层定位，并保留原纹理键回绕和透明混合的顺序。

| 两张背景与一个遮罩的队列更新 | 数值端点队列 | 保留层索引 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 99 项，每帧替换 4 项 | 2064.267 ns | 971.833 ns | −52.92% | 9/9 |
| 99 ↔ 103 项，替换并交替增删 | 2258.333 ns | 1051.858 ns | −53.42% | 9/9 |
| 99 ↔ 103 项，多种深度键 | 2912.608 ns | 2733.250 ns | −6.16% | 9/9 |

Windows Release 锁逻辑 CPU 14，九轮交错配对，每轮 12,000 帧，每 1,024 帧重置一次索引。计时包含新增、删除、登记层、生成名次和准备批次。384 帧队列差分覆盖换槽、无图元帧、修改深度后移除、索引重置、纹理 ID 回绕、加色和不透明材质，逐帧名次与批次匹配。 [逐轮数据](outputs/performance/quad-menu-index/benchmark/menu-index.csv) · [采样条件](outputs/performance/quad-menu-index/benchmark/metadata.json) · [原版队列对照](outputs/performance/quad-menu-index/quad-batch.txt)

Web 插桩回放中，两组从标题到关卡各发生 15 次有内容的菜单索引准备。暗关路线累计 424 个图元，普关路线累计 439 个，未触发旧的端点深度检查。普关、暗关合计 24 处画面逐像素一致，842 对菜单帧与 180 对关卡采样帧的上传量、绘制调用和光照缓冲次数相同。普通构建另有 14 处画面逐像素一致。 [插桩回放](outputs/performance/web-menu-index/profile/metadata.json) · [逐帧菜单提交](outputs/performance/web-menu-index/profile/menu-frames.csv) · [普通构建回放](outputs/performance/web-menu-index/render/metadata.json)

菜单淡入淡出遮罩的旧名次在末位时，从通用材质批次剥离，使用二维顶点在菜单末尾录制。菜单索引遇到唯一的末层图元，且保留顺序中该槽已经在末位，直接写入末位名次。同层或位于中间的遮罩仍按原名次确定位置。密集槽继续参与补位，保留其他透明图元的同键顺序。pvz_perf 的 `Board::DrawUITop` 也直接在 UI 阶段录制覆盖层。

| 96 个菜单图元及固定端点 | 通用批次 | 遮罩单独录制 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 每帧替换四项，数量固定 | 1,021.892 ns/帧 | 1,023.417 ns/帧 | +0.15% | 1/9 |
| 交替增删菜单图元 | 1,098.492 ns/帧 | 1,078.592 ns/帧 | −1.81% | 9/9 |
| 交替增删，多种深度键 | 2,816.150 ns/帧 | 2,818.733 ns/帧 | +0.09% | 4/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。两路共用菜单层索引，计时包含增删、名次生成及批次准备。逐轮校验和一致。384 帧队列差分逐帧核对末位和中间位置，以及当遮罩与前一图元共用批次时的切分。 [逐轮数据](outputs/performance/menu-tail/paired.csv) · [采样条件](outputs/performance/menu-tail/metadata.json)

同核 Edge 插桩回放中，至关卡选择画面为止，两条路线各有 118 帧录制了队尾遮罩，各有三次在菜单索引准备时直接写入遮罩末位名次。24 处画面逐像素一致，其中包括 10 处菜单过渡画面。842 对菜单帧与 180 对关卡采样帧的提交计数相同。 [遮罩与画面校验](outputs/performance/web-menu-tail/profile/metadata.json) · [逐帧菜单数据](outputs/performance/web-menu-tail/profile/menu-frames.csv)

同核普通构建在普通关和暗关各交错三对，另有 10 处画面逐像素一致，540 对采样帧的提交计数相同。 [普通构建画面](outputs/performance/web-menu-tail/render/metadata.json) · [逐帧提交](outputs/performance/web-menu-tail/render/frames.csv)

菜单背景也在名次准备时确认是否占据队首，并从通用材质批次剥离。菜单索引中的候选槽若已在保留顺序和对应层的写入位置上，就直接写入队首。两张同层星空仍按密集槽或上一份有效名次叠放。其他图元位于前方时沿用原有顺序。WebGL 队首阶段保留布局深度裁剪，参考 pvz_perf 在 `Board::DrawBackdrop` 阶段直接录制背景的做法。

| 96 个菜单图元及固定端点 | 录制时切分背景 | 准备时分出队首 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 每帧替换四项，数量固定 | 1,012.208 ns/帧 | 1,001.133 ns/帧 | −1.09% | 8/9 |
| 交替增删菜单图元 | 1,094.408 ns/帧 | 1,079.667 ns/帧 | −1.35% | 9/9 |
| 交替增删，多种深度键 | 2,774.475 ns/帧 | 2,778.625 ns/帧 | +0.15% | 3/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。两路共用菜单层索引，计时覆盖增删、名次与通用批次准备。逐轮校验和一致。384 帧差分覆盖单背景、两张背景以相反顺序传入、其他图元占据队首以及材质区间切分。 [逐轮数据](outputs/performance/menu-head/paired.csv) · [采样条件](outputs/performance/menu-head/metadata.json)

同核 Edge 插桩中，普关和暗关路线至关卡选择各录制 318 个背景图元，各有 7 个背景名次在菜单索引重建时直接写入队首。24 处画面逐像素一致，其中 10 处为菜单过渡。842 对菜单帧和 180 对关卡采样帧的提交计数一致。 [队首计数与画面](outputs/performance/web-menu-head/profile/metadata.json) · [逐帧菜单数据](outputs/performance/web-menu-head/profile/menu-frames.csv)

同核普通构建在普关和暗关各交错三对，另有 10 处画面逐像素一致，540 对采样帧的提交计数一致。 [普通构建画面](outputs/performance/web-menu-head/render/metadata.json) · [逐帧提交](outputs/performance/web-menu-head/render/frames.csv)

有界记录方案在菜单图元改变深度键时登记受影响的密集槽，写入层索引之前只查这些槽。换尾时若队尾图元也待登记，就记下它移动后的槽。重复或已经被删除的记录按槽的当前状态处理。该方案最多保留八条记录，超出容量或切页重置时遍历整队。分层后的同键顺序仍沿用原名次。

| 192 个菜单图元 | 整队找待登记槽 | 按变更槽登记 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 每帧改一个深度键 | 43.425 ns/帧 | 39.525 ns/帧 | −8.98% | 9/9 |
| 每帧改四个深度键 | 1,407.342 ns/帧 | 1,188.308 ns/帧 | −15.56% | 9/9 |
| 改深度并让待登记队尾补位 | 1,376.500 ns/帧 | 1,122.158 ns/帧 | −18.48% | 9/9 |
| 每帧改 24 个深度键 | 1,921.025 ns/帧 | 1,987.450 ns/帧 | +3.46% | 0/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。逐帧完整名次的热身校验和与各轮校验和一致。384 帧差分覆盖待登记图元补位、批量越过记录上限、空队列、索引重置和键回绕。原有菜单队首增删负载的三个中位数变化为 −0.28% 至 −1.46%。 [深度编辑逐轮数据](outputs/performance/menu-rebind/menu-rebind.csv) · [原有菜单负载](outputs/performance/menu-rebind/menu-head.csv) · [采样条件](outputs/performance/menu-rebind/metadata.json)

同核 Edge 插桩的普通关和暗关路线共发生八次层号重登记，其中两次只查变更槽，六次遍历整队。重登记共检查 201 个槽，原整队遍历会检查 310 个。24 处画面逐像素一致，842 对菜单帧与 180 对关卡采样帧的提交计数一致。 [登记计数与画面](outputs/performance/web-menu-rebind/profile/metadata.json) · [逐帧菜单数据](outputs/performance/web-menu-rebind/profile/menu-frames.csv)

当前单槽增量版本在 Edge 普通关、暗关直到关卡入口的菜单回放共记录 35 次绘制键重登记，普通关 18 次、暗关 17 次，全部走稀疏检查，检查 823 个槽；其中 33 次最终顺序改变，2 次只检查了邻居并保留原顺序，整队重建 0 次。重绑槽数为 19 次单槽、2 次双槽、10 次五槽，以及 39、42、81、87 槽各一次。仅五槽中的两次顺序保持，其余 8 次五槽均实际重排。单槽快路径命中 19 次，较大批次需要单独优化且保留各自旧同键次序。32 处截图哈希、1,442 对菜单帧计数及 180 对关卡帧计数一致。 [当前重绑变化计数](outputs/performance/menu-rebind/current-profile/change-sizes/metadata.json) · [逐帧菜单数据](outputs/performance/menu-rebind/current-profile/change-sizes/menu-frames.csv) · [同槽顺序变化计数](outputs/performance/menu-rebind/current-profile/change-details/metadata.json)

同核 Edge 固定阶段插桩在普关记录 283 次阶段索引、暗关 275 次，上一帧名次扫描和共享名次扫描均为零。两关均无同键场景重排或阶段成员收集。普关与暗关分别发生 0 次和 1 次绳段/场景跨阶段交接。18 处截图哈希和 180 对提交帧计数一致。 [阶段计数与画面](outputs/performance/menu-rebind/current-profile/embedded-level/metadata.json) · [逐帧数据](outputs/performance/menu-rebind/current-profile/embedded-level/frames.csv)

同核普通构建在普关和暗关各交错三对，另有 10 处画面逐像素一致，540 对采样帧的提交计数一致。 [普通构建画面](outputs/performance/web-menu-rebind/render/metadata.json) · [逐帧提交](outputs/performance/web-menu-rebind/render/frames.csv)

同一帧修改绘制键时，稀疏检查按密集槽去重，最多跟踪四个不同的槽。交替修改同一批槽也只占用各自一次检查名额，提交时以最终键核对两侧邻居。若最终顺序仍有效，可沿用已有名次和批次。逻辑 CPU 14 的 Windows x64 Release `menu-rebind` 热身全部通过，原有 14 项输出的校验和与仅合并连续改键的版本一致。

将稀疏名额从四扩到八后，十轮配对中五槽交替改键并最终保持顺序的负载快 2.88%。双槽保序、单槽往返及重复改键跨层负载变化约 −0.82% 至 +0.40%；大队列单槽往返变化约 −1.11% 至 +1.45%。逐轮校验和一致，未见整体回退理由，因此保留八个槽的容量。 [逐轮配对数据](outputs/performance/menu-rebind-eight-checks/paired.csv)

64 个图元的定向夹具每帧对同一批槽交替改键四遍。锁逻辑 CPU 14，交错九对，每轮 12,000 帧，计入改键、准备和读取一个图元名次。两个槽且保持顺序时，中位耗时从 380.692 降至 178.842 ns/帧，降低 53.02%。两个槽实际跨层时从 529.992 增至 555.375 ns/帧，慢 4.79%。五个槽超过检查容量时从 665.967 增至 690.133 ns/帧，慢 3.63%。两版热身各用共享排序逐帧核对完整名次、名次有效标记及批次，三项各轮校验和一致。同一配对中的其他菜单负载有部分 1%–3% 回退，主要来自索引更新和邻居检查。网页命中率未测量。 [逐轮数据](outputs/performance/menu-single-move/native.csv) · [中位数](outputs/performance/menu-single-move/medians.csv)

单槽换层再换回的独立夹具每帧只改一次深度，每两帧往返一次。逻辑 CPU 14 锁核，十轮交错配对，每轮 12,000 帧。单独移动一个图元跨越八单位时，中位数为 38.040 → 38.030 ns，基本持平。相邻图元一起移动到同层时为 60.470 → 59.980 ns（−0.81%）。跨越 64 单位时为 377.050 → 241.890 ns（−35.85%）。两版逐帧与共享排序核对名次、有效标记及批次，校验和一致。大跨度移动的收益明确，相邻同层的收益很小。 [配对数据](outputs/performance/menu-single-move/single-roundtrip.csv)

同键透明图元回归覆盖队列内多组相同深度成员，另含混合纹理键的菜单淡出尾项。移动单槽反复跨过这些组时，逐帧与共享排序核对完整名次、有效标记、尾槽句柄和批次边界，通过 128 次换层。测试入口为 `tools/quad_updates_bench.cpp` 的 `verifyMenuMoveWithTies`。

透明同键往返的定向配对夹具使用单一材质和 64 个菜单图元，分别配置 2、8、24 个固定同键成员，再测跨越 8 及 64 个深度单位。锁逻辑 CPU 14，十轮交错，每轮 12,000 帧。8 单位负载的变化为 0% 至 −0.04%；64 单位下，2 个同键成员慢 1.16%，8 个成员持平，24 个成员快 0.02%。两版逐帧核对共享排序的名次和有效标记，校验和、亲和性均一致。成员密度未显著改变移动路径耗时，主要收益仍与移动跨度相关。 [配对数据](outputs/performance/menu-tied-density/paired.csv) · [中位数](outputs/performance/menu-tied-density/medians.csv)

单槽增量移动的名次来源现在按队列规模选择。64 项以内使用前驱位图计名次，较大队列使用已有紧凑或扩展名次数组，只移动受影响区间并更新区间内的槽位名次。首次试作越界访问前驱位图，已改为数组路径并补上移位后的槽位名次更新。65、128、256、512、1,024、4,096、8,192 项菜单差分及同键透明回归通过。十轮交错配对中，这些规模的耗时分别降低 34.23%、45.13%、55.56%、66.39%、62.04%、65.22%、66.10%，校验和一致。[正式 WebGL2](outputs/performance/menu-large-incremental/web/metadata.json) 锁逻辑 CPU 14 的 Edge 普通关、暗关共 18 处画面哈希一致，[180 对帧](outputs/performance/menu-large-incremental/web/frames.csv)的上传量、绘制调用和光照目标计数一致。Wasm 增加 1,131 字节。 [配对数据](outputs/performance/menu-large-incremental/paired.csv) · [512 项配对](outputs/performance/menu-large-incremental/512-paired.csv) · [1,024/4,096 项配对](outputs/performance/menu-large-incremental/largest-paired.csv) · [8,192 项配对](outputs/performance/menu-large-incremental/8192-paired.csv)

**选关卡片按部件固定提交顺序**。WebGL2 选关轮播的相邻卡片中心相隔 200 个逻辑单位，卡片宽 145。进入可滑动状态时一次设定卡底、主图、关卡号与购买图标、奖牌的相对位置，同部件共享固定键。拖动与吸附只更新几何。收回时多张卡片会交叠，按起始列或拖动位置恢复远近顺序。全程固定键的试验在普通关放大第 12、14、16 帧出现差异，已改用过渡时恢复。 [差异样本](outputs/performance/selector-layout/launch/metadata.json)

**用地图缩放时间提前解码卡片**。Web 版在章节计时器启动时异步解码当前章节图集、HUD 部件和卡底，页面切换期间继续持有地图与模糊背景。未及时完成的图片沿用同步加载。卡片整组划入时按部件合批，向轮播中心聚拢前恢复各卡叠放次序。两章第 91 到 120 帧绘制调用均从 871 降至 264，第 120 帧从 53 降至 10。

Edge 正式构建锁逻辑 CPU 14，前 32 帧每帧让出 16 ms 给浏览器解码。第一章第 33 帧游戏调用耗时三轮分别为 182.3、200.1、194.8 ms → 92.1、99.8、97.9 ms，第二章一次为 172.9 → 89.5 ms。两章各 29 对画面一致。无等待连续推进时第二、三轮未能赶上解码，耗时仍有 151.8 和 152.9 ms。网页底部 HUD 每 250 ms 更新近半秒帧率和近 3 秒最大回调间隔，切后台清空采样。手机帧间隔需在设备上实测。 [第一章](outputs/performance/card-open/paced/metadata.json) · [第二章](outputs/performance/card-open/second/metadata.json) · [连续推进](outputs/performance/card-open/zoom/metadata.json) · [HUD](outputs/performance/card-open/hud-zoom/hud.png)

**按轮播列号恢复卡片叠放**。WebGL2 在吸附完成后由选中下标和卡片下标直接取得相对列。初次展开只有末卡位于左边，滑动环绕之后按左右两侧较短的列距定位。收回时一次设置各列的固定键，免去对每张卡片按浮点位置计算远近。吸附中途返回仍按实际位置恢复。回放中整条路线的交叉调整帧数保持一致，普通关和暗关各 3 帧，未滑动直接返回的附加回放 5 帧，吸附中途返回 4 帧。菜单仍需按键维护顺序。

**屏外卡片跳过顶点提交**。选关菜单保留全部槽位，录制时若常规图元的四角都在视口左侧或都在右侧，就跳过该图元。收回动画中重新进入视口时直接沿用原槽。Edge 插桩版锁逻辑 CPU 14，162 帧滑动及吸附的顶点上传量普通路线 776,480 → 217,360 字节，暗关路线 737,600 → 216,080 字节，绘制调用均为 1,606 次。72 帧收回的调用量分别为 2,470 → 2,026 和 2,398 → 1,966。未滑动直接收回为 3,694 → 2,887，吸附中途收回为 3,546 → 2,885。四条路线共 484 处画面哈希一致，含每条路线收回前 32 帧和放大前 20 帧。360 对关卡帧的提交计数一致。正式 Wasm 增加 356 字节。未单测手机帧率。复现时在卡片回放上启用 `BTR_REPLAY_CARD_CLIP=1`。 [吸附后收回](outputs/performance/card-return/snapped/metadata.json) · [菜单帧](outputs/performance/card-return/snapped/menu-frames.csv) · [直接收回](outputs/performance/card-return/second/metadata.json) · [吸附中途收回](outputs/performance/card-return/moving/metadata.json)

**放大时按选中索引定位邻居**。轮播吸附完成后点开居中卡片，以选中下标和环形前后邻居确定需要更新的图元。两侧卡片使用固定顺序，其他卡片沿用滑动时的批次。吸附途中或点侧面卡片时，按位置更新可见范围及两侧各一步内的卡片。仅提前中心卡片会改变遮挡，改变轮播基础键则会增加滑动时的提交次数。 [遮挡差异](outputs/performance/selector-transition/focus/metadata.json) · [滑动调用对照](outputs/performance/selector-transition/center/menu-frames.csv)

锁逻辑 CPU 14，Edge 插桩版 `menu-index` 同时开启 `BTR_REPLAY_FIRST_LEVEL=1` 和 `BTR_REPLAY_CARD_LAYOUT=1`，用 `BTR_REPLAY_CARD_LAUNCH` 指定操作。点开后 20 帧，普通关、暗关居中首卡的精灵深度更新分别由 48、45 次降至 6 次，索引绘制调用 619 → 267、607 → 271。第二关 48 → 7 次更新，887 → 279 次调用。这三组放大时交叉调整均从 1 帧降为 0 帧，整条路线的分组重排从 12 增至 13 次。吸附两帧后点开时仍有 1 帧交叉调整，更新 50 → 15 次，调用 855 → 389 次。各组拖动及吸附的 162 帧仍为 1,606 次调用。448 处截图哈希及 360 对关卡帧提交计数一致，正式 Wasm 增加 467 字节。未测手机帧率。 [snapped](outputs/performance/selector-transition/final-snapped/metadata.json) · [second](outputs/performance/selector-transition/final-second/metadata.json) · [moving](outputs/performance/selector-transition/final-moving/metadata.json)

Edge 插桩版锁逻辑 CPU 14，`menu-index` 启用 `BTR_REPLAY_FIRST_LEVEL=1` 和 `BTR_REPLAY_CARD_LAYOUT=1`。每条路线拖动 90 帧、吸附 72 帧，普通路线精灵深度更新 5,000 → 0，暗关路线 4,700 → 0，两条路线的交叉调整帧均为 61 → 0。WebGL 绘制调用分别为 7,142 → 1,606（−77.5%）、6,790 → 1,606（−76.3%）。含进入和退出动画的整条路线仍各有 4 帧交叉调整。1,310 对菜单帧的顶点上传量、数组绘制和光照目标计数匹配，180 对关卡帧的提交计数匹配。拖动、收回、重新打开、放大及关卡内共 224 处画面哈希一致。正式 Wasm 增加 664 字节。 [回放及路径计数](outputs/performance/selector-layout/final/metadata.json) · [菜单帧](outputs/performance/selector-layout/final/menu-frames.csv) · [关卡帧](outputs/performance/selector-layout/final/frames.csv)

同轮 `_btr_frame` 调用时间中位数两条路线均为 0.7 → 0.1 ms，最近秩 p95 普通路线 1.7 → 0.9 ms，暗关路线 1.7 → 1.0 ms。单轮含插桩及 WebGL 调用计数开销，未测手机或 GPU 完成时间。 [逐帧耗时](outputs/performance/selector-layout/final/menu-times.csv)

**动态预览深度对照**。旧版卡片与附属图元随横向距离改变预览深度。成员、材质和端点不变且改键数超过八个时，按已有槽序检查相邻键，顺序未变就直接沿用槽序和材质批次。出现交叉时，若过半槽位需要登记且历史组数超过当前槽数的两倍，复用已分配内存重建组目录，保留同键成员的原有先后关系。此项仍读取深度键。普通的少量换键沿用局部邻居检查。

Edge 逻辑 CPU 14，`BTR_REPLAY_FIRST_LEVEL=1` 配合 `menu-index`，90 步连续滑动，每 10 步采集画面。普关、暗关各跳过 39 次顺序未变的登记，各保留 72 次实际重排。两条路线的节点与组数组峰值容量均从 720 KiB 降至 45 KiB（−93.75%）。回收旧组会重新登记部分活跃组，普关累计新建组从 2,953 增至 3,269，暗关从 2,889 增至 3,089。46 处画面哈希、1,310 对菜单帧与 180 对关卡帧提交一致。正式 Wasm 增加 445 字节。 [回放与容量](outputs/performance/menu-swipe/compact/web/metadata.json) · [菜单帧](outputs/performance/menu-swipe/compact/web/menu-frames.csv) · [仅复用槽序](outputs/performance/menu-swipe/web/metadata.json)

Windows x64 Release，逻辑 CPU 14，`menu-swipe` 夹具按中心距离更新 10 或 16 张卡片，每张含五个图元，另有八个固定图元。每步移动两单位，单程 90 或 360 步。第 0 轮逐帧与通用排序比对槽序和批次，之后交错九对，每轮 12,000 帧。四项改键与批次准备中位耗时分别降低 17.12%、30.69%、21.86%、29.23%，每项九对均快。另测 16 槽重复修改，顺序稳定时从 1,800.467 降至 1,173.083 ns/帧，反复交叉时慢 0.22%。 [往返滑动](outputs/performance/menu-swipe/travel/paired.csv) · [重登记对照](outputs/performance/menu-swipe/compact/paired.csv)

**WebGL 菜单从成员索引取序**。卡片滑动已经按部件共用固定键，网页菜单改键后直接登记待处理槽，单项改键从待处理列表读取唯一槽号。正式构建移除整队深度有序检查、邻位比较、交叉位移计算和八槽改键数组。以 Release 构建参数预处理 `quad_batch.cpp`，确认 `updateCardPositions`、`changedRanksStayOrdered`、`changedIndices_` 和 `changedCount_` 均未编入。Wasm 从 1,562,830 降至 1,559,509 字节。分组索引仍依赖绘制键，过渡时会重新登记，透明并列沿用旧顺序。

按路线类型合并四组插桩回放，取最近秩分位数。普通路线 2,686 对菜单帧 CPU p50/p95 为 0.1/1.1 → 0.1/1.0 ms，暗关路线 655 对为 0.1/0.9 → 0.1/0.9 ms。设置页单看 p95 从 1.1 升至 1.3 ms。各路线方向不一致，无法确认整帧提速。 [吸附后耗时](outputs/performance/menu-index-only/final/snapped/menu-times.csv) · [滑动中耗时](outputs/performance/menu-index-only/final/moving/menu-times.csv) · [第二关耗时](outputs/performance/menu-index-only/final/second/menu-times.csv) · [设置页耗时](outputs/performance/menu-index-only/final/options/menu-times.csv)

逻辑 CPU 14 的 Edge 插桩对照中，吸附后两条路线的分组重排各由 13 次增至 15 次，中途点开由 14 增至 17 次，第二关由 15 增至 18 次，各路线多检查 5 个待登记槽。四条路线的 162 帧滑动和吸附均为零次精灵改键。含设置页共 500 处截图哈希、3,341 对菜单帧、368 对收回及放大帧、450 对关卡采样帧的上传量与提交计数一致。未测手机收益。 [吸附后](outputs/performance/menu-index-only/final/snapped/metadata.json) · [中途点开](outputs/performance/menu-index-only/final/moving/metadata.json) · [第二关](outputs/performance/menu-index-only/final/second/metadata.json) · [设置页](outputs/performance/menu-index-only/final/options/metadata.json)

原生菜单仍逐帧改变预览深度。Windows x64 Release 锁逻辑 CPU 14，`menu-swipe` 每轮 12,000 帧，热身后交错九对。原生也移除交叉算法时四项中位数慢 188.9%–235.7%，保留原生算法后变化 −0.6% 至 +0.1%。八种菜单回归入口均通过。 [原生移除试验](outputs/performance/menu-index-only/paired.csv) · [保留原生路径](outputs/performance/menu-index-only/final/paired.csv) · [改键回归](outputs/performance/menu-index-only/final/menu-rebind.csv)

**原生选关交叉按槽位移量更新**。大批改键时在原顺序上检查交叉，每对交叉使前一个槽的目标位置加一，后一个减一。前缀最大键可以排除整段没有交叉的成员。等键保留旧顺序，槽数变化时按密集槽号打破并列。一次写回所有变动位置并同步前驱位图或反向位置表。已删除相邻交换和多路队首归并两套实现。仍通过预览深度键判定交叉，属于增量排序。64 槽以内最多检查 2,016 对，65–256 槽的候选检查上限为槽数的八倍，超出后由原分组索引处理。

逻辑 CPU 14 的 Edge 对照中，普通关与暗关两条路线分别省去 14、9 次队首归并，各有 62 帧直接计算位移。拖动与吸附期间均未重登记，整条路线各有 10 次分组重排。46 处截图、1,310 对菜单帧和 180 对关卡帧的提交计数一致。正式 Wasm 由 1,563,632 减至 1,561,343 字节。[回放计数](outputs/performance/menu-displacement/final/web/metadata.json) · [菜单帧](outputs/performance/menu-displacement/final/web/menu-frames.csv) · [关卡帧](outputs/performance/menu-displacement/final/web/frames.csv)

Windows x64 Release 同核交错九对，每轮 12,000 帧。10 张卡片单程 90、360 步的更新和批次准备中位耗时分别降低 2.3%、9.0%，16 张分别降低 14.8%、7.9%。36 对均快，实际节省 0.035–0.373 微秒/帧。热身对照增加整段反转、超限后同键和槽位复用。小菜单采用八倍上限时两条路线拖动期间各多一次重登记，分块跳过也未消除。手机整帧耗时未测。 [逐轮数据](outputs/performance/menu-displacement/final/paired.csv) · [改键回归](outputs/performance/menu-displacement/final/menu-rebind.csv) · [八倍上限](outputs/performance/menu-displacement/bounded/web/metadata.json) · [分块检查](outputs/performance/menu-displacement/blocks/web/metadata.json)

**相邻交叉对照**。菜单成员不变且超过八个图元改键时，旧实现若槽序中所有逆序均为互不重叠的相邻对，用四个 64 位字记录这些位置。先验证交换后的全部边界，再交换槽号并同步前驱位图或反向位置表。相等的键维持原有透明顺序。该帧省去层目录登记及遍历。跨越多个邻居或超过 256 槽时仍由组索引处理。判断交叉仍使用预览深度键。

Edge 选关连续拖动 90 步，普通关路线 72 次换序中有 48 次直接交换（54 对），暗关路线 72 次中有 53 次（114 对）。两条路线新建组数分别由 3,269 降至 755、3,089 降至 477。46 处画面哈希、1,310 对菜单帧和 180 对关卡采样帧的提交计数一致。正式 Wasm 增加 1,734 字节。 [回放计数](outputs/performance/menu-crossing/final/web/metadata.json) · [菜单提交](outputs/performance/menu-crossing/final/web/menu-frames.csv)

Windows x64 Release 的 `menu-swipe` 在逻辑 CPU 14 上交错九对，每轮 12,000 帧。10 张卡片单程 90 和 360 步时，更新和批次准备中位耗时分别降低 46.84% 和 32.21%，16 张分别降低 28.11% 和 36.43%，四项均九对全快。热身逐帧对照通用顺序和批次，另验 64、65、128、129、192、193、256、257 槽相邻交换、同键合并及跨组移动。 [逐轮数据](outputs/performance/menu-crossing/final/paired.csv) · [菜单改键回归](outputs/performance/menu-crossing/final/menu-rebind.csv)

**多路归并对照**。旧实现参考 pvz_perf 的多来源队首归并，卡片大范围改键且相邻交换无法覆盖时，将旧槽序拆成最多 16 条单调序列。位图标记仍有成员的序列，每次取最小队首。槽数相同时同键按旧名次，增删一到两槽时同键按密集槽号。超出 256 槽或序列容量时由分组索引处理。归并仍按深度键决定顺序，位图只负责跳过空序列。

逻辑 CPU 14 的 Edge 回放中，选关拖动和吸附期间分组重登记合计普通路线 13 → 0，暗关路线 8 → 0。全路线重登记分别 24 → 10、19 → 10，新版另有 14、9 次队首归并。46 处截图哈希一致，1,310 对菜单帧及 180 对关卡帧的顶点上传量、绘制次数和光照目标计数一致。正式 Wasm 增加 2,563 字节。 [回放计数](outputs/performance/menu-streams/resize/web/metadata.json) · [菜单帧](outputs/performance/menu-streams/resize/web/menu-frames.csv) · [关卡帧](outputs/performance/menu-streams/resize/web/frames.csv)

Windows x64 Release 在逻辑 CPU 14 上交错九对，每轮 12,000 帧。10 张卡片单程 90、360 步的更新与批次准备中位数分别为 1,968 → 1,527、2,161 → 1,502 ns/帧，16 张分别为 4,054 → 2,527、3,329 → 2,268 ns/帧。36 对均更快，节省 0.44–1.53 微秒/帧，手机整帧收益未测。热身对照覆盖跨槽增删、同键和序列超限。 [逐轮数据](outputs/performance/menu-streams/resize/paired.csv) · [改键回归](outputs/performance/menu-streams/resize/menu-rebind.csv)

**从相邻组直接取得单槽目的位置**。参考 pvz_perf 的 `Board::DrawGameObjects` 按格链取成员。菜单只移动一个槽时，前一组的末位决定新组起点，组内沿用旧顺序。64 项以内合并前一组前驱位图、前一组成员及同组旧前驱，清除移动槽后按置位数定位，只翻转跨过的成员关系。较大队列从槽位名次表取前组末位并统计同组旧前驱，取消按绘制键逐项查找和二分查找。大组成本随相邻两组成员数增加。保留改键时的邻居校验和分组登记。修正旧实现中大槽号在未使用的闭包外执行 64 位移位的问题。

Windows x64 Release 锁逻辑 CPU 14，`menu-rebind` 第 0 轮做差分，随后交错九轮，每项每轮 12,000 帧。43 项校验和均一致。新增 18、64、65、128、256、257、512 项共 5,200 帧同键移动，与通用排序逐帧比对完整名次及有效状态。64 项单槽跨度 64 的中位数由 253.000 降至 244.708 ns/帧（降低 3.28%），跨度 8 由 38.708 至 38.633 ns/帧。65 至 4,096 项变化在 −2.30% 至 +0.51% 之间。8,192 项在仅修改小队列时慢 11.77%，两种规模均改用分组定位时快 1.95%，候选单轮波动 33.8 至 171.4 μs，未判定该规模收益。正式 Wasm 增加 793 字节。Edge 插桩版普通关与暗关共 24 处画面哈希、842 对菜单帧及 180 对关卡帧提交计数一致。 [仅小队列](outputs/performance/menu-peer-destination/paired.csv) · [全规模配对](outputs/performance/menu-peer-destination/final/paired.csv) · [画面对照](outputs/performance/menu-peer-destination/final/web/metadata.json) · [菜单帧](outputs/performance/menu-peer-destination/final/web/menu-frames.csv) · [关卡帧](outputs/performance/menu-peer-destination/final/web/frames.csv)

尝试将大队列的移动位置搜索改为二分后，65 项以上的菜单邻居位置差分失败。修正索引区间后重新验证通过。二分版锁逻辑 CPU 14 与线性版十轮交错，1,024、4,096、8,192 项分别快 0.17%、0.38%、0.61%，收益有限。当前保留二分定位，但键比较节省不多，耗时主要仍是移动区间及更新槽位名次。菜单排序验证覆盖 18、64、65、128、192、256、257 和 4,097 项，96 轮单槽深度改动与共享排序逐帧名次一致。同核 Edge 普通关、暗关 18 处画面哈希及 180 对帧提交计数一致，正式 Wasm 增加 333 字节。 [配对数据](outputs/performance/menu-large-incremental/binary-search-paired.csv) · [浏览器验证](outputs/performance/menu-large-incremental/binary-web/metadata.json)

**多槽稀疏移动试验**。尝试对同一帧最多四个待重绑图元按新键重插，以复用未变成员顺序。第 27 帧与共享排序的完整名次不同，已撤回；多槽实际换层仍走现有名次重建。单槽路径及“不改变邻居顺序”的多槽稀疏检查继续有效。

在 128 项唯一键菜单中，每帧交换相距 80 槽的两个图元并往返。多槽重插原型逐帧名次与共享排序一致，但 CPU 14 十轮配对中由 694.875 增至 1,259.983 ns/帧（慢 81.33%），故不保留该算法。单槽重排仍有明确大跨度收益，多槽改键暂沿用完整索引重建。 [配对数据](outputs/performance/menu-multi-unique/paired.csv)

多槽稳定归并的第二个原型只处理无增删、无淡出队尾的 2–8 个待改键槽位，并以旧名次打破同键并列。CPU 14 九轮交错配对中，128 项菜单的双槽往返由 693.675 增至 1,411.033 ns/帧（慢 103.41%），四槽和五槽跨层批次分别慢 85.50% 和 85.49%。逐帧名次、批次和九轮校验和一致，方案已撤回。[配对数据](outputs/performance/menu-sparse-merge/summary.csv) · [采样条件](outputs/performance/menu-sparse-merge/metadata.json)

尝试用旧名次稳定归并最多四个待改槽的受影响区间，以保持未改同键组的先后关系。局部区间边界用例未通过，原型已撤回。实际回放的多槽重绑有 2 槽两次、5 槽 10 次，剩余大批次各一次。现有双槽往返完整重建负载仍慢 81.33%；尚无能保留原同键名次且更快的多槽算法。

为小批次唯一键编辑再试一次稳定归并，影响区间构造仍未填满目标名次数，菜单差分拒绝该结果，已撤回并通过原菜单回归。此算法不适用于稀疏槽归并后再插入的实现方式。

原生 CTest 工程未注册测试。改用 x86 原版队列差分验证，384 帧的 26,404 次增删及批次、115,608 个常规顶点和 1,024 次同深度绳段删除均匹配。

待登记图元现在用密集索引维护，参考 pvz_perf 用 `BoardDrawSlots` 引用粒子池槽位的方式。每个待登记槽只出现一次，补位和删除直接修正索引。四字节槽号随图元容量预留，深度更新时无需分配。批量编辑也只处理待登记项，切页重置把所有现存槽加入同一列表。原名次仍提供同层图元的透明混合顺序。

| 192 个菜单图元 | 八条记录及整队回退 | 精确维护待登记槽 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 每帧改一个深度键 | 39.717 ns/帧 | 39.533 ns/帧 | −0.46% | 4/9 |
| 每帧改四个深度键 | 1,167.458 ns/帧 | 1,212.075 ns/帧 | +3.82% | 0/9 |
| 改深度并让待登记队尾补位 | 1,133.750 ns/帧 | 1,104.642 ns/帧 | −2.57% | 9/9 |
| 每帧改 24 个深度键 | 1,983.775 ns/帧 | 1,805.175 ns/帧 | −9.00% | 9/9 |

Windows Release 锁逻辑 CPU 14，九对交错，每轮 12,000 帧。逐帧完整名次的热身校验和及各轮校验和一致。队列差分额外覆盖切页重置后、尚未登记时的补位。原有菜单队首增删负载的三个中位数慢 0.80%–1.23%。 [深度编辑逐轮数据](outputs/performance/menu-pending-slots/menu-rebind.csv) · [菜单增删数据](outputs/performance/menu-pending-slots/menu-head.csv) · [采样条件](outputs/performance/menu-pending-slots/metadata.json)

同核 Edge 插桩的两条路线共发生八次重登记。上版其中六次需要遍历整队，本版八次均只读取待登记槽，检查次数合计由 201 降至 95。24 处画面逐像素一致，842 对菜单帧和 180 对关卡采样帧的提交计数一致。 [登记计数与画面](outputs/performance/web-menu-pending-slots/profile/metadata.json) · [逐帧菜单数据](outputs/performance/web-menu-pending-slots/profile/menu-frames.csv)

同核普通构建在普关和暗关各交错三对，另有 10 处画面逐像素一致，540 对采样帧的提交计数一致。 [普通构建画面](outputs/performance/web-menu-pending-slots/render/metadata.json) · [逐帧提交](outputs/performance/web-menu-pending-slots/render/frames.csv)

旧分页索引试验过为每层维护唯一成员槽并直接写入其名次。同样的逐帧名次下，160 层各一个图元时慢 13.98%，交替出现同层图元时慢 26.14%。槽位更新及按层读取的开销超过节省的遍历，这个分支已撤掉。 [单图元层试验](outputs/performance/menu-singletons/menu-singletons.csv) · [对照负载](outputs/performance/menu-singletons/menu-head.csv)

旧分页索引的对照数据保留如下。插入新层时，直接在该页的 64 位活跃位图中插入一个空位。后续各字接收前一字移出的最高位。已有层只调整发生移位的层号，登记到页尾时无需搬动位图。后续按页和活跃层遍历的次序及同键图元的相对顺序沿用原规则。

| 菜单新增层与队列准备 | 逐层重建位图 | 按字移动位图 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 160 个图元，新增层集中在一页 | 3,818.150 ns/帧 | 2,805.475 ns/帧 | −26.52% | 9/9 |
| 160 个图元，新增层分布在两页 | 3,022.542 ns/帧 | 2,393.808 ns/帧 | −20.80% | 9/9 |
| 原有菜单增删负载，多种深度键 | 2,815.500 ns/帧 | 2,597.525 ns/帧 | −7.74% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。测试覆盖同页跨 64 层传播、跨页隔离、空层、重置和重新激活。热身逐帧完整名次及各轮校验和一致。普通增删负载中位数变化约为 −0.1% 至 −0.5%，深度编辑对照最大慢 1.61%。 [新增层逐轮数据](outputs/performance/menu-layer-inserts/menu-layer-inserts.csv) · [原有菜单负载](outputs/performance/menu-layer-inserts/menu-head.csv) · [深度编辑对照](outputs/performance/menu-layer-inserts/menu-rebind.csv) · [采样条件](outputs/performance/menu-layer-inserts/metadata.json)

同核 Edge 插桩的两条路线共登记 227 个层，移动了 172 个位图字并更新了 1,867 个层号。旧流程在这些插入中会重新检查 2,737 次层成员数。24 处画面逐像素一致，842 对菜单帧和 180 对关卡采样帧的提交计数一致。 [位图移动计数与画面](outputs/performance/web-menu-layer-inserts/profile/metadata.json) · [逐帧菜单数据](outputs/performance/web-menu-layer-inserts/profile/menu-frames.csv)

同核普通构建在普关和暗关各交错三对，另有 10 处画面逐像素一致，540 对采样帧的提交计数一致。 [普通构建画面](outputs/performance/web-menu-layer-inserts/render/metadata.json) · [逐帧提交](outputs/performance/web-menu-layer-inserts/render/frames.csv)

旧分页索引在菜单层分布稀疏时，按活跃位图字索引跳过整段空层。页面达到八个 64 位字且活跃层数至多为字数一半时，才为该页建立摘要。之后只在字变空、重新激活或位图移位时更新摘要。普通小页仍直接遍历原位图。摘要按原字序枚举，组内继续使用原名次。

| 16 个活跃图元，保留的菜单层 | 逐字遍历 | 跳过空字 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 256 层 | 234.558 ns/帧 | 237.242 ns/帧 | +1.14% | 0/9 |
| 2,048 层 | 322.775 ns/帧 | 279.175 ns/帧 | −13.43% | 9/9 |
| 8,192 层 | 497.142 ns/帧 | 339.892 ns/帧 | −31.63% | 9/9 |

Windows Release 锁逻辑 CPU 14，交错九对，每轮 12,000 帧。测试覆盖摘要内的变空和重新激活、跨摘要字、位图移位及普通页面对照。热身逐帧完整名次与各轮校验和一致。256 层小页未启用摘要，测得慢 1.14%。多深度键菜单负载慢 1.49%，新增层同页负载慢 0.76%，其他菜单对照在噪声范围内。 [稀疏层逐轮数据](outputs/performance/menu-active-words/menu-active-words.csv) · [菜单对照](outputs/performance/menu-active-words/menu-head.csv) · [新增层对照](outputs/performance/menu-active-words/menu-layer-inserts.csv) · [采样条件](outputs/performance/menu-active-words/metadata.json)

##### 嵌入场景复用关卡绘制阶段

内置菜单的嵌入关卡使用与正式关卡相同的 WebGL 绳身索引、绳端和虫子层、燃烧粒子以及光照阶段。入口由内置资源标志和 WebGL 后端能力共同决定。原版 x86 对照覆盖 513 次嵌入关卡构造。标题火苗设置及教程退出、恢复的原生回归同时通过。 [嵌入关卡构造](outputs/performance/embedded-level-stages/construction.txt) · [标题火苗](outputs/performance/embedded-level-stages/flame-settings.txt) · [教程回归](outputs/performance/embedded-level-stages/tutorial.txt)

固定标题绳位置的回放等输入冷却结束后点火，以点火音效与画面变化确认燃烧。普通和暗色标题各连续记录 164 帧，累计提交 544 个已索引的关卡四边形，通用绘制批次中的四边形为零。两条路线共 18 处画面逐像素一致，后续 180 对关卡采样帧的提交计数对应相同。使用原始标题资源的普通构建另有 14 处画面一致。回放锁定逻辑 CPU 14，记录的是提交量。 [标题点火及关卡回放](outputs/performance/web-embedded-stages/profile/metadata.json) · [原始标题回放](outputs/performance/web-embedded-stages/render/metadata.json)

## 减少临时对象与引用计数操作

关卡和菜单将构造参数中的拥有型状态直接交给内部实现。四边形提交将已封装的材质移动到队列，临时材质少一次纹理引用计数的增减。Web 普关和暗关的十个对照点、Windows 七张抓帧逐像素一致。该项未单独计时。

### Web 源绳连续存储与切点分组

Web 将临时源绳保存在预留容量的连续槽位里。SVG 顺序决定切分组的顺序。切点先用源绳槽号直接定位所属区间，再按区间内的绳上位置排列。未切断的源绳仍排在前面。短绳丢弃、深度步进、绳段连接以及虫子附着均沿用已有规则。Windows 和 Android 的原版对照路径使用地址顺序。

| 已解析的输入 | 正序夹具的逐根分配 | 连续槽位和直接分组 | 耗时变化 | 成对更快 |
| --- | ---: | ---: | ---: | ---: |
| 32 根平行绳 | 10.920 µs | 8.068 µs | −26.12% | 9/9 |
| 12 根平行绳与 1 根横切绳 | 29.725 µs | 28.367 µs | −4.57% | 9/9 |
| 20 × 18 根交叉绳 | 742.133 µs | 734.265 µs | −1.06% | 6/9 |

Windows Release 锁逻辑 CPU 14。九轮交错对照，前两项每轮 4,000 次，密集交叉每轮 350 次。计时从已解析的 SVG 路径开始，包含构造、连接和释放关卡几何。297 个资源在彩色、单色模式下均匹配正序夹具，校验覆盖绳段顺序及坐标、连边、深度和虫子附着。原版 x86 对照覆盖 738 个布局，几何和虫子附着均为零差异。 [逐轮数据](outputs/performance/source-rope-index/geometry.csv) · [资源对照](outputs/performance/source-rope-index/validation.txt) · [原版 x86 对照](outputs/performance/source-rope-index/original-geometry.txt)

Web 默认构建分别与既有普通基准、固定源绳顺序基准对照，两组在普关和暗关各有七处画面逐像素一致，覆盖长按加速与松手。另有每组 180 对燃烧采样帧的提交计数匹配。 [普通构建回放](outputs/performance/web-level-indexed-source/render/metadata.json) · [固定顺序基准回放](outputs/performance/web-level-indexed-source/canonical/metadata.json)

## 将固定容量的筛选展开成直接比较

法线光照最多为每个四边形选三个光源。候选按原注册顺序扫描，三个结果槽直接比较和移位，去掉逐候选的查槽与移位循环。距离相同仍保留先登记的光源。禁用光源、点光与方向光的处理以及无序浮点比较遵守原规则。

| 每次筛选的候选数 | 原循环 | 固定三槽 | 耗时变化 | 成对更快 |
| ---: | ---: | ---: | ---: | ---: |
| 1 | 23.873 ns | 21.542 ns | −9.8% | 9/9 |
| 4 | 37.506 ns | 31.647 ns | −15.6% | 9/9 |
| 12 | 62.485 ns | 51.686 ns | −17.3% | 9/9 |
| 32 | 123.901 ns | 109.952 ns | −11.3% | 9/9 |

Windows Release 微基准锁逻辑 CPU 14。每轮执行 512,000 次筛选，预热后交错九轮。对照旧循环与实际生产函数，逐四边形比较返回的光源身份和顺序，并额外覆盖无序距离。表中取九轮中位数，逐轮校验和一致。该微基准测量光源筛选，包含消费筛选结果的时间。 [逐轮数据](outputs/performance/quad-light-selection/selection.csv)

通过原版 x86 GLES 对照直接验证了光源选择和方向编码。512 帧中 113,220 个 GLES 调用、8,398 次绘制和 55,158 个光照编码顶点匹配。

## 整帧交叉验证

### 材质整数索引对 Windows Vulkan 暗关的影响

| 指标 | 改造前 | 改造后 | 两组中位数变化 | 成对变化中位数 | 改造后更快 |
| --- | ---: | ---: | ---: | ---: | ---: |
| 帧 p50 | 0.770 ms | 0.773 ms | +0.4% | −1.0% | 6/9 |
| 帧 p95 | 1.005 ms | 1.061 ms | +5.6% | +0.2% | 4/9 |
| GPU p50 | 0.023 ms | 0.023 ms | 0.0% | 0.0% | 2/9 |
| GPU p95 | 0.025 ms | 0.024 ms | −4.0% | 0.0% | 2/9 |

同一套素材、全新临时存档、隐藏窗口和暗关燃烧场景。每个构建额外预跑一次，每轮热身 120 帧后采样 600 帧，固定步长 1/480 秒，前后交错九轮。帧耗时用墙钟计时，GPU 耗时来自 Vulkan 时间戳。整帧 p50 基本持平，p95 轮间有波动。 [逐轮数据及构建哈希](outputs/performance/2026-12-10-material-id/windows_vulkan.csv)

### 固定三槽光源筛选的 WebGL 回归

使用相同 C++23 基线和四顶点渲染器做三轮交错回放。两场景共十个像素回读点完全一致。所有对应帧的上传字节、绘制调用及光照缓冲次数均相同。普关 CPU p50 为 0.20 → 0.20 ms、p95 为 0.80 → 0.70 ms，暗关 CPU p50 为 0.20 → 0.20 ms、p95 为 0.30 → 0.90 ms。暗关改造前单轮 p95 在 0.30–1.20 ms 之间。另用 WebGL 材质 uniform 检查，所测暗关有光照缓冲绘制，两版的法线加光模式绘制均为 0。该关回放提供画面回归证据。固定三槽的耗时结论来自微基准。 [逐帧数据](outputs/performance/quad-light-selection/web/frames.csv) · [构建哈希及像素校验](outputs/performance/quad-light-selection/web/metadata.json)

### 图集参数预计算的 WebGL 回归

普通关和暗关各交错五对，每个构建每轮采样 90 帧。两场景各五个回读点逐像素一致。所有对应帧的上传字节、绘制调用与光照缓冲次数一致。两组轮中位数如下。暗关轮内 p50 按对相减再取中位数为 0.00 ms，说明两组各自汇总和逐对比较给出的信号不同。

| 场景 | CPU p50 前 → 后 | CPU p95 前 → 后 |
| --- | ---: | ---: |
| 普通关 | 0.25 → 0.20 ms | 0.90 → 0.70 ms |
| 暗关 | 0.20 → 0.60 ms | 0.40 → 1.30 ms |

暗关使用同一个 WASM 构建再做三对 A/A，单对 p95 的差值为 +1.50、−0.50、−1.00 ms。相同代码也出现了与 A/B 同量级的波动。本次可确认 UV 转换微基准和画面一致性，整帧计时不足以判断暗关的耗时变化。 [A/B 逐帧数据](outputs/performance/atlas-uv/web/frames.csv) · [构建哈希及像素校验](outputs/performance/atlas-uv/web/metadata.json) · [A/A 逐帧数据](outputs/performance/atlas-uv/dark-aa/frames.csv) · [A/A 构建校验](outputs/performance/atlas-uv/dark-aa/metadata.json)

### 保留式四边形更新的 WebGL 回归

普关和暗关各交错三对，每轮每构建 90 帧。各五个回读点逐像素一致，对应帧的动态顶点上传字节、索引绘制调用和光照缓冲次数相同。段内 CPU p50/p95 的轮中位数在两版间一致，普关为 0.20/0.60 ms，暗关为 0.20/0.90 ms。所测回放保留了画面和提交结果，四边形更新的收益来自独立微基准。 [逐帧数据](outputs/performance/quad-updates/final/web/frames.csv) · [构建哈希及像素校验](outputs/performance/quad-updates/final/web/metadata.json)

### 按批打包四角顶点的 WebGL 回归

普关和暗关各交错三对，每轮每构建 90 帧。十个回读点逐像素一致，540 对对应帧的顶点上传量、索引绘制调用数和光照缓冲次数一致。CPU p50 均为 0.20 ms，普关 p95 为 0.60 → 0.70 ms，暗关 p95 为 1.20 → 0.80 ms。此前暗关 A/A 回放的 p95 单对曾相差 1.50 ms。本次两场景的 p95 变化方向不同，打包收益以微基准为准。 [逐帧数据](outputs/performance/indexed-packing/web/frames.csv) · [构建哈希及像素校验](outputs/performance/indexed-packing/web/metadata.json)

### 局部排序修复的 WebGL 回归

普关和暗关各交错三对，每轮每构建 90 帧。十个回读点逐像素一致，540 对帧的顶点上传字节、索引绘制调用和光照缓冲次数相同。CPU p50 均为 0.20 ms，普关 p95 为 0.80 → 0.70 ms，暗关 p95 为 0.60 → 0.80 ms。整帧计时未显示一致变化，排序耗时的结论来自独立微基准。 [逐帧数据](outputs/performance/quad-ranks/web/frames.csv) · [构建哈希及像素校验](outputs/performance/quad-ranks/web/metadata.json)

### 复用 WebGL 状态的整帧回归

普通关和暗关各交错五对，每构建每轮 90 帧。单独关闭状态调用计数钩子测量 CPU 时间。两版普通关 CPU p50/p95 均为 0.20/0.70 ms，暗关均为 0.20/0.90 ms。900 对帧的顶点上传字节、绘制次数及光照缓冲次数匹配。十处画面回读逐像素一致。这组样本未观察到整帧 CPU 耗时的稳定改善。 [逐帧数据](outputs/performance/webgl-state-cache/render/frames.csv) · [构建哈希及像素校验](outputs/performance/webgl-state-cache/render/metadata.json)

两种关卡均把画布从 640×960 缩到 600×960 再恢复，逐次查询绘制后的实际视口，缩放和恢复后的画面均逐像素一致。两版也通过了长按加速边框测试。 [尺寸回归](outputs/performance/webgl-state-cache/resize/metadata.json) · [加速边框回归](outputs/performance/webgl-state-cache/speed-tint/metadata.json)

### 相邻顺序检查的 WebGL 回归

普通关和暗关各交错三对，每构建每轮 90 帧。540 对帧的上传字节、绘制调用数和光照缓冲次数匹配，十处画面回读逐像素一致。普通关 CPU p50 均为 0.20 ms，p95 为 0.80 → 0.30 ms。暗关 p50 为 0.45 → 0.20 ms，p95 为 1.60 → 0.60 ms，单轮 p95 在 0.30–3.90 ms 内波动。这组回放未采集相邻检查的命中数，局部收益来自上面的队列微基准。 [逐帧数据](outputs/performance/quad-prepare/web/frames.csv) · [构建哈希及像素校验](outputs/performance/quad-prepare/web/metadata.json)

### 行为回归覆盖

- Windows 七张抓帧覆盖标题、选关、普关、输入变化、暂停、暗关和调整窗口大小。
- 原版 x86 对照覆盖 1×/2× 绳子和网端、GLES/Canvas 绘制顺序、9,546 个可见粒子和 301 个光源中心。中文和韩文 HUD 字形透明度、顶点和顺序在三次重建后匹配。
- Web 验证了陀螺仪输入、长按加速和 640×960 画布。普关和暗关都验证了加速时的边框暖色渐变，以及抬起、取消时恢复白色。空白存档、旧 XML 和旧单文件二进制均生成三段 `BTR 03` 存档，迁移保留主线、附加包分数和全局火苗数。
- Android x86_64 和 arm64-v8a 原生库构建通过。桌面数据未覆盖手机的实际呈现帧率。

## 测量口径与复现

本机为 Windows 11（26100）、Intel Core Ultra 9 185H、RTX 4070 Laptop GPU。微基准和 Vulkan 驱动器验证被测进程锁在从 0 编号的逻辑 CPU 14，掩码为 `0x4000`。Web 使用 Windows Edge 和 ANGLE D3D11，验证 Node、浏览器及活跃的渲染和 GPU 进程掩码。Web CPU 时间覆盖带采样钩子的游戏逻辑、几何准备与 WebGL 提交。上传字节与绘制调用直接采自 WebGL 调用。未分离浏览器驱动或 GPU 耗时。

在项目根目录使用 PowerShell。Windows 原始对照的可执行文件及配套 Vulkan DLL 保存在 `build/material-id-baseline` 和 `build/material-id-final`。四边形更新微基准的两份可执行文件保存在 `build/quad-updates-before` 和 `build/quad-updates-after`。Web 复现需要在 `NODE_PATH` 指向的目录中装有 `playwright-core`，并使用既有回归存档。索引改造前后的 Web 构建存放于 `build/web-indexed-baseline` 和 `build/web-indexed-final`。

```powershell
cmake -S tools -B build/material-id-tools
cmake --build build/material-id-tools --config Release --target btr_material_index_bench
& build/material-id-tools/Release/btr_material_index_bench.exe 14
cmake --build build/windows-vulkan --config Release --target btr_recovered
cmake --build build/material-id-tools --config Release --target btr_quad_lights_bench
& build/material-id-tools/Release/btr_quad_lights_bench.exe
cmake --build build/material-id-tools --config Release --target btr_atlas_uv_bench
& build/material-id-tools/Release/btr_atlas_uv_bench.exe dist/windows-joystick-pause/assets
python tools/measure_quad_updates.py build/quad-updates-before/btr_quad_updates_bench.exe `
    build/quad-updates-after/btr_quad_updates_bench.exe outputs/performance/quad-updates-retest
& build/indexed-packing-measured/btr_indexed_packing_bench.exe
python tools/measure_quad_updates.py build/quad-ranks-before/btr_quad_ranks_bench.exe `
    build/quad-ranks-after/btr_quad_ranks_bench.exe outputs/performance/quad-ranks-retest --ranks
python tools/measure_quad_updates.py build/quad-prepare-before/btr_quad_updates_bench.exe `
    build/quad-prepare-after/btr_quad_updates_bench.exe outputs/performance/quad-prepare-retest --prepare
python tools/measure_quad_updates.py build/quad-buckets-before/btr_quad_updates_bench.exe `
    build/quad-buckets-after/btr_quad_updates_bench.exe outputs/performance/quad-buckets-churn-retest --churn
python tools/measure_quad_updates.py build/quad-buckets-before/btr_quad_updates_bench.exe `
    build/quad-buckets-after/btr_quad_updates_bench.exe outputs/performance/quad-buckets-prepare-retest --prepare
python tools/measure_quad_updates.py build/quad-buckets-after/btr_quad_updates_bench.exe `
    build/quad-buckets-lazy-tools/Release/btr_quad_updates_bench.exe outputs/performance/quad-buckets-lazy-prepare-retest --prepare
python tools/measure_quad_updates.py build/quad-buckets-after/btr_quad_updates_bench.exe `
    build/quad-buckets-lazy-tools/Release/btr_quad_updates_bench.exe outputs/performance/quad-buckets-lazy-churn-retest --churn
python tools/measure_quad_updates.py build/quad-rank-ends-bench/btr_quad_updates_bench.exe `
    build/quad-rank-ends-bench/btr_quad_updates_bench.exe outputs/performance/quad-rank-ends-retest --rank-ends
python tools/measure_quad_updates.py build/quad-rank-caption-bench/btr_quad_updates_bench.exe `
    build/quad-rank-caption-bench/btr_quad_updates_bench.exe outputs/performance/quad-rank-caption-retest --rank-caption
python tools/measure_quad_updates.py build/quad-direct-background-bench/btr_quad_updates_bench.exe `
    build/quad-direct-background-bench/btr_quad_updates_bench.exe outputs/performance/quad-direct-background-retest --direct-background
python tools/measure_quad_updates.py build/quad-fixed-pause-bench/btr_quad_updates_bench.exe `
    build/quad-fixed-pause-bench/btr_quad_updates_bench.exe outputs/performance/quad-fixed-pause-retest --fixed-pause
python tools/measure_quad_updates.py build/quad-fixed-caption-bench/btr_quad_updates_bench.exe `
    build/quad-fixed-caption-bench/btr_quad_updates_bench.exe outputs/performance/quad-fixed-caption-retest --fixed-caption
python tools/measure_quad_updates.py build/quad-fixed-score-bench/btr_quad_updates_bench.exe `
    build/quad-fixed-score-bench/btr_quad_updates_bench.exe outputs/performance/quad-fixed-score-retest --fixed-score
python tools/measure_quad_updates.py build/quad-fixed-hud-bench/btr_quad_updates_bench.exe `
    build/quad-fixed-hud-bench/btr_quad_updates_bench.exe outputs/performance/quad-fixed-hud-retest --fixed-hud
python tools/measure_quad_updates.py build/quad-fixed-popup-bench/btr_quad_updates_bench.exe `
    build/quad-fixed-popup-bench/btr_quad_updates_bench.exe outputs/performance/quad-fixed-popup-retest --fixed-popup
python tools/measure_quad_updates.py build/quad-fixed-light-bench/btr_quad_updates_bench.exe `
    build/quad-fixed-light-bench/btr_quad_updates_bench.exe outputs/performance/quad-fixed-light-retest --fixed-light
python tools/measure_quad_updates.py build/material-id-tools/Release/btr_quad_updates_bench.exe `
    build/material-id-tools/Release/btr_quad_updates_bench.exe outputs/performance/quad-fixed-scene-retest --fixed-scene
python tools/measure_quad_updates.py build/material-id-tools/Release/btr_quad_updates_bench.exe `
    build/material-id-tools/Release/btr_quad_updates_bench.exe outputs/performance/quad-indexed-rope-retest --fixed-rope
python tools/measure_quad_updates.py build/material-id-tools/Release/btr_quad_updates_bench.exe `
    build/material-id-tools/Release/btr_quad_updates_bench.exe outputs/performance/quad-menu-ends-retest --menu-ends
python tools/measure_quad_updates.py build/material-id-tools/Release/btr_quad_updates_bench.exe `
    build/material-id-tools/Release/btr_quad_updates_bench.exe outputs/performance/quad-menu-index-retest --menu-index
cmake --build build/material-id-tools --config Release --target btr_source_rope_index_bench
build/material-id-tools/Release/btr_source_rope_index_bench.exe dist/windows-joystick-pause/assets/levels
python tools/measure_frame_performance.py --cpu 14 --rounds 9 `
    --assets dist/windows-joystick-pause/assets `
    --output outputs/performance/retest/windows_vulkan.csv `
    before=build/material-id-baseline/Burn-the-Rope.exe `
    after=build/material-id-final/Burn-the-Rope.exe
[Diagnostics.Process]::GetCurrentProcess().ProcessorAffinity = [IntPtr]0x4000
node tools/measure_webgl_quads.cjs build/web-indexed-baseline build/web-indexed-final `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/webgl-quads-retest 3
node tools/measure_webgl_quads.cjs build/web-light-selection build/web-atlas-uv `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/atlas-uv-retest 5 elements
node tools/measure_webgl_quads.cjs build/web-light-selection build/web-light-selection `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/atlas-uv-dark-aa-retest 3 elements dark
node tools/measure_webgl_quads.cjs build/web-atlas-uv build/web-quad-updates-final `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-updates-web-retest 3 elements
node tools/measure_webgl_quads.cjs build/web-quad-updates-final build/web-indexed-packing `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/indexed-packing-web-retest 3 elements
node tools/measure_webgl_quads.cjs build/web-indexed-packing build/web-quad-ranks `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-ranks-web-retest 3 elements
node tools/measure_webgl_quads.cjs build/web-speed-tint build/web-state-cache `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/webgl-state-calls-retest 3 elements both state-calls
node tools/measure_webgl_quads.cjs build/web-speed-tint build/web-state-cache `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/webgl-state-render-retest 5 elements both render
node tools/measure_webgl_quads.cjs build/web-state-cache build/web-quad-prepare `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-prepare-web-retest 3 elements

$BtrOrderProfile = Join-Path (Get-Location) 'build/web-quad-order-profile'
$BtrWebDist = Join-Path (Get-Location) 'dist/web'
try {
    cmake -S src/web -B build/web-wasm "-DBTR_WEB_DIST=$BtrOrderProfile" -DBTR_QUAD_ORDER_PROFILE=ON
    cmake --build build/web-wasm --target btr_web_package
} finally {
    cmake -S src/web -B build/web-wasm "-DBTR_WEB_DIST=$BtrWebDist" -DBTR_QUAD_ORDER_PROFILE=OFF
}
node tools/measure_webgl_quads.cjs build/web-quad-order-check $BtrOrderProfile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-order-profile-retest 1 elements both queue-order
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-quad-buckets-fixture `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-buckets-web-retest 3 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-fixture build/web-quad-buckets-lazy `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-buckets-lazy-web-retest 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-default-check build/web-transparent-stages `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-depth-pass-retest 1 elements both depth-pass
node tools/measure_webgl_quads.cjs build/web-quad-indices build/web-quad-stage-ends `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/quad-stage-ends-web-retest 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-transparent-stages build/web-level-fixed-stages-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-fixed-stages-retest 1 elements both fixed-stages
node tools/measure_webgl_quads.cjs build/web-level-fixed-stages build/web-level-ranked-ends-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-ranked-ends-retest 1 elements both fixed-stages
node tools/measure_webgl_quads.cjs build/web-level-ranked-ends build/web-level-ranked-caption `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-ranked-caption-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-level-ranked-ends build/web-level-ranked-caption-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-ranked-caption-retest/profile 1 elements both fixed-stages
node tools/measure_webgl_quads.cjs build/web-level-ranked-caption build/web-level-direct-background `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-background-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-level-ranked-caption build/web-level-direct-background-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-background-retest/profile 1 elements both direct-background
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-direct-background-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-background-retest/fixture 1 elements both direct-background
node tools/measure_webgl_quads.cjs build/web-level-direct-background build/web-level-direct-pause `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-pause-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-direct-pause-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-pause-retest/fixture 1 elements both fixed-pause
node tools/measure_webgl_quads.cjs build/web-level-direct-pause build/web-level-direct-caption `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-caption-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-direct-caption-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-caption-retest/fixture 1 elements both fixed-caption
node tools/measure_webgl_quads.cjs build/web-level-direct-caption build/web-level-direct-score `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-score-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-direct-score-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-score-retest/fixture 1 elements both fixed-score
node tools/measure_webgl_quads.cjs build/web-level-direct-score build/web-level-direct-hud `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-hud-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-direct-hud-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-hud-retest/fixture 1 elements both fixed-hud
node tools/measure_webgl_quads.cjs build/web-level-direct-hud build/web-level-direct-popups `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-popups-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-level-direct-hud build/web-level-direct-popups-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-popups-retest/fixture 1 elements both fixed-popup
node tools/measure_webgl_quads.cjs build/web-level-direct-popups build/web-level-direct-light `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-light-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-direct-light-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-light-retest/fixture 1 elements both fixed-light
node tools/measure_webgl_quads.cjs build/web-level-direct-popups build/web-level-direct-light-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-direct-light-retest/popups 1 elements dark fixed-popup
node tools/measure_webgl_quads.cjs build/web-level-direct-light build/web-level-fixed-scene `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-fixed-scene-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-fixed-scene-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-fixed-scene-retest/fixture 1 elements both fixed-scene
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-fixed-scene-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-fixed-scene-retest/popups 1 elements dark fixed-popup
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-indexed-rope-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-indexed-rope-retest/fixture 1 elements both fixed-rope
node tools/measure_webgl_quads.cjs build/web-level-fixed-scene build/web-level-indexed-rope `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-indexed-rope-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-indexed-rope-fixture-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-indexed-rope-retest/popups 1 elements dark fixed-popup
node tools/measure_webgl_quads.cjs build/web-level-indexed-rope build/web-level-indexed-rope-reversed-fixture `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-indexed-rope-retest/reversed 1 elements normal sustained
node tools/measure_webgl_quads.cjs build/web-level-fixed-scene build/web-level-indexed-source `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-indexed-source-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-quad-buckets-reference build/web-level-indexed-source `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-level-indexed-source-retest/canonical 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-level-indexed-source build/web-menu-ends-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-menu-ends-retest/profile 1 elements both menu-ends
node tools/measure_webgl_quads.cjs build/web-level-indexed-source build/web-menu-ends `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-menu-ends-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-menu-ends build/web-menu-index-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-menu-index-retest/profile 1 elements both menu-index
node tools/measure_webgl_quads.cjs build/web-menu-ends build/web-menu-index `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-menu-index-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-menu-index build/web-embedded-stages-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-embedded-stages-retest/profile 1 elements both embedded-level
node tools/measure_webgl_quads.cjs build/web-embedded-stages build/web-color-only-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-color-only-retest/profile 1 elements both color-only
node tools/measure_webgl_quads.cjs build/web-menu-index build/web-color-only `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-color-only-retest/render 1 elements both sustained
node tools/measure_webgl_quads.cjs build/web-color-only-profile build/web-flat-vertices-profile `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-flat-vertices-retest/profile 1 elements both flat-vertices
node tools/measure_webgl_quads.cjs build/web-color-only build/web-flat-vertices `
    'C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe' `
    outputs/performance/web-flat-vertices-retest/render 1 elements both sustained
cmake --build build/material-id-tools --config Release --target btr_indexed_packing_bench
build/material-id-tools/Release/btr_indexed_packing_bench.exe --flat-vertices
```
