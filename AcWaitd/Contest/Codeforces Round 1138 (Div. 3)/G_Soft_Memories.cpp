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
ll a[N];
void wait()
{
    ll n,x;cin >> n >> x;
    rep(i,1,n)cin >> a[i];
    sort(a+1,a+1+n,greater<ll>());
    ll r = log2(n);
    ll l = 0;//可以不选
    //每个长度选一遍
    //每个位置向上取整
    ll ans = 0;
    for(int i =1;i<=r;i++)
    {
        ll sum=0;
        //先选正的
        ll k = (1<<i)/2-1;
        int j =1;
        sum+=i*a[j++];
        while(k--)
        {
            sum += (i-ceil(log2(j))-1)*a[j++];
        }
        //减去一半
        k = (1<<i)/2;
        j=n;
        while(k--)
        {
            sum -=  a[j--];
        }
        //减去操作次数
        sum -= 1LL*(pow(2,i)-1)*x;
        ans = max(ans,sum);
        
    }
    cout << ans<<'\n';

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
