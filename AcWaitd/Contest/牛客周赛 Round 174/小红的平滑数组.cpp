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
void wait()
{
    int n;cin >> n;
    multiset<int>st;
    rep(i,1,n)
    {
        cin >> a[i];

    }
    if(n==2)
    {
        cout << 2;
        return ;
    }
    rep(i,2,n)
    {
        int  t = abs(a[i]-a[i-1]);
        st.insert(t);

    }
    st.insert(abs(a[1]-a[n]));
    int mn =2e9;
    int pos=0;

    rep(i,1,n)//枚举删除位置
    {
         int l = (i==1?n:i-1);

        int r = (i==n?1:i+1);

        int x = abs(a[l]-a[i]);
        int y = abs(a[i]-a[r]);
        int z = abs(a[l]-a[r]);
        st.erase(st.find(x));
        st.erase(st.find(y));
        st.insert(z);
        int t = *(++st.rbegin());

        if(t<mn)
        {
            mn = t;
            pos = i;
         }
         // 恢复现场
        st.erase(st.find(z));
        st.insert(x);
        st.insert(y);
    }
    //找到最佳删除位置
    vector<int>b;
    rep(i,1,n-1)
    {
        b.push_back(a[(pos+i-1)%n+1]);
    }
    int mx = 0;
    int p =0;
    int m = b.size();
    for(int i=0;i<m;i++)
    {
        int t = abs(b[i]-b[(i+1)%m]);
        if(t>mx)
        {
            mx = t;
            p = i;
        }
    }
    rep(i,1,pos)
    cout << 1 ;
    cout << 2;
    rep(i,1,p+1)
    cout << 1;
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
