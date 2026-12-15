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
int dp[N];
bool vis[N];

void wait()
{
    int n;cin >> n;
    int mx = 0;
    rep(i,1,n)
    {
        int x;cin >> x;
        vis[x] = 1;
        dp[x] = 1;
        mx = max(mx,x);
    }

    int ans = 0;
    rep(i,1,mx)
    {
        if(!vis[i]) continue;

        ans = max(ans,dp[i]);

        //枚举倍数，向后刷表
        for(int j=2*i;j<=mx;j+=i)
        {
            if(vis[j])
                dp[j] = max(dp[j],dp[i]+1);
        }
    }
    cout << ans << '\n';
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
