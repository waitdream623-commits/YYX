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
    int n;cin >> n ;
    string s;cin >> s;
    int keep =1;
    ll ans =0;
    rep(i,1,n-1)
    {
        if(s[i]==s[i-1])
        {
            keep++;
            continue;
        }
        if(s[i-1]=='L')
        {
            switch (s[i])
            {
            case 'R':
                ans+=keep;
                keep++;
                break;
            default:
            keep =1;
                break;
            }
        }
        if(s[i-1]=='R')
        {
            switch (s[i])
            {
            case 'L':
                ans+=keep;
                keep++;
                break;
            default:
            keep =1;
                break;
            }
        }
       if(s[i-1]=='D')
        {
            switch (s[i])
            {
            case 'U':
                ans+=keep;
                keep++;
                break;
            default:
            keep =1;
                break;
            }
        }
       if(s[i-1]=='U')
        {
            switch (s[i])
            {
            case 'D':
                ans+=keep;
                keep++;
                break;
            default:
            keep =1;
                break;
            }
        }
    
    }
    cout << ans<<'\n';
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
