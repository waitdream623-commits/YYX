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
void wait()
{
    ll n, x, y, z;
    cin >> n >> x >> y >> z;
    ll ans = 1e9;
    ll mx = min(z,n/5);
    for (ll c = mx; c >= max(0LL, mx - 2); --c)
    {
        ll r = n-5*c;
        ll b = min(y, r / 3);
        if ((b-r)% 2!=0) b--;//保证能被2整除
        
        if (b < 0) continue;//当b==0，再减一，说明r不能整除2

        ll a = (r - 3*b) / 2;
        if (a <= x) ans = min(ans, a + b + c);
    }
    cout << (ans == 1e9?-1 :ans) << '\n';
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
