#!/bin/bash
# 编译本文方法（潮汐车道式方向约束调度器） -> our_paper.exe
# 用法: bash build_our_paper.sh
set -e
export PATH="/c/msys64/ucrt64/bin:/c/msys64/usr/bin:$PATH"   # 必须: 防止其他 MinGW DLL 抢占导致 gcc 静默退出
SRC="<本仓库>/code/our_paper"

echo "[1/2] ninja lifelong (默认 target)"
cd "$SRC/build"
ninja lifelong 2>&1 | tail -3

echo "[2/2] 产物 our_paper.exe:"
cp -f lifelong.exe our_paper.exe
md5sum our_paper.exe
echo "同源码不同批次编译的 md5 会不同，属正常现象（功能等价）。"
