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
int a[N];
int p =0;
int t[N];
void add(int x)
{
    for(int i = x;i<=p;i+=lowbit(i))
    {
        t[i]++;
    }
}
int sum(int x)
{
    int r =0 ;
    for(int i =x;i;i-=lowbit(i))
    {
        r+=t[i];
    }
    return r;
}
void wait()
{
    int n;cin >> n;
    map<int,int>mp;
    rep(i,1,n)
    {
        cin >> a[i];
        mp[a[i]]=0;
    }
    for(auto& [e,r]:mp)
    {
        r = ++p;
    }
    //从右边往左遍历
    ll r = 0;
    // for(int i = n;i>0;i--)
    // {
    //     r+=sum(mp[a[i]]-1);
    //     add(mp[a[i]]);//维护个数
    // }
    //从左往右遍历，找比自己大的，也就是总的减去sum(mp[a[i]])
    for(int i = 1;i<=n;i++)
    {
        add(mp[a[i]]);
        r+=i-sum(mp[a[i]]);
    }
    cout << r<<'\n';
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
