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
int a[N];
PII qu[N];
void wait()
{
    int n,w,m;cin >> n >> w >> m;
    bool f=0;
    fill(a+1,a+1+n,-1);
    rep(i,1,m)
    {
        int t ,s;
        cin >> t >> s;
        qu[i]={t,s};
        if(a[s]==-1)
        {
            a[s]=t;
        }
        else
        {
            a[s]=min(a[s],t);
        }
    }
     rep(i,1,m)
    {
        auto [t,s]=qu[i];
        if(t-a[s]>w)
        {
            f=1;
        }
    }
    if(f)
    {
        cout << "NO";

    }
    else
    cout << "YES";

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
