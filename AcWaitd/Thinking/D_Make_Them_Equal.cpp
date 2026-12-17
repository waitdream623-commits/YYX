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
int b[N];
int c[N];
int dis[N];
void wait()
{
    int n,k;
    cin >> n >> k;
    ll sum=0;
    rep(i,1,n)
    {
        cin >> b[i];
        sum+=dis[b[i]];
    }
    ll sc = 0;
    rep(i,1,n)
    {
        cin >> c[i];
        sc+=c[i];
    }
    if(k>=sum)
    {
        cout << sc<<'\n';
        return;
    }
    //此时k最多为1e4;
    //背包
    vector<int>dp(k+1,0);
    rep(i,1,n)
    {
        for(int j=k;j>=dis[b[i]];j--)
        {
            dp[j] = max(dp[j],dp[j-dis[b[i]]]+c[i]);
        }
    }
    cout << dp[k]<<'\n';


}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    fill(dis,dis+1001,INF);
    dis[1]=0;

    rep(i,1,1000)
    {
        rep(j,1,i)
        {
            int x = i+i/j;
            if(x<=1000)
                dis[x]=min(dis[x],dis[i]+1);
        }
    }
    int T = 1;
    cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
