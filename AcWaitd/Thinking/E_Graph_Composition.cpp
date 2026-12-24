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
PII a[N],b[N];
int fa[N];
int fb[N];
int findF(int x)
{
    return fa[x] == x?x:fa[x] = findF(fa[x]);
}
int findG(int x)
{
    return fb[x] == x?x:fb[x] = findG(fb[x]);
}
void unF(int x,int y)
{
    int fx = findF(x),fy = findF(y);
    if(fx!=fy)
    {
        fa[fx] = fy;
    }
}
void unG(int x,int y)
{
    int fx = findG(x),fy = findG(y);
    if(fx!=fy)
    {
        fb[fx] = fy;
    }
}
void wait()
{
    int n,m1,m2;
    cin >> n>> m1>>m2;
    rep(i,1,n)
    {
        fa[i] = i;
        fb[i] = i;
    }
    rep(i,1,m1)
    {
        int x,y;cin >> x >> y;
        a[i] = {x,y};
        //unF(x,y);不能提前合并
    }
    set<PII>st;
    rep(i,1,m2)
    {
        int x,y;cin >> x >> y;
        b[i] = {x,y};
        unG(x,y);

    }
    // ll ans = 0;
    // rep(i,1,m1)
    // {
    //     auto [x,y] = a[i];
    //     if(st.count({x,y})||st.count({y,x}))
    //     {
    //         continue;
    //     }
    //     else
    //     {
    //         ans++;
    //     }
    // }
    // int d = m1-ans;//剩余
    // ans+=m2-d;
    // cout << ans << '\n';
    int ans = 0;
    rep(i,1,m1)//删除多余边
    {
        auto [x,y] = a[i];
        if(findG(x)!=findG(y))
        {
            ans++;
        }
        else//合法边可以连接
        {
            unF(x,y);
        }
    }
     rep(i,1,m2)//连接没有的边
    {
        auto [x,y] = b[i];
        if(findF(x)!=findF(y))
        {
            unF(x,y);
            ans++;
        }
    }
    cout << ans <<'\n';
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
