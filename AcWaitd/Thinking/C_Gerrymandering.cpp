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
    int n;cin >> n;
    string s[2];
    cin >> s[0] >> s[1];

    vector<array<int,3>>f(n+1,{-INF,-INF,-INF});
    f[0][0] = 0;

    auto cal = [&](char a,char b,char c)->int
    {
        return (a=='A')+(b=='A')+(c=='A')>=2;
    };

    // 第x行，从i开始横放三个
    auto row = [&](int x,int i)->int
    {
        return cal(s[x][i],s[x][i+1],s[x][i+2]);
    };

    rep(i,0,n-1)
    {
        // 两行齐平
        if(f[i][0]!=-INF)
        {
            // 横放两个
            if(i+3<=n)
            {
                f[i+3][0]=max(f[i+3][0],
                    f[i][0]+row(0,i)+row(1,i));
            }

            // 两种L形
            if(i+2<=n)
            {
                f[i+1][1]=max(f[i+1][1],
                    f[i][0]+cal(s[0][i],s[0][i+1],s[1][i]));

                f[i+1][2]=max(f[i+1][2],
                    f[i][0]+cal(s[0][i],s[1][i],s[1][i+1]));
            }
        }

        // 上面多一个
        if(f[i][1]!=-INF)
        {
            // 补齐
            if(i+2<=n)
            {
                f[i+2][0]=max(f[i+2][0],
                    f[i][1]+cal(s[0][i+1],s[1][i],s[1][i+1]));
            }

            // 横放两个
            if(i+4<=n)
            {
                f[i+3][1]=max(f[i+3][1],
                    f[i][1]+row(0,i+1)+row(1,i));
            }
        }

        // 下面多一个
        if(f[i][2]!=-INF)
        {
            // 补齐
            if(i+2<=n)
            {
                f[i+2][0]=max(f[i+2][0],
                    f[i][2]+cal(s[0][i],s[0][i+1],s[1][i+1]));
            }

            // 横放两个
            if(i+4<=n)
            {
                f[i+3][2]=max(f[i+3][2],
                    f[i][2]+row(0,i)+row(1,i+1));
            }
        }
    }

    cout << f[n][0]<<'\n';
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;  // 多测时取消注释
    while (T--) {
        wait();
    }
    return 0;
}
