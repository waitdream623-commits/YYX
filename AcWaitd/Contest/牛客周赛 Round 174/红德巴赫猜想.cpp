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
    int x;cin >> x;
    if(x%2==1)
    {
        cout << 9 << ' ';
        x-=9;
        if((x/2)%2)
        {
            cout << (x)/2+1<<' ';
            cout << (x)/2-1<<' ';
        }
        else
        {
            cout << (x)/2<<' ';
            cout << (x)/2<<' ';
        }

    }
    else
    {
           cout << 4 << ' ';
           x-=4;
            if((x/2)%2)
        {
            cout << (x)/2+1<<' ';
            cout << (x)/2-1<<' ';
        }
        else
        {
            cout << (x)/2<<' ';
        cout << (x)/2<<' ';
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
