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
    string t ;cin >>t;

    rep(i,100,999)
    {
        rep(j,10,99)
        {
            rep(k,1,9)
            {
                ll x = i*j*k;
                string s = to_string(x);
                reverse(s.begin(),s.end());
                bool f =0;
                rep(i,0,2)
                {
                    if(s[i]!=t[2-i])
                    {
                        f=1;
                    }
                }
                if(f)continue;
                else
                {
                    cout << 1<<i<<' '<<20<<j<<' '<<300<<k<<' ';
                    return;
                }
            }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
