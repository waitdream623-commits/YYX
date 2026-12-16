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
int a[N],s[N];
void wait()
{
    int n;cin >> n;
    vector<int>pos;
    pos.push_back(0);

    rep(i,1,n)
    {
        cin >> a[i];
        s[i] = s[i-1]+(abs(a[i])==2);

        if(a[i]==0)
            pos.push_back(i);
    }
    pos.push_back(n+1);

    int mx = 0;
    int x = n,y = 0;//默认全部删除

    // 尝试保留区间[l,r]
    auto check = [&](int l,int r)
    {
        if(l>r)return;

        int t = s[r]-s[l-1];

        if(t>mx)
        {
            mx = t;
            x = l-1;
            y = n-r;
        }
    };

    for(int i=1;i<pos.size();i++)
    {
        int l = pos[i-1]+1;
        int r = pos[i]-1;

        if(l>r)continue;

        int cnt = 0;
        int first = -1,last = -1;

        rep(j,l,r)
        {
            if(a[j]<0)
            {
                cnt++;
                if(first==-1)
                    first = j;
                last = j;
            }
        }

        if(cnt%2==0)//偶数个负数，全部保留
        {
            check(l,r);
        }
        else
        {
            check(first+1,r);//删除前缀
            check(l,last-1);//删除后缀
        }
    }

    cout << x << ' ' << y << '\n';
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--)
    {
        wait();
    }

    return 0;
}