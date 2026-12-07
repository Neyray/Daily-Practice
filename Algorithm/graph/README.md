# 图搜索、拓扑排序与最短路

[返回总览](../README.md)

本专题共 **23 题**，已有代码 **1 题**，待练 **22 题**（同题多种实现不重复计数）。

## 建议刷题顺序

按以下阶段推进，同一阶段内按题号列出的顺序练习：

1. 网格 DFS / BFS 与连通块：[733](733.cpp) → [200](200.cpp) → [695](695.cpp) → [130](130.cpp) → [417](417.cpp)。
2. BFS 分层与无权最短路：[994](994.cpp) → [1091](1091.cpp) → [127](127.cpp)。
3. 一般图遍历、路径与染色：[P5318](P5318.cpp) → [1971](1971.cpp) → [133](133.cpp) → [797](797.cpp) → [785](785.cpp) → [399](399.cpp) → [2608](2608.cpp)。
4. 拓扑排序与有向图依赖：[207](207.cpp) → [210](210.cpp) → [802](802.cpp) → [1462](1462.cpp)。
5. 带权最短路与不同约束：[743](743.cpp) → [1631](1631.cpp) → [787](787.cpp) → [1334](1334.cpp)。

## 题目清单

| 题号 | 题目 | 难度 | 进度 | 课程对照 |
|---|---|---|---|---|
| [200](200.cpp) | [岛屿数量](https://leetcode.cn/problems/number-of-islands/) | 中等 | 待练 |  |
| [994](994.cpp) | [腐烂的橘子](https://leetcode.cn/problems/rotting-oranges/) | 中等 | 待练 |  |
| [207](207.cpp) | [课程表](https://leetcode.cn/problems/course-schedule/) | 中等 | 待练 |  |
| [210](210.cpp) | [课程表 II](https://leetcode.cn/problems/course-schedule-ii/) | 中等 | 待练 |  |
| [743](743.cpp) | [网络延迟时间](https://leetcode.cn/problems/network-delay-time/) | 中等 | 待练 | [课程源码](../../data-structureA/chapter7/homework2/project1.cpp) |
| [787](787.cpp) | [K 站中转内最便宜的航班](https://leetcode.cn/problems/cheapest-flights-within-k-stops/) | 中等 | 待练 |  |
| [1334](1334.cpp) | [阈值距离内邻居最少的城市](https://leetcode.cn/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | 中等 | 待练 |  |
| [1631](1631.cpp) | [最小体力消耗路径](https://leetcode.cn/problems/path-with-minimum-effort/) | 中等 | 待练 |  |
| [695](695.cpp) | [岛屿的最大面积](https://leetcode.cn/problems/max-area-of-island/) | 中等 | 待练 |  |
| [133](133.cpp) | [克隆图](https://leetcode.cn/problems/clone-graph/) | 中等 | 待练 |  |
| [1091](1091.cpp) | [二进制矩阵中的最短路径](https://leetcode.cn/problems/shortest-path-in-binary-matrix/) | 中等 | 待练 |  |
| [417](417.cpp) | [太平洋大西洋水流问题](https://leetcode.cn/problems/pacific-atlantic-water-flow/) | 中等 | 待练 |  |
| [127](127.cpp) | [单词接龙](https://leetcode.cn/problems/word-ladder/) | 困难 | 待练 |  |
| [802](802.cpp) | [找到最终的安全状态](https://leetcode.cn/problems/find-eventual-safe-states/) | 中等 | 待练 |  |
| [130](130.cpp) | [被围绕的区域](https://leetcode.cn/problems/surrounded-regions/) | 中等 | 待练 |  |
| [733](733.cpp) | [图像渲染](https://leetcode.cn/problems/flood-fill/) | 简单 | 待练 |  |
| [785](785.cpp) | [判断二分图](https://leetcode.cn/problems/is-graph-bipartite/) | 中等 | 待练 |  |
| [797](797.cpp) | [所有可能的路径](https://leetcode.cn/problems/all-paths-from-source-to-target/) | 中等 | 待练 |  |
| [399](399.cpp) | [除法求值](https://leetcode.cn/problems/evaluate-division/) | 中等 | 待练 |  |
| [1462](1462.cpp) | [课程表 IV](https://leetcode.cn/problems/course-schedule-iv/) | 中等 | 待练 |  |
| [1971](1971.cpp) | [寻找图中是否存在路径](https://leetcode.cn/problems/find-if-path-exists-in-graph/) | 简单 | 待练 | [课程源码](../../data-structureA/chapter7/homework1/project1.cpp) |
| [2608](2608.cpp) | [图中的最短环](https://leetcode.cn/problems/shortest-cycle-in-a-graph/) | 困难 | 待练 | [课程源码](../../data-structureA/chapter7/homework2/project2.cpp) |
| [P5318](P5318.cpp) | [【深基18.例3】查找文献](https://www.luogu.com.cn/problem/P5318) | — | 已有代码 |  |

[2608](2608.cpp) 是课程带权最小环的无权版。

[P5318](P5318.cpp) 练习从 1 号点出发的有向图 DFS / BFS，邻接点排序后按编号访问，入队时标记已访问。

参考：[template.cpp](template.cpp)。

数据结构对照：[DFS](../../data-structureA/chapter7/segment/dfs.cpp)、[BFS](../../data-structureA/chapter7/segment/bfs.cpp)、[最短路](../../data-structureA/chapter7/segment/shortestPath.cpp)。

洛谷题使用 P 前缀题号，难度栏记为「—」，刷题时可查看题目原页。
