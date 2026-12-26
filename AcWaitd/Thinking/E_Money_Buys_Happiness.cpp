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
const int N = 55;
int c[N],h[N];

void wait()
{
    int n,x;
    cin >> n >> x;

    int sum=0;
    rep(i,1,n)
    {
        cin >> c[i] >> h[i];
        sum+=h[i];
    }

    // f[j]表示恰好获得j点幸福值时最多剩余的钱
    vector<int>f(sum+1,-1);
    f[0]=0;

    rep(i,1,n)
    {
        // 01背包，倒序枚举
        for(int j=sum;j>=0;j--)
        {
            // 选择购买
            if(j>=h[i]&&f[j-h[i]]>=c[i])
            {
                f[j]=max(f[j],f[j-h[i]]-c[i]);
            }

            // 不选则继承原来的f[j]
            // 当天结束后领取工资
            if(f[j]!=-1)
            {
                f[j]+=x;
            }
        }
    }

    // 寻找最大的可达幸福值
    for(int j=sum;j>=0;j--)
    {
        if(f[j]!=-1)
        {
            cout << j << '\n';
            return;
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--)
    {
        wait();
    }
    return 0;
}