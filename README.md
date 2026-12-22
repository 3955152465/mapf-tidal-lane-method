# 面向多智能体路径规划的潮汐车道式动态方向约束方法 —— 实验复现包

对应论文：《面向多智能体路径规划的潮汐车道式动态方向约束方法》，《智能系统学报》

## 目录结构

```
paper_opensource_real/
├── code/            方法实现与实验脚本
├── exe/             ORZ 官方可执行（League of Robot Runners 2026 Start-Kit v3.1.0）
├── instances/       三张地图的实例配置（地图、智能体、任务、配置 json）
│   ├── orz_official/           ORZ900d 官方地图
│   ├── dual_blade_1130/        双叶桨图
│   └── crescent_1228/          月芽图
├── results/         论文各表、图的实验数据（对应关系见 results/实验账本.csv）
├── build_scripts/   构建脚本
```

## 数据精简说明

为满足代码托管平台的体积限制，本仓库对实验数据做了如下精简（结构不变）：

1. `results/**/rXX.json`：原始文件含逐帧过程数据（单文件 19–62 MB）。本仓库只保留关键数字（`numTaskFinished`、`teamSize`、`makespan`、各类错误计数等）；完整过程数据可由 `code/` 中的脚本重跑生成。
2. `results/**/rXX.log`：运行日志（单文件约 2 MB）未包含。
3. `results/**/rXX_trend.txt`：**完整保留**（每 1000 步的累计/区间完成任务数）。
4. `instances/*/hcp_data/`：hcp 调度器的预计算区域代价矩阵（约 10 GB）未包含，可由 hcp 官方代码（2026 MAPF Competition Code-Archive）在各图上重新生成。
5. `results/flow_dump/rerun_full.json`：仅保留关键数字。

## 可执行文件说明

`exe/` 中各调度器的可执行文件对应论文实验所用的二进制版本：`our_paper_0bb92412.exe`（本文方法）、`hcp_lifelong_b7cf958d.exe`、`smartpath_sp_aca7bf51.exe`、`trzy_lifelong_36c690a3.exe`、`trzy_lifelong_e104ded7_gate1500.exe`（Trzy 的规模触发条件版本）。

## 复现步骤

1. 安装 League of Robot Runners 2026 Start-Kit（v3.1.0）；
2. 使用 `code/` 中的脚本在 `instances/` 对应地图上运行各调度器；
3. `results/` 中每个实验目录对应论文中的一张表或图，`实验账本.csv` 给出账本索引；
4. 任务完成数、波动等统计量可直接由各目录的 `rXX.json`（关键数字）与 `rXX_trend.txt` 复核。
