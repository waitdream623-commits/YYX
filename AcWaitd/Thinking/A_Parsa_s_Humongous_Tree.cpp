#include <bits/stdc++.h>
using namespace std;
#ifndef DEBUG
struct __X {
  __X& operator<<(const auto& str) {return *this;}
  void sp(const string& str = "") {}
} dout;
#define debug(x)
#endif
#define int long long
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int>PII;
int INF=0x3f3f3f3f;
#define rep(i,m,n) for(int i=m;i<=n;++i)
#define lc p<<1
#define rc p<<1|1
#define lowbit(x) (x&-x)
const int N = 1e6 + 10;
int a[N];
int l[N],r[N];
int dp[N][2];
vector<int>edge[N];

void dfs(int u,int fa)
{
    dp[u][0] = dp[u][1] = 0;

    for(auto v:edge[u])
    {
        if(v==fa)continue;

        dfs(v,u);

        // 当前节点选择l[u]
        dp[u][0] += max(
            dp[v][0]+abs(l[u]-l[v]),
            dp[v][1]+abs(l[u]-r[v])
        );

        // 当前节点选择r[u]
        dp[u][1] += max(
            dp[v][0]+abs(r[u]-l[v]),
            dp[v][1]+abs(r[u]-r[v])
        );
    }
}

void wait()
{
    int n;cin >> n;

    rep(i,1,n)
    {
        cin >> l[i] >> r[i];
        edge[i].clear();
    }

    rep(i,1,n-1)
    {
        int u,v;
        cin >> u >> v;
        edge[u].push_back(v);
        edge[v].push_back(u);
    }

    dfs(1,0);

    cout << max(dp[1][0],dp[1][1]) << '\n';
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;cin >> T;
    while(T--)
    {
        wait();
    }
    return 0;
}