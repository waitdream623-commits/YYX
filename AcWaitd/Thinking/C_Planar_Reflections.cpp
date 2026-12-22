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
const int N = 1e6 + 10,mod = 1e9+7;
int a[N];
void wait()
{
    int n,k;
    cin >> n >> k;
    //f =1 表示往左边
    vector<vector<array<int,2>>>dp(n+2,vector<array<int,2>>(k+2,{-1,-1}));
    auto dfs = [&](auto&&dfs,int x,int t,bool f)->ll
    {
        if(t==1)return 1;
        if(x == 0&& f)
        {
            return 1;
        }
        if(x==n+1&&f==0)
        {
            return 1;
        }
        auto& be = dp[x][t][f];
        if(dp[x][t][f]!=-1)return be;
        ///ll ans= 1;
        // if(f==0)
        // for(int i = x;i<=n;i++)
        // {
        //     ans+=dfs(dfs,i-1,t-1,f^1);
        //     ans%=mod;
        // }
        // else
        // {
        //     for(int i=x;i>=1;i--)
        //     {
        //          ans+=dfs(dfs,i+1,t-1,f^1);
        //         ans%=mod;
        //     }
        // }
        //此处单次枚举复杂度为n
        ll ans = 0;//不需要开始为1，最终消失会返回1
        if(f==0)
        {
            ans += dfs(dfs,x+1,t,f)+dfs(dfs,x-1,t-1,f^1);
            ans%=mod;
        }
        else
        {
            ans += dfs(dfs,x-1,t,f)+dfs(dfs,x+1,t-1,f^1);
            ans %= mod;
        }
        return be = ans;
    };
    cout << dfs(dfs,1,k,0) << '\n';
}
void wait2()
{
    int n,k;
    cin >> n >> k;

    vector<vector<array<int,2>>>dp(
        n+2,vector<array<int,2>>(k+1,{1,1})
    );

    rep(t,2,k)
    {
        //向右，依赖右边，倒序
        for(int i=n;i>=1;i--)
        {
            dp[i][t][0]=(dp[i+1][t][0]
                        +dp[i-1][t-1][1])%mod;
        }

        //向左，依赖左边，正序
        rep(i,1,n)
        {
            dp[i][t][1]=(dp[i-1][t][1]
                        +dp[i+1][t-1][0])%mod;
        }
    }

    cout << dp[1][k][0]<<'\n';
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;  // 多测时取消注释
    while (T--) {
        wait2();
    }
    return 0;
}
