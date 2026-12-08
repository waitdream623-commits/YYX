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
    int n;cin >> n;
    vector<string>s(n+1);
    rep(i,1,n)cin >> s[i];
    vector<int>a(n+1);
    for(int i =n;i>0;i--)
    {
        if(i!=n)a[i]=a[i+1];
        if(s[i][0]=='l')
        {
            a[i]+=1;
        }
    }
    ll sum =0 ;
    rep(i,1,n)
    {
        if(s[i][0]=='z'&&s[i][1]=='h')
        {
            sum+=a[i];
        }
    }
    cout << sum << '\n';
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
