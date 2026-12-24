# 结果数据索引（论文数据 ↔ 包内文件一一对应）

本目录收录论文全部表格与图所用到的原始结果文件，按论文出现顺序组织。成绩 = result json 内 `numTaskFinished` 字段。
为控制仓库体积，`rXX.json` 只保留关键数字（`numTaskFinished`、`teamSize`、`makespan`、错误计数等），`rXX.log` 未包含；完整过程数据可用 `code/` 中的脚本重跑生成。`rXX_trend.txt` 完整保留。

## S3 ORZ 受控重复（论文 表3 + 图2，40000 步 × 22 遍 × 5 方法）

| 方法 | 遍 | 成绩 | 包内文件 |
|---|---|---|---|
| 01_本文方法 | r01 | 9786 | r01.json + r01_trend.txt |
| 01_本文方法 | r02 | 10023 | r02.json + r02_trend.txt |
| 01_本文方法 | r03 | 9103 | r03.json + r03_trend.txt |
| 01_本文方法 | r04 | 8977 | r04.json + r04_trend.txt |
| 01_本文方法 | r05 | 9548 | r05.json + r05_trend.txt |
| 01_本文方法 | r06 | 8333 | r06.json + r06_trend.txt |
| 01_本文方法 | r07 | 10052 | r07.json + r07_trend.txt |
| 01_本文方法 | r08 | 8915 | r08.json + r08_trend.txt |
| 01_本文方法 | r09 | 9040 | r09.json + r09_trend.txt |
| 01_本文方法 | r10 | 9395 | r10.json + r10_trend.txt |
| 01_本文方法 | r11 | 9496 | r11.json + r11_trend.txt |
| 01_本文方法 | r12 | 9304 | r12.json + r12_trend.txt |
| 01_本文方法 | r13 | 8761 | r13.json + r13_trend.txt |
| 01_本文方法 | r14 | 9332 | r14.json + r14_trend.txt |
| 01_本文方法 | r15 | 9186 | r15.json + r15_trend.txt |
| 01_本文方法 | r16 | 8998 | r16.json + r16_trend.txt |
| 01_本文方法 | r17 | 8744 | r17.json + r17_trend.txt |
| 01_本文方法 | r18 | 9875 | r18.json + r18_trend.txt |
| 01_本文方法 | r19 | 9364 | r19.json + r19_trend.txt |
| 01_本文方法 | r20 | 8821 | r20.json + r20_trend.txt |
| 01_本文方法 | r21 | 9092 | r21.json + r21_trend.txt |
| 01_本文方法 | r22 | 8946 | r22.json + r22_trend.txt |
| 02_Trzy | r01 | 7066 | r01.json |
| 02_Trzy | r02 | 10499 | r02.json + r02_trend.txt |
| 02_Trzy | r03 | 9030 | r03.json + r03_trend.txt |
| 02_Trzy | r04 | 7721 | r04.json + r04_trend.txt |
| 02_Trzy | r05 | 11755 | r05.json + r05_trend.txt |
| 02_Trzy | r06 | 9490 | r06.json + r06_trend.txt |
| 02_Trzy | r07 | 10877 | r07.json + r07_trend.txt |
| 02_Trzy | r08 | 10636 | r08.json + r08_trend.txt |
| 02_Trzy | r09 | 8477 | r09.json + r09_trend.txt |
| 02_Trzy | r10 | 11751 | r10.json + r10_trend.txt |
| 02_Trzy | r11 | 9266 | r11.json + r11_trend.txt |
| 02_Trzy | r12 | 6978 | r12.json + r12_trend.txt |
| 02_Trzy | r13 | 7863 | r13.json + r13_trend.txt |
| 02_Trzy | r14 | 11094 | r14.json + r14_trend.txt |
| 02_Trzy | r15 | 12255 | r15.json + r15_trend.txt |
| 02_Trzy | r16 | 7596 | r16.json + r16_trend.txt |
| 02_Trzy | r17 | 9142 | r17.json + r17_trend.txt |
| 02_Trzy | r18 | 6472 | r18.json + r18_trend.txt |
| 02_Trzy | r19 | 7431 | r19.json + r19_trend.txt |
| 02_Trzy | r20 | 7301 | r20.json + r20_trend.txt |
| 02_Trzy | r21 | 7617 | r21.json + r21_trend.txt |
| 02_Trzy | r22 | 8291 | r22.json + r22_trend.txt |
| 03_SmartPath | r01 | 8828 | r01.json + r01_trend.txt |
| 03_SmartPath | r02 | 10624 | r02.json + r02_trend.txt |
| 03_SmartPath | r03 | 10939 | r03.json + r03_trend.txt |
| 03_SmartPath | r04 | 8633 | r04.json + r04_trend.txt |
| 03_SmartPath | r05 | 9665 | r05.json + r05_trend.txt |
| 03_SmartPath | r06 | 10632 | r06.json + r06_trend.txt |
| 03_SmartPath | r07 | 7985 | r07.json + r07_trend.txt |
| 03_SmartPath | r08 | 10031 | r08.json + r08_trend.txt |
| 03_SmartPath | r09 | 9732 | r09.json + r09_trend.txt |
| 03_SmartPath | r10 | 9144 | r10.json + r10_trend.txt |
| 03_SmartPath | r11 | 7940 | r11.json + r11_trend.txt |
| 03_SmartPath | r12 | 8789 | r12.json + r12_trend.txt |
| 03_SmartPath | r13 | 8255 | r13.json + r13_trend.txt |
| 03_SmartPath | r14 | 8308 | r14.json + r14_trend.txt |
| 03_SmartPath | r15 | 7681 | r15.json + r15_trend.txt |
| 03_SmartPath | r16 | 10713 | r16.json + r16_trend.txt |
| 03_SmartPath | r17 | 8953 | r17.json + r17_trend.txt |
| 03_SmartPath | r18 | 7680 | r18.json + r18_trend.txt |
| 03_SmartPath | r19 | 8154 | r19.json + r19_trend.txt |
| 03_SmartPath | r20 | 10023 | r20.json + r20_trend.txt |
| 03_SmartPath | r21 | 8064 | r21.json + r21_trend.txt |
| 03_SmartPath | r22 | 8128 | r22.json + r22_trend.txt |
| 04_hcp | r01 | 8324 | r01.json |
| 04_hcp | r02 | 8339 | r02.json + r02_trend.txt |
| 04_hcp | r03 | 8355 | r03.json + r03_trend.txt |
| 04_hcp | r04 | 8309 | r04.json + r04_trend.txt |
| 04_hcp | r05 | 8301 | r05.json + r05_trend.txt |
| 04_hcp | r06 | 8310 | r06.json + r06_trend.txt |
| 04_hcp | r07 | 8333 | r07.json + r07_trend.txt |
| 04_hcp | r08 | 8324 | r08.json + r08_trend.txt |
| 04_hcp | r09 | 8170 | r09.json + r09_trend.txt |
| 04_hcp | r10 | 8313 | r10.json + r10_trend.txt |
| 04_hcp | r11 | 8033 | r11.json + r11_trend.txt |
| 04_hcp | r12 | 8341 | r12.json + r12_trend.txt |
| 04_hcp | r13 | 8315 | r13.json + r13_trend.txt |
| 04_hcp | r14 | 8304 | r14.json + r14_trend.txt |
| 04_hcp | r15 | 8053 | r15.json + r15_trend.txt |
| 04_hcp | r16 | 8318 | r16.json + r16_trend.txt |
| 04_hcp | r17 | 8207 | r17.json + r17_trend.txt |
| 04_hcp | r18 | 8003 | r18.json + r18_trend.txt |
| 04_hcp | r19 | 8316 | r19.json + r19_trend.txt |
| 04_hcp | r20 | 8253 | r20.json + r20_trend.txt |
| 04_hcp | r21 | 7991 | r21.json + r21_trend.txt |
| 04_hcp | r22 | 7684 | r22.json + r22_trend.txt |
| 05_默认调度器 | r01 | 2938 | r01.json + r01_trend.txt |
| 05_默认调度器 | r02 | 2774 | r02.json + r02_trend.txt |
| 05_默认调度器 | r03 | 2822 | r03.json + r03_trend.txt |
| 05_默认调度器 | r04 | 3024 | r04.json + r04_trend.txt |
| 05_默认调度器 | r05 | 2752 | r05.json + r05_trend.txt |
| 05_默认调度器 | r06 | 2747 | r06.json + r06_trend.txt |
| 05_默认调度器 | r07 | 2937 | r07.json + r07_trend.txt |
| 05_默认调度器 | r08 | 2952 | r08.json + r08_trend.txt |
| 05_默认调度器 | r09 | 2742 | r09.json + r09_trend.txt |
| 05_默认调度器 | r10 | 2693 | r10.json + r10_trend.txt |
| 05_默认调度器 | r11 | 2995 | r11.json + r11_trend.txt |
| 05_默认调度器 | r12 | 2953 | r12.json + r12_trend.txt |
| 05_默认调度器 | r13 | 2750 | r13.json + r13_trend.txt |
| 05_默认调度器 | r14 | 2690 | r14.json + r14_trend.txt |
| 05_默认调度器 | r15 | 3186 | r15.json + r15_trend.txt |
| 05_默认调度器 | r16 | 2908 | r16.json + r16_trend.txt |
| 05_默认调度器 | r17 | 3109 | r17.json + r17_trend.txt |
| 05_默认调度器 | r18 | 2994 | r18.json + r18_trend.txt |
| 05_默认调度器 | r19 | 2713 | r19.json + r19_trend.txt |
| 05_默认调度器 | r20 | 2694 | r20.json + r20_trend.txt |
| 05_默认调度器 | r21 | 3079 | r21.json + r21_trend.txt |
| 05_默认调度器 | r22 | 2766 | r22.json + r22_trend.txt |

## S4 双叶桨图（论文 表4，40000 步 × 3 遍 × 5 方法）

| 方法 | 遍 | 成绩 | 包内文件 |
|---|---|---|---|
| 01_本文方法 | r01 | 3820 | r01.json + r01_trend.txt |
| 01_本文方法 | r02 | 4108 | r02.json + r02_trend.txt |
| 01_本文方法 | r03 | 4911 | r03.json + r03_trend.txt |
| 02_Trzy | r01 | 2020 | r01.json + r01_trend.txt |
| 02_Trzy | r02 | 1898 | r02.json + r02_trend.txt |
| 02_Trzy | r03 | 1996 | r03.json + r03_trend.txt |
| 03_SmartPath | r01 | 3143 | r01.json + r01_trend.txt |
| 03_SmartPath | r02 | 5097 | r02.json + r02_trend.txt |
| 03_SmartPath | r03 | 3039 | r03.json + r03_trend.txt |
| 04_hcp | r01 | 1972 | r01.json + r01_trend.txt |
| 04_hcp | r02 | 1961 | r02.json + r02_trend.txt |
| 04_hcp | r03 | 1999 | r03.json + r03_trend.txt |
| 05_默认调度器 | r01 | 1805 | r01.json + r01_trend.txt |
| 05_默认调度器 | r02 | 1914 | r02.json + r02_trend.txt |
| 05_默认调度器 | r03 | 1895 | r03.json + r03_trend.txt |

## S5 月芽图（论文 表5，40000 步 × 3 遍 × 4 方法）

| 方法 | 遍 | 成绩 | 包内文件 |
|---|---|---|---|
| 01_本文方法 | r01 | 4005 | r01.json + r01_trend.txt |
| 01_本文方法 | r02 | 5808 | r02.json |
| 01_本文方法 | r03 | 5443 | r03.json + r03_trend.txt |
| 02_Trzy | r01 | 6869 | r01.json + r01_trend.txt |
| 02_Trzy | r02 | 6863 | r02.json + r02_trend.txt |
| 02_Trzy | r03 | 6868 | r03.json + r03_trend.txt |
| 03_SmartPath | r01 | 3438 | r01.json + r01_trend.txt |
| 03_SmartPath | r02 | 3460 | r02.json + r02_trend.txt |
| 03_SmartPath | r03 | 4000 | r03.json + r03_trend.txt |
| 04_hcp | r01 | 4462 | r01.json + r01_trend.txt |
| 04_hcp | r02 | 4276 | r02.json + r02_trend.txt |
| 04_hcp | r03 | 4619 | r03.json + r03_trend.txt |

## S6 消融实验（论文 表6，8000 步）

| 配置 | 成绩 | 包内文件 |
|---|---|---|
| 01_完整方法 | 3654 | r01.json |
| 01_完整方法 | 3849 | r02.json |
| 01_完整方法 | 3530 | r03.json |
| 02_去方向锁 | 1478 | r01.json |
| 02_去方向锁 | 1463 | r02.json |
| 03_去宽度自适应 | 3635 | r01.json |
| 03_去宽度自适应 | 3552 | r02.json |
| 04_去供给松弛 | 3406 | r01.json |
| 04_去供给松弛 | 3777 | r02.json |

## S7 潮汐车道演化（论文 图5）

包内文件：emerge_A_directions.csv、emerge_B_directions.csv、r01.json、r01_trend.txt、r02.json、r02_trend.txt

## S8 参数扫描（论文 图6 数据源）

每个参数点一个运行结果（`result.json`，成绩为 `numTaskFinished`）：

| 参数点 | 成绩 |
|---|---|
| H_参数8000/SPREAD_1 | 3803 |
| H_参数8000/SPREAD_3 | 3348 |
| H_参数8000/TH_1.0 | 3653 |
| H_参数8000/TH_2.2 | 3140 |
| K_参数4000/K_default | 2247 |
| K_参数4000/RELAX_off | 2236 |
| K_参数4000/SP_1 | 2128 |
| K_参数4000/SP_3 | 2152 |
| K_参数4000/TH_0.4 | 2058 |
| K_参数4000/TH_0.6 | 2019 |
| K_参数4000/TH_0.8 | 2166 |
| K_参数4000/TH_0.8_r2 | 2223 |
| K_参数4000/TH_1.0 | 2313 |
| K_参数4000/TH_1.0_r2 | 2147 |
| K_参数4000/TH_1.2 | 2281 |
| K_参数4000/TH_1.4 | 2192 |
| K_参数4000/TH_1.8 | 2137 |
| K_参数4000/TH_2.0 | 2078 |
| K_参数4000/TH_2.2 | 2126 |
| K_参数4000/TH_2.4 | 2087 |
| K_参数4000/WD_10 | 2250 |
| K_参数4000/WD_14 | 2177 |
| K_参数4000/WD_16 | 2191 |
| K_参数4000/WD_8 | 2007 |
| K_参数4000/WIDTH_off | 2141 |
| Q_参数细扫/BP_05_a | 3163 |
| Q_参数细扫/BP_05_b | 3327 |
| Q_参数细扫/BP_10_a | 3714 |
| Q_参数细扫/BP_10_b | 3582 |
| Q_参数细扫/DENS_150_a | 3835 |
| Q_参数细扫/DENS_150_b | 3578 |
| Q_参数细扫/DENS_200_a | 3617 |
| Q_参数细扫/DENS_200_b | 3461 |
| Q_参数细扫/DENS_50_a | 3644 |
| Q_参数细扫/DENS_50_b | 3559 |
| Q_参数细扫/RB_03_a | 3427 |
| Q_参数细扫/RB_03_b | 3584 |
| Q_参数细扫/RB_06_a | 3342 |
| Q_参数细扫/RB_06_b | 3646 |
| Q_参数细扫/SP_0_a | 3777 |
| Q_参数细扫/SP_0_b | 3658 |
| Q_参数细扫/SP_4_a | 3650 |
| Q_参数细扫/SP_4_b | 3553 |
| Q_参数细扫/TH_01_a | 3445 |
| Q_参数细扫/TH_01_b | 3527 |
| Q_参数细扫/TH_01_c | 3701 |
| Q_参数细扫/TH_02_a | 3415 |
| Q_参数细扫/TH_02_b | 3409 |
| Q_参数细扫/TH_02_c | 3263 |
| Q_参数细扫/TH_03_a | 3365 |
| Q_参数细扫/TH_03_b | 3673 |
| Q_参数细扫/TH_03_c | 3659 |
| Q_参数细扫/TH_04_a | 3559 |
| Q_参数细扫/TH_04_b | 3688 |
| Q_参数细扫/TH_04_c | 3647 |
| Q_参数细扫/TH_05_a | 3523 |
| Q_参数细扫/TH_05_b | 3725 |
| Q_参数细扫/TH_05_c | 3237 |
| Q_参数细扫/TH_06_a | 3597 |
| Q_参数细扫/TH_06_b | 3536 |
| Q_参数细扫/TH_06_c | 3521 |
| Q_参数细扫/TH_07_a | 3634 |
| Q_参数细扫/TH_07_b | 3642 |
| Q_参数细扫/TH_07_c | 3319 |
| Q_参数细扫/TH_08_a | 3739 |
| Q_参数细扫/TH_08_b | 3670 |
| Q_参数细扫/TH_08_c | 3442 |
| Q_参数细扫/TH_1.0_c | 3711 |
| Q_参数细扫/TH_12_a | 3947 |
| Q_参数细扫/TH_12_b | 3888 |
| Q_参数细扫/TH_12_c | 3763 |
| Q_参数细扫/TH_14_a | 3722 |
| Q_参数细扫/TH_14_b | 3730 |
| Q_参数细扫/TH_14_c | 3471 |
| Q_参数细扫/TH_18_a | 3459 |
| Q_参数细扫/TH_18_b | 3348 |
| Q_参数细扫/TH_18_c | 3239 |
| Q_参数细扫/TH_2.2_c | 3162 |
| Q_参数细扫/TH_20_a | 3580 |
| Q_参数细扫/TH_20_b | 3466 |
| Q_参数细扫/TH_20_c | 3338 |
| Q_参数细扫/TH_24_a | 2863 |
| Q_参数细扫/TH_24_b | 3039 |
| Q_参数细扫/TH_24_c | 3040 |
| Q_参数细扫/WD_10_a | 3765 |
| Q_参数细扫/WD_10_b | 3797 |
| Q_参数细扫/WD_14_a | 3619 |
| Q_参数细扫/WD_14_b | 3569 |
| Q_参数细扫/WD_20_a | 3760 |
| Q_参数细扫/WD_20_b | 3748 |
| P_参数8000/TH_1.0_a | 3650 |
| P_参数8000/TH_1.0_b | 3710 |
| P_参数8000/TH_2.2_a | 3175 |
| P_参数8000/TH_2.2_b | 3574 |

## S2 官方评测（论文 表2 证据）

包内文件：Scheduler_orz_ranking.csv、leaderboard_raw_Main_2026-11-18.json、tracks_summary.csv
