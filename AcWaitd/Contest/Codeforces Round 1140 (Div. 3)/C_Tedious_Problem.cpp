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
ll a[N];
void wait()
{
    ll n;cin >> n;
    ll x;cin >> x;

    rep(i,1,n)
    {
        cin >> a[i];
    }
    vector<char>ans(n+1,0);
    ans[1]='-';
    rep(i,2,n)
    {
        if(a[i]>=a[i-1])
        {
            ans[i]='-';
            continue;
        }
        ll add = a[i]+x;
        ll mul = a[i]*x;
        if(add>=a[i-1])
        {
          
           if(mul<add&&mul>=a[i-1])
           {
             ans[i] = '*';
            a[i] = mul;
           }
            else
           {
             ans[i] = '+';
                a[i] = add;
           }
        }
        else if(add<a[i-1]&&mul>=a[i-1])
        {
            ans[i] = '*';
            a[i] = mul;
        }
        else
        {
            cout << -1<<'\n';
            return;
        }
    }
    rep(i,1,n)
    {
        cout << ans[i];
    }
    cout << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
