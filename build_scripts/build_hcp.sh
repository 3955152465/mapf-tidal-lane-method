#!/bin/bash
# 编译 hcp（官方第 2 名 Team hcp 源码，含 candidates 预生成支持） -> lifelong.exe
# 用法: bash build_hcp.sh
# 注意: 只编 lifelong 主 target（python_interface_test target 编译失败会挡路，不要用 all）
set -e
export PATH="/c/msys64/ucrt64/bin:/c/msys64/usr/bin:$PATH"   # 必须: 防止其他 MinGW DLL 抢占
SRC="<本仓库>/code/hcp"

echo "[1/3] touch MapUtils.cpp（candidates 按地图名分派的分支在此）"
cd "$SRC"
touch src/map_utils/MapUtils.cpp

echo "[2/3] cmake 配置"
cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release 2>&1 | tail -2

echo "[3/3] 只编 lifelong 主 target"
cd build
mingw32-make lifelong 2>&1 | tail -3

echo "产物:"
md5sum lifelong.exe
echo "新地图需先预生成 <地图名>_candidates.txt 放入 -f 目录，并在 MapUtils.cpp::loadMapCandidates 中加入对应地图名分支后重编。"
