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
    int n,a,b,c;
    cin >> n >> a >> b >>c;
    vector<int>f(n+1,0);//表示前j最大贡献长度
    vector<bool>vis(n+1);
    vis[0]=1;
    rep(i,1,n)
    {
        if(i>=a&&vis[i-a])
        {
        f[i] = max(f[i],f[i-a]+1);

        vis[i]  =1;
        }
    }
    rep(i,1,n)
    {
        if(i>=b&&vis[i-b])
        {
        vis[i]  =1;
        f[i] = max(f[i],f[i-b]+1);

        }
    }
    rep(i,1,n)
    {
        if(i>=c&&vis[i-c])
 {
        vis[i]  =1;
        f[i] = max(f[i],f[i-c]+1);

        }
    }
    cout << f[n];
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
