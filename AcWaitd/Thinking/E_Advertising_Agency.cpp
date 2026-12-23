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
const int N = 1e6 + 10,MOD = 1e9+7;
int a[N];
ll qpow(ll a,ll b,ll p)
{
    ll ret=1;
    while(b)
    {
        if(b&1)ret=(ret*a)%p;
        a=(a*a)%p;
        b>>=1;
    }
    return ret;

}
ll f[N],inv_f[N];
void init(int n)
{
    f[0]=1;//初始化第一位
    for(int i=1;i<=n;i++)
    {
        f[i]=i*f[i-1]%MOD;
    }
    inv_f[n]= qpow(f[n],MOD-2,MOD);
    for(int i=n-1;i>=0;i--)//记得到0
    {
        inv_f[i]=(i+1)*inv_f[i+1]%MOD;
    }
}
void wait()
{
    int n,k;cin >> n >>k;
    map<int,int>mp;
    rep(i,1,n)
    {
        cin >> a[i];
        mp[a[i]]++;
    }
    if(k>=n)
    {
        cout <<1 <<'\n';
        return;
    }
        auto x = mp.rbegin();

    while(1)
    {

        if(x->second<k)
        {
            k-=x->second;
        }
        else
        {
            cout << f[x->second]*inv_f[x->second-k]%MOD*inv_f[k]%MOD<<'\n';
            return ;
        }
        ++x;

    }


}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;  // 多测时取消注释
    init(1000);
    while (T--) {
        wait();
    }
    return 0;
}
