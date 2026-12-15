# 贪心与 DP · 混练 100 题与构造专项

> 标有「同题」的条目点击后在[总表](../题单.md#跨题单重复题)统一勾选，其他题目在本页记录。

[题单总览](../题单.md) · [跳到贪心与构造](#贪心与构造)

[返回学习总入口](../README.md)

前半部分共 100 道不同题目，其中 31 道在群组中出现。其余从公开 CF 题库选入，补足相邻难度。正文隐藏技巧标签，题后再翻提示。群组比赛与组内题号见文末链接。

[Codeforces 群组目录](https://codeforces.com/group/5YbeUSYxuA/contests) · [CF 公开题库 API](https://codeforces.com/api/problemset.problems)

## 怎么练

- 先写下候选做法和一句理由。猜贪心就试着构造反例，并问能不能把某个最优解的当前选择换成你的选择。猜 DP 就先说清两段历史在什么情况下对未来等价。
- 卡住约 30–45 分钟，可以只看对应的一句提示再推。做完记一行「猜法 → 卡点 → 最终做法」。
- 先做 01–06。每次连想两题，至少选一题写到 AC。

## 基础对照（1300–1500，25 题）

- [ ] 01. [2033D · Kousuke's Assignment](https://vjudge.net/problem/CodeForces-2033D) · 1300 · [CF](https://codeforces.com/problemset/problem/2033/D)
- [ ] 02. [189A · Cut Ribbon](https://vjudge.net/problem/CodeForces-189A) · 1300 · [CF](https://codeforces.com/problemset/problem/189/A)
- [ ] 03. [1005D · Polycarp and Div 3](https://vjudge.net/problem/CodeForces-1005D) · 1500 · [CF](https://codeforces.com/problemset/problem/1005/D)
- [同题](../题单.md#q-cf2060e) 04. [2060E · Graph Composition](https://vjudge.net/problem/CodeForces-2060E) · 1500 · [CF](https://codeforces.com/problemset/problem/2060/E)
- [ ] 05. [455A · Boredom](https://vjudge.net/problem/CodeForces-455A) · 1500 · [CF](https://codeforces.com/problemset/problem/455/A)
- [ ] 06. [545C · Woodcutters](https://vjudge.net/problem/CodeForces-545C) · 1500 · [CF](https://codeforces.com/problemset/problem/545/C)
- [ ] 07. [1900C · Anji's Binary Tree](https://vjudge.net/problem/CodeForces-1900C) · 1300 · [CF](https://codeforces.com/problemset/problem/1900/C)
- [ ] 08. [1389C · Good String](https://vjudge.net/problem/CodeForces-1389C) · 1500 · [CF](https://codeforces.com/problemset/problem/1389/C)
- [ ] 09. [1551C · Interesting Story](https://vjudge.net/problem/CodeForces-1551C) · 1500 · [CF](https://codeforces.com/problemset/problem/1551/C)
- [同题](../题单.md#q-cf1195c) 10. [1195C · Basketball Exercise](https://vjudge.net/problem/CodeForces-1195C) · 1400 · [CF](https://codeforces.com/problemset/problem/1195/C)
- [ ] 11. [2037D · Sharky Surfing](https://vjudge.net/problem/CodeForces-2037D) · 1300 · [CF](https://codeforces.com/problemset/problem/2037/D)
- [ ] 12. [1426D · Non-zero Segments](https://vjudge.net/problem/CodeForces-1426D) · 1500 · [CF](https://codeforces.com/problemset/problem/1426/D)
- [ ] 13. [987C · Three displays](https://vjudge.net/problem/CodeForces-987C) · 1400 · [CF](https://codeforces.com/problemset/problem/987/C)
- [ ] 14. [2050D · Digital string maximization](https://vjudge.net/problem/CodeForces-2050D) · 1300 · [CF](https://codeforces.com/problemset/problem/2050/D)
- [ ] 15. [1304C · Air Conditioner](https://vjudge.net/problem/CodeForces-1304C) · 1500 · [CF](https://codeforces.com/problemset/problem/1304/C)
- [ ] 16. [2114E · Kirei Attacks the Estate](https://vjudge.net/problem/CodeForces-2114E) · 1400 · [CF](https://codeforces.com/problemset/problem/2114/E)
- [ ] 17. [1997D · Maximize the Root](https://vjudge.net/problem/CodeForces-1997D) · 1500 · [CF](https://codeforces.com/problemset/problem/1997/D)
- [ ] 18. [1706C · Qpwoeirut And The City](https://vjudge.net/problem/CodeForces-1706C) · 1400 · [CF](https://codeforces.com/problemset/problem/1706/C)
- [同题](../题单.md#q-cf884c) 19. [884C · Bertown Subway](https://vjudge.net/problem/CodeForces-884C) · 1500 · [CF](https://codeforces.com/problemset/problem/884/C)
- [同题](../题单.md#q-cf1879c) 20. [1879C · Make it Alternating](https://vjudge.net/problem/CodeForces-1879C) · 1300 · [CF](https://codeforces.com/problemset/problem/1879/C)
- [同题](../题单.md#q-cf2086c) 21. [2086C · Disappearing Permutation](https://vjudge.net/problem/CodeForces-2086C) · 1300 · [CF](https://codeforces.com/problemset/problem/2086/C)
- [ ] 22. [698A · Vacations](https://vjudge.net/problem/CodeForces-698A) · 1400 · [CF](https://codeforces.com/problemset/problem/698/A)
- [同题](../题单.md#q-cf997a) 23. [997A · Convert to Ones](https://vjudge.net/problem/CodeForces-997A) · 1500 · [CF](https://codeforces.com/problemset/problem/997/A)
- [ ] 24. [1461B · Find the Spruce](https://vjudge.net/problem/CodeForces-1461B) · 1400 · [CF](https://codeforces.com/problemset/problem/1461/B)
- [ ] 25. [1579D · Productive Meeting](https://vjudge.net/problem/CodeForces-1579D) · 1400 · [CF](https://codeforces.com/problemset/problem/1579/D)

## 混合主练（1600–1800，50 题）

- [ ] 26. [1976C · Job Interview](https://vjudge.net/problem/CodeForces-1976C) · 1600 · [CF](https://codeforces.com/problemset/problem/1976/C)
- [ ] 27. [1748C · Zero-Sum Prefixes](https://vjudge.net/problem/CodeForces-1748C) · 1600 · [CF](https://codeforces.com/problemset/problem/1748/C)
- [ ] 28. [1513C · Add One](https://vjudge.net/problem/CodeForces-1513C) · 1600 · [CF](https://codeforces.com/problemset/problem/1513/C)
- [ ] 29. [1665C · Tree Infection](https://vjudge.net/problem/CodeForces-1665C) · 1600 · [CF](https://codeforces.com/problemset/problem/1665/C)
- [ ] 30. [1324E · Sleeping Schedule](https://vjudge.net/problem/CodeForces-1324E) · 1700 · [CF](https://codeforces.com/problemset/problem/1324/E)
- [同题](../题单.md#q-cf946d) 31. [946D · Timetable](https://vjudge.net/problem/CodeForces-946D) · 1800 · [CF](https://codeforces.com/problemset/problem/946/D)
- [ ] 32. [467C · George and Job](https://vjudge.net/problem/CodeForces-467C) · 1700 · [CF](https://codeforces.com/problemset/problem/467/C)
- [同题](../题单.md#q-cf794c) 33. [794C · Naming Company](https://vjudge.net/problem/CodeForces-794C) · 1800 · [CF](https://codeforces.com/problemset/problem/794/C)
- [同题](../题单.md#q-cf922d) 34. [922D · Robot Vacuum Cleaner](https://vjudge.net/problem/CodeForces-922D) · 1800 · [CF](https://codeforces.com/problemset/problem/922/D)
- [ ] 35. [711C · Coloring Trees](https://vjudge.net/problem/CodeForces-711C) · 1700 · [CF](https://codeforces.com/problemset/problem/711/C)
- [ ] 36. [1714D · Color with Occurrences](https://vjudge.net/problem/CodeForces-1714D) · 1600 · [CF](https://codeforces.com/problemset/problem/1714/D)
- [ ] 37. [1249E · By Elevator or Stairs?](https://vjudge.net/problem/CodeForces-1249E) · 1700 · [CF](https://codeforces.com/problemset/problem/1249/E)
- [同题](../题单.md#q-cf1462f) 38. [1462F · The Treasure of The Segments](https://vjudge.net/problem/CodeForces-1462F) · 1800 · [CF](https://codeforces.com/problemset/problem/1462/F)
- [ ] 39. [2063C · Remove Exactly Two](https://vjudge.net/problem/CodeForces-2063C) · 1600 · [CF](https://codeforces.com/problemset/problem/2063/C)
- [ ] 40. [706C · Hard problem](https://vjudge.net/problem/CodeForces-706C) · 1600 · [CF](https://codeforces.com/problemset/problem/706/C)
- [ ] 41. [1946C · Tree Cutting](https://vjudge.net/problem/CodeForces-1946C) · 1600 · [CF](https://codeforces.com/problemset/problem/1946/C)
- [ ] 42. [460C · Present](https://vjudge.net/problem/CodeForces-460C) · 1700 · [CF](https://codeforces.com/problemset/problem/460/C)
- [ ] 43. [2042C · Competitive Fishing](https://vjudge.net/problem/CodeForces-2042C) · 1800 · [CF](https://codeforces.com/problemset/problem/2042/C)
- [ ] 44. [1619E · MEX and Increments](https://vjudge.net/problem/CodeForces-1619E) · 1700 · [CF](https://codeforces.com/problemset/problem/1619/E)
- [ ] 45. [909C · Python Indentation](https://vjudge.net/problem/CodeForces-909C) · 1800 · [CF](https://codeforces.com/problemset/problem/909/C)
- [同题](../题单.md#q-cf2061d) 46. [2061D · Kevin and Numbers](https://vjudge.net/problem/CodeForces-2061D) · 1600 · [CF](https://codeforces.com/problemset/problem/2061/D)
- [ ] 47. [1783C · Yet Another Tournament](https://vjudge.net/problem/CodeForces-1783C) · 1700 · [CF](https://codeforces.com/problemset/problem/1783/C)
- [同题](../题单.md#q-cf1582f1) 48. [1582F1 · Korney Korneevich and XOR (easy version)](https://vjudge.net/problem/CodeForces-1582F1) · 1800 · [CF](https://codeforces.com/problemset/problem/1582/F1)
- [同题](../题单.md#q-cf1579e2) 49. [1579E2 · Array Optimization by Deque](https://vjudge.net/problem/CodeForces-1579E2) · 1700 · [CF](https://codeforces.com/problemset/problem/1579/E2)
- [ ] 50. [1987D · World is Mine](https://vjudge.net/problem/CodeForces-1987D) · 1800 · [CF](https://codeforces.com/problemset/problem/1987/D)
- [同题](../题单.md#q-cf1957c) 51. [1957C · How Does the Rook Move?](https://vjudge.net/problem/CodeForces-1957C) · 1600 · [CF](https://codeforces.com/problemset/problem/1957/C)
- [ ] 52. [2048D · Kevin and Competition Memories](https://vjudge.net/problem/CodeForces-2048D) · 1600 · [CF](https://codeforces.com/problemset/problem/2048/D)
- [同题](../题单.md#q-cf1954d) 53. [1954D · Colored Balls](https://vjudge.net/problem/CodeForces-1954D) · 1800 · [CF](https://codeforces.com/problemset/problem/1954/D)
- [ ] 54. [1689C · Infected Tree](https://vjudge.net/problem/CodeForces-1689C) · 1600 · [CF](https://codeforces.com/problemset/problem/1689/C)
- [ ] 55. [1994C · Hungry Games](https://vjudge.net/problem/CodeForces-1994C) · 1600 · [CF](https://codeforces.com/problemset/problem/1994/C)
- [ ] 56. [1635D · Infinite Set](https://vjudge.net/problem/CodeForces-1635D) · 1800 · [CF](https://codeforces.com/problemset/problem/1635/D)
- [ ] 57. [1475D · Cleaning the Phone](https://vjudge.net/problem/CodeForces-1475D) · 1800 · [CF](https://codeforces.com/problemset/problem/1475/D)
- [同题](../题单.md#q-cf2023b) 58. [2023B · Skipping](https://vjudge.net/problem/CodeForces-2023B) · 1700 · [CF](https://codeforces.com/problemset/problem/2023/B)
- [ ] 59. [1400B · RPG Protagonist](https://vjudge.net/problem/CodeForces-1400B) · 1700 · [CF](https://codeforces.com/problemset/problem/1400/B)
- [ ] 60. [543A · Writing Code](https://vjudge.net/problem/CodeForces-543A) · 1800 · [CF](https://codeforces.com/problemset/problem/543/A)
- [ ] 61. [2091F · Igor and Mountain](https://vjudge.net/problem/CodeForces-2091F) · 1800 · [CF](https://codeforces.com/problemset/problem/2091/F)
- [ ] 62. [1684D · Traps](https://vjudge.net/problem/CodeForces-1684D) · 1700 · [CF](https://codeforces.com/problemset/problem/1684/D)
- [同题](../题单.md#q-cf442b) 63. [442B · Andrey and Problem](https://vjudge.net/problem/CodeForces-442B) · 1800 · [CF](https://codeforces.com/problemset/problem/442/B)
- [ ] 64. [1283E · New Year Parties](https://vjudge.net/problem/CodeForces-1283E) · 1800 · [CF](https://codeforces.com/problemset/problem/1283/E)
- [ ] 65. [431C · k-Tree](https://vjudge.net/problem/CodeForces-431C) · 1600 · [CF](https://codeforces.com/problemset/problem/431/C)
- [同题](../题单.md#q-cf148d) 66. [148D · Bag of mice](https://vjudge.net/problem/CodeForces-148D) · 1800 · [CF](https://codeforces.com/problemset/problem/148/D)
- [ ] 67. [1373D · Maximum Sum on Even Positions](https://vjudge.net/problem/CodeForces-1373D) · 1600 · [CF](https://codeforces.com/problemset/problem/1373/D)
- [ ] 68. [1734D · Slime Escape](https://vjudge.net/problem/CodeForces-1734D) · 1800 · [CF](https://codeforces.com/problemset/problem/1734/D)
- [ ] 69. [1430D · String Deletion](https://vjudge.net/problem/CodeForces-1430D) · 1700 · [CF](https://codeforces.com/problemset/problem/1430/D)
- [ ] 70. [1288C · Two Arrays](https://vjudge.net/problem/CodeForces-1288C) · 1600 · [CF](https://codeforces.com/problemset/problem/1288/C)
- [ ] 71. [1661C · Water the Trees](https://vjudge.net/problem/CodeForces-1661C) · 1700 · [CF](https://codeforces.com/problemset/problem/1661/C)
- [ ] 72. [1995C · Squaring](https://vjudge.net/problem/CodeForces-1995C) · 1800 · [CF](https://codeforces.com/problemset/problem/1995/C)
- [同题](../题单.md#q-cf2081a) 73. [2081A · Math Division](https://vjudge.net/problem/CodeForces-2081A) · 1800 · [CF](https://codeforces.com/problemset/problem/2081/A)
- [ ] 74. [1969C · Minimizing the Sum](https://vjudge.net/problem/CodeForces-1969C) · 1700 · [CF](https://codeforces.com/problemset/problem/1969/C)
- [ ] 75. [1941E · Rudolf and k Bridges](https://vjudge.net/problem/CodeForces-1941E) · 1600 · [CF](https://codeforces.com/problemset/problem/1941/E)

## 提高选练（1900–2100，25 题）

- [同题](../题单.md#q-cf1799d2) 76. [1799D2 · Hot Start Up (hard version)](https://vjudge.net/problem/CodeForces-1799D2) · 2100 · [CF](https://codeforces.com/problemset/problem/1799/D2)
- [同题](../题单.md#q-cf1183h) 77. [1183H · Subsequences (hard version)](https://vjudge.net/problem/CodeForces-1183H) · 1900 · [CF](https://codeforces.com/problemset/problem/1183/H)
- [同题](../题单.md#q-cf1154f) 78. [1154F · Shovels Shop](https://vjudge.net/problem/CodeForces-1154F) · 2100 · [CF](https://codeforces.com/problemset/problem/1154/F)
- [ ] 79. [1216F · Wi-Fi](https://vjudge.net/problem/CodeForces-1216F) · 2100 · [CF](https://codeforces.com/problemset/problem/1216/F)
- [同题](../题单.md#q-cf1029e) 80. [1029E · Tree with Small Distances](https://vjudge.net/problem/CodeForces-1029E) · 2100 · [CF](https://codeforces.com/problemset/problem/1029/E)
- [同题](../题单.md#q-cf1260d) 81. [1260D · A Game with Traps](https://vjudge.net/problem/CodeForces-1260D) · 1900 · [CF](https://codeforces.com/problemset/problem/1260/D)
- [同题](../题单.md#q-cf1036c) 82. [1036C · Classy Numbers](https://vjudge.net/problem/CodeForces-1036C) · 1900 · [CF](https://codeforces.com/problemset/problem/1036/C)
- [同题](../题单.md#q-cf1729g) 83. [1729G · Cut Substrings](https://vjudge.net/problem/CodeForces-1729G) · 2100 · [CF](https://codeforces.com/problemset/problem/1729/G)
- [ ] 84. [1342D · Multiple Testcases](https://vjudge.net/problem/CodeForces-1342D) · 1900 · [CF](https://codeforces.com/problemset/problem/1342/D)
- [同题](../题单.md#q-cf1974g) 85. [1974G · Money Buys Less Happiness Now](https://vjudge.net/problem/CodeForces-1974G) · 2000 · [CF](https://codeforces.com/problemset/problem/1974/G)
- [ ] 86. [1066F · Yet another 2D Walking](https://vjudge.net/problem/CodeForces-1066F) · 2100 · [CF](https://codeforces.com/problemset/problem/1066/F)
- [同题](../题单.md#q-cf803d) 87. [803D · Magazine Ad](https://vjudge.net/problem/CodeForces-803D) · 1900 · [CF](https://codeforces.com/problemset/problem/803/D)
- [同题](../题单.md#q-cf2117g) 88. [2117G · Omg Graph](https://vjudge.net/problem/CodeForces-2117G) · 1900 · [CF](https://codeforces.com/problemset/problem/2117/G)
- [ ] 89. [577B · Modulo Sum](https://vjudge.net/problem/CodeForces-577B) · 1900 · [CF](https://codeforces.com/problemset/problem/577/B)
- [ ] 90. [837D · Round Subset](https://vjudge.net/problem/CodeForces-837D) · 2100 · [CF](https://codeforces.com/problemset/problem/837/D)
- [同题](../题单.md#q-cf2093g) 91. [2093G · Shorten the Array](https://vjudge.net/problem/CodeForces-2093G) · 1900 · [CF](https://codeforces.com/problemset/problem/2093/G)
- [ ] 92. [1353E · K-periodic Garland](https://vjudge.net/problem/CodeForces-1353E) · 1900 · [CF](https://codeforces.com/problemset/problem/1353/E)
- [ ] 93. [1913D · Array Collapse](https://vjudge.net/problem/CodeForces-1913D) · 2100 · [CF](https://codeforces.com/problemset/problem/1913/D)
- [同题](../题单.md#q-cf1624g) 94. [1624G · MinOr Tree](https://vjudge.net/problem/CodeForces-1624G) · 1900 · [CF](https://codeforces.com/problemset/problem/1624/G)
- [ ] 95. [1467C · Three Bags](https://vjudge.net/problem/CodeForces-1467C) · 1900 · [CF](https://codeforces.com/problemset/problem/1467/C)
- [同题](../题单.md#q-cf1133f2) 96. [1133F2 · Spanning Tree with One Fixed Degree](https://vjudge.net/problem/CodeForces-1133F2) · 1900 · [CF](https://codeforces.com/problemset/problem/1133/F2)
- [同题](../题单.md#q-cf455b) 97. [455B · A Lot of Games](https://vjudge.net/problem/CodeForces-455B) · 1900 · [CF](https://codeforces.com/problemset/problem/455/B)
- [同题](../题单.md#q-cf1794d) 98. [1794D · Counting Factorizations](https://vjudge.net/problem/CodeForces-1794D) · 1900 · [CF](https://codeforces.com/problemset/problem/1794/D)
- [同题](../题单.md#q-cf1092f) 99. [1092F · Tree with Maximum Cost](https://vjudge.net/problem/CodeForces-1092F) · 1900 · [CF](https://codeforces.com/problemset/problem/1092/F)
- [同题](../题单.md#q-cf540d) 100. [540D · Bad Luck Island](https://vjudge.net/problem/CodeForces-540D) · 1900 · [CF](https://codeforces.com/problemset/problem/540/D)

## 做完再看

<details>
<summary>展开 100 题的参考方向与一句提示</summary>

这里给出一个切入点。有的题会同时用到贪心、递推、二分或数据结构。

| 题号 | 参考方向 | 一句话提示 |
| --- | --- | --- |
| 01 · 2033D | 贪心／单调判定 | 找出最早结束的零和区间并立刻选中，与最早结束区间同理 |
| 02 · 189A | DP／递推 | 给定总长度恰好用完，记录每种长度的最优段数 |
| 03 · 1005D | 两种方向都可尝试 | 按余数写 DP，也可在出现第一段可整除时立即截断 |
| 04 · 2060E | 贪心／单调判定 | 先删掉连接目标不同连通块的边，再补足各块内的连通性 |
| 05 · 455A | DP／递推 | 按数值汇总收益，再决定当前值选或不选 |
| 06 · 545C | 两种方向都可尝试 | 优先向左砍，再尽量向右砍，也可按树的三种状态做 DP |
| 07 · 1900C | DP／递推 | 到叶子的每条路径代价可累加，树上比较两个孩子 |
| 08 · 1389C | 两种方向都可尝试 | 枚举保留的数字对，固定数对后可从左到右尽早匹配 |
| 09 · 1551C | 贪心／单调判定 | 枚举占优势字母，按每个字符串对优势的净贡献排序 |
| 10 · 1195C | DP／递推 | 记录上一列选上排、下排或没选 |
| 11 · 2037D | 贪心／单调判定 | 跳跃力不足时，从当前位置之前已经遇到的补给里取增益最大的 |
| 12 · 1426D | 贪心／单调判定 | 从左往右，第一次出现重复前缀和就划开一段 |
| 13 · 987C | DP／递推 | 枚举中间元素，左右各找满足大小关系的最低代价 |
| 14 · 2050D | 贪心／单调判定 | 枚举当前位置可移动过来的少数候选，选落位后最大的数字 |
| 15 · 1304C | 贪心／单调判定 | 把相邻顾客之间可变动范围传播成一个连续区间，再求交 |
| 16 · 2114E | DP／递推 | 树上交替和最大最小成对传递 |
| 17 · 1997D | 贪心／单调判定 | 二分根能增加多少，向下传每个节点被迫承担的减量 |
| 18 · 1706C | 两种方向都可尝试 | 奇偶长度的峰位置结构可直接枚举，也能写成不相邻选点 DP |
| 19 · 884C | 贪心／单调判定 | 把置换拆成环，合并哪两个环能让平方贡献增加最多 |
| 20 · 1879C | 贪心／单调判定 | 每一段连续相同字符至少删到剩一个，计数时再安排全局删除顺序 |
| 21 · 2086C | 贪心／单调判定 | 一个位置被删后，同一环内每个位置最终都被迫修改 |
| 22 · 698A | DP／递推 | 记录昨天的活动，比较休息、比赛、健身三种结束状态 |
| 23 · 997A | 贪心／单调判定 | 比较合并两个零段的代价与各自处理的代价 |
| 24 · 1461B | DP／递推 | 以当前位置为顶点的云杉高度由下一行的可用高度约束 |
| 25 · 1579D | 贪心／单调判定 | 每次取剩余次数最多的两个人配对 |
| 26 · 1976C | 贪心／单调判定 | 按顺序分岗位，找第一个因容量受限而改岗位的人 |
| 27 · 1748C | 贪心／单调判定 | 每段可调节的公共偏移独立，选择出现最频繁的前缀和值 |
| 28 · 1513C | DP／递推 | 记录每种起始数字经若干次操作后产生多少位 |
| 29 · 1665C | 贪心／单调判定 | 让子节点多的组较早启动，剩下的缺口再二分天数 |
| 30 · 1324E | DP／递推 | 天数和入睡时刻的余数作为状态，枚举睡眠时长两种选法 |
| 31 · 946D | DP／递推 | 先算每行删若干节课的最短跨度，再跨行分配总删除次数 |
| 32 · 467C | DP／递推 | 最后一个定长区间选或不选，还要记录已选区间数 |
| 33 · 794C | 贪心／单调判定 | 比较双方最优字符，遇到无法改善的字符时从尾部丢弃 |
| 34 · 922D | 贪心／单调判定 | 比较两串交换前后的跨串贡献，导出排序条件 |
| 35 · 711C | DP／递推 | 记录当前颜色和色段数，已涂色的位置限制当前状态 |
| 36 · 1714D | 两种方向都可尝试 | 覆盖当前前缀时选最远的右端，也可以按已覆盖前缀长度转移 |
| 37 · 1249E | DP／递推 | 每层记录走楼梯或乘电梯的最小代价 |
| 38 · 1462F | 贪心／单调判定 | 固定保留的区间，统计其能与多少区间相交，再在候选中心中择优 |
| 39 · 2063C | 贪心／单调判定 | 第一点固定后按剩余度数选第二点，维护邻接扣分 |
| 40 · 706C | DP／递推 | 每个字符串保留翻转与不翻转两种结尾 |
| 41 · 1946C | 贪心／单调判定 | 二分最小连通块大小，后序遇到达标子树就切 |
| 42 · 460C | 贪心／单调判定 | 二分目标高度，从左往右在当前高度不足时补最少次数 |
| 43 · 2042C | 贪心／单调判定 | 比较新增切口对得分的增量，取最大的正贡献 |
| 44 · 1619E | 贪心／单调判定 | 从小到大补缺失值，优先用最近的多余小值 |
| 45 · 909C | DP／递推 | 记录缩进深度，用后缀和压缩同一行的转移 |
| 46 · 2061D | 贪心／单调判定 | 维护最大待拆数，优先匹配和它相等的最大目标 |
| 47 · 1783C | 贪心／单调判定 | 先按代价贪心买胜场，再检查能否以低代价换进关键对手 |
| 48 · 1582F1 | DP／递推 | 每个异或值只需要记录末尾最小的递增子序列 |
| 49 · 1579E2 | 贪心／单调判定 | 放到左端和右端的代价可分别用已有元素的大小关系算出 |
| 50 · 1987D | DP／递推 | 按不同数值处理，背包记录能完整删除多少类 |
| 51 · 1957C | DP／递推 | 剩余可用行列按数量递推，区分对角放置与一对镜像放置 |
| 52 · 2048D | 贪心／单调判定 | 把每题换算为超过 Kevin 的人数，将相似贡献集中分组 |
| 53 · 1954D | DP／递推 | 按颜色数量排序，以已选球的总数为状态，枚举最后加入的颜色 |
| 54 · 1689C | DP／递推 | 树上每个节点比较保全哪棵子树、在哪棵子树继续决策 |
| 55 · 1994C | DP／递推 | 二分找到首次清零位置，再跳到后缀拼上计数 |
| 56 · 1635D | DP／递推 | 先丢掉能从其他初始数生成的种子，再按位数统计扩展 |
| 57 · 1475D | 贪心／单调判定 | 按代价分两类，各取对应数量中收益最大的前缀 |
| 58 · 2023B | DP／递推 | 保留前缀收益和到达代价，后者也能转成最短路 |
| 59 · 1400B | 贪心／单调判定 | 枚举第一人拿的轻武器数，其余固定顺序尽量拿轻的 |
| 60 · 543A | DP／递推 | 程序员逐个加入，记录所写总行数和错误数 |
| 61 · 2091F | DP／递推 | 按行处理经过一或两个抓点的计数，区间求和加速转移 |
| 62 · 1684D | 贪心／单调判定 | 写出跳过每个位置对总费用的净收益，选最大的 k 项 |
| 63 · 442B | 贪心／单调判定 | 按成功概率降序试前缀，比较加入一项前后恰好成功一次的概率 |
| 64 · 1283E | 贪心／单调判定 | 排序后分开做最少占位、最多占位，分别尽量合并和尽量错开 |
| 65 · 431C | DP／递推 | 总和相同的方案按是否经过大权边区分 |
| 66 · 148D | DP／递推 | 白鼠黑鼠数量和当前阶段决定转移，先写清抽到每种鼠的概率 |
| 67 · 1373D | DP／递推 | 把一次反转的收益拆成两种奇偶起点的最大子段和 |
| 68 · 1734D | 贪心／单调判定 | 先扩展能到达且净收益非负的段，再尝试走到边界 |
| 69 · 1430D | 贪心／单调判定 | 区分单个字符块和能被缩短的长块，优先消耗最靠前的长块 |
| 70 · 1288C | DP／递推 | 把两条序列首尾相接，按长度和末值计数 |
| 71 · 1661C | 贪心／单调判定 | 区分 1 和 2 的补足需求，利用两个 1 代一个 2 平衡日程 |
| 72 · 1995C | 贪心／单调判定 | 从左到右给当前项施加满足顺序的最少平方次数 |
| 73 · 2081A | DP／递推 | 从低位向高位考虑随机取整传递的进位 |
| 74 · 1969C | DP／递推 | 按前缀结尾的小段转移，并记录总修改数 |
| 75 · 1941E | DP／递推 | 每行用滑窗求最小转移，再枚举连续行的总成本 |
| 76 · 1799D2 | DP／递推 | 用另一台 CPU 的上次任务作为状态，利用转移结构压缩更新 |
| 77 · 1183H | DP／递推 | 按长度数不同子序列，在转移中处理重复字符 |
| 78 · 1154F | DP／递推 | 先筛最便宜的 k 件，按分组边界和套餐收益做 DP |
| 79 · 1216F | DP／递推 | 把保障前缀定义为状态，借助结构求可覆盖到当前位置的最便宜转移 |
| 80 · 1029E | 贪心／单调判定 | 按深度优先处理过远的点，用它的父节点覆盖更多子孙 |
| 81 · 1260D | 贪心／单调判定 | 二分能过关的队员强度，合并超过其强度的陷阱区间 |
| 82 · 1036C | DP／递推 | 前缀只跟紧贴上界与已使用的非零位数有关 |
| 83 · 1729G | DP／递推 | 按匹配区间记录最优操作数和达到最优的方案数 |
| 84 · 1342D | 贪心／单调判定 | 先用各阈值的数量下界确定组数，再按从大到小轮流发 |
| 85 · 1974G | 贪心／单调判定 | 维护当前已购买的总费用，预算不足时撤销最贵的一项 |
| 86 · 1066F | DP／递推 | 把同一层的点压成两个端点，状态只保留离开层时在哪端 |
| 87 · 803D | 贪心／单调判定 | 二分最大行宽，每行塞到最靠后能断开的地方 |
| 88 · 2117G | 贪心／单调判定 | 试着枚举路径上最大边权的上界，观察连通块里哪些较小边权可以用到 |
| 89 · 577B | DP／递推 | 记录非空子集能达到的余数，大 n 时可先用前缀余数的抽屉原理 |
| 90 · 837D | DP／递推 | 选取数目和因子 5 数作维度，最大化因子 2 数 |
| 91 · 2093G | 数据结构辅助 | 枚举右端点，用 01 Trie 找能满足异或阈值的最靠右左端点 |
| 92 · 1353E | DP／递推 | 按下标模 k 拆开，枚举连续一段保留 1 的最小代价 |
| 93 · 1913D | DP／递推 | 先按末段切分计数，再用单调栈和前缀和压缩转移 |
| 94 · 1624G | 贪心／单调判定 | 从高位往低位试着禁用该位的边，用并查集检验能否保持连通 |
| 95 · 1467C | 贪心／单调判定 | 总和减去两倍损失，比较整袋与两袋各一个 |
| 96 · 1133F2 | 贪心／单调判定 | 先保证删掉根后的每个连通块都能连向根，再补根的度数 |
| 97 · 455B | DP／递推 | 字典树节点分别判断两种结局能否被强制达到 |
| 98 · 1794D | DP／递推 | 先按数值出现次数合并，DP 记录已选多少个质数作为底数 |
| 99 · 1092F | DP／递推 | 先算一个根的答案，再根据子树权重总和做换根转移 |
| 100 · 540D | DP／递推 | 三类种群数量是状态，按相遇的概率删掉一个个体 |

</details>

## 群组与数据结构专题

- [Codeforces 群组全目录](<Codeforces 群组 5YbeUSYxuA 题单.md>)收录 19 场、442 个组内题目条目，包含线段树、懒标记、树状数组和并查集专场。
- [罗勇军《算法竞赛》数据结构专题](数据结构.md#数据结构专题)适合和混练题穿插做。

---

## 贪心与构造

整理日期：2026-11-04。目标：练习观察、找反例、证明贪心与设计构造；以 1200～1600 分为主，少量 1700 分选做。

源码目录：[AcWaitd/Thinking](../../AcWaitd/Thinking/)。已在比赛或专题目录做过的题直接链接原源码，不重复复制。

### 现成题单：推荐 CP-31

[CP-31 Sheet（TLE Eliminators）](https://www.tle-eliminators.com/cp-sheet)｜[作者在 Codeforces 的介绍](https://codeforces.com/blog/entry/139079?locale=en)

作者介绍：覆盖 800～1900 分，每个难度选 31 题，按难度而非知识点分组，强调可复用的思路。它是综合题单，适合作为长期题库；想集中练贪心、构造，可以先做下面的自选序列。

**下面 20+5 题是另行筛选的练习顺序，不代表 CP-31 的原始顺序或收录范围。**顺序是训练建议；题名、评分与标签已对照 [CF 官方题库 API](https://codeforces.com/api/problemset.problems) 的 2026-11-03 快照核对，评分以后可能变化。

### 第一轮：20 道主练题

按难度递进，同一难度内混合贪心与构造。先不看标签和题解，各题不写解法提示。第 20 题会用到堆，属于少量基础数据结构辅助的贪心。

#### 起步：1200

##### 1. [1537C · Challenging Cliffs](https://codeforces.com/problemset/problem/1537/C)

难度：1200｜完成记录：—借助ai找到反例

**笔记：**

<br>

先排序，找一对最近点，放在两端，且不改变其余顺序。

但是对于 1 2 3 4 5，应该选择最右边，此时5还能提供一次上升，4， 1 ，2 ， 3， 5；

**反例：**

**找到差值最小的一对放在首尾，这一步对了；中间直接从小到大输出，会损失上升次数。**

反例：

```
1
4
1 4 5 9
```

你的代码输出：

```
4 1 9 5
```

首尾差为 `1`，但相邻满足“前一个 ≤ 后一个”的只有 `1 → 9`，共 **1 次**。

换成：

```
4 9 1 5
```

首尾差仍为 `1`，满足条件的有 `4 → 9`、`1 → 5`，共 **2 次**。

原因是你的输出可能在两处下降：

```
首元素 → 最小值
最大值 → 尾元素
```

**最终**

- 排序，找最近对 (k-1,k);
- $[k-1,k+2….n][1…k-2,k]$;尽可能保证上升

[代码](D:\c\code\yy\AcWaitd\Thinking\C_Challenging_Cliffs.cpp)

##### 2. [1355B · Young Explorers](https://codeforces.com/problemset/problem/1355/B)

难度：1200｜完成记录：—独立ac，超时排除原因

**笔记：**

<br>

每个人有一个阈值，大于等于才可分为一组，让小的尽可能先在一起，多的分给剩下的。

tle原因memset清空，O(N),改为只清空已经用的。

##### 3. [1497C1 · k-LCM (easy version)](https://codeforces.com/problemset/problem/1497/C1)

难度：1200｜完成记录：—

**笔记：**

<br>如图可以看出，分奇偶讨论，n/2也分奇偶

![image-20261105172057229](../Problemset/assets/image-20261105172057229.png)

![image-20261105172112444](../Problemset/assets/image-20261105172112444.png)

##### 4. [1512D · Corrupted Array](https://codeforces.com/problemset/problem/1512/D)

难度：1200｜完成记录：—ai排查

**笔记：**

<br>

```cpp
 rep(i,1,n+1)

​    {

​      if(a[i] == f)

​      {

​        fg = 1;//找到了

​        f = i;//必须退出，否则修改后可能被再次多删

​        break;

​      }

​    }
```

![image-20261105172505224](../Problemset/assets/image-20261105172505224.png)

##### 5. [1559C · Mocha and Hiking](https://codeforces.com/problemset/problem/1559/C)

难度：1200｜完成记录：—ai辅助找

**笔记：**

<br>

> [!CAUTION]
>
> n+1,可以在开头，末尾以及中间(存在01)，漏掉了开头！！！！
>

#### 建立证明意识：1300

##### 6. [1367C · Social Distance](https://codeforces.com/problemset/problem/1367/C)

难度：1300｜完成记录：—

**笔记：**

<br>

##### 7. [1607D · Blue-Red Permutation](https://codeforces.com/problemset/problem/1607/D)

难度：1300｜完成记录：—

**笔记：**

<br>

**蓝色前缀**：处理到第 `l` 个蓝色数时，需要 `x >= l`，否则它们无法占满前面的不同位置。

**红色后缀**：还有 `cnt[i]` 个红色数不小于当前 `x`，可用位置只有 `n-x+1` 个，因此需要 `n-x+1 >= cnt[i]`。

需要特殊处理小于0和大于n

> [!WARNING]
>
> 提前输出返回需要return

##### 8. [1753A1 · Make Nonzero Sum (easy version)](https://codeforces.com/problemset/problem/1753/A1)

难度：1300｜完成记录：—

**笔记：**

<br>

##### 9. [1768C · Elemental Decompress](https://codeforces.com/problemset/problem/1768/C)

难度：1300｜完成记录：—

**笔记：**

<br>


#### 主练区：1400

##### 10. [1506D · Epic Transformation](https://codeforces.com/problemset/problem/1506/D)

难度：1400｜完成记录：—

**笔记：**

<br>

##### 11. [1380C · Create The Teams](https://codeforces.com/problemset/problem/1380/C)

难度：1400｜完成记录：—

**笔记：**

<br>

##### 12. [1691C · Sum of Substrings](https://codeforces.com/problemset/problem/1691/C)

难度：1400｜完成记录：—

**笔记：**

<br>

##### 13. [1515C · Phoenix and Towers](https://codeforces.com/problemset/problem/1515/C)

难度：1400｜完成记录：—

**笔记：**

<br>

##### 14. [1628A · Meximum Array](https://codeforces.com/problemset/problem/1628/A)

难度：1400｜完成记录：—

**笔记：**

<br>


#### 加强：1500～1600

##### 15. [1368B · Codeforces Subsequences](https://codeforces.com/problemset/problem/1368/B)

难度：1500｜完成记录：—

**笔记：**

<br>

##### 16. [1630A · And Matching](https://codeforces.com/problemset/problem/1630/A)

难度：1500｜完成记录：—

**笔记：**

<br>

##### 17. [1622C · Set or Decrease](https://codeforces.com/problemset/problem/1622/C)

难度：1600｜完成记录：—

**笔记：**

<br>

##### 18. [1481C · Fence Painting](https://codeforces.com/problemset/problem/1481/C)

难度：1600｜完成记录：—

**笔记：**

<br>

##### 19. [1798D · Shocking Arrangement](https://codeforces.com/problemset/problem/1798/D)

难度：1600｜完成记录：—

**笔记：**

<br>

##### 20. [1526C2 · Potions (Hard Version)](https://codeforces.com/problemset/problem/1526/C2)

难度：1600｜完成记录：—

**笔记：**

<br>


### 第二轮：5 道选做题

主练题能较稳定独立完成后再做。树题需要会遍历，字符串题需要能处理字典序与字符计数。

#### [1627C · Not Assigning](https://codeforces.com/problemset/problem/1627/C)

难度：1400｜备注：树上构造｜完成记录：—

**笔记：**

<br>

#### [1530D · Secret Santa](https://codeforces.com/problemset/problem/1530/D)

难度：1600｜备注：排列构造｜完成记录：—

**笔记：**

<br>

#### [1707A · Doremy's IQ](https://codeforces.com/problemset/problem/1707/A)

难度：1600｜备注：贪心与构造综合｜完成记录：—

**笔记：**

<br>

#### [1474C · Array Destruction](https://codeforces.com/problemset/problem/1474/C)

难度：1700｜备注：进阶｜完成记录：—

**笔记：**

<br>

#### [1799C · Double Lexicographically Minimum](https://codeforces.com/problemset/problem/1799/C)

难度：1700｜备注：字符串贪心｜完成记录：—

**笔记：**

<br>


### 怎么使用

- 先从前 6 题开始，不必一次给整份题单排日期。如果其中多数能独立完成，再继续向 1400 推进；若连续依赖提示，先回做卡住的题。
- 每题先独立思考约 30～45 分钟；有进展可以继续。卡住时只看一个提示，自己补证明和实现，暂不直接读完整代码。
- 写代码前说清楚：为什么这个选择不会吃亏？或者为什么构造必然合法、不会超过操作上限？找不出证明时先试小反例。
- 比赛或 VP 当天可以用补题、复盘替代本题单，不额外堆任务。

完成记录只记一行：`独立 AC / 提示后 AC / 题解后 AC`；隔几天重写通过再补 `闭卷回做通过`。看懂题解不等于独立掌握。当前所有条目均未填完成状态，也未查询线上账号；若以前做过，可以直接跳过或作为回做题。

### 后续补充入口

- [CF 贪心题，1200～1600](https://codeforces.com/problemset?tags=greedy%2C1200-1600)
- [CF 构造题，1200～1600](https://codeforces.com/problemset?tags=constructive%20algorithms%2C1200-1600)

两个分类入口分开筛选，避免只看到同时带有两个标签的题。做完这一轮后，根据独立完成情况与主要错因再补下一批。
