# 源码编译脚本（MSYS2 UCRT64）

从源码重编译四套调度器时使用本目录脚本。**仅运行随包二进制时不需要本目录**（`exe/` 已捆绑全部运行时 DLL）。

环境要求：安装 [MSYS2](https://www.msys2.org/) 并使用 UCRT64 环境（`C:\msys64\ucrt64.exe`），包内源码编译均在 UCRT64 工具链下完成。

## 方法 × 脚本对应

| 方法 | 脚本 | 产物 | 说明 |
|---|---|---|---|
| 本文方法 | `build_our_paper.sh` | `our_paper.exe` | 潮汐车道式方向约束调度器 |
| Trzy | `build_trzy.sh` | `lifelong.exe` | 官方第 3 名 Team Trzy Kwaterki 源码 + APSP 规模门槛适配（300） |
| hcp | `build_hcp.sh` | `lifelong.exe` | 官方第 2 名 Team hcp 源码 + candidates 预生成支持 |
| SmartPath | `build_smartpath.sh` | —（不重编） | 作者团队本人的官方提交，仅核对随包二进制指纹 |

## 已知编译要点

1. **PATH 顺序**：编译前必须 `export PATH="/c/msys64/ucrt64/bin:/c/msys64/usr/bin:$PATH"`——否则其他来源的 MinGW DLL 会被抢先加载，gcc 可能静默退出（无任何输出）。
2. **限定主 target**：四套源码都只编 `lifelong` 主 target（`ninja lifelong` 或 `mingw32-make lifelong`），不要用 all——Python 扩展 / 测试 target 的链接失败会挡住主程序。
3. **头文件依赖**：修改 `config.h` / 调度器源文件后，先用 `touch` 强制重编（ninja 的头文件依赖追踪在个别文件上有遗漏）。
4. **大文件编译耗时**：个别源文件（100 KB+，-O3）单文件编译需 1~3 分钟且无输出，属正常现象；建议后台运行并落日志。
5. **同源码不同批次 md5 不同**：编译产物指纹随批次变化，属正常现象（功能等价）；随包 `exe/` 内二进制的指纹已在根 README 标注。
6. **hcp 新地图适配**：换新图需预生成 `<地图名>_candidates.txt` 放入 `-f` 目录，并在 `MapUtils.cpp::loadMapCandidates` 中加入对应地图名分支后重编（详见 `code/hcp/ATTRIBUTION.md`）。
