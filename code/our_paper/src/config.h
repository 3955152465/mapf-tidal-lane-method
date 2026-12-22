// config.h - Combined Track global configuration
// All map strategy selection controlled here

#pragma once
#include <string>
#include "SharedEnv.h"

// ========== Map detection ==========
inline bool is_ORZ(SharedEnvironment* env) {
    return env->map_name.find("orz") != std::string::npos;
}
inline bool is_BOS(SharedEnvironment* env) {
    return env->map_name.find("bos") != std::string::npos ||
           env->map_name.find("Boston") != std::string::npos;
}
inline bool is_FULFILL(SharedEnvironment* env) {
    return env->map_name.find("fulfill") != std::string::npos;
}
inline bool has_custom_strategy(SharedEnvironment* env) {
    return is_ORZ(env);  // only ORZ has custom strategy
}

// ========== Strategy selection ==========
#define ORZ_SCHEDULER   "centerline"    // ORZ scheduler: centerline heatmap + greedy match (v2)
#define ORZ_PLANNER     "default"       // ORZ planner: default PIBT
#define ORZ_EXECUTOR    "default"       // ORZ executor: default

// ========== Future flow direction lock (pure prediction, no density) ==========
#define USE_PAST_FLOW        false    // 混合流量：预测流量 + 已发生移动流量（前馈+反馈）
#define PAST_FLOW_WEIGHT     0.2f    // 已发生流量的权重
#define USE_LOCK_HOLD        false    // 方向保持：锁定后维持 N 个周期不翻转（对应 Yu 的 zone 方向持续性）
#define LOCK_HOLD_TICKS      10     // 保持周期数
#define USE_LOCK_SMOOTH      false  // 方向锁分段一致化：把连续锁定段统一为多数方向，压掉极性翻转形成长隧道（仅 ORZ 类大空地地图启用）
#define USE_EMERGE_LOG       true  // 涌现日志：按间隔打印每个 main 点的方向与同向连续长度（潮汐车道隧道证据）；采样开销在部分地图不可忽略
#define EMERGE_LOG_INTERVAL  1000    // 每 N ticks 打印一次
#define EMERGE_LOG_PATH      "E:/paper_result_opensource/results/flow_dump/emerge_rerun.csv"  // 输出路径（英文，避免 filesystem 报错）
#define USE_DIAG             false   // 诊断输出（派单瓶颈统计，仅调试用，默认关闭避免污染 stderr）
#define USE_DIST_FIX         false  // ablation: 距离修正关闭    // 距离修正：第一段用 prev_b+tb（支路深处先回主干），否则用原 |Δb|
#define USE_TWO_STAGE        false    // 两级筛选：窗口内先按里程粗排取前 K2，只对它们算完整分（模仿 Yu 的 cheap→full）
#define TWO_STAGE_TOPK       3       // 精评个数
#define USE_TASK_PREFILTER  false     // 任务级方向预筛：剔除内部路径与锁冲突的任务，避免占窗口名额
#define USE_LOCK_DELAY       false    // 时程门控开关（实测单次+1.3%但3次重复回落，关闭）
#define LOCK_DELAY_TICKS     1000    // 时程门控：前 N 步不锁方向，给匹配机会；之后启用防拥堵
#define FUTURE_FLOW_LOCK_TH   1.2f    // future flow >= this → lock direction (8000步全谱最优均值点)
#define FUTURE_FLOW_LOCK_SPREAD 2       // lock radius: ±N main points
#define M_WINDOW_K             48
#define USE_WINDOW_FALLBACK    false  // ablation: m-window fallback off    // m-window兜底开关:方向锁全拒后沿主干取最近K任务(false=消融)
#define USE_MDIR_CAP         false    // 方向限流：锁冲突但该点该方向在途数未满时放行
#define M_DIR_CAP            100      // 每个 main 点每个方向的在途任务上限（main 点级，非 zone 级）
#define USE_LOCK_ESCAPE      false    // 锁逃逸（已否决：全放行会导致对撞，745）
#define ZONE_SEARCH_RADIUS   1       // 相邻 zone 搜索半径（Yu 的 game_search_radius=3，我们原为 1）
#define USE_NEAREST_FIRST    false    // 派单顺序：按"到最近空闲任务的距离"升序（近的先派，避免好任务被远者抢走）
#define USE_HOT_GATE         false    // 热度门控：main 点密度不足时不锁（对应 Yu 的 zone 密度阈值）
#define HOT_GATE_CAP         15      // 热度阈值（main 点邻域 agent 数）
#define ZONE_STRIP_LOCK      false    // 条带锁：main 点锁同步到所在 24×24 zone（未启用）
#define FUTURE_FLOW_TH_MAX        2.5f    // max TH when active ratio = 0
#define FUTURE_FLOW_RELAX_DELAY_TICKS 100  // ticks before density relaxation kicks in (DEPRECATED, use ACTIVE_RELAX_DELAY_TICKS)
#define FUTURE_FLOW_BRANCH_PENALTY  0.78f
#define USE_FLOW_DUMP               true
#define FLOW_DUMP_PATH              "E:/paper_result_opensource/results/flow_dump/internal_flow.csv"
#define FLOW_DUMP_M_LO              1480
#define FLOW_DUMP_M_HI              1712

#define FUTURE_FLOW_BRANCH_OFFSET   14
// ========== Branch/hot zone checks (uses zone24 density, all agents counted) ==========
#define ZONE_HARD_CAP  15  

#define ZONE_EXEMPT_PIBT_CAP  15       // 24x24 zone density cap, blocks when exceeded

// ========== 1D main zone exemption (replaced by future-flow exempt) ==========
#define EXEMPT_MAIN_THR  23      // kept for branch check fallback

// ========== Task segment distance limit ==========
#define MAX_TASK_SEGMENT_DIST  99999   // max main+branch distance for a single errand transition
#define GARBAGE_TASK_RATIO      0.0f // bottom fraction of free tasks deferred each tick (0.0-1.0)

// ========== Hard density limit ==========
#define USE_DENSITY_CAP_80  true   // enable hard density cap
#define DENSITY_CAP_80      100     // zones at this density block ALL tasks (regardless of direction)

// ========== Feature flags ==========
#define ORZ_PIBT_DIRECTION_BLOCK  true    // scheduler + PIBT direction block linkage

// ========== Density exclusion ==========
#define USE_DENSITY_EXCLUDE_IDLE  false    // 排除无任务/被截停agent的密度贡献

// ========== Hot zone exemption ==========
// 论文版恒为 false：该开关只写 PIBT_Lock::g_agent_blocked，官方 DefaultPlanner 不读该标志
//（旧自写规划器已整目录删除，见 git 历史），故为死代码，关闭以保持干净。
#define USE_HOT_ZONE_EXEMPT  false

// wall-hugging 机制已整体移除——属 planner 层机制, 与纯 schedule 赛道不符;
// 其唯一使用处 src/my_planner/ 已整目录删除, 官方 default_planner 22 文件逐一核对未受影响

// ========== Active agent ratio lock relaxation (global, replaces per-main-point density relax) ==========
#define USE_ACTIVE_RATIO_RELAX   true    // global active-agent ratio relaxation
#define ACTIVE_RATIO_BASELINE    0.45f   // active ratio >= this  TH=1.7 (no relax)
#define ACTIVE_RATIO_RELAX_EXP  1       // curve exponent (1=linear, 2=quadratic, 3=cubic...)
#define ACTIVE_RATIO_DENSITY_MAX 30     // per-main-point density >= this  skip relaxation (zone still hot)
#define ACTIVE_RELAX_DELAY_TICKS 50     // ticks before active ratio relaxation kicks in

// ========== Idle capacity control (空载均匀空跑) ==========
#define USE_IDLE_CAP          true   // 空载容量控制开关
#define IDLE_RATIO           1.0f  // 最大活跃 agent 比例 (0~1.0)，各图实验统一用 1.0

// ========== Migration flags (step-by-step control, can revert individually) ==========
#define USE_MP_CENTERLINE   1   // Phase 1: A* widest path centerline (matches heatmap analysis)
#define USE_MP_DENSITY      1   // Phase 2: 1D main point density (24x24 squares centered on main points)
#define USE_MP_WIDTH        1   // corridor width-adaptive direction lock thresholds
#define WIDTH_WIDE_THR      12  // width > this → WIDE (+WIDTH_WIDE_BONUS)
#define WIDTH_SUPER_THR     18  // width > this → SUPER WIDE (+WIDTH_SUPER_BONUS)
#define WIDTH_WIDE_BONUS    2.0f  // extra TH for wide corridor
#define WIDTH_SUPER_BONUS   4.0f  // extra TH for super wide corridor

// Runtime strategy name getter (used by TaskScheduler.cpp)
inline std::string get_orz_strategy() { return ORZ_SCHEDULER; }










