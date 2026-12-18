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
int difs[6][N];
void wait()
{
    int n,q;
    cin >> n >> q;
    string s;cin >> s;
    string t = "abc";
    int cnt = 0;
    do{
        rep(i,1,n)
        {
            difs[cnt][i] = difs[cnt][i-1];
            if(s[i-1]!=t[(i-1)%3])
            {
                difs[cnt][i]++;
            }
        }
        cnt++;
    }while(next_permutation(t.begin(),t.end()));
    while(q--)
    {
        int l ,r ; cin >> l >> r;
        //比较6个排列中
        int ans = 1e9;
        rep(i,0,5)
        {
            ans = min(difs[i][r]-difs[i][l-1],ans);//偏离的1位
        }
        cout << ans << '\n';
    }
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
