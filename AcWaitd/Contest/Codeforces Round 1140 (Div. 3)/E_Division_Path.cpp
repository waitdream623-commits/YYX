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
PII t[N];
void wait()
{
    int n;cin >> n;
    rep(i,1,n)
    {
        int a,b;
        cin >> a >> b;
        t[i] = {a,b};
    }
    sort(t+1,t+1+n,greater<PII>());
    int ans = 1;
    //起点不能只选1，例如如果5，1，与4，4，显然选4，4可能在某些情况下更优
    int l = t[1].first,r = t[1].second;
    // rep(i,2,n)
    // {
    //     if(r>=t[i].second)
    //     {
    //         ans++;
    //         r = t[i].second;
    //     }
    // }
    // cout << ans <<'\n';
    //最长递增子序列
   vector<int> d;
    for (int i = n;i>0;i--) {
        int x = t[i].second;
        auto it = upper_bound(d.begin(), d.end(), x);  // 用 upper_bound！
        if (it == d.end()) d.push_back(x);
        else *it = x;
    }
    cout << d.size()<<'\n';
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
