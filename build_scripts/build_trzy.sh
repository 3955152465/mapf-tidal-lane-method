#!/bin/bash
# 编译 Trzy（官方第 3 名 Team Trzy Kwaterki 源码，APSP 规模门槛适配 300） -> lifelong.exe
# 用法: bash build_trzy.sh
# 注意: 必须 ninja lifelong 限定主 target——全量编译会连 MAPF.pyd（Python 扩展）一起编，其链接失败会挡路
set -e
set -o pipefail
export PATH="/c/msys64/ucrt64/bin:/c/msys64/usr/bin:$PATH"   # 必须: 防止其他 MinGW DLL 抢占
SRC="<本仓库>/code/trzy"

echo "[1/3] touch 强制重编（ninja 对头文件依赖追踪有漏）"
cd "$SRC"
touch my_planner/my_scheduler.cpp

echo "[2/3] ninja lifelong (限定主 target)"
cd build
ninja lifelong 2>&1 | tail -3

echo "[3/3] 产物:"
md5sum lifelong.exe
echo "APSP 门槛逻辑位于 my_planner/my_scheduler.cpp 的 initialize()（搜索 num_of_agents >）。"
