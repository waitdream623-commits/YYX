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
ll a[N],t1[N],t2[N];
//10^6可以不用离散化

void wait()
{
    int n;cin >> n;
    ll ans = 0;
    int x;
    rep(i,1,n)
    {
        // cin >> x;
        // for(int j = x;j<=1e6;j+=lowbit(j))
        // {
        //     t1[j]++;
        // }
        // ll s=0;
        // for(int j = x-1;j;j-=lowbit(j))//二元组
        // {
        //     s+=t1[j];
        // }

        //  for(int j = x;j<=1e6;j+=lowbit(j))//维护二元组的树状数组
        // {
        //     t2[j]+=s;
        // }
        // for(int j = x-1;j;j-=lowbit(j))//三元组
        // {
        //     ans+=t2[j];
        // }
        cin >> x;

        ll s = 0;
        for (int j = x - 1; j > 0; j -= lowbit(j))//因为与x位无关
        {
            s += t1[j];    // 接上 x，形成 s 个新的二元组
            ans += t2[j];  // 每个已有的二元组接上 x，形成一个三元组
        }

        for (int j = x; j <= 1e6; j += lowbit(j))
        {
            ++t1[j];
            t2[j] += s;
        }
    }
    cout << ans << '\n';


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
