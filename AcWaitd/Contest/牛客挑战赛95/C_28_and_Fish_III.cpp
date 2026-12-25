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
    int n,q;
    cin >> n >>q;
    int pos = 0;
    rep(i,1,n)
    {
        cin >> a[i];
        if(a[i]==1)
        pos = i;
    }
    //维护1的扩展圈
    int l = pos-1,r = pos+1;
    int mex = 2;
    while(l>1&&r<=n)
    {
        if(a[l]==mex)
        {
            l--;
            mex++;
        }
        if(a[r]==mex)
        {
            r++;
            mex++;
        }
    }
    while(l>0&&a[l]==mex)
    {
        l--;mex++;
    }
    while(r<=n&&a[r]==mex)
    {
        mex++;
        r++;
    }

    while(q--)
    {
        int x;cin >> x;
        swap(a[x],a[x+1]);
        //如果在内部或者边界，可能截断，需要更新边界
        if(x<r&&x>l)
        {
            if(x+1<=)
        }
         while(l>1&&r<=n)
    {
        if(a[l]==mex)
        {
            l--;
            mex++;
        }
        if(a[r]==mex)
        {
            r++;
            mex++;
        }
    }
    while(l>0&&a[l]==mex)
    {
        l--;mex++;
    }
    while(r<=n&&a[r]==mex)
    {
        mex++;
        r++;
    }

        cout << mex+1<<' ';

    }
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
