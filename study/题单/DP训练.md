# DP 训练 · 每日盲做与综合选题

[题单总览](../题单.md) · [跳到综合选题](#综合选题)

更新：2026-11-15。按“不要太简单，要拓展思路和视野”调整为 **9 道主线题，每题两个训练时段，另有 3 次复习**。目标是学会设计状态、证明结构、优化转移，并把 DP 与其他知识结合。

主线 CF 题为 **1800–2000**，配合 AtCoder 的 X/Q/J/V；另有两道替换题及下方新增的 **30 道扩展题**，本文件共 41 道不同题目。CF 评分已于 11/15 通过 [官方题目 API](https://codeforces.com/api/problemset.problems) 核对；AtCoder 题不换算成 CF 分数，顺序是训练建议。

最初九题及两道替换题的 CF 部分已检查最近 100 条提交；扩展题的核验见下方。提交记录不能排除看过题解、在别处做过或没有提交的情况。AtCoder 完成情况未知，记录先留空。已熟悉的题用候选题替换，不把熟题记作首次独立完成。

## 每日队列：盲做版

先只看这一部分，关掉平台标签。D1 从下一个 DP 时段开始，每个“尝试/完成”日约 **75 分钟，可在 60–90 分钟内调整**；D7、D14、D21 各约 30 分钟。按 6 × 75 + 30 计算，每周约 8 小时。

| 顺序 | 当天任务 | 结果/卡点 |
| --- | --- | --- |
| D1 | 独立尝试 [CF1525D · Armchairs · 1800](https://codeforces.com/problemset/problem/1525/D) | 贪心做了，每个位置找最近，此时后面可能要到更远。 |
| D2 | 完成 1525D，说明正确性，尝试末尾对应的一个拓展问题 | 已复盘有序匹配和选空位 DP，完成平方距离的交换证明（辅助推导，暂未记录 AC）。[详细笔记](../Problemset/CF1525D%20Armchairs.md) |
| D3 | 独立尝试 [CF1155D · Beautiful Array · 1900](https://codeforces.com/problemset/problem/1155/D) | — |
| D4 | 完成 1155D，说明正确性，尝试一个拓展问题 | — |
| D5 | 独立尝试 [CF607B · Zuma · 1900](https://codeforces.com/problemset/problem/607/B) | — |
| D6 | 完成 607B，说明正确性，尝试一个拓展问题 | — |
| D7 | 抽本周一题，闭卷重建状态、转移与关键代码；检查是否依赖记忆题解 | — |
| D8 | 独立尝试 [CF580D · Kefa and Dishes · 1800](https://codeforces.com/problemset/problem/580/D) | — |
| D9 | 完成 580D，说明正确性，尝试一个拓展问题 | — |
| D10 | 独立尝试 [AT DP X · Tower](https://atcoder.jp/contests/dp/tasks/dp_x) | — |
| D11 | 完成 X，说明正确性，尝试一个拓展问题 | — |
| D12 | 独立尝试 [AT DP Q · Flowers](https://atcoder.jp/contests/dp/tasks/dp_q) | — |
| D13 | 完成 Q，对照朴素做法，尝试一个拓展问题 | — |
| D14 | 抽前两周最依赖提示的一题，闭卷重建关键推导和代码 | — |
| D15 | 独立尝试 [AT DP J · Sushi](https://atcoder.jp/contests/dp/tasks/dp_j) | — |
| D16 | 完成 J，说明正确性，尝试一个拓展问题 | — |
| D17 | 独立尝试 [AT DP V · Subtree](https://atcoder.jp/contests/dp/tasks/dp_v) | — |
| D18 | 完成 V，说明正确性，尝试一个拓展问题 | — |
| D19 | 独立尝试 [CF895C · Square Subsets · 2000](https://codeforces.com/problemset/problem/895/C) | — |
| D20 | 完成 895C，说明正确性，尝试一个拓展问题 | — |
| D21 | 抽一题讲清“原始想法为什么不够、关键改变是什么”，闭卷检查核心实现 | — |

后半程是学习新方法的挑战题，可以借助提示后消化。两个时段是起始预算，不是必须 AC 的期限；需要更多时间就顺延，优先完成正在做的一题。如果第一天已 AC，第二天用于证明、验证和拓展，提前完成即可结束。

## 怎么练出新的思路

**第一天：**先用约 40–50 分钟尝试。写一个可解释的小规模做法，再检查“保存的信息够不够”“哪些选择重复计算”“哪些枚举可以排除”。有新推导就继续；没有进展时，带着失败的状态定义或反例要一个提示，再自己实现。缺少前置知识时，用这个时段学习所需的一小段内容。

**第二天：**先不看昨天代码，用几分钟重建思路，再完成实现和自测。AC 后从末尾对应问题里挑一个，花 15–20 分钟思考：改条件后原证明是否成立，状态要不要增减，或者能否从另一种角度求解。拓展只要求写出判断和依据，除非很短，不必另写一份程序。

每题只记三行：

```text
最初的想法及卡点：
关键改变与理由：
一个拓展、反例或仍未解决的问题：
```

结果标记 `I/H/R`：I 为首次全程独立 AC，H 为借助提示/题解/视频/AI 后 AC，R 为闭卷复做通过。只有状态、实现等关键点需要再整理时才写长篇笔记。

H 题在 2–3 天后安排 15–20 分钟闭卷重建，替换当天一部分拓展时间；若重建失败，当前时段改成复做，新题顺延。每周复习不能独立恢复关键推导时，下一轮优先补这一处，不靠连续看题解跳到下一题。

## 与原训练计划合用

从 [原 CF 周计划](../计划/CF训练计划_2026-11-13至19.md) 的专题、盲练或复做时段拿出当天 DP 时间，替换原表 E/F 的安排；每日总预算仍以 4 小时为基准。比赛/VP 当天只做 15–20 分钟旧题复习，放在原复盘时段，新题顺延；因此 21 个训练日可以超过三个自然周。

原先 C/D/E/F 等基础题留在 [综合 DP 题库](#综合选题)，遇到具体基础缺口时再取对应题补。源码沿用 [AcWaitd/DP](../../AcWaitd/DP/)；[左程云题单](动态规划66-88题单.md) 的历史进度单独保留。

## 替换或下一轮

主线某题已经熟悉时，选一题替换该题的两个时段；未熟悉则留到下一轮。

- [CF1132F · Clear the String · 2000](https://codeforces.com/problemset/problem/1132/F)
- [CF1238E · Keyboard Purchase · 2200](https://codeforces.com/problemset/problem/1238/E)

## 扩展候选题库（新增30题）

这些题与上方 9 道主线、2 道替换题均不重复。11/15 通过 [提交 API](https://codeforces.com/api/user.status?handle=waitd623&from=1&count=10000) 取得 216 条历史记录，未发现下面 30 题的提交；不据此认定全部从未接触。1077F2、868F 在旧综合题库也有收录，这里统一列入候选，不重复计训练量。

**每轮选 3 道，占用原来的主练时段。** 可先按第一档顺序推进，再进入第二档；同一档也可按兴趣选。第三档作为后续学习材料，一次只开一道，允许用更多时段推导和补前置知识。盲做时先关闭标签，后面的复习表包含提示。

### 第一档：1800–1900，9题

| 编号 | 题目 | CF 评分 | I/H/R与一句卡点 |
| --- | --- | ---: | --- |
| E01 | [1286A · Garland](https://codeforces.com/problemset/problem/1286/A) | 1800 | — |
| E02 | [1096D · Easy Problem](https://codeforces.com/problemset/problem/1096/D) | 1800 | — |
| E03 | [1381B · Unmerge](https://codeforces.com/problemset/problem/1381/B) | 1800 | — |
| E04 | [1517D · Explorer Space](https://codeforces.com/problemset/problem/1517/D) | 1800 | — |
| E05 | [1509C · The Sports Festival](https://codeforces.com/problemset/problem/1509/C) | 1800 | — |
| E06 | [1398D · Colored Rectangles](https://codeforces.com/problemset/problem/1398/D) | 1800 | — |
| E07 | [161D · Distance in Tree](https://codeforces.com/problemset/problem/161/D) | 1800 | — |
| E08 | [505C · Mr. Kitayuta, the Treasure Hunter](https://codeforces.com/problemset/problem/505/C) | 1900 | — |
| E09 | [16E · Fish](https://codeforces.com/problemset/problem/16/E) | 1900 | — |

### 第二档：2000–2200，16题

| 编号 | 题目 | CF 评分 | I/H/R与一句卡点 |
| --- | --- | ---: | --- |
| E10 | [401D · Roman and Numbers](https://codeforces.com/problemset/problem/401/D) | 2000 | — |
| E11 | [453B · Little Pony and Harmony Chest](https://codeforces.com/problemset/problem/453/B) | 2000 | — |
| E12 | [864E · Fire](https://codeforces.com/problemset/problem/864/E) | 2000 | — |
| E13 | [1391D · 505](https://codeforces.com/problemset/problem/1391/D) | 2000 | — |
| E14 | [235B · Let's Play Osu!](https://codeforces.com/problemset/problem/235/B) | 2000 | — |
| E15 | [1409F · Subsequences of Length Two](https://codeforces.com/problemset/problem/1409/F) | 2100 | — |
| E16 | [1312E · Array Shrinking](https://codeforces.com/problemset/problem/1312/E) | 2100 | — |
| E17 | [1472G · Moving to the Capital](https://codeforces.com/problemset/problem/1472/G) | 2100 | — |
| E18 | [1767C · Count Binary Strings](https://codeforces.com/problemset/problem/1767/C) | 2100 | — |
| E19 | [319C · Kalila and Dimna in the Logging Industry](https://codeforces.com/problemset/problem/319/C) | 2100 | — |
| E20 | [1077F2 · Pictures with Kittens (hard version)](https://codeforces.com/problemset/problem/1077/F2) | 2100 | — |
| E21 | [372C · Watching Fireworks is Fun](https://codeforces.com/problemset/problem/372/C) | 2100 | — |
| E22 | [922E · Birds](https://codeforces.com/problemset/problem/922/E) | 2200 | — |
| E23 | [1353F · Decreasing Heights](https://codeforces.com/problemset/problem/1353/F) | 2200 | — |
| E24 | [628D · Magic Numbers](https://codeforces.com/problemset/problem/628/D) | 2200 | — |
| E25 | [1272F · Two Bracket Sequences](https://codeforces.com/problemset/problem/1272/F) | 2200 | — |

### 第三档：2300–2500，5题，后续选学

| 编号 | 题目 | CF 评分 | I/H/R与一句卡点 |
| --- | --- | ---: | --- |
| E26 | [1316E · Team Building](https://codeforces.com/problemset/problem/1316/E) | 2300 | — |
| E27 | [626F · Group Projects](https://codeforces.com/problemset/problem/626/F) | 2400 | — |
| E28 | [1107E · Vasya and Binary String](https://codeforces.com/problemset/problem/1107/E) | 2400 | — |
| E29 | [55D · Beautiful numbers](https://codeforces.com/problemset/problem/55/D) | 2500 | — |
| E30 | [868F · Yet Another Minimization Problem](https://codeforces.com/problemset/problem/868/F) | 2500 | — |

<details>
<summary>复习版：完成独立尝试后再展开，包含模型提示和拓展问题</summary>

这里的关注点是训练建议，不是唯一解法。拓展条件由本题单另行提出，不属于原题。

| 题目 | 这题要带走的方法 | AC 后任选一个拓展问题 |
| --- | --- | --- |
| 1525D | 先证明最优匹配可保持顺序，再用 DP；从结构上减少选择 | 若改为每人仅移动一次、费用为距离的平方，保持匹配顺序的结论还成立吗？试用交换论证判断。 |
| 1155D | 用操作所处的阶段补全状态，把一段连续操作并入子数组 DP | 若允许选择至多两段互不相交的区间进行操作，需要增加哪些状态、禁止哪些转移？ |
| 607B | 删除后会重新相邻，用区间和删除顺序描述这种联系 | 将“删除回文段”改成“删除同色连续段”，哪些转移会失效？可与 1132F 对照。 |
| 580D | 已选集合还不一定包含足够信息，需要判断最后一个选择的作用 | 构造两个已选集合相同、排列不同的例子，说明后续最优值为何可能不同；若奖励与顺序无关，原状态还能简化吗？ |
| AT X | 交换论证确定可用顺序，再进行背包选择 | 只按重量或承重能力排序分别可能出什么问题？自己找一个反例，并说明最终排序依据为何安全。 |
| AT Q | 从朴素转移里识别范围最值查询，再选合适的数据结构 | 为什么普通 LIS 的“相同长度只保留最小末尾”不能直接处理权值？用一个小例子说明。 |
| AT J | 合并等价局面，用期望方程处理没有进展的操作 | 若抽到空盘不计入操作次数，原方程会改变哪一部分？总结束时刻与各盘子被吃空的时刻，是相加关系还是取最大值？ |
| AT V | 将答案从一个根传给其他根；用前后缀合并其余分支 | 为什么不能总用除法去掉某个子树的贡献？模数为合数或贡献为零时，原做法能否继续工作？ |
| 895C | 将数的性质压成少量信息，并按相同值合并计数 | 为什么只保留质因子指数的奇偶性就够？进阶选学：比较 DP 与二进制线性基的计数视角。 |
| 1132F | 区间 DP 中相似外观可能对应不同删除条件 | 对同一组颜色，同时计算本题与 607B 的结果，找出不能直接照搬转移的原因。 |
| 1238E | 将成对距离代价改从分界处累计，设计集合状态 | 为什么只记“哪些字符已经放好”仍有机会求解？能否证明新累计方式恰好统计了每一份原始代价？ |

Q 若卡在工具实现，可针对性补树状数组或线段树的范围最大值；J 补期望的条件分解；V 补树的遍历顺序；895C 补质因数分解和位运算。这些学习占用该题的时段，不要求先完整学完一个新专题。

</details>

<details>
<summary>扩展30题的复习版：模型、关键观察和拓展问题</summary>

下面列的是建议重点研究的一种角度，可能还有其他解法。完成一题后选一个问题思考 15–20 分钟即可；涉及修改条件的问题属于额外拓展。

| 编号与题目 | 值得带走的思路 | 复习时追问 |
| --- | --- | --- |
| E01 · 1286A | 全局奇偶数量限制与相邻关系共同决定状态 | 只记录上一个数的奇偶性，为什么可能不够？不记录具体数值又为什么可行？ |
| E02 · 1096D | 把禁用子序列的匹配进度当成状态 | 把禁用串换成另一个固定字符串，状态和转移如何调整？ |
| E03 · 1381B | 从合并过程识别必须一起分配的块，再做选择 | 为什么不能独立分配每个元素？块的边界由哪个比较关系决定？ |
| E04 · 1517D | 利用无向图和步数结构，把回到起点的问题化简 | 为什么只考虑一条路走出去再原路返回也能找到最优值？若变为有向边，证明哪里失效？ |
| E05 · 1509C | 先证明可将选择限制在排序后的区间，再写 DP | 为什么最优过程中可以只从当前区间两端考虑扩张或删除？ |
| E06 · 1398D | 排序后保留三类剩余数量，合并大量等价选择 | 为什么可以只比较各颜色当前最大的未用元素？若允许负数，原论证还能沿用吗？ |
| E07 · 161D | 合并子树时统计跨子树的路径 | 为什么要先计算与已合并部分的贡献，再加入当前子树？直接相乘累加会不会重复计数？ |
| E08 · 505C | 从到达某种状态所需的代价，证明实际状态范围很小 | 跳跃长度偏离初始值很多时，最少已经走了多远？怎样据此安全限制状态，而不是凭经验截断？ |
| E09 · 16E | 用存活集合描述概率转移，按集合大小推进 | 为什么下一次相遇的概率分母会随状态改变？只有一条鱼时如何取答案？ |
| E10 · 401D | 已使用数位集合、余数与重复数位去重结合 | 两个相同数字交换位置应算几次？怎样同时处理重复计数和前导零？ |
| E11 · 453B | 把两两互质条件变为质因子占用情况 | 为什么无需保存此前所有选择的数？候选数值的范围又该如何证明？ |
| E12 · 864E | 先确定任务顺序，再做有截止时间限制的选择，并恢复方案 | 为什么按截止时间排序不会丢掉最优解？恢复答案需要保存什么？ |
| E13 · 1391D | 先利用局部奇偶条件判断可行规模，再压缩较短边 | 为什么宽高都较大时可能直接无解？转置矩阵会不会改变问题？ |
| E14 · 235B | 从新加入一次成功的增量出发，只维护必要的期望量 | 得分从连续段长度的平方改为立方时，需要额外维护哪个期望量？ |
| E15 · 1409F | 匹配数取决于已经出现的首字符数量，需纳入状态 | 为什么只记修改次数不够？目标串两个字符相同时，哪些推导要单独检查？ |
| E16 · 1312E | 先判定区间能否合成一个数，再优化整段划分 | 为什么区间内部能否合并的信息，可以用于另一个前缀 DP？ |
| E17 · 1472G | 按 BFS 层次区分转移，控制那一次不满足层次递增的移动 | 沿不同类型的边转移时，应读取距离还是读取对方的 DP？怎样避免用掉两次特殊移动？ |
| E18 · 1767C | 用最近的变化位置表达区间同异限制 | 为什么不需要记录整个前缀？一个区间“全相同”和“并非全相同”分别限制了什么？ |
| E19 · 319C | 将 DP 转移改写为直线查询，使用斜率优化 | 先检查斜率和查询位置是否单调；若其中一个不再单调，维护方式应如何调整？ |
| E20 · 1077F2 | 把上一层的转移范围变成滑动窗口，用单调队列维护最值 | 第一张、最后一张的位置限制分别在哪里保证？不可达状态怎样避免参与加法？ |
| E21 · 372C | 将单位时间的移动能力转化为上一步的可达区间 | 相邻事件时间差变大时，查询窗口怎样改变？可与 1077F2 比较哪些部分相同。 |
| E22 · 922E | 固定阶段与已取得数量后，只保留最有利的资源余量 | 为什么资源余量较少的状态可以被淘汰？资源上限怎样随选择变化？ |
| E23 · 1353F | 枚举决定路径数值的关键基准，再进行路径 DP | 为什么只需考虑输入导出的有限个候选基准？每个候选怎样判定格子是否可用？ |
| E24 · 628D | 把位置限制、余数和数值边界组合成数位 DP | 如何检查上下界恰好合法的情况？数字的位置编号能否因省略前导位而改变？ |
| E25 · 1272F | 两串的匹配进度加括号余额，可视为状态图上的最短路 | 为什么仅记录已经匹配的两个长度不够？怎样从前驱恢复一个最短合法答案？ |
| E26 · 1316E | 排序与集合状态结合，从已处理人数推导额外选择数量 | 哪一维看似必须记录，实际上可以由其他信息确定？这种省略依赖怎样的处理顺序？ |
| E27 · 626F | 记录尚未结束的组，把组的最终极差拆成相邻数值间隙上的增量 | 为什么经过一个间隙时，新增代价与未结束组数有关？组没有编号时如何避免多算？ |
| E28 · 1107E | 区间之外还可能有同色元素等待合并，需要额外状态 | 只记录左右端点为何不足？与 1132F 的固定删除代价相比，新的收益规则改变了什么？ |
| E29 · 55D | 把各位整除限制合并为最小公倍数，再压缩余数和数位状态 | 为什么相关最小公倍数只会落在有限的取值集合中？数位零怎样处理？ |
| E30 · 868F | 结合决策单调性、分治优化和区间代价维护 | 优化成立需要证明什么？区间边界移动一格时，怎样更新相等数对数量？ |

若想围绕一种思路连续拓展，可在已经独立尝试后按这些关系复习：

- 删除与合并：主线 607B → 替换题 1132F → E28；另用 E16 比较两层 DP 的分工。
- 转移优化：主线 AT Q → E20 或 E21 → E19 → E30；它们优化的是不同形式的转移，分别检查条件。
- 状态中的信息：E01 → E02 → E15 → E25；逐步检验历史中哪些信息会影响未来。
- 概率与期望：E09、E14、主线 AT J；分别区分状态概率、得分期望和结束时间期望。
- 数位与数学条件：E10 → E24 → E29；练习把数字的性质变成有限状态。

</details>

---

## 综合选题

整理日期：2026-11-04。适用阶段：已经系统学过 DP，希望检验独立建模能力，并补齐不同方向的实践。

以 [AtCoder Educational DP Contest](https://atcoder.jp/contests/dp/tasks) 的 26 道题为主线，补充 CSES 的数位、轮廓线题和两道 CF 转移优化题，共 **30 道：4 道热身、20 道主练、6 道进阶选做**。题目分组与练习顺序是本题单的训练建议，不代表官方难度分级，也不把 AtCoder 字母顺序当作严格难度顺序。

你目前 CF 约 1200 分，可以直接从主练开始；进阶选做留给后续，不作为开始训练的门槛。学过某个模型后仍可能需要提示，重点检查是否能自己定义状态、解释转移和处理边界。

### 怎么练

- **基础查漏顺序**：C → D → E → F → G → N → P → I。当前每日主线见上方“建模与拓展”题单，这批仅在发现对应缺口时选用；已独立熟练的可以跳过。
- 接着补 M、L、O、S、Counting Numbers，再练 X、V、U、J、T、Q、Counting Tilings；后半部分有些题明显更难，不要求一遍独立完成。
- 独立思考约 30～45 分钟；卡住时先要一个提示，再继续推导。每题至少说清状态含义、转移依据、初值、答案位置和复杂度。
- 分类练完后，间隔几天打乱顺序回做，或混入 CP-31，检验能否自己识别 DP。比赛、VP 当天用补题和复盘替代额外训练。
- 完成记录只填 `独立 AC / 提示后 AC / 题解后 AC`，回做后再记 `闭卷回做通过`。笔记写一句关键收获即可，典型错题再展开。

**所有完成记录暂留空**，未查询线上账号；本地有同类代码不代表已经做过本题。本题单不附状态方程、转移公式或题解。

### 覆盖与归档

| 方向 | 对应题目 |
| --- | --- |
| 线性、序列、方案恢复 | C、F |
| 背包、排序与 DP | D、E、M、X |
| DAG | G |
| 区间、博弈 | N、L；热身 K |
| 树形、换根 | P、V |
| 集合状压、子集划分 | O、U |
| 数位 | S、Counting Numbers |
| 概率、期望 | I、J |
| 排列计数 | T |
| 数据结构辅助 | Q；选做 W |
| 轮廓线 | Counting Tilings |
| 矩阵、单调队列、斜率、分治优化 | 选做 R、CF1077F2、Z、CF868F |
| 组合计数与 DP | 选做 Y |

源码优先放在 [AcWaitd/DP](../../AcWaitd/DP/) 对应专题目录，沿用现有 `linear_dp`、`knapsack_dp`、`interval_dp`、`tree_dp`、`dp_optimization`；其他方向可做题时再建目录。不重复复制已经存在的源码。文件名建议 `AT_DP_C_Vacation.cpp`、`CSES_2220_Counting_Numbers.cpp`。先在最终目录创建源码，再导入 CPH 测试。

这份是独立训练题单；原 [动态规划 66–88 题单](动态规划66-88题单.md) 和 [动态规划笔记](../动态规划.md) 保留，既有记录不改。

### 一、热身：已熟练就跳过

##### 1. [AT DP A · Frog 1](https://atcoder.jp/contests/dp/tasks/dp_a)

训练方向：基础递推｜完成记录：—

**笔记：**

<br>

##### 2. [AT DP B · Frog 2](https://atcoder.jp/contests/dp/tasks/dp_b)

训练方向：基础递推｜完成记录：—

**笔记：**

<br>

##### 3. [AT DP H · Grid 1](https://atcoder.jp/contests/dp/tasks/dp_h)

训练方向：网格计数｜完成记录：—

**笔记：**

<br>

##### 4. [AT DP K · Stones](https://atcoder.jp/contests/dp/tasks/dp_k)

训练方向：博弈状态｜完成记录：—

**笔记：**

<br>

### 二、主练：20 道

#### 线性与序列

##### 5. [AT DP C · Vacation](https://atcoder.jp/contests/dp/tasks/dp_c)

训练方向：有限状态｜完成记录：—

**笔记：**

<br>

##### 6. [AT DP F · LCS](https://atcoder.jp/contests/dp/tasks/dp_f)

训练方向：双序列与方案恢复｜完成记录：—

**笔记：**

<br>

#### 背包与排序结合

##### 7. [AT DP D · Knapsack 1](https://atcoder.jp/contests/dp/tasks/dp_d)

训练方向：容量维度｜完成记录：—

**笔记：**

<br>

##### 8. [AT DP E · Knapsack 2](https://atcoder.jp/contests/dp/tasks/dp_e)

训练方向：价值维度｜完成记录：—

**笔记：**

<br>

##### 9. [AT DP M · Candies](https://atcoder.jp/contests/dp/tasks/dp_m)

训练方向：有数量限制的计数｜完成记录：—

**笔记：**

<br>

##### 10. [AT DP X · Tower](https://atcoder.jp/contests/dp/tasks/dp_x)

训练方向：排序与 DP 结合｜完成记录：—

**笔记：**

<br>

#### DAG

##### 11. [AT DP G · Longest Path](https://atcoder.jp/contests/dp/tasks/dp_g)

训练方向：图上依赖｜完成记录：—

**笔记：**

<br>

#### 区间与博弈

##### 12. [AT DP N · Slimes](https://atcoder.jp/contests/dp/tasks/dp_n)

训练方向：区间合并｜完成记录：—

**笔记：**

<br>

##### 13. [AT DP L · Deque](https://atcoder.jp/contests/dp/tasks/dp_l)

训练方向：双方最优决策｜完成记录：—

**笔记：**

<br>

#### 树形与换根

##### 14. [AT DP P · Independent Set](https://atcoder.jp/contests/dp/tasks/dp_p)

训练方向：树上计数｜完成记录：—

**笔记：**

<br>

##### 15. [AT DP V · Subtree](https://atcoder.jp/contests/dp/tasks/dp_v)

训练方向：每个根的答案｜完成记录：—

**笔记：**

<br>

#### 状压

##### 16. [AT DP O · Matching](https://atcoder.jp/contests/dp/tasks/dp_o)

训练方向：集合与匹配计数｜完成记录：—

**笔记：**

<br>

##### 17. [AT DP U · Grouping](https://atcoder.jp/contests/dp/tasks/dp_u)

训练方向：集合划分｜完成记录：—

**笔记：**

<br>

#### 数位

##### 18. [AT DP S · Digit Sum](https://atcoder.jp/contests/dp/tasks/dp_s)

训练方向：大整数范围计数｜完成记录：—

**笔记：**

<br>

##### 19. [CSES 2220 · Counting Numbers](https://cses.fi/problemset/task/2220)

训练方向：相邻数位限制｜完成记录：—

**笔记：**

<br>

#### 概率与期望

##### 20. [AT DP I · Coins](https://atcoder.jp/contests/dp/tasks/dp_i)

训练方向：概率分布｜完成记录：—

**笔记：**

<br>

##### 21. [AT DP J · Sushi](https://atcoder.jp/contests/dp/tasks/dp_j)

训练方向：随机过程期望｜完成记录：—

**笔记：**

<br>

#### 排列计数

##### 22. [AT DP T · Permutation](https://atcoder.jp/contests/dp/tasks/dp_t)

训练方向：顺序约束计数｜完成记录：—

**笔记：**

<br>

#### 数据结构辅助

##### 23. [AT DP Q · Flowers](https://atcoder.jp/contests/dp/tasks/dp_q)

训练方向：带权序列｜完成记录：—

**笔记：**

<br>

#### 轮廓线

##### 24. [CSES 2181 · Counting Tilings](https://cses.fi/problemset/task/2181)

训练方向：网格覆盖状态｜完成记录：—

**笔记：**

<br>

### 三、进阶选做：6 道

需要对应数学、数据结构或优化方法基础。先独立建立朴素 DP，再研究优化；可以挑方向练，不必连续做完。

##### 25. [AT DP R · Walk](https://atcoder.jp/contests/dp/tasks/dp_r)

训练方向：矩阵加速｜完成记录：—

**笔记：**

<br>

##### 26. [AT DP W · Intervals](https://atcoder.jp/contests/dp/tasks/dp_w)

训练方向：线段树优化｜完成记录：—

**笔记：**

<br>

##### 27. [AT DP Y · Grid 2](https://atcoder.jp/contests/dp/tasks/dp_y)

训练方向：组合计数与 DP｜完成记录：—

**笔记：**

<br>

##### 28. [AT DP Z · Frog 3](https://atcoder.jp/contests/dp/tasks/dp_z)

训练方向：斜率优化｜完成记录：—

**笔记：**

<br>

##### 29. [CF 1077F2 · Pictures with Kittens (hard version)](https://codeforces.com/problemset/problem/1077/F2)

训练方向：单调队列优化｜完成记录：—

**笔记：**

<br>

##### 30. [CF 868F · Yet Another Minimization Problem](https://codeforces.com/problemset/problem/868/F)

训练方向：分治优化｜完成记录：—

**笔记：**

<br>

### 来源与使用边界

- [AtCoder 原始题表](https://atcoder.jp/contests/dp/tasks)：题名、编号与链接已核对。主练与选做分组是训练建议。
- [CSES Counting Numbers](https://cses.fi/problemset/task/2220)：区间内相邻数位不相同的整数计数。
- [CSES Counting Tilings](https://cses.fi/problemset/task/2181)：用两种方向的多米诺骨牌覆盖网格。
- [CF1077F2](https://codeforces.com/problemset/problem/1077/F2?locale=en)、[CF868F](https://codeforces.com/problemset/problem/868/F?locale=en)：转移优化方向的选做题。
- 以上题目入口于 2026-11-04 核对。不覆盖每一种 DP 变体；自动机 DP、SOS DP、树上背包等可按训练暴露的弱项另补，不必为凑分类一次堆满。
