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
int a[N],b[N],c[N];
void wait()
{
    int n,m;cin >> n >> m;
    rep(i,1,n)cin >> a[i];
    rep(i,1,m)cin >> b[i];
    sort(b+1,b+1+m,greater<int>());
    int j = 0;
    int ia = 1,ib=1;
    while(j<=n+m)
    {
        while(ib<=m&&b[ib]>=a[ia])c[++j] = b[ib++];
        c[++j] = a[ia++];
        if(ia>n)
        {
        while(ib<=m)c[++j] = b[ib++];
            
        }
    }
    rep(i,1,n+m)cout << c[i]<<' ';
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
