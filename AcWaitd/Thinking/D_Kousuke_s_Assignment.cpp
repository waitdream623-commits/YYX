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
    rep(i,1,n)cin >> a[i];
    // //使用map维护各个前缀和出现次数
    // map<ll,int>mp;
    // int s = 0;
    // int cnt = 0;
    // rep(i,1,n)
    // {
    //     s+=a[i];

    //     cnt+=mp[s];//可以减去前面部分
    //     mp[s]++;

    // }
    //需要互不重叠，题目读假了
    set<int>st;
    int s = 0;
    int cnt = 0;
    st.insert(0);//累加和为零
    rep(i,1,n)
    {
        s+=a[i];
        if(st.count(s)||a[i]==0)
        {
            s=0;
            cnt++;
            //清空st；
            st.clear();
            st.insert(0);
            continue;
        }
        st.insert(s);
    }
    cout << cnt<<'\n';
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
