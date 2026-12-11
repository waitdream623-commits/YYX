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
    ll n,s;
    cin >> n >> s;
    if(n>s)
    {
        cout << -1 <<'\n';
        return;
    }
    if(s%2==1)
    {
      
        if(n%2==0)
        {
            cout << -1<<'\n';
            return;
        }
    }
    else
    {
        if(n%2)
        {
            cout << -1<<'\n';
            return;


        }
    }
            if((s-n+1)%1013==0)
            {
                if(s-(n-2)-3<0)
                {
                    cout << -1<<'\n';
                    return;
                }
                 rep(i,1,n-2)
                {
                    cout << 1 << ' ';
                }
                cout << 3 <<' ';
                cout << s-n-1;
                cout << '\n';
            }
            else
            {
                rep(i,1,n-1)
            {
                cout << 1 << ' ';
            }
            cout << s-n+1;
            cout << '\n';
            }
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
