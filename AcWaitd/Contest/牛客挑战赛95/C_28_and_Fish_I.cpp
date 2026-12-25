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
    bool f=1;
    rep(i,1,n)
    {
        cin >> a[i];
        if(i!=1&&a[i]!=a[i-1])f=0;
    }
    if(f)
    {
        cout << -1 <<'\n';
        return;
    }
    vector<int>ans(n+1,0);
    vector<PII>t;
    int last = 0;
    int first=0;
    int cnt=0;
    rep(i,1,n)
    {
        if(a[i]!=i)
        {
            ans[i]=i;
        }
        else
        {
            cnt++;
            if(last==0)
            {
                first=last=i;
                ans[i]=i;
            }
            else
            {
                ans[i] = last;
                last = i;
            }
        }
    }
//   //必然有一个不与first相等
//     ans[first]=last;//此时是轮回，如果只有一个相同，要把这个换到其他地方
//         if(first==last)        
//         rep(i,1,n)
//         {
//             if(a[i]!=last)
//             {
//                 swap(ans[i],ans[last]);
//                 break;
//             }
//         }
//边界没有相同的时候
        if(cnt>=2)
    {
        ans[first]=last;
    }
    else if(cnt==1)
    {
        rep(i,1,n)
        {
            if(a[i]!=last)
            {
                swap(ans[i],ans[last]);
                break;
            }
        }
    }
    rep(i,1,n)
    cout << ans[i]<<' ';

    cout << '\n';
   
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
