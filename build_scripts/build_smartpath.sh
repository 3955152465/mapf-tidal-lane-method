#!/bin/bash
# SmartPath（作者团队本人的竞赛提交）：官方归档原样，不需要重编
# 用法: 本脚本不执行编译，仅核对随包二进制指纹
EXE="<本仓库>/exe/smartpath_sp_aca7bf51.exe"
if [ -f "$EXE" ]; then
    md5sum "$EXE"
    echo "预期指纹前缀: aca7bf51"
else
    echo "未找到: $EXE"
    exit 1
fi
