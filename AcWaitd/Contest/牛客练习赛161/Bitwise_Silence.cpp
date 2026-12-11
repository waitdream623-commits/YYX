#include <bits/stdc++.h>
using namespace std;
#ifndef DEBUG
struct __X {
  __X& operator<<(const auto& str) {return *this;}
  void sp(const string& str = "") {}
} dout;
#define debug(x)
#endif
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int>PII;
int INF=0x3f3f3f3f;
#define rep(i,m,n) for(int i=m;i<=n;++i)
#define lc p<<1
#define rc p<<1|1
#define lowbit(x) (x&-x)
const int N = 1e6 + 10;
//如何找到环，如何分辨公共点，n<19;
//可以知道一个环只需要一个2,其余均为1，尽可能让s小，我们需要找到环的公共点
void wait()
{
    int n, m;
    cin >> n >> m;
    vector<int> edge(n);

    while (m--)
    {
        int a, b;
        cin >> a >> b;
        --a;
        --b;
        edge[a] |= 1 << b;
        edge[b] |= 1 << a;
    }

    int all = (1 << n) - 1;
    vector<int> cnt(all + 1), can(all + 1), forest;
    vector<char> ok(all + 1);
    ok[0] = true;

    for (int s = 1; s <= all; ++s)
    {
        cnt[s] = cnt[s & (s - 1)] + 1;
        for (int u = s; u; u &= u - 1)
        {
            int i = __builtin_ctz(u);
            int v = edge[i] & s;

            // v 至多包含一个邻居，删去 i 不影响是否有环。
            if ((v & (v - 1)) == 0)
            {
                ok[s] = ok[s ^ (1 << i)];
                break;
            }
        }
        if (ok[s]) forest.push_back(s);
    }

    // 从已知森林 t 删掉 bit，就知道 bit 可以加回 t ^ bit。
    for (int t : forest)
    {
        for (int u = t; u; u &= u - 1)
        {
            int bit = u & -u;
            can[t ^ bit] |= bit;
        }
    }

    vector<int> dp(all + 1, -1), pre(all + 1);
    dp[0] = 0;

    auto dfs = [&](auto&& dfs, int s) -> int
    {
        int& ans = dp[s];
        if (ans != -1) return ans;
        if (ok[s])
        {
            pre[s] = s;
            return ans = cnt[s];
        }

        // 先找一个可行方案，作为当前答案的上界。
        int t = 0;
        while (int u = can[t] & s) t |= u & -u;
        pre[s] = t;
        ans = cnt[t] + 2 * dfs(dfs, s ^ t);

        // s 有环，至少有一个点的权值达到 2。
        if (ans == cnt[s] + 1) return ans;

        auto relax = [&](int t)
        {
            if (can[t] & s) return;

            int r = s ^ t;
            // t 内每点花 1，r 内每点至少花 2。
            if (cnt[s] + cnt[r] >= ans) return;

            int val = cnt[t] + 2 * dfs(dfs, r);
            if (val < ans)
            {
                ans = val;
                pre[s] = t;
            }
        };

        // 两种枚举方式取候选数量较少的一种。
        if (forest.size() < (1u << cnt[s]))
        {
            for (int t : forest)
                if ((t & s) == t) relax(t);
        }
        else
        {
            for (int t = s; t; t = (t - 1) & s)
                if (ok[t]) relax(t);
        }
        return ans;
    };

    cout << dfs(dfs, all) << '\n';

    vector<int> w(n);
    for (int s = all, x = 1; s; x *= 2)
    {
        int t = pre[s];
        for (int u = t; u; u &= u - 1)
            w[__builtin_ctz(u)] = x;
        s ^= t;
    }

    for (int i = 0; i < n; ++i)
        cout << w[i] << (i + 1 == n ? '\n' : ' ');
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
