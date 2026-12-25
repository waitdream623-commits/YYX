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
int a[N],cnt[N],fa[N];
vector<int>edge[N];
ll ans=0;
void dfs(int x)
{
    for(auto e:edge[x])
    {
        dfs(e);
    }
    if(cnt[x]==0)//叶子节点和下层完全才处理完
    return;

    ans+=cnt[x];
    cnt[fa[x]]--;//说明上层不需要管

}
void wait()
{
    ans=0;
    int n;cin >> n;
    fill(cnt+1,cnt+1+n,0);
    rep(i,1,n)
    {
        edge[i].clear();
    }
    rep(i,2,n)
    {

        int x;cin >> x;
        fa[i]=x;
        edge[x].push_back(i);
        cnt[x]++;
    }
    dfs(1);
    if(cnt[1]==0)
    ans++;
    cout << ans<<'\n';
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
