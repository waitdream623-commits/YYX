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
void wait()
{
    int n;cin >> n;
    rep(i,1,n)
    cin >> a[i];
    //记忆化
    // map<PII,int>mp;

    // auto dfs = [&](auto&&dfs,int i,int start)->bool
    // {
    //     if(i>n)
    //     {
    //         return true;
    //     }
    //     //考虑该位置为左边界指示
    //     if(mp.count({i,start}))
    //     {
    //         return mp[{i,start}];
    //     }
    //     bool f=0;

    //     if(a[i]<=n-i)
    //     f|=dfs(dfs,i+a[i]+1,0);
    //     //考虑边界指示在右边

    //     while(i<=n&&a[i]!=i-start)
    //     {
    //         i++;
    //     }
    //     if(a[i]==i-start)
    //     f|=dfs(dfs,i+1,i+1);

    //      return mp[{i,start}]=f;

        
    // };
    //改进不用start位置，因为我每次处理当前位置为头，转移到下一位置为头。
    //对于有边界标识，不只一个
    vector<bool>dp(n+1,0);
    dp[0]=1;

    rep(i,1,n)
    {
        //长度标记在左边
        if(i+a[i]<=n&&dp[i-1])
        {
            dp[i+a[i]]=1;
        }

        //长度标记在右边
        if(i-a[i]-1>=0&&dp[i-a[i]-1])
        {
            dp[i]=1;
        }
    }

    cout << (dp[n]?"YES\n":"NO\n");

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
