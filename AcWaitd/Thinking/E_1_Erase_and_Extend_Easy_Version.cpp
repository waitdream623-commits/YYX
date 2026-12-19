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
    int n,k;cin >> n >> k;
    string s; cin >> s;
    // if(k<=n)
    // {
    //     cout << s.substr(0,k)<<'\n';
    //     return;
    // }
    //需要删到位置，前面没有比自己大的
    // char x = s[0];
    // rep(i,1,n-1)
    // {
    //     if(s[i]>x)//是否取相等，
    //     {
    //         s = s.substr(0,i);
    //         break;
    //     }
    // }
    // rep(i,0,k-1)
    // {
    //     cout << s[i%(s.size())];

    // }
    // cout<< '\n';
        int len = 1;

    rep(i,1,n-1)
    {
        if(s[i]>s[i%len])
            break;

        if(s[i]<s[i%len])
            len = i+1;
    }

    rep(i,0,k-1)
    {
        cout << s[i%len];
    }
    cout << '\n';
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
