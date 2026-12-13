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
const int mod = 1e9+7;

void wait()
{
    int n;cin >> n;
    string s,t;
    cin >> s >> t;
    ll sum =1, div =1;
    ll dif=0;
    rep(i,0,n-2)
    {
        dif+=t[i]-s[i];
        sum=sum*2%mod;
        if(dif==0)//说明可以随便放
        div=div*2%mod;
    }
    cout << (sum-div+mod)%mod;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    wait();
    return 0;
}
