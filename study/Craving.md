# 元信息

## 一些小想法记录

1. 区间加减，差分数组
2. 空间优化，滚动数组
3. 存边权重：`vector<PII> edges[N];`
4. `gcd(0,5)=5`（0 能被所有数整除，所以 `gcd(0,x)=x`）
5. C++17 的结构化绑定（structured binding）
6. `bitset`，进制转换，转换成 `string`，`string` 转换成 `int`，`stoi();`

```cpp
for (auto [a, b] : v)
{
    cout << a << " " << b;
}
pair<int, int> e = {3, 5};

auto [a, b] = e;
```

- C++ 默认大根堆（顶部最大），小根堆要加 `greater`
- 看一题：避免第一直觉就想方法，多列几个思路再评估每个思路的正确性（基本样例）与复杂度，避免栽坑
- 二维压成一维（压缩数组技巧 → [最大矩形](https://leetcode.cn/problems/maximal-rectangle/description/) 单调栈）
  - [最大子矩阵](https://leetcode.cn/problems/max-submatrix-lcci/description/) dp
- 要排序、且要保留原先位置时，可以用

```cpp
vector<PII> v(n);                    // (值, 原下标)
for (int i = 1; i <= n; i++) { cin >> v[i-1].first; v[i-1].second = i; }
sort(v.begin(), v.end());            // 值与下标一次搞定

// 原先数据复杂（一组不只一个值）时
vector<pair<vector<int>, int>> q;
for (int i = 0; i < queries.size(); i++) q.push_back({queries[i], i});

// 也可以直接把下标 push 进去
for (int i = 0; i < queries.size(); i++) queries[i].push_back(i);

// map 映射：值 → 该值出现的所有下标
unordered_map<int, vector<int>> positions;
for (int i = 0; i < n; ++i) positions[value[i]].push_back(i);

// 复制一份 + 排序去重 + 二分找排名（离散化）
vector<int> xs = values;
sort(xs.begin(), xs.end());
xs.erase(unique(xs.begin(), xs.end()), xs.end());   // unique 返回去重后的新尾，erase 删掉多余部分
int id = lower_bound(xs.begin(), xs.end(), x) - xs.begin();
```

> 注意：`vector` 不能用结构化绑定（元素个数不定）

- 四方遍历写法

  - `int a[] = {-1,0,1,0,-1};`dx = a[i], dy = a[i+1]

- 封装数据类型维护更多信息

  ```cpp
  queue<array<int, 3>> q;//也可以改为struct
  q.push({1, 2, 3});
  
  auto [x, y, steps] = q.front();
  q.pop();
  ```

- 如何实现修改某一位1为零

    ```cpp
    n&=~(1LL<<i);
    ```

    



#### 记录

- 相同余数，abs(a-b)%=0

  [cf余数相同](https://codeforces.com/problemset/problem/1920/C)

- 

- Think in the reverse way

  - 如果依照题意难以求解，何尝不反着思考一下，考虑每个位置贡献。
  - [求解每个数作用范围](https://codeforces.com/problemset/problem/1416/A)




## 错误

- 开 long long
- 区间越界，特别对于 `while`，`while` 内先判断是否越界
  - 搜索位置还要防止漏掉末尾：先测目标在首位、末位和不存在；构造题同时检查目标值和固定元素是否保留。例：[CF2107C 复盘](<Problemset/Codeforces Round 1023 (Div. 2).md>)。
- BFS 的最远点只在本次实际访问的节点中选，其他连通块中默认的 `dist = 0` 不能参与比较；多轮循环还要计算每轮初始化、全量扫描的成本。例：[CF2107D 复盘](<Problemset/Codeforces Round 1023 (Div. 2).md#d-apple-tree-traversing>)。
  - BFS 访问顺序不代表编号顺序，同距离时显式比较编号；路径回溯完成前保留父节点数组，不能提前清零。
- 自定义比较时，记得&，减少因为开辟空间而影响速度
- 对于pow，返回值为double，`double` 只能保证精确表示所有不超过 \(2^{53}\) 的整数。超过后，相邻整数可能被表示成同一个值
    - pow(2, mid) - 1     // 浮点计算，可能丢失精度
        (1LL << mid) - 1    // 整数计算，在合法范围内精确


## 语法知识

- `priority_queue<PII, vector<PII>, greater<PII>> q;`
  - 小根堆绑 `pair<int,int>`，优先按照 `first` 排序
- 对于解绑操作
  - 可以对 `struct` 类型里多个变量进行解绑
  - 结构化解绑不能在 lambda 参数列表里解绑
    - `auto cmp = [](auto [w1,x1,y1], auto [w2,x2,y2]) { return w1 < w2; };` // ✗
  - 不修改最好加个引用来减少拷贝占用

- 对于unique，去重是去掉相邻相同元素，返回最后位的下一个位置

- map自动排序

    - `map` 的键唯一，同一个键再次赋值会覆盖原值。

        插入、查找、删除都是 `O(log n)`。

        `unordered_map` 不保证顺序，查找和插入平均为 `O(1)`。

- printf("%%");  // 输出一个 %

- `nth_element` 用来**找到数组排序后某个位置应该放的元素，但不把整个数组排好序**。

    ```
    nth_element(起点, 目标位置, 终点);
    ```

    区间是左闭右开 `[起点, 终点)`。执行后：

    -   目标位置上的元素，与完整排序后该位置的元素相同。
    -   左边的元素都不大于它，右边的元素都不小于它。
    -   **左右两边内部不保证有序。**
    
- pbds库

    - 平衡树	



### 整数除法与两位小数输出

圆锥体积为 $V=\frac{1}{3}\pi r^2h$。输入的半径和高是 `int`，用 `double` 计算体积。题目指定 `pi = 3.14159`，输出格式为 `printf("v=%.2f\n", v);`。

- `1 / 3` 是整数除法，结果为 0。`1.0 / 3.0` 会保留小数。让乘积从一开始就参与浮点运算，也能避免先用 `int` 计算 `r * r * h`。
- 输入 `10 15` 时，按十进制精确计算得到 `1570.795`，恰好落在两位小数的舍入边界。本地用 GCC 验证，`(1.0 / 3.0) * 3.14159 * r * r * h` 输出 `v=1570.79`，而 `3.14159 * r * r * h / 3.0` 输出 `v=1570.80`。二进制浮点的中间舍入随运算顺序而变，这道题应核对样例。

### 用取模处理从 1 开始的循环编号

「后天」把星期一到星期日编号为 1 到 7。先用 `D - 1` 转为 0 到 6，加 2 后对 7 取模，再加 1 恢复原编号。C 表达式是 `(D - 1 + 2) % 7 + 1`。

- 星期三 `3` 得到 `5`，星期六 `6` 得到 `1`，星期日 `7` 得到 `2`。
- 直接写 `(D + 2) % 7` 会把星期五的后天算成 `0`，题目用 `7` 表示星期日。

### 复制、重置与清空

先分清目的：**复制已有数据、保留长度但重设元素、删除全部元素**是三种操作。

| 目的 | 普通数组 | `vector` |
| --- | --- | --- |
| 复制全部元素 | `copy(a, a + n, b)` | `b = a` |
| 将现有元素全部设为 0 | `fill(a, a + n, 0)` | `fill(v.begin(), v.end(), 0)` |
| 将现有元素全部设为指定值 | `fill(a, a + n, value)` | `fill(v.begin(), v.end(), value)` |
| 变成 n 个指定值 | 数组长度固定，只能改元素 | `v.assign(n, value)` |
| 删除全部元素 | 固定数组没有 `clear()` | `v.clear()`，之后 `size() == 0` |

#### copy：复制元素，目标必须有位置

```cpp
int a[5] = {1, 2, 3, 4, 5}, b[5];
copy(a, a + 5, b);               // 把 a[0..4] 复制到 b[0..4]
copy(a + 1, a + 4, b);           // 把 a[1..3] 复制到 b[0..2]

vector<int> src = {1, 2, 3};
vector<int> dst = src;           // 创建副本
dst = src;                      // 赋值，自动调整 dst 长度

vector<int> dst2(src.size());
copy(src.begin(), src.end(), dst2.begin());

vector<int> dst3;
copy(src.begin(), src.end(), back_inserter(dst3)); // 在末尾追加
```

- 范围是左闭右开 `[first, last)`；复制区间 `[l,r]` 用 `copy(a+l, a+r+1, b)`。
- 普通数组不能写 `b = a`；`vector`、`array<int, N>` 可以整体赋值。
- `copy` 不会自动扩容。空 `vector` 的 `begin()` 没有可写元素，不能直接作为目标；`reserve(n)` 只预留容量，也没有创建元素。需要 `resize(n)` 或 `back_inserter`。
- `vector<vector<int>> b = a` 会复制各行；之后修改 `b` 的整数元素不影响 `a`。`auto& b = a` 是引用，二者指向同一个容器；若元素本身是指针，复制的只是指针。
- 同一数组内移动重叠区间时：向左覆盖可用 `copy`，向右覆盖用 `copy_backward`，不要让目标起点落进 `copy` 的源区间。

```cpp
// 目标右端也是左闭右开区间的末尾。
int c[6] = {1, 2, 3, 4, 5, 0};
copy_backward(c, c + 5, c + 6); // 原 c[0..4] 右移到 c[1..5]
```

#### fill / assign / clear：是否保留元素个数

```cpp
vector<int> v = {1, 2, 3};
fill(v.begin(), v.end(), 0);    // {0, 0, 0}，size 仍为 3
v.assign(5, -1);               // {-1, -1, -1, -1, -1}，size 变为 5
v.clear();                     // {}，size 变为 0，不能再访问 v[0]
v.resize(3);                   // 创建 3 个 int 元素，值为 0
```

- `clear()` 通常保留 `vector` 的容量，适合多测复用；它不保证释放存储空间。
- `resize(n)` 只初始化新增加的元素；已有元素保持原值，长度已经是 n 时不会清零。要每轮重置，用 `assign(n, 0)`。
- `string`、`map`、`set`、`unordered_map` 也有 `clear()`；`queue`、`stack`、`priority_queue` 可以通过赋空容器重置，如 `q = queue<int>{};`。

#### memset / memcpy：按字节操作

```cpp
int a[100], b[100];
memset(a, 0, sizeof a);        // 常用：整数数组清零
memset(a, 0x3f, sizeof a);     // 每个字节设为 0x3f；常见 32 位 int 为 0x3f3f3f3f
fill(a, a + 100, 1);          // 每个整数设为 1
memcpy(b, a, sizeof a);        // 复制整个普通 int 数组，目标空间必须足够
```

- `memset(a, 1, sizeof a)` 把每个字节设为 1；常见 32 位 `int` 得到 `0x01010101`，不是整数 1。任意整数赋值优先用 `fill`。
- `memset`、`memcpy` 的长度单位是**字节**；`copy`、`fill` 按**元素区间**操作。
- 不要用 `memset` 或 `memcpy` 操作 `vector`、`string`、`map` 等容器对象。复制它们用赋值，重置用对应容器接口。
- 函数参数 `void solve(int a[])` 中，`a` 实际是指针，`sizeof a` 是指针大小；应传入长度，使用 `fill(a, a+n, 0)` 或 `copy(a, a+n, b)`。
- `memcpy` 的源和目标不能重叠；普通整数数组有重叠时可用 `memmove`。

#### 二维数组与多测初始化

```cpp
int dp[100][100];
memset(dp, 0, sizeof dp);      // 整个普通整数二维数组清零
for (auto& row : dp) fill(begin(row), end(row), -1);

vector<vector<int>> f(n, vector<int>(m, -1));
for (auto& row : f) fill(row.begin(), row.end(), -1); // 保留形状重置
f.assign(n, vector<int>(m, -1));                    // 重建指定形状
```

多测时在每轮开始重置会被本轮读取的状态。线段树若约定 `lazy = -1` 表示无标记，应分别将 `sum` 设为 0、`lazy` 设为 -1，不能全部统一清零。若固定数组只使用前 n 个位置，可以只重置这部分，但必须保证不会读到上轮残留的数据。

复制 k 个元素、给 k 个元素重新赋值，通常都需要 `O(k)` 时间；多测反复处理整个大数组时，要计算初始化的总成本。

### 交互题

每次查询按「输出一整行 → 刷新 → 读取回答」执行。输出 `? l r` 时检查下标范围和询问次数。提交答案也换行并刷新，评测器收到后才会继续交互。格式以题面为准，例如 [CF 2280B 的交互协议](https://codeforces.com/problemset/problem/2280/B)。

```cpp
int ask(int l, int r)
{
    cout << "? " << l << ' ' << r << endl;

    int reply;
    if(!(cin >> reply) || reply == -1)exit(0);
    return reply;
}

void answer(bool ok)
{
    cout << (ok ? "! YES" : "! NO") << endl;
}
```

- `endl` 同时换行和刷新。用 `'\n'` 时，可以紧接 `cout.flush()`。上一次查询的刷新只发送当时已写入的内容，之后写出的答案要单独刷新。
- 默认 `cin` 与 `cout` 绑定，查询后紧接 `cin >> reply` 会在读入前自动刷新。调用 `cin.tie(nullptr)` 会解除绑定，此时显式刷新。`ios::sync_with_stdio(false)` 控制 C 和 C++ 标准流的同步，与绑定是两回事。
- 读到 `-1` 或读入失败时立即退出整个程序。多测里的 `return` 只会结束当前 `wait()`。读进哪个变量，就用哪个变量判断，避免使用未初始化的值。
- 自测时按顺序提供评测器的回答。正式交互只往 `stdout` 写协议要求的内容。



- 

# 基础算法

## 二分

### 适用

- 一般在有序数组上操作
- C++ 整数除法向零截断：

  ```cpp
   3 / 2 ==  1;
  -3 / 2 == -1;
  ```

  若 l=-2、r=-1，`(l+r)/2` 得到 -1，执行 `r=mid` 后区间不变，会死循环。

  使用：

  ```cpp
  int mid = l + (r - l) / 2;
  ```

  在差值不溢出的前提下，因为 r-l 非负，保证 l<r 时有 l≤mid<r。
- 二分搜索不一定发生在有序数组上（比如 [寻找峰值问题](https://leetcode.cn/problems/find-peak-element/description/)）—— 罗尔中值定理
- 二分答案：确定上界，想清楚限制条件，不要太过鲁莽

```text
- 二分答案法
- 1）估计"最终答案可能的范围"是什么，可以定得粗略，反正二分不了几次
- 2）分析"问题的答案"和"给定条件"之间的单调性，大部分时候只需要用到自然智慧
- 3）建立一个 f 函数：当答案固定的情况下，判断给定的条件是否达标
- 4）在最终答案可能的范围上不断二分搜索，每次用 f 函数判断，直到二分结束，找到最合适的答案
- 核心点：分析单调性、建立 f 函数
```

**要让“所有数到同一个位置 \(x\) 的绝对距离之和”最小，就取这些数的中位数。**[士兵排队](D:\c\code\yy\AcWaitd\Search\binary_search\7-7 士兵排队.cpp)横坐标的转化

\[ \min_x \sum_{i=1}^{n}|a_i-x| \]

- **奇数个数**：取排序后正中间的数。
- **偶数个数**：取中间两个数之间的任意值，都能达到最小值。

##### 特殊处理

```
while (l < r) {
    int mid = (l + r + 1) >> 1;
    if (check(mid)) l = mid;
    else r = mid - 1;
}
```

**`+1` 是为了让 `l = mid` 时左边界一定前进。** 比如只剩 `l=2, r=3`：

- 用 `(l+r)>>1`，得到 `mid=2`。如果 `check(2)` 为真，执行 `l=mid` 后还是 `[2,3]`，下一轮会卡在同一个区间。
- 用 `(l+r+1)>>1`，得到 `mid=3`。成立就 `l=3`，否则 `r=2`，两种情况都会结束。

用的是 `r=mid` 或 `l=mid+1`，所以要**向下取中点** `(l+r)>>1`。只剩 `[2,3]` 时取 `mid=2`，要么把 `r` 拉到 `2`，要么把 `l` 推到 `3`。

### 题目

- [机器人跳跃问题](https://www.nowcoder.com/practice/7037a3d57bbd4336856b8e16a9cafd71)

  - 题意：$N$ 个建筑高度 `H[i]`，从 0 位置开始跳；能量 $E$ 不够 `H[k]` 就减少 `H[k]-E`，否则增加 `E-H[k]`，全程能量不能为负，求最小初始能量
  - 剪枝，不然会溢出
- [第 k 小](https://leetcode.cn/problems/find-k-th-smallest-pair-distance/description/)

  - 题意：求所有数对绝对差中第 $k$ 小的值（数据量大到不能枚举所有数对）
  - 对于该题，枚举区间优化，判断使用双指针，不后退
    ```text
    第 k 小/大问题的通用转化方法：
    第 k 小等价于：求最小的 x，满足绝对差 ≤ x 的数对至少有 k 个。（注意是至少不是恰好）
    第 k 大等价于：求最大的 x，满足绝对差 ≥ x 的数对至少有 k 个。
    ```
- 刀砍毒杀怪兽问题 —— [讲解 051 · 题目7](<C:\Users\wait\Desktop\cCourseware\md\算法讲解051【必备】二分答案法与相关题目.md>)（真实大厂笔试，对数器验证）
  - 题意：共 n 回合，每回合选「刀砍」（立即扣 `cuts[i]`）或「毒杀」（之后每回合扣 `poisons[i]`，多个毒叠加）；n 回合内没打死就靠余毒继续扣，问至少多少回合怪兽死
  - 效果跟回合有关：二分回合数，确定效果大小
- [同时运行 N 台电脑的最长时间](https://leetcode.cn/problems/maximum-running-time-of-n-computers/description/)
  - 题意：每台电脑同一时刻只能用一块电池，求 $n$ 台电脑同时工作的最长时间
  - 贪心优化，碎片处理是否能满足
- 计算等位时间 —— [讲解 051 · 题目6](<C:\Users\wait\Desktop\cCourseware\md\算法讲解051【必备】二分答案法与相关题目.md>)（谷歌面试题）
  - 题意：`arr[i]` 是第 i 个服务员服务一位客人的时长，你前面有 m 个人排队，求你需要等多久（`n ≤ 1e3`，`m ≤ 1e9`）
  - 枚举时间，看目前每个服务员服务了多少顾客
- [ ] [爱吃香蕉的珂珂](https://leetcode.cn/problems/koko-eating-bananas/) —— [讲解 051 · 题目1](<C:\Users\wait\Desktop\cCourseware\md\算法讲解051【必备】二分答案法与相关题目.md>)
  - 题意：n 堆香蕉，每小时选一堆吃掉 k 根（这堆不够 k 也占满这一小时），要在 h 小时内吃完，求最小的 k
- [ ] [分割数组的最大值（画匠问题）](https://leetcode.cn/problems/split-array-largest-sum/) —— [讲解 051 · 题目2](<C:\Users\wait\Desktop\cCourseware\md\算法讲解051【必备】二分答案法与相关题目.md>)
  - 题意：把数组切成 m 个非空连续子数组，使「各子数组和的最大值」最小

  

- [士兵排队](D:\c\code\yy\AcWaitd\Search\binary_search\7-7 士兵排队.cpp)

  - 二维坐标上的点，要归到一排，且横坐标相邻。

    - 纵向：所有士兵移动到同一个 y，取纵坐标的中位数即可。
    - 横向：先将横坐标 a 排序，第 i 个士兵对应队列位置 x+i-1（下标从 1 开始）。按顺序匹配可以避免交叉，且不会增加距离和。

  - # 士兵排队：凸函数二分与中位数

    ## 1. 拆分横纵坐标

    曼哈顿距离可以分别计算横向、纵向的移动步数。

    z横向代价：

    $$
    f(x)=\sum_{i=1}^{n}|a_i-(x+i-1)|=\sum_{i=1}^{n}|x-c_i|,\qquad c_i=a_i-i+1.
    $$

    ## 2. 为什么可以二分

    f(x) 本身不是单调函数，而是凸函数：先下降，可能有一段平底，再上升。

    对于整数 x，将起点从 x 移到 x+1：

    - c_i ≤ x：这一项增加 1。
    - c_i > x：这一项减少 1。

    因此：
    $$
    f(x+1)-f(x)={c_i\le x}-{c_i>x}.
    $$
    随着 x 增大，前面的数量只增不减，后面的数量只减不增，所以相邻差值单调不减。

    判断条件 `f(x) <= f(x+1)` 因而先假后真，可以二分找第一个为真的位置，也就是最左侧的最优起点。

    ```cpp
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (f(mid) <= f(mid + 1))
            r = mid;
        else
            l = mid + 1;
    }
    ```

    注意：一般的“先不增、后不减”若存在非最优平台，不能直接套此判断；本题有更强的性质——相邻差值单调不减。

    ## 3. 搜索范围为什么向左扩展

    x 是队列起点，队列占据 x 到 x+n-1，最优起点可能小于原来的最小横坐标。

    例如三个士兵横坐标都是 0（纵坐标不同）：

    - 排到 0,1,2，横向代价为 3。
    - 排到 -1,0,1，横向代价为 2。

    安全范围为：

    ```cpp
    l = a[1] - (n - 1);
    r = a[n];
    ```

    - 起点小于左边界时，整条队列都在所有原横坐标左侧，整体右移更优。
    - 起点大于右边界时，整条队列都在所有原横坐标右侧，整体左移更优。

    只需要扩展左边界，右边界不用向右扩展。

    ## 4. 负数中点与整数除法

    C++ 整数除法向零截断：

    ```cpp
     3 / 2 ==  1;
    -3 / 2 == -1;
    ```

    若 l=-2、r=-1，`(l+r)/2` 得到 -1，执行 `r=mid` 后区间不变，会死循环。

    使用：

    ```cpp
    int mid = l + (r - l) / 2;
    ```

    在差值不溢出的前提下，因为 r-l 非负，保证 l<r 时有 l≤mid<r。

    ## 5. 完整二分写法

    ```cpp
    #include <bits/stdc++.h>
    using namespace std;
    
    int main() {
        int n;
        cin >> n;
        vector<int> a(n + 1), b(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        sort(a.begin() + 1, a.end());
        sort(b.begin() + 1, b.end());
    
        long long ans = 0;
        int y = b[(n + 1) / 2];
        for (int i = 1; i <= n; i++) ans += abs(b[i] - y);
    
        auto f = [&](int x) -> long long {
            long long cost = 0;
            for (int i = 1; i <= n; i++)
                cost += abs(a[i] - (x + i - 1));
            return cost;
        };
    
        int l = a[1] - (n - 1), r = a[n];
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (f(mid) <= f(mid + 1)) r = mid;
            else l = mid + 1;
        }
        cout << ans + f(l) << '\n';
    }
    ```

    排序 O(n log n)，二分 O(n log R)，R 为搜索区间长度。距离必须用士兵坐标计算，不能误用累计代价；总步数用 long long。

    ## 6. 进一步优化：直接取中位数

    既然横向代价也是绝对值之和，可以直接取 c_i 的中位数作为队列起点，无须二分。

    把原横坐标从小到大排序，记为 \(a_1,a_2,\ldots,a_n\)。假设队列起点是 \(x\)，那么士兵最终要站在：

    \[ x,\ x+1,\ x+2,\ \ldots,\ x+n-1 \]

    第 \(i\) 个士兵的移动距离是：

    \[ |a_i-(x+i-1)| =\left|\underbrace{a_i-(i-1)}_{c_i}-x\right| \]，转化成纵坐标的求法

    ```cpp
    // 注意：必须先对原横坐标 a 排序，再减下标。
    for (int i = 1; i <= n; i++) a[i] -= i - 1;
    sort(a.begin() + 1, a.end()); // 变换后不保证有序，需重新排序
    int x = a[(n + 1) / 2];
    for (int i = 1; i <= n; i++) ans += abs(a[i] - x);
    ```

    核心记忆：绝对值之和取中位数；若用二分，证明的是相邻差值的单调性。



- [格子中最短路](https://codeforces.com/problemset/problem/1486/B)
  - $\sum_{i=1}^{n}|x_i-x|+|y_i-y|=\sum_{i=1}^{n}|x_i-x|+\sum_{i=1}^{n}|y_i-y|$
  - 此时考虑每一维的最短位置个数，相乘即是最终个数
- [CF1856C · To Become Max](https://codeforces.com/problemset/problem/1856/C)
  - 二分最终最大值 `x`，范围是 `[max(a), max(a)+k]`。能升到 `x` 就能满足更小的目标。
  - 检查时枚举左端点 `i`，令 `need=x`、`sum=0`，让 `j` 从 `i` 向右走。若 `a[j]>=need`，找到支撑点，直接成功。否则若 `j==n`，这个起点失败，因为末尾不能加。其余情况累加 `sum += need-a[j]`，超出 `k` 就换下一个起点，再继续时将 `need` 减一。
  - 把某位加到 `need` 时，它最后一次加一前是 `need-1`，所以右邻至少要达到 `need-1`。找到支撑点后可以从右往左补齐缺口。时间 $O(n^2\log(k+1))$。

## 贪心

- 最长重叠段
- 哈夫曼

### 最多线段重合问题

- 差分处理

- 扫描线

- 线段数组

- 树状数组

- 堆

    - 先按照开始排升序

    - 小根堆记录最小末尾，能接就取出，并更新新的

    - 根大小就是重叠线段数

### 题目



- [第K大MEX](https://codeforces.com/contest/2272/problem/A)

  - [code](<../AcWaitd/CF/Codeforces Round 1130 (Div. 2)/CF_2272_A_Maximize_One_MEX.cpp>)

  - f[i]表示前i个的mex，求第k大的f

  - **① 第 k 大对应哪个前缀？**

    随着前缀变长，MEX 不会变小：

    ```
    f[1] <= f[2] <= ... <= f[n]
    ```

    所以只需要最大化：

    ```
    f[n-k+1]
    ```

    记 `m = n-k+1`，也就是只关注**前 m 个数的 MEX**。

    - 找到前n-k+1个是否mex等于n-k+1,是返回-1，不是找到第一个没有的点x，从[n-k+2,n]找这个点，记录下标r，从[1,n-k+1]找一个能交换的点(该点>x,或者大于n-k+1(必然存在））记录下标l，交换

- [最长上下相等](https://codeforces.com/problemset/problem/2117/E)

  - 分析清操作，满足一个状态后面都满足

- [CF1893B · Neutral Tonality](https://codeforces.com/problemset/problem/1893/B)
  - 保持 `a` 的顺序，将 `b` 从大到小排序。扫描 `a` 时，把所有尚未输出且大于当前 `a[j]` 的 `b` 依次放在它前面，剩下的 `b` 放到末尾。
  - 插入值 `x` 前面的数都至少为 `x`，所以包含 `x` 的严格递增子序列只能以它开头。若后面还选了元素，就用 `x` 后第一个原数组元素替换 `x`，长度不变。只找任意一个小于 `x` 的插入点会出错，例如在 `[2,1,4]` 的 `1` 前插入 `3` 会产生 `[2,3,4]`。
  - LIS 的最小末尾只给出了末尾追加时的界限。例如 `[7,8,3,4,1,2]` 的 LIS 长度为 2，最小末尾为 `2`。把 `5` 放到 `2` 前会产生 `[3,4,5]`，放到整个数组最前面会产生 `[5,7,8]`。

### 反悔贪心

- 利用堆保存之前信息，如果发现更优就反悔

## 构造

### 题目

- [牛客 143482 B · 容器分配](https://ac.nowcoder.com/acm/contest/143482/B)
  - 最少容器数为 `k = max(最高种类频次, (n+m-1)/m)`。前者来自同类必须分开，后者来自每箱最多装 `m` 件。
  - 按种类把物品下标分组，每组连续分配，容器编号始终按 `1, 2, ..., k, 1, ...` 循环。每组至多有 `k` 件，所以组内编号各不相同。全程只用一个编号变量，每箱至多得到 $\lceil n/k\rceil\le m$ 件。
  - 新种类要接着上次的编号分配。若每组都从 1 开始，前几个箱子可能超容量。
- [CF2107C Maximum Subarray Sum](https://codeforces.com/problemset/problem/2107/C) ｜ [简短复盘](<Problemset/Codeforces Round 1023 (Div. 2).md>)
  - 其他未知位置填极小负数隔断，选一个未知位置令 `a[p] = k - 左侧最大后缀和 - 右侧最大前缀和`；两侧均允许不取。
- 贪心 → [CF 2268A K Is Important](https://codeforces.com/problemset/problem/2268/A)（Div.1 A，\*1200，constructive + greedy）
  - 题意：给长度为 $n$ 的正整数数组和参数 $k$，只要当前长度 $m \ge k$，就可以删掉 $a_k$ 或 $a_{m-k+1}$ 并把它的值计入得分（删完其余元素保持相对顺序），求最大得分
  - 数据范围：$t \le 10^4$，$\sum n \le 10^5$，$a_i \le 10^9$ → 得分开 `long long`
  - 确定每个长度的左右可选范围；因为选了一个范围会变化，分为"范围交叉"与"不交叉"讨论
- [cf](https://codeforces.com/problemset/problem/1891/C)pbds库

  - 例如a1,a2,b2,b1,此时1与2会greeting一次，可以知道，对于2，只要有包括她的，说明ai<a2,会经过终点，必然会相遇，所以，对于每个求有多少包含她的。(已知速度相同)
  - 按照左端点排序，将右端点加入集合，每次在集合中找大于等于x数量，即为包含个数，也为greeting次数。

- [gcd相关](https://codeforces.com/problemset/problem/1776/L)
  - 要让正负号数目相等，让ax+by=0;选择x与y，此时正负差值必须是x与y差值倍数，选多组x与y使得正负数目平衡。，注意组数要求正负是否满足。

## 滑动窗口

> 模板（单调队列）：[P1886 滑动窗口](../AcWaitd/Monotonic_Queue/P_1886_模板_单调队列_滑动窗口.cpp)

### 适用

- 滑动窗口：维持左、右边界都**不回退**的一段范围，来求解很多子数组（串）的相关问题
- 滑动窗口的关键：找到"范围"和"答案指标"之间的**单调性关系**（类似贪心）
  - 如果不达标只能往右扩
- 滑动过程：可以用简单变量或者结构来维护信息
- 求解大流程：求子数组在**每个位置**开头或结尾情况下的答案（开头还是结尾在于个人习惯）
- 注意：滑动窗口维持最大值或最小值的更新结构 —— **单调队列**

### 想法

- 对于窗口，要求连续一段满足某个条件，需要维护区间信息
- 单调性方面：窗口越大越容易满足，增加 l 就会找到极限值 —— 这需要判断题目是否有此性质

### 题目

- [209. 长度最小的子数组](https://leetcode.cn/problems/minimum-size-subarray-sum/)
  - 如果存在负数，可能会一直往后加，导致单调性与答案指标不一致；[862. 和至少为 K 的最短子数组](https://leetcode.cn/problems/shortest-subarray-with-sum-at-least-k) 该题存在负数
- [无重复字符的最长子串](https://leetcode.cn/problems/longest-substring-without-repeating-characters/)
  - 题意：求不含重复字符的最长连续子串长度
  - 可以记录上个字符出现位置，实现快速去重
- [最小覆盖子串](https://leetcode.cn/problems/minimum-window-substring/description/)
  - 利用负债表：需要的为负，如果加完后小于等于零，说明是需要的 `cnt(债务)--`
  - 此时债务清零，看 l 能否缩减，缩完会不会变为负数；如果不会就缩掉（要么本身是不需要字符，要么是多的需要字符）
- [加油站](https://leetcode.cn/problems/gas-station/description/)
  - 多种思考方式，找最低点
- [替换子串得到平衡子串](https://leetcode.cn/problems/replace-the-substring-for-balanced-string/description/)
  - 利用了最小覆盖子串，债务法
  - 对于 `vector<char>` 表示存储大小不超过 `char`

### 字符串处理

- [删除k位字符每一步要求字典序最小](https://codeforces.com/problemset/problem/1886/C)

  - 如何贪心删除

  - 每次在**当前字符串**里从左往右找第一对 `s[i] > s[i+1]` 的相邻字符，删掉左边的 `s[i]`。如果一直找不到，就删最后一个字符。

    为什么要找**第一对**？字典序由最早不同的位置决定。假设第一处下降是 `d > c`，删掉 `d`，就能让更小的 `c` 提前。

    - 删 `d` 后面的字符，`d` 还留在原位，所以结果更大。
    - 删 `d` 前面的字符，那一段本来就是从小到大排的。后面的字符补上来，只可能让更靠前的位置变大，或者结果相同。

    **删一次后要重新看相邻关系**。例如 `wyg` 删掉 `y` 变成 `wg`，`w > g` 又成了新的下降。**单调栈就是用来退回去检查的**。读到 `g` 时先弹出 `y`，然后拿**同一个 `g`** 和新的栈顶 `w` 比较，所以这里要用 `while`。

    ```cpp
     	string st;
        st.reserve(n);
    
        for (char c : s) {
            while (k > 0 && !st.empty() && 		st.back() > c) {
                st.pop_back();
                --k;
            }
            st.push_back(c);
        }
    
        // 如果还有删除次数，就从末尾删。
        if (k > 0) {
            st.resize(st.size() - k);
        }
    
    ```

# 数据结构

## 单调栈

> 模板：[P5788 单调栈](../AcWaitd/Monotonic_Stack/P_5788_模板_单调栈.cpp) ｜ [SP1805 Histogram](../AcWaitd/Monotonic_Stack/SP_1805_HISTOGRA_Largest_Rectangle_in_a_Histogram.cpp)

### 适用

- 单调栈最经典的用法是解决如下问题，每个位置都求：
  - 0）当前位置的**左侧**比当前位置的数字**小**，且距离最近的位置在哪
  - 1）当前位置的**右侧**比当前位置的数字**小**，且距离最近的位置在哪
  - 或者
  - 0）当前位置的**左侧**比当前位置的数字**大**，且距离最近的位置在哪
  - 1）当前位置的**右侧**比当前位置的数字**大**，且距离最近的位置在哪
- 用单调栈的方式可以做到：求解过程中，单调栈所有调整的总代价为 $O(n)$，单次操作的均摊代价为 $O(1)$
- 注意：这是单调栈最经典的用法，可以解决很多题目
- 注意：单调栈可以和很多技巧交叉使用！比如：动态规划 + 单调栈优化
- 单调栈过程详细图解：
  1. 数组无重复值的情况
  2. 数组有重复值的情况

### 想法

1. **思路**
   - 存下标
   - 实现是栈按照大小排好序，当该点被遗弃时，更新该点左右的值
   - 对于有重复值：来的值与该点相同，该点弹出，记录左右，最后逆序遍历，如果右边点与本身相同，更新为相同点的右边（必定更新完）—— 想不通图解
   - 处理有重复值情况，条件怎么更新
   - 左神一次遍历找到该点左右距离最近的大于值或者小于值，在于第一次遇到不符合规定，更新被弹出值的左右边界（[柱状图中最大的矩形](https://leetcode.cn/problems/largest-rectangle-in-histogram/)）
     - 例如，求该点的小于他的值：此时栈维持单调递增，该点栈下就是距离他最近的小于他的值；右边呢，在遇到一个点不满足单调递增时，要求他弹出，该点就是他的右边界
     - 对于有重复值：先弹掉，正常更新，后续逆序遍历一遍，如果边界值与本身相同，索引找相同值（该点一定更新到正确值了）
   - 对于两次遍历版本，每次遍历找到一侧大于/小于该点距离最近的值
     - 依照去除不满足点，取栈头
     - 依照移除无用数据原则，移除不满足，剩余头部就是满足的
     - 例如求大于该点
       - 求左边，正序遍历建立：单调递增还是递减？想着如果 x 加入，不会影响后续，x 一定大于前面值，所以建立单调递减；这时下一个点小于 x，直接取 x 位置（前面被踢掉的点一定比该点小，表示：后续的点如果小于被踢掉的点，一定小于 x，但 x 点距离他更近）
     - 对于右边，逆序遍历一遍同样操作
     - 对于重复值，直接移除：对于栈中重复点，依赖他更新的点此时已经弹出，不再需要保留；后续如果需要他，也有新进重复值顶替，因此弹出
   - 对于遍历完数组，栈内剩余值怎么处理
     - 取决于题目：若求某侧最近更小/更大，栈里剩余元素在该侧没有答案，填哨兵值即可

2. 维持求解答案的可能性
   - 1）单调栈里的所有对象按照规定好的单调性来组织
   - 2）当某个对象进入单调栈时，会从栈顶开始依次淘汰单调栈里"对后续求解答案没有帮助"的对象
   - 3）每个对象从栈顶弹出时，结算当前对象参与的答案，随后这个对象不再参与后续求解答案的过程
   - 4）其实是先有对题目的分析！进而发现单调性，然后利用单调栈的特征去实现
   - 注意：单调栈可以和很多技巧交叉使用！比如：动态规划 + 单调栈优化

### 子数组最小值的贡献

让每个子数组归给它**最右边的最小值**。对位置 `i`，`L[i]` 是左边最近的严格更小位置（没有则为 `0`），`R[i]` 是右边最近的小于等于位置（没有则为 `n+1`）。左端点可取 `L[i]+1..i`，右端点可取 `i..R[i]-1`，所以贡献为 `1LL * a[i] * (i-L[i]) * (R[i]-i)`。求 `L` 时弹掉 `>= a[i]` 的栈顶，求 `R` 时弹掉 `> a[i]` 的栈顶。

例如 `[2,1,3,3]` 的子数组 `[3,4]`（下标）归给第 `4` 个位置。第 `3` 个位置的 `R[3]=4`，其右端点到不了 `4`。第 `4` 个位置的 `L[4]=2`，左端点可以取 `3`，因此这段只算一次。

梦想碎片题中，长度平方等于区间内的有序位置对数。位置对 `(l,r)` 最多同时出现 `min(a[l..r])` 次，逐层取连续区间可以同时达到各对的上限。若 `S` 是所有子数组最小值之和，答案为 `2*S-sum(a)`。

### 题目

- 如何转化为单调栈：找最近小于/大于，想延申
- [最大矩形](https://leetcode.cn/problems/maximal-rectangle/description/)
  - 题意：在 0/1 矩阵中找出只包含 1 的最大矩形，返回面积
  - 利用数组压缩，求最大矩形，中间有断开直接为 0。求以每个为底跑单调栈，与 [柱状图中最大的矩形](https://leetcode.cn/problems/largest-rectangle-in-histogram) 一致
- [最大宽度坡](https://leetcode.cn/problems/maximum-width-ramp/description/)
  - 题意：求满足 `i < j` 且 `nums[i] <= nums[j]` 的最大 `j - i`
  - 找到距离自己最远的比自己大的值
    - 从暴力来看，枚举左边界，如果比上一个大，寻求长度肯定小于之前
    - 因此先顺序维护一个（包含首位）严格单调递减的栈
    - 后续逆序遍历 j，如果 `nums[j] >= st.top()`，保存结果，出栈，寻求是否有更长；空栈表示已经为最长（包含了第一位），否则 `j--`
- [最小字典序](https://leetcode.cn/problems/remove-duplicate-letters/description/)
  - 题意：给一个字符串，找出"最小字典序且不包含重复字符"的最小子串（去除重复字母）
  - 要最小，前面越小越好：利用单调栈维护严格递增，后面有小的就让前面出去（后面还有替代品）
  - 注意栈内不能加入重复字母
- [大鱼吃小鱼（牛客）](https://www.nowcoder.com/practice/77199defc4b74b24b8ebf6244e1793de) —— [讲解 053 · 题目3](<C:\Users\wait\Desktop\cCourseware\md\算法讲解053【必备】单调栈-下.md>)
  - 题意：每轮每条鱼吃右边最近的、比自己轻的鱼（同时发生，可以多条鱼吃同一条），问几轮后数量稳定
- [ ] [单调栈最经典用法的模板（牛客）](https://www.nowcoder.com/practice/2a2c00e7a88a498693568cef63a4b7bb) —— [讲解 052 · 题目1](<C:\Users\wait\Desktop\cCourseware\md\算法讲解052【必备】单调栈-上.md>)
  - 关键：**不同题目中相等值出现时的处理**（后续题会用到）
- [ ] [每日温度](https://leetcode.cn/problems/daily-temperatures/) —— [讲解 052 · 题目2](<C:\Users\wait\Desktop\cCourseware\md\算法讲解052【必备】单调栈-上.md>)
  - 题意：每天求「下一个更高温度出现在几天后」，没有则填 0
- [ ] [子数组的最小值之和](https://leetcode.cn/problems/sum-of-subarray-minimums/) —— [讲解 052 · 题目3](<C:\Users\wait\Desktop\cCourseware\md\算法讲解052【必备】单调栈-上.md>)
  - 题意：所有连续子数组的最小值求和，答案取模 $10^9+7$（取模原理见讲解 041）
- [ ] [统计全 1 子矩形的数量](https://leetcode.cn/problems/count-submatrices-with-all-ones/) —— [讲解 053 · 题目4](<C:\Users\wait\Desktop\cCourseware\md\算法讲解053【必备】单调栈-下.md>)
  - 题意：0/1 矩阵里统计元素全为 1 的子矩形个数（前置：柱状图中最大的矩形 + 全 1 的最大矩形）

## 并查集

> 模板：[P3367 并查集](../AcWaitd/union-find_sets/P_3367_模板_并查集.cpp) ｜ 坑点记录：[Attention.md](../AcWaitd/union-find_sets/Attention.md)

- 并查集的使用是如下的场景
  - 一开始每个元素都拥有自己的集合，在自己的集合里只有这个元素自己（初始化）
  - `int find(i)`：查找 i 所在集合的代表元素，代表元素来代表 i 所在的集合
  - `bool isSameSet(a, b)`：判断 a 和 b 在不在一个集合里
  - `void union(a, b)`：a 所在集合所有元素与 b 所在集合所有元素合并成一个集合
  - 各种操作单次调用的均摊时间复杂度为 $O(1)$
- 并查集优化（在 `find` 中）
  - **扁平化**：每次查询，如果所挂的不是本身（是本身说明自己是头），说明有上级，直接递归修改为最上级
    - 可以递归写法，也可以用栈模拟递归防止爆栈
    
    - ```cpp
            int find(int x)
            {
                int root = x;
                while(fa[root] != root)
                {
                    root = fa[root];
                }
                while(fa[x] != x)
                {
                    int t = fa[x];
                    fa[x] = root;
                    x = t;
                }
                return root;
            }
        ```
    
    - 
  - **小挂大**：需要维护 `size` 和转移 `size`，初始化为 1；`union` 时 a -> b，`size[b] += size[a]`；小（认为高度小）的挂在大（认为高度大）的上，减小递归深度，可不做
  
      - 因为**小树挂到大树下面时，只有小树里的节点深度增加 1**，大树里的节点深度不变。
  
      - ```cpp
           auto un = [&](int x,int y)->void
                  {
                      int fx = find(x),fy = find(y);
                      if(fx != fy)
                      {
                          if(sz[fy] > sz[fx])
                          {
                              swap(fy,fx);
                          }
                          fa[fy] = fx;
                          sz[fx] += sz[fy];
                      }
                  };
          ```
  
      - 
- 带权并查集、可持久化并查集、可撤销并查集



### 题目

-   [ ] [947. 移除最多的同行或同列石头](https://leetcode.cn/problems/most-stones-removed-with-same-row-or-column/)


-   要移除最多，将能连的连起来，最后一定只会剩一个(从边缘往中心交点删，如果删掉交点，会多保留几个，不符合题意)

[2092. 找出知晓秘密的所有专家](https://leetcode.cn/problems/find-all-people-with-secret/)

-   时间排序，从前往后处理，对于同一时间，可能后面连接上了，前面没有得到信息
-   解决上述，我们应该将其全部连接起来，最后能连的都在一起，对于不能的，最后需要取消并查集，防止影响后面不同时间的
-   对于多次访问同一个集合，可将改find提前准备好，避免多次调用函数

-   [x] [2421. 好路径的数目 - 力扣（LeetCode）](https://leetcode.cn/problems/number-of-good-paths/description/)

-   优先处理两头节点最大值，最小的边，合并计数，如果最大值相等才计数，并更新最大值与其个数(方便后续计数)
-   按照从大到小顺序，避免大的阻挠

-   [ ] [928. 尽量减少恶意软件的传播 II - 力扣（LeetCode）](https://leetcode.cn/problems/minimize-malware-spread-ii/)
    -   **把健康节点的连通块作为整体，判断它是否只依赖一个感染源。**(只有一个感染源才可以取出后减少感染次数)
    
        1.  **先标记感染点，只合并健康节点。**
            感染点不参与并查集合并；统计邻居时也要用 `!vis[i]` 排除所有感染点。
        2.  **感染来源记录在并查集根上。**
            使用 `cnt[find(i)]`，不能记录在普通节点 `i` 上。
        3.  **区分“没有、唯一、多个”三种来源。**
            你的约定是：`-1` 无来源，`-2` 多个来源，`>=0` 为唯一感染点编号。编号 `0` 也是合法节点。
        4.  **统计不同感染点，不是边数。**
            同一个感染点连接同一块多次，状态不变；出现另一个感染点，才标为多个来源。
        5.  **每块只结算一次，每个感染点累加所有独占块。**
            无来源的块原本安全；多来源的块删一个点也救不了；唯一来源的块，将整个块大小贡献给该感染点。
        6.  **同分取编号最小。**
            `initial` 不保证有序，要么先排序，要么更新答案时显式比较编号。
    
        实现时再检查初始化：`fa[i]=i`、`sz[i]=1`、`vis` 清零、`cnt[i]=-1`。

## 树状数组

#### 适用范围

- 树状数组一般用来维护**可差分**的信息
- 比如：累加和、累乘积、或者出题人发现了某个可差分信息来出题考你
- **不可差分的信息**
    - 比如：最大值、最小值、除此之外的很多信息
- 不可差分的信息一般不用树状数组维护，会选择用线段树维护，因为线段树维护的方式思考难度更低
- 树状数组维护不可差分信息的内容不再讲述，后续会详细讲解线段树
- 大多数情况下，线段树可以替代树状数组，两者的时间复杂度差不多，单次调用都是O(log n)
- 线段树的优势：用法全面、思考难度低、维护信息类型多（包括可差分信息、不可差分信息）
- 线段树的劣势：代码较多、使用空间较大、常数时间稍差
- 树状数组优势：代码量少、使用空间少、常数时间优异
- 树状数组劣势：维护信息的类型少、维护某些不可差分的信息时思考难度大并且不易实现

#### 解决问题

- 一维数组上实现：单点增加、范围查询的树状数组
- 一维数组上实现：范围增加、单点查询的树状数组
    - 存储差分
- 一维数组上实现：范围增加、范围查询的树状数组
    - 存储差分，两个差分
- 二维数组上实现：单点增加、范围查询的树状数组
- 二维数组上实现：范围增加、范围查询的树状数组
    - 求和时sum(1,1,n,m);四层嵌套化为两层，公式推导每个点加了多少次
- 解决逆序对问题，将大小(离散化)按照下标存储，当访问到该点，该下标加1，逆序与顺序不同。

#### 性质

当树状数组的下标从 1 开始：可以得出如下性质：

1. 向上爬公式（找⽗亲）：结点编号为 x 时， x + lowbit(x) 等于⽗结点的编号。
2. 向前跳公式（找前⼀个相邻区间）：结点编号为 x 时， x − lowbit(x) 等于前⼀个相邻区间所在
    的编号。
3. 维护的区间：结点编号为 x 时，维护的区间信息为 [x − lowbit(x) + 1, x]

#### 单点修改与区间查询

下标必须从1开始

~~~ cpp
#define lowbit(x) (x & -x)//求最后一位1的大小，-x等于x取反加1
const int N = 1e5 + 10;
int t[N];
int n;
void modify(int x,int k)
{
    for(int i=x;i<=n;i+=lowbit(i))
    t[i]+=k;
}
int query(int x)//向前找，最终结果为[1,x]的值
{
    int sum=0;
    for(int i=x;i;i-=lowbit(i)){
        sum+=t[i];
    }
    return sum;
}
1. 创建时，默认整个数组全部为0 ，每读⼊⼀个数 ，就相当于 位置的数增加了 。因此，调⽤单点修改函数就可以完成树状数组的创建。
2. 求区间[l,r]=query(r)-query(l-1);
~~~

#### 区间修改与区间查询

原数组前缀和可以写成：
$$
\sum_{i=1}^{r} a_i = r \cdot \sum_{i=1}^{r} d_i - \sum_{i=1}^{r} (i-1)d_i
$$
其中 $a_i$ 是原数组，$d_i$ 是差分数组，满足 $a_i = \sum_{k=1}^{i} d_k$。
也就是说：

- 设 $BIT_1$ 维护差分数组 $d_i$
- 设 $BIT_2$ 维护 $(i-1)d_i$
- 则原数组前缀和为：

$$
\text{prefix}(r) = r \cdot \text{BIT}_1(r) - \text{BIT}_2(r)
$$

- 此处为什么(i-1)$d_i$可以充当BIT2，在区间修改时保持正确性
    因为对于区间[l,r]修改，$d_l+d,d_{r+1}-d$对于其他[l+1，r]中$d_i$并没有改变，因此(i-1)$d_i$只需要修改l位置+(l-1) * d,r+1位置-r * d

- 可差分数据类型
- 求解逆序对
  - 从右往左遍历。遇到排名为 `r` 的元素时，先查 `sum(r-1)`，得到右侧严格小于它的元素个数，再将排名 `r` 的词频加一。相同值共用排名，查询到 `r-1` 可以排除所有相同值。
  - 复制原数组并排序去重，用 `lower_bound` 求排名。树状数组用长度为 `p+1` 的局部 `vector`，其中 `p` 是不同值的个数。每组数据独立初始化，逆序对总数用 `long long` 保存。
  - 从左往右统计时，找前面严格大于当前值的元素。下标从 `1` 开始，若先执行 `add(r)`，树中有 `i` 个元素，贡献为 `i - sum(r)`，当前元素同时被计入两项。若先查询，树中有 `i-1` 个元素，贡献为 `(i-1) - sum(r)`，然后再执行 `add(r)`。
  - 两个数组排序后相同、逆序对数奇偶相同，就能通过等距离的同步交换变成一样。一次非平凡交换等价于奇数次相邻交换，因此两边的奇偶性一起翻转。充分性只用距离为 1 的交换。两边各用相邻交换排序，步数较少的一边用成对的相同交换补到同样步数。[CF1983D · Swap Dilemma](https://codeforces.com/problemset/problem/1983/D)
  
      - ```cpp
          ll ans = 0;
          for(int i = 1;i<=n;i++)
          {
              int pos = lower_bound(b+1,b+1+n,a[i])-b;
              ans += i-1-query(pos);
              add(pos,1);
          }
          ```
      - 
  - 可能需要离散化，这里就可以处理负数
    - 将每个数据加入 `map`（自排序）
    - 遍历 `map`，为每个数据赋予下标
    - 此时逆序遍历数组，访问数值对应新下标
    - 或者：原数组拷贝排序，去重，对原数组每个值在排完序中二分找下标

### 题目

#### 逆序对

- \- 归并分治实现 : 无需离散化代码、使用空间少、常数时间优良。不能实时查询，只能是离线的批量过程

    \- **值域树状数组**实现 : 需要离散化代码、使用空间多、常数时间稍慢。可以实时查询，也就是在线的查询

    \- 两种方法都要掌握，树状数组可以方便的在每个位置进行查询（在线），很多题目都需要这种类型的查询

    \- 两个方法的时间复杂度都是O(n * logn)

- 

    - 归并 ，以有序减少重复计算

    - ```cpp
        //P1908 逆序对
        #include <iostream>
        
        using namespace std;
        const int N=5*1e5+10;
        int n;
        int a[N];
        int tmp[N];
        long long  dfs(int left,int right)
        {
        	if(right<=left) return 0;
        	int mid=(left+right)>>1;
        	long long ret=0;
        	ret+=dfs(left,mid);
        	ret+=dfs(mid+1,right);
        	//逆序对分为左区间，右区间，一左一右边
        	//一左一右
        	int cur1=left,cur2=mid+1,i=left;
        	//归并排序，计算逆序对 
        	while(cur1<=mid&&cur2<=right)
        	{
        		if(a[cur1]<=a[cur2])tmp[i++]=a[cur1++] ;
        		else 
        		{
        			tmp[i++]=a[cur2++];
        			ret+=(mid-cur1+1);//左区间后面都比a[cur2]大，全为逆序对
        		}
        	 } 
        	 while(cur1<=mid)tmp[i++]=a[cur1++]; 
        	 while(cur2<=right)tmp[i++]=a[cur2++]; 
        	 for(int j=left;j<=right;j++)a[j]=tmp[j];
        	 return ret;
        	
        	
        }
        int main()
        {
        	cin>>n;
        	for(int i=1;i<=n;i++)cin>>a[i];
        	//利用分治，分为左右区间
        	cout<<dfs(1,n); 
        	return 0;
         } 
        ```

    - [树状数组代码](D:\c\code\yy\AcWaitd\Binary Indexed Tree\P_1908_逆序对.cpp)

        - 从右往左遍历，加入词频，将数值对应为树状数组下标；遍历到 `a[i]`，对应树状数组下标 `a[i]++`，求解 `sum(1, a[i]位置-1）(一个位置可能有多个重复值，因此不能包含自身，不能用sum(1,a[i])-1) ，这即为该点造成的逆序对

        - 从右往左找“小于自己”，从左往右找“大于自己”

        - ```cpp
            void add(int x)
            {
                for(int i = x;i<=p;i+=lowbit(i))
                {
                    t[i]++;
                }
            }
            int sum(int x)
            {
                int r =0 ;
                for(int i =x;i;i-=lowbit(i))
                {
                    r+=t[i];
                }
                return r;
            }
            //可以不用函数，也可以直接每个操作更改树状数组
            
            //从右边往左遍历
                ll r = 0;
                // for(int i = n;i>0;i--)
                // {
                //     r+=sum(mp[a[i]]-1);
                //     add(mp[a[i]]);//维护个数
                // }
                //从左往右遍历，找比自己大的，也就是总的减去sum(mp[a[i]])
                for(int i = 1;i<=n;i++)
                {
                    add(mp[a[i]]);//先加后减
                    r+=i-sum(mp[a[i]]);
                }
            ```
        
            
        
        - 两个数组排序后相同、逆序对数奇偶相同，就能通过等距离的同步交换变成一样。一次非平凡交换等价于奇数次相邻交换，因此两边的奇偶性一起翻转。充分性只用距离为 1 的交换。两边各用相邻交换排序，步数较少的一边用成对的相同交换补到同样步数。[CF1983D · Swap Dilemma](https://codeforces.com/problemset/problem/1983/D)
        
            - ```cpp
                ll ans = 0;
                for(int i = 1;i<=n;i++)
                {
                    int pos = lower_bound(b+1,b+1+n,a[i])-b;
                    ans += i-1-query(pos);
                    add(pos,1);
                }
                ```
        
            - 
        
        - 可能需要离散化，这里就可以处理负数
        
            - 将每个数据加入 `map`（自排序）
            - 遍历 `map`，为每个数据赋予下标
            - 此时逆序遍历数组，访问数值对应新下标
            - 或者：原数组拷贝排序，去重，对原数组每个值在排完序中二分找下标
            - ```cpp
                 vector<int> v = a;
                    sort(v.begin(), v.end());
                    v.erase(unique(v.begin(), v.end()), v.end());
                //每个位置
                 int r = lower_bound(v.begin(), v.end(), a[i]) - v.begin() + 1;
                ```
            
                

#### 最长递增子序列个数

[LC300 · 最长递增子序列](https://leetcode.cn/problems/longest-increasing-subsequence/description/) 只求严格递增子序列的最大长度，树状数组只需维护最大长度。

[LC673 · 最长递增子序列的个数](https://leetcode.cn/problems/number-of-longest-increasing-subsequence/) 还要求有多少种下标方案，所以维护 `(len, cnt)`，即最大长度和达到该长度的方案数。

- 从左往右处理，按值离散化。对当前排名 `r` 查询 `[1,r-1]`，保证接在前面值严格更小的元素后。查询有结果就把长度加 1、个数照抄，空查询得到 `(1,1)`，再更新排名 `r`。
- 离散化时复制原数组到 `v`，用 `sort(v.begin(), v.end())` 排序，再用 `v.erase(unique(v.begin(), v.end()), v.end())` 去重。排名是 `lower_bound(v.begin(), v.end(), x) - v.begin() + 1`。例如 `[100,-5,100,20]` 映射成 `[3,1,3,2]`，相同值共用一个排名，处理元素时仍按原顺序。
- 也可以用 `map<int, int>` 收集不同的值。遍历 `map` 时键自动按升序出现，用 `for (auto& [x, r] : mp) r = ++p;` 原地填写从 `1` 开始的排名。随后按原数组顺序处理，用 `mp[x]` 取得排名，树状数组只需维护 `p` 个位置。
- 合并时保留较长的一方。长度相等则保留该长度，把方案数相加。例如 `[1,3,2,4]` 中，以 `3` 和 `2` 结尾各有一条长度为 2 的序列，两条都能接上 `4`。
- 把 `query(x)` 定义为查询排名 `[1,x]`。处理当前值时，用 `query(r-1)` 查前驱，再把长度加 `1`，用 `add(r, len, cnt)` 从当前排名 `r` 开始更新。处理完用 `query(n).second` 取答案，其中 `n` 是不同值的个数。查询与更新都用 `if` 覆盖较短状态、`else if` 累加等长方案，避免同一批方案加两次。
- 普通 LIS 的 `tails` 只需记录每个长度的最小末尾，就能判断该长度能否延长。计数还需要知道有多少方案的末尾小于当前值。例如处理完 `[1,4,2]` 后，长度为 2 的方案有 `[1,4]` 和 `[1,2]`。接 `3` 时只有一条能延长，接 `5` 时两条都能延长。只记最小末尾 `2` 会丢失这个区别。
- 利用其来保存最大长度与个数
- 利用遍历顺序，找到小于ai的最大长度并更新ai的最大长度与个数
    - 遍历顺序保证了后进来的一定可以接在前面小的尾巴上
- 如何快速找小于该值的最大长度，利用树状数组(logn)查询，下标为值，维护最大长度

#### M元上升序列

- [P1637 · 三元上升子序列](https://www.luogu.com.cn/problem/P1637) 统计恰好长度为 3 的严格递增子序列。按末尾值分别维护长度 1 和 2 的方案数，树状数组按分量求和。处理排名 `r` 时，查询 `[1,r-1]` 中长度为 2 的方案数并加到答案，再将查出的长度 1 方案数加入 `r` 的长度 2 状态，最后在 `r` 加一个长度 1 的方案。
  - 例如 `[1,2,3,4]` 处理到 `4` 时，可以接上 `[1,2]`、`[1,3]`、`[2,3]`。只保留最长状态会漏掉长度为 2 的前驱。答案用 `long long`。
  - 本题可直接用值 `x` 作下标。查询 `x-1` 不包含在 `x` 处新增的方案，因而原写法先更新再查询也正确。两棵树的查询路径相同，更新路径也相同，可以合并为一趟查询和一趟更新。

  - 维持词频，即一元组

  - 二元组，即找到以某一个为末尾，

  - ```cpp
      #define lowbit(x) (x&-x)
      const int N = 1e6 + 10;
      ll a[N],t1[N],t2[N];
      //10^6可以不用离散化
      void wait()
      {
          int n;cin >> n;
          ll ans = 0;
          int x;
          rep(i,1,n)
          {
              cin >> x;
              for(int j = x;j<=1e6;j+=lowbit(j))
              {
                  t1[j]++;
              }
              ll s=0;
              for(int j = x-1;j;j-=lowbit(j))//二元组
              {
                  s+=t1[j];
              }
              
               for(int j = x;j<=1e6;j+=lowbit(j))//维护二元组的树状数组
              {
                  t2[j]+=s;
              }
              for(int j = x-1;j;j-=lowbit(j))//三元组
              {
                  ans+=t2[j];
              }
          }
          cout << ans << '\n';
      }
      
      ```
      
      #### 这道题可以拓展到M元上升子序列。
      
      #### 做法: DP + 树状数组优化
      
      仿照*L**I**S*的做法，设*f*[*i*][*j*]为以*a*[*j*]为结尾的长度为*i*的上升子序列的个数。
      
      得到状态转移方程：*f*[*i*][*j*]=∑*k*<*j*,*a*[*k*]<*a*[*j*]*f*[*i*−1][*k*]
      
      转移时暴力枚举，显然复杂度为*O*(*N*2*M*)
      
      考虑到k有两个限制条件，*k*<*j*和*a*[*k*]<*a*[*j*]，可以先将*a*[]离散化，再用树状数组维护。
      
      具体来说，在外层循环*i*，建立一个树状数组，以*a*[*k*]为下标存储*f*[*i*−1][*k*]的值。当内层循环到*j*时，*f*[*i*][*j*]+=*a**s**k*(*a*[*j*]−1)，然后在转移到下一个*j*之前*a**dd*(*a*[*j*],*f*[*i*−1][*j*])。 *j*从小到大循环保证了*k*<*j*，查询*f*[*i*−1][*j*−1]的前缀和保证了*a*[*k*]<*a*[*j*]。
      
      复杂度*O*(*N**M**l**o**g**N*)。
      
      ~~双倍经验：UVA12983~~
      
      *C**O**D**E*:
      
      ```cpp
      #include<iostream>
      #include<cstring>
      #include<cstdio>
      #include<algorithm>
      using namespace std;
      typedef long long ll;
      ll n, a[30010], s[30010], m, f[4][30010], c[60010], ans;
      ll val(int x) { return lower_bound(s+1, s+m+1, x) - s; }
      ll ask(int x, ll sum = 0) {
      	for(; x; x -= (x & (-x))) sum += c[x];
      	return sum;
      }
      void add(int x, ll v) { for(; x <= m; x += (x & (-x))) c[x] += v; }
      int main() {
      	cin >> n;
      	for(int i = 1; i <= n; i++) cin >> a[i],  s[i] = a[i];
      	sort(s+1, s+n+1);
      	m = unique(s+1, s+n+1) - s - 1;
      	for(int i = 1; i <= n; i++) f[1][i] = 1, a[i] = val(a[i]);
      	for(int i = 2; i <= 3; i++) {
      		memset(c, 0, sizeof(c));
      		for(int j = 1; j <= n; j++) {
      			f[i][j] = ask(a[j]-1);
      			add(a[j], f[i-1][j]);
      		}
      	}
      	for(int i = 1; i <= n; i++) ans += f[3][i];
      	cout << ans << endl;
      	return 0;
      }
      ```

#### [区间内不同种类数](https://www.luogu.com.cn/problem/P1972)

- 如何快速求解区间内不同种类数？
- 维护每个种类最右出现位置，因此需要将问题按照有边界从小到大排序
    - 维持最右，之前出现过需要更新并改为零

#### [修改为回文串的最小修改次数](https://leetcode.cn/problems/minimum-number-of-moves-to-make-palindrome/description/)

- 首先贪心证明怎么移动最优
    - 可以知道先移动最左边
    - 生成如下左上位置转移表

![image-20261208221717698](./assets/image-20261208221717698.png)

- 如何转移
    - 利用树状数组，初始全为1，如果转移到右边就改为零，这样就可以快速判断左边放到什么位置，右位置 = n - 左位置+1；
    - 设置weizhi1，weizhi2两个变量，然后分别weizhi1++，weizhi2--，这样就能轻易得到分配数组了
- 最终交换次数，就为目标位置表的逆序对数
- 需要将各个字母位置建表
    - 链式前向星
    - vector

## 线段树

### 线段树

> 模板：[Segment_Tree_Template.cpp](../AcWaitd/Segment_Tree/Segment_Tree_Template.cpp) ｜ 题目清单：[ReadMe.md](../AcWaitd/Segment_Tree/ReadMe.md)
> LIS 系列：[Range_LIS.cpp](../AcWaitd/Segment_Tree/Range_LIS.cpp)、[Segment_Tree_LIS_Range.cpp](../AcWaitd/Segment_Tree/Segment_Tree_LIS_Range.cpp)、[Segment_Tree_LCIS.cpp](../AcWaitd/Segment_Tree/Segment_Tree_LCIS.cpp)

> [!NOTE]
>
> down后，需要清楚lazy标记
>
> update时用down，否则可能合并信息不对
>
> query不用up

- 维护数据范围过大可能需要离散化处理
  - [掉落的方块](https://leetcode.cn/problems/falling-squares)
    - 题意：方块依次落下（给出落点与边长），求每次落下后所有方块堆叠的最大高度
    - 离散所有区间，维护区间内的最大值
  
- 二分搜索

  - [瓶子里的花朵code](D:\c\code\yy\AcWaitd\Segment_Tree\Vases_and_Flowers.cpp)
  - 给定n个瓶子，编号从0~n-1，一开始所有瓶子都是空的
  - 每个瓶子最多插入一朵花，实现以下两种类型的操作
  - 操作 1 from flower : 一共有flower朵花，从from位置开始依次插入花朵，已经有花的瓶子跳过
  - 如果一直到最后的瓶子，花也没有用完，就丢弃剩下的花朵
  - 返回这次操作插入的首个空瓶的位置 和 最后空瓶的位置
  - 如果从from开始所有瓶子都有花，打印"Can not put any one."
  - 操作 2 left right : 从left位置开始到right位置的瓶子，变回空瓶，返回清理花朵的数量

  ---

  - 如何解决操作1，二分找到满足没放花的瓶子数，返回起始和开头，将涉及区间全部改为1(lazy标记)
  - 操作2，区间和
  - > [!IMPORTANT]
    >
    > 实现找右边界时，先找到左边界，固定左边界，二分右边界

- 区间开平方

  [code](D:\c\code\yy\AcWaitd\Segment_Tree\P_4145_上帝造题的七分钟_2_花神游历各国.cpp)

  可暴力操作，最值为1，2^64次方最多操作7次

- 区间取模

  - 记录区间最大值

### 可持久化线段树

- 将每次修改后结果保存为一个版本，其中未影响区域复用之前，实现logn的复杂度修改
- 区间修改时，懒标记下发需要创建新的节点存储
  -  可以用永久化Tag优化空间(重学)



## ST 表（RMQ）

> 讲解 **117**：[P3865【模板】ST 表](<../AcWaitd/Sparse Table/P_3865_模板_ST_表_RMQ_问题.cpp>)｜笔记 [st.md](<../AcWaitd/Sparse Table/st.md>)
> 应用：[P1890 gcd 区间](<../AcWaitd/Sparse Table/P_1890_gcd_区间.cpp>)｜[P2880 Balanced Lineup G](<../AcWaitd/Sparse Table/P_2880_USACO_07_JAN_Balanced_Lineup_G.cpp>)｜[P1198 最大数](<../AcWaitd/Sparse Table/P_1198_JSOI_2008_最大数.cpp>)｜[P2251 质量检测](<../AcWaitd/Sparse Table/P_2251_质量检测.cpp>)

# 搜索

## 递归DFS

- **master 公式**
    - a. 所有子问题规模相同的递归才能用 master 公式：$T(n) = a \cdot T(n/b) + O(n^c)$，$a$、$b$、$c$ 都是常数
    - b. 如果 $\log_b a < c$，复杂度为：$O(n^c)$
    - c. 如果 $\log_b a > c$，复杂度为：$O(n^{\log_b a})$
    - d. 如果 $\log_b a = c$，复杂度为：$O(n^c \log n)$
- **一个补充**：$T(n) = 2T(n/2) + O(n\log n)$，时间复杂度是 $O(n \log^2 n)$，证明过程比较复杂，记住即可



### 题目

-   **全排列**

    -    无重复值情况，每次都从头开始选，避免选到已经选过的，如果长度满足就完成一次排列，返回递归需要回溯，删除加入元素和去除标记，不影响同一层的其他遍历

    -   对于有重复的元素，排序后递归选择

        -   ```
            if(i>0 && s[i]==s[i-1] && !vis[i-1])continue;
            ```

            含义是：

            -   `s[i]==s[i-1]`：当前字符与前一个字符相同。
            -   `!vis[i-1]`：前一个还没被使用，此时选择当前这个，会产生重复分支，跳过。
            -   如果前一个已经被使用，则允许选择当前这个，用来组成连续多个相同字符。

## BFS

#### 特点

- 宽度优先遍历与优先级队列结合，更进一步的内容会在 Dijkstra 算法体现
- 宽度优先遍历与深度优先遍历结合，去生成路径
    - 1. bfs 建图
    - 2. dfs 利用图生成路径

#### 普通BFS(无权图/等权图)

- bfs 的特点是逐层扩散，从源头点到目标点扩散了几层，最短路就是多少（使用队列）

- bfs 可以使用的特征是：任意两个节点之间的相互距离相同（无向图）

- bfs 开始时，可以是单个源头，也可以是多个源头（多个源头开始一起加入）

- bfs 频繁使用队列，形式可以是单点弹出，或者整层弹出（对于整层弹出，需要事先记录每层大小，`while(size--)` 的弹出与更新）

- bfs 进行时，进入队列的节点需要标记状态，防止同一个节点重复进出队列

- bfs 进行时，可能会包含剪枝策略的设计

- bfs 是一个理解难度很低的算法，**难点在于**：**节点如何找到路、路的展开、剪枝设计**([691. 贴纸拼词](https://leetcode.cn/problems/stickers-to-spell-word/description/))

- #### [多源层序遍历模板](https://leetcode.cn/problems/as-far-from-land-as-possible/description/)

    ##### 题目

    -   [ ] [691. 贴纸拼词](https://leetcode.cn/problems/stickers-to-spell-word/description/)

        - 题意：给出若干贴纸和目标单词，每种贴纸可以无限次使用（每次用掉一张贴纸上的字母），求拼出目标单词所需的最少贴纸数

        - 贪心（找到每次重叠最多的）反例：`target = abcdef`，`{ade, bcf, bcde}`，局部选择第三个最终答案还是 3，实际只需要 1 + 2 两种贴纸

        - BFS 拓展

            - 对每个都操作一遍，层序遍历出去，去掉重复字母后形成新的 string 加入 hash 标记

            - 当变成零即可退出

            - 对每个字符串**排序**，方便后续处理重复字母

            - 如何去掉重复字母：类似归并的 merge，双指针；对于上一层，如果与下一层相同直接跳转到下一个比较字母，如果小于下面，加入；其余自行思考

            - ==对于上述，时间和空间(队列)占用很大，需要进行剪枝操作==

                - 对于每个target字符我们最后肯定要删除所有字母，对于存在首字符，优先处理，先以首字母为第一要务进行`bfs`

                - 维持这个首字母集，使用

                    ```cpp
                    map<char,string>mp
                    string a[26];//表示
                    ```

        -   动态规划(待做) 

#### 0/1BFS(Dijkstra特例)

- 0/1 bfs，适用于图中所有边的权重只有 0 和 1 两种值，求源点到目标点的最短距离
- 时间复杂度为 $O(节点数量 + 边的数量)$，为什么不能用传统 bfs？
- 步骤：[模板](https://leetcode.cn/problems/minimum-obstacle-removal-to-reach-corner/description/)
    1. `distance[i]` 表示从源点到 i 点的最短距离，初始时所有点的 `distance` 设置为无穷大
    2. 源点进入双端队列，`distance[源点] = 0`
    3. 双端队列头部弹出 `x`
        - A. 如果 `x` 是目标点，返回 `distance[x]` 表示源点到目标点的最短距离
        - B. 考察从 `x` 出发的每一条边，假设某边去 `y` 点，边权为 `w`
            - 1）如果 `distance[y] > distance[x] + w`，处理该边；否则忽略该边
            - 2）处理时，更新 `distance[y] = distance[x] + w`
                - 如果 `w == 0`，`y` 从头部进入双端队列；
                - 如果 `w == 1`，`y` 从尾部进入双端队列
            - 3）考察完 `x` 出发的所有边之后，重复步骤 3
    4. 双端队列为空停止
- 01bfs省visited主要是因为每个节点最多进入两次，但是dj中，权值很大，一个节点可能进入不止两次，这个时候再仅仅根据distance判断效率就比较低了

BFS+DFS[单词接龙](https://leetcode.cn/problems/word-ladder-ii/)

- [题解](D:\c\code\yy\study\Problemset\126. 单词接龙Ⅱ.md)
- 关键点在于建图与剪枝

#### 双向广搜

-   双向广搜常见用途1：小优化
-   bfs的剪枝策略，分两侧展开分支，哪侧数量少就从哪侧展开
-   双向广搜常见用途2：重要！本体！用于解决特征很明显的一类问题
-   特征：全量样本不允许递归完全展开，但是半量样本可以完全展开(折半搜索)
-   过程：把==数据分成两部分==，每部分 各自展开 计算结果，然后设计两部分结果的 整合逻辑

##### 题目

[单词接龙](https://leetcode.cn/problems/word-ladder/description/)

-   已知开头与结尾，向中间搜索
-   优先看对面扩展出来是否有答案，而不是先去判断重复，因为如果有的话已经被标记过了

[P4799 [CEOI 2015] 世界冰球锦标赛 (Day2)](https://www.luogu.com.cn/problem/P4799)

-   不能用动态规划来解？尽管只有选与不选，但是无法存储背包信息
-   从中间分割成两部分，将展开到最后的结果存放，后面整合
-   [代码](D:\c\code\yy\AcWaitd\Search\search_advanced\P_4799_CEOI_2015_世界冰球锦标赛_Day_2.cpp)
-   出现问题
    -   递归结束是下一个的开始
    -   读入数据要开long long

[ [1755. 最接近目标值的子序列和]](https://leetcode.cn/problems/closest-subsequence-sum/description/)

-   与上题一样
-   多了些剪枝﻿﻿
    -   求正数最大，负数最小，极端值对目标判段
    -   展开前排序，对于相同数子求组合数，采用分组展开，二叉树展开变成多叉树展开

-   错误点，最后总结时，两个指针都只能增大，外层i增大，goal - a减小，此时j应该逆序转移

### 总结 

-   对于普通bfs第一次访问就可以标记vis，而0/1bfs因为可以被松弛所以必须出队时才可以标记vis，由于只有0/1，0插头，1插尾，可以模仿堆作用，此时能松弛的一定先出来，因此可以用dist来代替vis作用，此时每个点最多入队两次
-   但是对于dijkstra算法，出队是标记已经处理完，避免堆中元素重复操作
-   模板：[Search_Template.cpp](../AcWaitd/Search/Search_Template.cpp) ｜ 搜索知识图谱与题目清单：[Search/ReadMe.md](../AcWaitd/Search/ReadMe.md)

-   [ ] - [二维接雨水](https://leetcode.cn/problems/trapping-rain-water-ii/description/)

-   [ ] - 

# 动态规划

本章已拆分至 [动态规划.md](动态规划.md)，笔记与题目在该文件中维护。

- DP 例题： [LC2463 最小移动总距离 · 有序匹配与工厂容量](动态规划.md#有序匹配)。

# 图论

本章已拆分至 [图论.md](图论.md)，笔记与题目在该文件中维护。

# 数学

> 比赛速查：[数学 C++ 板子](../AcWaitd/templates/template.md#二数论)。包含快速幂、逆元、组合数、扩欧、线性同余、质数筛、分解和约数。

> 讲次对照：[041 最大公约数、同余原理](<C:\Users\wait\Desktop\cCourseware\md\算法讲解041【必备】最大公约数、同余原理.md>)｜[097 质数判断、质因子分解、质数筛](<C:\Users\wait\Desktop\cCourseware\md\算法讲解097【必备】质数判断、质因子分解、质数筛.md>)｜[098 快速幂、矩阵快速幂与两类问题](<C:\Users\wait\Desktop\cCourseware\md\算法讲解098【必备】快速幂、矩阵快速幂与两类问题.md>)｜[099 逆元和除法同余、容斥原理](<C:\Users\wait\Desktop\cCourseware\md\算法讲解099【扩展】 逆元和除法同余、容斥原理.md>)｜[139 裴蜀定理和扩展欧几里得](<C:\Users\wait\Desktop\cCourseware\md\算法讲解139【扩展】裴蜀定理和扩展欧几里得算法.md>)｜[140 扩展欧几里得和二元一次不定方程](<C:\Users\wait\Desktop\cCourseware\md\算法讲解140【扩展】扩展欧几里得和二元一次不定方程.md>)｜[095 博弈-上](<C:\Users\wait\Desktop\cCourseware\md\算法讲解095【必备】博弈类问题必备内容详解-上.md>)｜[096 博弈-下](<C:\Users\wait\Desktop\cCourseware\md\算法讲解096【必备】博弈类问题必备内容详解-下.md>)

### 数论：gcd / 同余 / 不定方程

[分解质因数/欧拉函数/逆元/扩欧定理证明](D:\c\code\yy\AcWaitd\Number_Theory\fundamental_theorem\ReadMe.md)

- 最大公约数、同余原理 —— 讲解 **041**
  - [B_3736 最大公约数](../AcWaitd/Number_Theory/gcd_and_lcm/B_3736_信息与未来_2018_最大公约数.cpp)｜[小红的 gcd](../AcWaitd/Number_Theory/gcd_and_lcm/小红的_gcd.cpp)
  - 坑：`gcd(0,5)=5`（见「一些小想法记录 4」）
- **P4549【模板】裴蜀定理** —— 讲解 **139**：[代码](../AcWaitd/Number_Theory/modular_arithmetic/P_4549_模板_裴蜀定理.cpp)
- **P5656【模板】二元一次不定方程（exgcd）** —— 讲解 **140**：[代码](../AcWaitd/Number_Theory/modular_arithmetic/P_5656_模板_二元一次不定方程_exgcd.cpp)
  - 同余方程（exgcd）：[模板_同余方程.cpp](../AcWaitd/Number_Theory/modular_arithmetic/模板_同余方程.cpp)
  - 应用：[P1516 青蛙的约会](../AcWaitd/Number_Theory/modular_arithmetic/P_1516_青蛙的约会.cpp)
- **P3811【模板】模意义下的乘法逆元** —— 讲解 **099**：[代码](../AcWaitd/Number_Theory/modular_arithmetic/P_3811_模板_模意义下的乘法逆元.cpp)｜[模板_逆元.cpp](../AcWaitd/Number_Theory/modular_arithmetic/模板_逆元.cpp)
  - 逆元三件套：费马小定理（p 是质数）、exgcd、线性递推求 1~n 的逆元
- **P5091【模板】扩展欧拉定理**：[代码](../AcWaitd/Number_Theory/modular_arithmetic/P_5091_模板_扩展欧拉定理.cpp) —— 核心是「降幂」，指数很大时先把指数模 $\varphi(p)$
  - 应用：[P4139 上帝与集合的正确用法](../AcWaitd/Number_Theory/modular_arithmetic/P_4139_上帝与集合的正确用法.cpp)（无限递归的指数塔）
- ⬜ 待补：中国剩余定理（讲解 141）、线性基（136/137）、高斯消元（133~135）、01 分数规划（138）、同余最短路（143）

## 质数判定
### 试除法
试除法判断质数
- 对于⼀个数 x ，根据定义，可以从 [2, x − 1] ⼀个⼀个尝试，判断 x 能否被整除。
但是，没有必要每⼀个都去判断。因为a如果是x的约数，那么x/a也是x的约数。因此，我们
仅需判断较⼩的a是否是x的约数，没有必要再去看看x/a。那么，仅需枚举到$\sqrt{n}$即可。
~~~cpp
bool isprime(int x)
{
    if(x <= 1) return false; // ⼩于等于 1 的数不考虑
    // 试除法判断是否是质数 - 只需枚举到 sqrt(x)
    for(int i = 2; i <= x / i; i++) // 防溢出的写法
    {
    if(x % i == 0) return false;
    }
    return true;
}
~~~
O($\sqrt{n}$)
### 埃氏筛法
算法思想：
- 对于任意⼀个⼤于 1 的正整数 ，那么它的 k(k > 1) 倍就是合数。
因此，如果我们从⼩到⼤考虑每个数，然后同时把当前这个数的所有倍数记为合数，没有被标记的数
就是素数。
⼩优化：
- 找到⼀个质数 x 之后，可以从该数的 x 倍向后筛，因此⼩于 x 的倍数⼀定被之前筛过了。
~~~cpp
bool st[N]; // 当前这个数有没有被筛掉
int p[N]; // 记录质数
int cnt; // 统计质数个数
// 埃⽒筛
void get_prime()
{
    for(LL i = 2; i <= n; i++)
    {
        if(!st[i]) // 没有被标记，说明是质数
        {
            p[++cnt] = i; // 记录这个质数
            // 从 i*i 开始，因为⼩于 i 的倍数已经被划掉了
            //例如，3*2，被2筛掉，3只需要从3倍开始
            for(LL j = i * i; j <= n; j += i) // 筛掉这个质数的倍数,这个i必须为ll，也可以使用1ll*i*i转换
            {
                st[j] = true;
            }
        }
    }
}
~~~
O(n log log n) 

只计算质数个数

```cpp
    const int N = 6e6;
    bool st[N];
    int countPrimes(int n) {
        if (n <= 1) {
			return 0;
		}
        //使用优化埃式筛法
        int cnt = (n+1)/2;//预估计，质数个数，偶数必定不是，1也不是，2是质数占位1；
        for(int i = 3; i < n; i += 2)
        {
            if(!st[i])
            {
                for(int j = i*i; j <= n; j += 2*i)//这里i必定是奇数加i变成(j+1)*j前者必定为偶数
                {
                    if(!st[j])//可能被多个标记
                    {
                        st[j] = true;
                    	cnt--;//找到预估内不满足的
                    }
                }
            }
        }
        return cnt;
    }
```



### 线性筛法（欧拉筛法）
线性筛法，⼜称欧拉筛法。算法思想：
- 在埃⽒筛法中，它会将⼀个合数重复多次标记。如果能让每个合数都只被标记⼀次，那么时间复杂
度就可以降到 O(n) 了。
我们的做法是，让每⼀个合数被它的最⼩质因数筛掉。
~~~cpp
int n, q;
bool st[N];
int p[N], cnt;

// 欧拉筛
void get_prime()
{
    for(int i = 2; i <= n; i++)
    {
        if(!st[i]) p[++cnt] = i; // 如果没标记过，就是质数
        // 枚举所有的质数
        //记得开long long ,1ll是将1转换为ll；
        //1ll 就是数据类型为 long long 的数字 1，默认为int类型
        for(ll j = 1; 1ll * i * p[j] <= n; j++)
        {
            st[i * p[j]] = true;
            if(i % p[j] == 0) break;
            /*
            这个判定条件能让每⼀个合数被⾃⼰的最⼩质因数筛掉。
            1. 如果 i 是合数，枚举到最⼩质因数的时候跳出循环
            2. 如果 i 是质数，枚举到⾃⾝时跳出循环
            注意，在筛的过程中，我们还能知道 p[j] 是 i 的最⼩质因数
            */
        }
    }
}
~~~
o(n)

## 质因子分解

#### 1. 单个数的分解（试除法）O($\sqrt{n}$)

从 2 枚举到 $\sqrt{x}$，能整除就一边除一边数指数：

~~~cpp
// x = p1^c1 * p2^c2 * ...
for(int i = 2; i <= x / i; i++) // 写成 x / i，别写 i * i <= x（防溢出）
{
    if(x % i == 0)
    {
        int c = 0;
        while(x % i == 0) { x /= i; c++; }
        cnt[i] = c;
        // 这里拿到了一个质因子 i，指数为 c
        cnt.push_back({i,c});
    }
}
if(x > 1) // 别忘了！剩下的是 > sqrt(原数) 的那个大质因子，指数是 1
{
    // 质因子 x，指数 1
    cnt.push_back({x,1});
}
//log方法
//预处理 x 的最小质因子 LPF(x)，从而做到 O(logx) 分解 x，求出 x 的质因子及其出现次数。
constexpr int MX = 1'000'001; // **根据题目数据范围修改**
int lpf[MX];

int init = [] {
    for (int i = 2; i < MX; i++) {
        if (lpf[i] == 0) { // i 是质数
            for (int j = i; j < MX; j += i) {
                if (lpf[j] == 0) { // 首次访问 j
                    lpf[j] = i;//记录最小
                }
            }
        }
    }
    return 0;
}();

// 质因数分解
// 例如 prime_factorization(45) = {{3, 2}, {5, 1}}，表示 45 = 3^2 * 5^1
// 时间复杂度 O(log x)
vector<pair<int, int>> prime_factorization(int x) {
    vector<pair<int, int>> res;
    while (x > 1) {
        int p = lpf[x];
        int e = 1;
        for (x /= p; x % p == 0; x /= p) {
            e++;
        }
        res.emplace_back(p, e);
    }
    return res;
}

~~~

- 循环条件是 `i <= x / i`：一是防 `i * i` 溢出，二是 **x 在变小**，判断跟着缩
- 只有"从 2 往上试"才保证 i 一定是质数（小的因子都被除掉了）
- 漏了 `if(x > 1)` 就会丢掉最后一个大质因子（比如 `14 = 2 * 7`，7 是除完 2 之后剩下的）
- pollard_rho启发式方法分解质因数

- [P2043 质因子分解](../AcWaitd/Number_Theory/fundamental_theorem/P_2043_质因子分解.cpp)：1~n 每个数单独试除，用 `c[p]` 累计指数，O($n\sqrt{n}$)

#### 2. 预处理分解

```cpp
constexpr int MX = 1'000'001; // **根据题目数据范围修改**
vector<int> prime_factors[MX];

int init = [] {
    for (int i = 2; i < MX; i++) {
        if (prime_factors[i].empty()) { // i 是质数
            for (int j = i; j < MX; j += i) { // i 的倍数 j 有质因子 i，从一倍开始才不会漏掉
                prime_factors[j].push_back(i);
            }
        }
    }
    return 0;
}();
```



#### 3. 阶乘分解 n! —— 不要真的算 n!

**勒让德公式**：质数 p 在 n! 里的指数

$$e_p(n!) = \left\lfloor \frac{n}{p} \right\rfloor + \left\lfloor \frac{n}{p^2} \right\rfloor + \left\lfloor \frac{n}{p^3} \right\rfloor + \cdots$$

含义：$\lfloor n/p \rfloor$ 数出"至少贡献 1 个 p"的倍数；$\lfloor n/p^2 \rfloor$ 补上"贡献第 2 个 p"的；依此类推。

~~~cpp
// 先筛出 <= n 的所有质数
for(int i = 1; i <= cnt; i++)
{
    int s = 0;
    for(ll j = p[i]; j <= n; j *= p[i]) // j 必须开 ll，j *= p 会溢出 int（不开 long long 见祖宗）
        s += n / j;
    // 质数 p[i] 的指数就是 s
}
~~~

- 枚举的是**每个质数**，不是每个数；O(质数个数 × $\log n$) ≈ O(n)
- [P10495 阶乘分解](../AcWaitd/Number_Theory/fundamental_theorem/P_10495_阶乘分解.cpp)

#### 4. 由分解直接得到的两条公式（约数）

若 $n = \prod p_i^{c_i}$：

- 约数个数：$d(n) = \prod (c_i + 1)$（每个质因子取 0~$c_i$ 次）
- 约数之和：$\sigma(n) = \prod \dfrac{p_i^{c_i+1}-1}{p_i-1}$（等比数列求和）

其他常见问法：

- 求单个 n 的约数和：不用分解，直接**试除配对** O($\sqrt{n}$) —— 枚举 $i \le \sqrt n$，`i` 和 `n / i` 成对加上（注意 `i != n/i` 时才加第二个）→ [约数之和](../AcWaitd/Number_Theory/fundamental_theorem/约数之和.cpp)
- 求 1~n 的**约数个数之和**：等价于 $\sum_{k=1}^{n}\lfloor n/k \rfloor$ —— 换成"数每个 k 是哪些数的约数"，$k > n/2$ 的部分每项都是 1，可以省掉那半圈 → [约数个数的和](../AcWaitd/Number_Theory/fundamental_theorem/约数个数的和.cpp)
- **P3383【模板】线性筛素数**：[代码](../AcWaitd/Number_Theory/prime/P_3383_模板_线性筛素数.cpp)｜[P5736 质数筛](../AcWaitd/Number_Theory/prime/P_5736_深基_7_例_2_质数筛.cpp)
- 筛法应用：[P1835 素数密度](../AcWaitd/Number_Theory/prime/P_1835_素数密度.cpp)（区间筛）｜[UVA543 Goldbach's Conjecture](../AcWaitd/Number_Theory/prime/UVA_543_Goldbach_s_Conjecture.cpp)
- 质因子分解：[P10495 阶乘分解](../AcWaitd/Number_Theory/fundamental_theorem/P_10495_阶乘分解.cpp)｜[P2043 质因子分解](../AcWaitd/Number_Theory/fundamental_theorem/P_2043_质因子分解.cpp)
- 约数：[约数个数的和](../AcWaitd/Number_Theory/fundamental_theorem/约数个数的和.cpp)｜[约数之和](../AcWaitd/Number_Theory/fundamental_theorem/约数之和.cpp)
- 应用：[P2158 仪仗队](../AcWaitd/Number_Theory/fundamental_theorem/P_2158_SDOI_2008_仪仗队.cpp)（$\varphi$ 前缀和）｜[P2568 GCD](../AcWaitd/Number_Theory/fundamental_theorem/P_2568_GCD.cpp)

## 逆元

**单个逆元**

- 如果你想计算：a / b，然后 % MOD结果
- 1) 必须保证a/b可以整除，每次有除法的时候，都需要保证绝对能整除
- 2) 必须保证MOD是质数，求逆元的原理是费马小定理，要求MOD是质数，比如1000000007
- 3) 必须保证b和MOD的最大公约数为1，也就是b和MOD互质
- 先求 1/b 的乘法同余数，也就是b的逆元，b的逆元 = b的(MOD-2)次方 % MOD
- 然后，(a / b) % MOD的结果，等于，((a % MOD) * (b的逆元)) % MOD的结果

**连续数字逆元的线性递推**

- 在 % p意义下，1、2、3 . . . n，求每个数的逆元
    - 用inv[i]，代表i的逆元
    - inv[1] = 1
    - inv[i] = (int) (p - (long) inv[p % i] * (p / i) % p); // 从左往右线性递推
- 连续阶乘逆元的线性递推
    - 在 % p意义下，
    - 1!、2!、3! . . . n!，求每个数的逆元，
    - 用inv[i]，代表i!的逆元
    - 先求n!乘法同余的结果，假设为a，然后求a的逆元，假设为b
    - inv[n] = b
    - inv[i] = ((long) (i + 1) * inv[i + 1]) % MOD; // 从右往左线性递推

## 容斥原理

-   作用：把「至少满足一个条件」或「所有条件都满足」的计数，拆成若干个「且（交集）」来数，正负交错。
-   并集公式：

### 基本公式

$$
|A_1\cup A_2\cup\cdots\cup A_m|
=
\sum_{i=1}^{m}|A_i|
-\sum_{1\le i<j\le m}|A_i\cap A_j|
+\sum_{1\le i<j<k\le m}|A_i\cap A_j\cap A_k|
-\cdots
+(-1)^{m+1}|A_1\cap A_2\cap\cdots\cap A_m|
$$


### 通项公式

$$
\boxed{
\left|\bigcup_{i=1}^{m}A_i\right|
=
\sum_{k=1}^{m}
(-1)^{k+1}
\sum_{1\le i_1<i_2<\cdots<i_k\le m}
\left|
A_{i_1}\cap A_{i_2}\cap\cdots\cap A_{i_k}
\right|
}
$$


### 符号规律

取 $k$ 个集合的交集：

$$
\boxed{(-1)^{k+1}}
$$


即：

$$
+,-,+,-,+,\cdots
$$


### 两个集合

$$
|A\cup B|
=
|A|+|B|-|A\cap B|
$$


### 三个集合

$$
\begin{aligned}
|A\cup B\cup C|
=&|A|+|B|+|C|\\
&-|A\cap B|-|A\cap C|-|B\cap C|\\
&+|A\cap B\cap C|
\end{aligned}
$$



-   交集个数为**奇数**的项取 ++，**偶数**取 −−。

## 快速幂 / 矩阵快速幂（讲解 098）

- [Matrix_Pow_Template.cpp](../AcWaitd/DP/dp_optimization/matrix_pow/Matrix_Pow_Template.cpp)｜笔记 [Record.md](../AcWaitd/DP/dp_optimization/matrix_pow/Record.md)
- 应用：斐波那契数的最优解 $O(\log n)$ —— 见「动态规划 · 记录 3」

## 组合数学

- 组合数计算（杨辉三角 / 取模）：[P2822 组合数问题](../AcWaitd/Combinatorics/computing_combinations/P_2822_NOIP_2016_提高组_组合数问题.cpp)｜[B_3717 组合数问题](../AcWaitd/Combinatorics/computing_combinations/B_3717_组合数问题.cpp)
- 计数题：[P1866 编号](../AcWaitd/Combinatorics/combinatorial_counting/P_1866_编号.cpp)｜[P6191 Bulls And Cows S](../AcWaitd/Combinatorics/combinatorial_counting/P_6191_USACO_09_FEB_Bulls_And_Cows_S.cpp)｜[P8469 文文的数学游戏](../AcWaitd/Combinatorics/combinatorial_counting/P_8469_Aya_Round_1_D_文文的数学游戏.cpp)｜[P8557 炼金术](../AcWaitd/Combinatorics/combinatorial_counting/P_8557_炼金术_Alchemy.cpp)
- 容斥原理 —— 讲解 **099**（还没写题）
- ⬜ **待补（这几个文件夹还是空的）**：卡特兰数 `catalan_numbers`、错排 `derangement`、容斥 `inclusion_exclusion_principle`、隔板法 `stars_and_bars`

### 按修改过的位置分类计数：Max Substitution

- 操作只能降低唯一最大值。按原值降序记为 $a_1\ge a_2\ge\cdots\ge a_n$；排序只重编号位置，不合并不同数组。

- 若恰有 $k$ 个位置发生过改变，它们必定是原值最大的前 $k$ 个。修改较小元素前，原值更大的元素都必须已经降低；原值相等的两个元素互相阻挡，永远不能首次被修改。

- 在 $a_k$ 第一次被修改时，前 $k-1$ 个位置已经严格小于 $a_k$，之后只能继续降低。因此前 $k$ 个位置最终都在 $[1,a_k-1]$，其余位置保持原值。

- 当 $a_1>\cdots>a_k>a_{k+1}$ 时，上述任意取值均可按原值从大到小各修改一次得到，所以这一类恰有 $(a_k-1)^k$ 个数组。约定 $a_{n+1}=0$；不同 $k$ 由改变的位置数区分，互不重复。

- 答案初始化为 1（原数组），降序扫描并累加快速幂。遇到 $a_i=a_{i+1}$ 时，**在累加第 $i$ 项之前停止**，因为这两个位置及更小的位置都不能修改。时间 $O(n\log n)$，空间 $O(n)$。

- 例：`[6,7,2,2]` 排序后 `[7,6,2,2]`，答案为 $1+6^1+5^2=32$。注意 $k$ 是改变过的位置数，不是操作次数。

- 为什么是乘方：以 `[5,3]` 为例，两处都要修改时，为让原来的 3 成为唯一最大值，第一个位置必须已经降到 1 或 2；第二个位置也只能改成 1 或 2。因此有 $2\times2=4$ 种。任取 $x,y\in\{1,2\}$，均可沿 `[5,3] → [x,3] → [x,y]` 到达；终态相等也允许。加上只改第一处的 4 种及原数组，总数为 $1+4+4=9$。计数依据最终取值，多个操作过程得到同一数组仍只算一次。

- 实现错点：指数是改变的位置个数。数组下标从 1 开始时，第 `i` 项应写 `qpow(a[i]-1, i)`；下标从 0 开始才用 `i+1`。反例：`n=1, a=[3]` 仅能得到 `[3]、[2]、[1]`，答案为 3，误用指数 `i+1` 会输出 5。

- 

- #### 题目

- [组合数学乘法原理](https://codeforces.com/problemset/problem/1795/D)

  

## 博弈论（讲解 095 / 096）

- **P2197【模板】Nim 游戏**：[代码](../AcWaitd/Game_Theory/nim_game/P_2197_模板_Nim_游戏.cpp)（全部堆异或 ≠ 0 先手必胜）
- Nim 类：[P1247 取火柴游戏](../AcWaitd/Game_Theory/nim_game/P_1247_取火柴游戏.cpp)｜[P10507 Georgia and Bob](../AcWaitd/Game_Theory/nim_game/P_10507_Georgia_and_Bob.cpp)｜[lyw 的石子游戏](../AcWaitd/Game_Theory/nim_game/lyw的石子游戏.cpp)｜[取石子游戏 2](../AcWaitd/Game_Theory/nim_game/取石子游戏_2.cpp)
- 巴什博弈：[P4018 Roy October 之取石子](../AcWaitd/Game_Theory/bash_game/P_4018_Roy_October之取石子.cpp)｜[P4860 Roy October 之取石子 II](../AcWaitd/Game_Theory/bash_game/P_4860_Roy_October之取石子II.cpp)｜[取石子游戏 1](../AcWaitd/Game_Theory/bash_game/取石子游戏_1.cpp)｜[两堆石头的巴什博弈](../AcWaitd/Game_Theory/sg_function/两堆石头的巴什博弈.cpp)
- SG 函数 / Mex：[P10501 Cutting Game](../AcWaitd/Game_Theory/sg_function/P_10501_Cutting_Game.cpp)｜[移棋子游戏](../AcWaitd/Game_Theory/sg_function/移棋子游戏.cpp)｜[取石子游戏](../AcWaitd/Game_Theory/sg_function/取石子游戏.cpp)｜[1025 除数博弈](../AcWaitd/Game_Theory/sg_function/1025. 除数博弈.cpp)
- **牛客 145169 C · 两端移石子**。一堆必败，两堆可直接合并获胜。三堆及以上时，两端等大是必败态。两端不等时，从较大端向内移动差值，留下两端相等的局面。两端等大时，移动一部分会让操作端变小，移空一端会让新端点变大，若只剩两堆则对手直接获胜。三堆及以上的局面中，每步都会减少堆数或两端石子和，所以维持等大的策略最终能赢。只需读入并比较首尾，时间 `O(n)`、额外空间 `O(1)`。[题目链接](https://ac.nowcoder.com/acm/contest/145169/C)

# 字符串

## 字符串（Trie / 哈希 / KMP）

- 前缀树 Trie —— 讲解 **044 / 045**：[P8306【模板】字典树](../AcWaitd/Trie/P_8306_模板_字典树_Trie.cpp)
- 字符串哈希 —— 讲解 **105**（原理、代码、题目）：[P3370【模板】字符串哈希](../AcWaitd/Character_Hash_Array/P_3370_模板_字符串哈希.cpp)｜[P10468 兔子与兔子](../AcWaitd/Character_Hash_Array/P_10468_兔子与兔子.cpp)
- KMP —— 讲解 **100 / 101**：[Strings/KMP/Readme.md](../AcWaitd/Strings/KMP/Readme.md)



## 分块

**分块的原理**
- 1，假设数据规模为n，让划分出来的 块内大小 和 块的数量 几乎相同，比如都是 √n 规模
- 2，分块结构维护信息时，块内的信息暴力维护，整块的信息修改标签即可
- 3，处理 区间修改 或者 区间查询 时，最多处理 左散块 + 右散块 + 中间若干整块 即可
- 4，块内遍历时间复杂度O(√n)，块间遍历时间复杂度O(√n)

分块的适用场景

- 1，区间不可合并的信息，线段树等结构难维护，分块往往容易，因为块内信息是暴力维护的
- 2，数据量允许的情况下，分块优于暴力，又比高级结构的实现更容易分析
- 3，分块维护信息很容易，会衍生出很多强大变体，专题后续的课大量涉及
- 4，正式比赛中很少出现 以分块作为最优解 的题目，分块优势是好想、好写、常数小
- 5，题目思维难度较大时，如果分块的做法已经很难，那么更优结构的做法只会更难
- 6，分块的地位，非必需但收益高

### 块状数组、块状链表

单点修改/区间修改，区间查询
