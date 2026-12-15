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
    ll n,x;
    cin >> n >> x;
    if(x>n)
    {
        cout << -1 <<'\n';
        return;
    }
    if(x==n)
    {
        cout << x <<'\n';
        return;
    }
    int lastone = -1;
    int equl = -1;
    rep(i,0,63)
    {
        int on = (n>>i)&1;
        int ox = (x>>i)&1;
        if(ox>on)//x有，而n没有说明之后必然不行
        {
            cout << -1 <<'\n';
            return;
        }
        if(on==ox&&ox==1)
        {
            equl = i;
        }
        //n有但是x没有，但是必须连续，中间不能存在两者都有。
        if(on>ox)
        {
            if(equl>lastone)
            {
                cout << -1 <<'\n';
                return;
            }
            else
            {
                lastone = i;//记录最晚出现i，之前必然满足
            }
        }

    }
    //得到lastone，该位置必须改为零，进位，如果前一位为1，进位上去前面为零不满足，需要考虑。
    //因此需要找到lastone后第一个零
    int p = lastone+1;
    if((n>>p)&1)
    {
        cout << -1 <<'\n';
                return;
    }
    //所以p位置以前全为零
    
    rep(i,0,p)
    {
        n &= ~(1LL << i);
    }
    n |= (1LL<<(p));
    cout << n <<'\n';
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
