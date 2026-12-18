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
PII a[N];
void wait()
{
    int n;cin >> n;
    rep(i,1,n)
    {
        int x,y;
        cin >> x >> y;
        a[i] = {x,y};
    }
    int l = 1,r = n;
    auto f = [&](int x)->bool
    {
        int cnt=0;
        rep(i,1,n)
        {
            auto [r,l] = a[i];
            if(l<cnt)continue;
            if(r+1+cnt>=x)//之后限制依旧满足
            {
                cnt++;
            }
        }
        if(cnt>=x)
        {
            return true;
        }
        else
        return false;
    };
    while(l<r)
    {
        int mid = (l+r+1)>>1;
        if(f(mid))
        {
            l = mid;
        }
        else
        {
            r = mid-1;
        }
    }
    cout << l << '\n';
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
