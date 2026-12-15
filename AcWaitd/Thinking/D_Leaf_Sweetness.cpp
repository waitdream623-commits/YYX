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
    int n;cin >> n;
    map<int,int>mp;
    rep(i,1,n)
    {
        int x;cin >> x;
        mp[x]=i;
    }

    if(mp.count(0))
    {
        cout << 1 << ' ' << mp[0] << '\n';
        return;
    }

    rep(i,1,n)
    {
        if(mp.count(i)&&mp.count(-i))
        {
            cout << 2 << ' ' << mp[i] << ' '
                 << mp[-i] << '\n';
            return;
        }
    }

    //绝对值构成全排列
    vector<bool>a(n+1,0);
    rep(i,1,n)
    {
        if(mp[i]!=0)
            a[i]=1;
    }

    //保证1为正数
    if(mp[-1]!=0)
    {
        rep(i,1,n)
        {
            swap(mp[i],mp[-i]);
            a[i]=!a[i];
        }
    }

    //存在正变负
    rep(i,3,n)
    {
        if(a[i-1]&&!a[i])
        {
            cout << 3 << ' ' << mp[1] << ' '
                 << mp[i-1] << ' ' << mp[-i] << '\n';
            return;
        }
    }

    //不存在正变负，必然先负后正
    int p=0;
    rep(i,2,n)
    {
        if(a[i])
        {
            p=i;
            break;
        }
    }

    if(p<=3)
    {
        cout << -1 << '\n';
        return;
    }

    cout << 4 << ' ' << mp[1] << ' ' << mp[-2]
         << ' ' << mp[p] << ' ' << mp[-(p-1)] << '\n';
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
